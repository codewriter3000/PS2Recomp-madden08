#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_004608d0
// Address: 0x4608d0 - 0x460a24
void FUN_004608d0_0x4608d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004608d0_0x4608d0");
#endif

    switch (ctx->pc) {
        case 0x460914u: goto label_460914;
        case 0x460924u: goto label_460924;
        case 0x460934u: goto label_460934;
        case 0x460944u: goto label_460944;
        case 0x460954u: goto label_460954;
        case 0x460964u: goto label_460964;
        case 0x460974u: goto label_460974;
        case 0x460984u: goto label_460984;
        case 0x460994u: goto label_460994;
        case 0x4609a4u: goto label_4609a4;
        case 0x4609b4u: goto label_4609b4;
        case 0x4609c4u: goto label_4609c4;
        case 0x4609d4u: goto label_4609d4;
        case 0x4609f0u: goto label_4609f0;
        case 0x4609fcu: goto label_4609fc;
        case 0x460a0cu: goto label_460a0c;
        default: break;
    }

    ctx->pc = 0x4608d0u;

    // 0x4608d0: 0x27bdf610  addiu       $sp, $sp, -0x9F0
    ctx->pc = 0x4608d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294964752));
    // 0x4608d4: 0x7fb009e0  sq          $s0, 0x9E0($sp)
    ctx->pc = 0x4608d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2528), GPR_VEC(ctx, 16));
    // 0x4608d8: 0x7fb109d0  sq          $s1, 0x9D0($sp)
    ctx->pc = 0x4608d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2512), GPR_VEC(ctx, 17));
    // 0x4608dc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4608dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4608e0: 0x7fb209c0  sq          $s2, 0x9C0($sp)
    ctx->pc = 0x4608e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2496), GPR_VEC(ctx, 18));
    // 0x4608e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4608e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4608e8: 0xffbf09b0  sd          $ra, 0x9B0($sp)
    ctx->pc = 0x4608e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2480), GPR_U64(ctx, 31));
    // 0x4608ec: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x4608ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4608f0: 0x10800046  beqz        $a0, . + 4 + (0x46 << 2)
    ctx->pc = 0x4608F0u;
    {
        const bool branch_taken_0x4608f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4608F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4608F0u;
        // 0x4608f4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4608f0) {
            ctx->pc = 0x460A0Cu;
            goto label_460a0c;
        }
    }
    ctx->pc = 0x4608F8u;
    // 0x4608f8: 0x12400042  beqz        $s2, . + 4 + (0x42 << 2)
    ctx->pc = 0x4608F8u;
    {
        const bool branch_taken_0x4608f8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4608FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4608F8u;
        // 0x4608fc: 0x2e420005  sltiu       $v0, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4608f8) {
            ctx->pc = 0x460A04u;
            goto label_460a04;
        }
    }
    ctx->pc = 0x460900u;
    // 0x460900: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x460900u;
    {
        const bool branch_taken_0x460900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x460904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460900u;
        // 0x460904: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460900) {
            ctx->pc = 0x460A0Cu;
            goto label_460a0c;
        }
    }
    ctx->pc = 0x460908u;
    // 0x460908: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x460908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46090c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x46090Cu;
    SET_GPR_U32(ctx, 31, 0x460914u);
    ctx->pc = 0x460910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46090Cu;
    // 0x460910: 0x240609ac  addiu       $a2, $zero, 0x9AC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2476));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x46090Cu, 0x460914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460914u;
label_460914:
    // 0x460914: 0x27a404f8  addiu       $a0, $sp, 0x4F8
    ctx->pc = 0x460914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1272));
    // 0x460918: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x460918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46091c: 0xc117104  jal         func_45C410
    ctx->pc = 0x46091Cu;
    SET_GPR_U32(ctx, 31, 0x460924u);
    ctx->pc = 0x460920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46091Cu;
    // 0x460920: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46091Cu, 0x460924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460924u;
label_460924:
    // 0x460924: 0x27a4055c  addiu       $a0, $sp, 0x55C
    ctx->pc = 0x460924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1372));
    // 0x460928: 0x26050033  addiu       $a1, $s0, 0x33
    ctx->pc = 0x460928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 51));
    // 0x46092c: 0xc117104  jal         func_45C410
    ctx->pc = 0x46092Cu;
    SET_GPR_U32(ctx, 31, 0x460934u);
    ctx->pc = 0x460930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46092Cu;
    // 0x460930: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46092Cu, 0x460934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460934u;
