> Historical notes for the previous implementation at `27dd45f6992e`. See the [current design](../README.md#design).

# Byzantine Anno Mundi Calendar

Byzantine calendar chronology and format are provider-owned; Common 1.19.81 (a99ef676b0e43c7e645c81756e3fd38be0a54406) is the authoritative owner of generic arithmetic, civil coordinates and resource ABI/validation. The .so builds and links the real pinned Common static library, not copied common implementations. Native offline installer and regression fixtures remain required.
