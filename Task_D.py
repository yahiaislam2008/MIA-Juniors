import copy


class AethosArchiver:

    def __init__(self):
        # Current status of Aethos
        self.status = {
            "Fire": ["Spark"],
            "Water": ["Splash"]
        }
        self.chronicle = []

    def save_daily_snapshot(self):
        # Saves the current status to the historical chronicle 
# so the problem was that copy does not make a full copy so it was changing when the orignal change so this function fix it
        snapshot = copy.deepcopy(self.status)
        self.chronicle.append(snapshot)

    def learn_spell(self, element, spell_name):
        # Adds a new spell to Aethos’s current status
        if element in self.status:
            self.status[element].append(spell_name)
        else:
            self.status[element] = [spell_name]

    def get_history(self):
        # Returns the list of all daily snapshots
        return self.chronicle

archiver = AethosArchiver()
archiver.save_daily_snapshot()  # Day 1 Snapshot

archiver.learn_spell("Fire", "Blaze")   # Day 2: Learns Blaze
archiver.save_daily_snapshot()   # Day 2 Snapshot

history = archiver.get_history()
print("Day 1 Fire Spells:", history[0]["Fire"])
print("Day 2 Fire Spells:", history[1]["Fire"])