label_460934:
    // 0x460934: 0x27a405c0  addiu       $a0, $sp, 0x5C0
    ctx->pc = 0x460934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1472));
    // 0x460938: 0x26050066  addiu       $a1, $s0, 0x66
    ctx->pc = 0x460938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 102));
    // 0x46093c: 0xc117104  jal         func_45C410
    ctx->pc = 0x46093Cu;
    SET_GPR_U32(ctx, 31, 0x460944u);
    ctx->pc = 0x460940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46093Cu;
    // 0x460940: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46093Cu, 0x460944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460944u;
label_460944:
    // 0x460944: 0x27a40688  addiu       $a0, $sp, 0x688
    ctx->pc = 0x460944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1672));
    // 0x460948: 0x260500cc  addiu       $a1, $s0, 0xCC
    ctx->pc = 0x460948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 204));
    // 0x46094c: 0xc117104  jal         func_45C410
    ctx->pc = 0x46094Cu;
    SET_GPR_U32(ctx, 31, 0x460954u);
    ctx->pc = 0x460950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46094Cu;
    // 0x460950: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46094Cu, 0x460954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460954u;
label_460954:
    // 0x460954: 0x27a406ec  addiu       $a0, $sp, 0x6EC
    ctx->pc = 0x460954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1772));
    // 0x460958: 0x260500ff  addiu       $a1, $s0, 0xFF
    ctx->pc = 0x460958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 255));
    // 0x46095c: 0xc117104  jal         func_45C410
    ctx->pc = 0x46095Cu;
    SET_GPR_U32(ctx, 31, 0x460964u);
    ctx->pc = 0x460960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46095Cu;
    // 0x460960: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46095Cu, 0x460964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460964u;
label_460964:
    // 0x460964: 0x27a40750  addiu       $a0, $sp, 0x750
    ctx->pc = 0x460964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1872));
    // 0x460968: 0x26050132  addiu       $a1, $s0, 0x132
    ctx->pc = 0x460968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 306));
    // 0x46096c: 0xc117104  jal         func_45C410
    ctx->pc = 0x46096Cu;
    SET_GPR_U32(ctx, 31, 0x460974u);
    ctx->pc = 0x460970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46096Cu;
    // 0x460970: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46096Cu, 0x460974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460974u;
label_460974:
    // 0x460974: 0x27a40808  addiu       $a0, $sp, 0x808
    ctx->pc = 0x460974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2056));
    // 0x460978: 0x2605018f  addiu       $a1, $s0, 0x18F
    ctx->pc = 0x460978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 399));
    // 0x46097c: 0xc117104  jal         func_45C410
    ctx->pc = 0x46097Cu;
    SET_GPR_U32(ctx, 31, 0x460984u);
    ctx->pc = 0x460980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46097Cu;
    // 0x460980: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46097Cu, 0x460984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460984u;
label_460984:
    // 0x460984: 0x27a407b4  addiu       $a0, $sp, 0x7B4
    ctx->pc = 0x460984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1972));
    // 0x460988: 0x26050165  addiu       $a1, $s0, 0x165
    ctx->pc = 0x460988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 357));
    // 0x46098c: 0xc117104  jal         func_45C410
    ctx->pc = 0x46098Cu;
    SET_GPR_U32(ctx, 31, 0x460994u);
    ctx->pc = 0x460990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46098Cu;
    // 0x460990: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46098Cu, 0x460994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460994u;
label_460994:
    // 0x460994: 0x27a407dc  addiu       $a0, $sp, 0x7DC
    ctx->pc = 0x460994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2012));
    // 0x460998: 0x26050184  addiu       $a1, $s0, 0x184
    ctx->pc = 0x460998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 388));
    // 0x46099c: 0xc117104  jal         func_45C410
    ctx->pc = 0x46099Cu;
    SET_GPR_U32(ctx, 31, 0x4609A4u);
    ctx->pc = 0x4609A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46099Cu;
    // 0x4609a0: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46099Cu, 0x4609A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4609A4u;
label_4609a4:
    // 0x4609a4: 0x27a4083a  addiu       $a0, $sp, 0x83A
    ctx->pc = 0x4609a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2106));
    // 0x4609a8: 0x260501c2  addiu       $a1, $s0, 0x1C2
    ctx->pc = 0x4609a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 450));
    // 0x4609ac: 0xc117104  jal         func_45C410
    ctx->pc = 0x4609ACu;
    SET_GPR_U32(ctx, 31, 0x4609B4u);
    ctx->pc = 0x4609B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4609ACu;
    // 0x4609b0: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4609ACu, 0x4609B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4609B4u;
label_4609b4:
    // 0x4609b4: 0x27a408a4  addiu       $a0, $sp, 0x8A4
    ctx->pc = 0x4609b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2212));
    // 0x4609b8: 0x260501f5  addiu       $a1, $s0, 0x1F5
    ctx->pc = 0x4609b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 501));
    // 0x4609bc: 0xc117104  jal         func_45C410
    ctx->pc = 0x4609BCu;
    SET_GPR_U32(ctx, 31, 0x4609C4u);
    ctx->pc = 0x4609C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4609BCu;
    // 0x4609c0: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4609BCu, 0x4609C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4609C4u;
label_4609c4:
    // 0x4609c4: 0x27a408f4  addiu       $a0, $sp, 0x8F4
    ctx->pc = 0x4609c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2292));
    // 0x4609c8: 0x26050209  addiu       $a1, $s0, 0x209
    ctx->pc = 0x4609c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 521));
    // 0x4609cc: 0xc117104  jal         func_45C410
    ctx->pc = 0x4609CCu;
    SET_GPR_U32(ctx, 31, 0x4609D4u);
    ctx->pc = 0x4609D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4609CCu;
    // 0x4609d0: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4609CCu, 0x4609D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4609D4u;
label_4609d4:
    // 0x4609d4: 0x8e030224  lw          $v1, 0x224($s0)
    ctx->pc = 0x4609d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 548)));
    // 0x4609d8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4609d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4609dc: 0x8e020220  lw          $v0, 0x220($s0)
    ctx->pc = 0x4609dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 544)));
    // 0x4609e0: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x4609e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4609e4: 0xafa2091c  sw          $v0, 0x91C($sp)
    ctx->pc = 0x4609e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2332), GPR_U32(ctx, 2));
    // 0x4609e8: 0xc1006ae  jal         func_401AB8
    ctx->pc = 0x4609E8u;
    SET_GPR_U32(ctx, 31, 0x4609F0u);
    ctx->pc = 0x4609ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4609E8u;
    // 0x4609ec: 0xafa30920  sw          $v1, 0x920($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 2336), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x401AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x401AB8u, 0x4609E8u, 0x4609F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4609F0u;
label_4609f0:
    // 0x4609f0: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x4609f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4609f4: 0xc100252  jal         func_400948
    ctx->pc = 0x4609F4u;
    SET_GPR_U32(ctx, 31, 0x4609FCu);
    ctx->pc = 0x4609F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4609F4u;
    // 0x4609f8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x400948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400948u, 0x4609F4u, 0x4609FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4609FCu;
label_4609fc:
    // 0x4609fc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4609FCu;
    {
        const bool branch_taken_0x4609fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x460A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4609FCu;
        // 0x460a00: 0x7bb009e0  lq          $s0, 0x9E0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4609fc) {
            ctx->pc = 0x460A10u;
            goto label_460a10;
        }
    }
    ctx->pc = 0x460A04u;
label_460a04:
    // 0x460a04: 0xc100252  jal         func_400948
    ctx->pc = 0x460A04u;
    SET_GPR_U32(ctx, 31, 0x460A0Cu);
    ctx->pc = 0x460A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460A04u;
    // 0x460a08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x400948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400948u, 0x460A04u, 0x460A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460A0Cu;
label_460a0c:
    // 0x460a0c: 0x7bb009e0  lq          $s0, 0x9E0($sp)
    ctx->pc = 0x460a0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2528)));
label_460a10:
    // 0x460a10: 0x7bb109d0  lq          $s1, 0x9D0($sp)
    ctx->pc = 0x460a10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 2512)));
    // 0x460a14: 0x7bb209c0  lq          $s2, 0x9C0($sp)
    ctx->pc = 0x460a14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 2496)));
    // 0x460a18: 0xdfbf09b0  ld          $ra, 0x9B0($sp)
    ctx->pc = 0x460a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2480)));
    // 0x460a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x460A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x460A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460A1Cu;
        // 0x460a20: 0x27bd09f0  addiu       $sp, $sp, 0x9F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x460A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x460A24u;
}
