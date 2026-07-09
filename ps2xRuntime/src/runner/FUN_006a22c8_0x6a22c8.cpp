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

// Function: FUN_006a22c8
// Address: 0x6a22c8 - 0x6a2480
void FUN_006a22c8_0x6a22c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a22c8_0x6a22c8");
#endif

    switch (ctx->pc) {
        case 0x6a22dcu: goto label_6a22dc;
        case 0x6a22e8u: goto label_6a22e8;
        case 0x6a22f0u: goto label_6a22f0;
        case 0x6a22fcu: goto label_6a22fc;
        case 0x6a2304u: goto label_6a2304;
        case 0x6a230cu: goto label_6a230c;
        case 0x6a2314u: goto label_6a2314;
        case 0x6a231cu: goto label_6a231c;
        case 0x6a2328u: goto label_6a2328;
        case 0x6a2330u: goto label_6a2330;
        case 0x6a2338u: goto label_6a2338;
        case 0x6a234cu: goto label_6a234c;
        case 0x6a2360u: goto label_6a2360;
        case 0x6a2368u: goto label_6a2368;
        case 0x6a2370u: goto label_6a2370;
        case 0x6a2378u: goto label_6a2378;
        case 0x6a2380u: goto label_6a2380;
        case 0x6a2388u: goto label_6a2388;
        case 0x6a2390u: goto label_6a2390;
        case 0x6a23a0u: goto label_6a23a0;
        case 0x6a23b0u: goto label_6a23b0;
        case 0x6a23b8u: goto label_6a23b8;
        case 0x6a23c0u: goto label_6a23c0;
        case 0x6a23c8u: goto label_6a23c8;
        case 0x6a23d0u: goto label_6a23d0;
        case 0x6a23d8u: goto label_6a23d8;
        case 0x6a23e0u: goto label_6a23e0;
        case 0x6a23e8u: goto label_6a23e8;
        case 0x6a23f0u: goto label_6a23f0;
        case 0x6a23f8u: goto label_6a23f8;
        case 0x6a2410u: goto label_6a2410;
        case 0x6a2434u: goto label_6a2434;
        case 0x6a243cu: goto label_6a243c;
        case 0x6a2444u: goto label_6a2444;
        case 0x6a244cu: goto label_6a244c;
        case 0x6a2454u: goto label_6a2454;
        case 0x6a245cu: goto label_6a245c;
        case 0x6a2464u: goto label_6a2464;
        case 0x6a246cu: goto label_6a246c;
        case 0x6a2474u: goto label_6a2474;
        default: break;
    }

    ctx->pc = 0x6a22c8u;

    // 0x6a22c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a22c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a22cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a22ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a22d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a22d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a22d4: 0xc1b6384  jal         func_6D8E10
    ctx->pc = 0x6A22D4u;
    SET_GPR_U32(ctx, 31, 0x6A22DCu);
    ctx->pc = 0x6A22D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A22D4u;
    // 0x6a22d8: 0xa382b3d0  sb          $v0, -0x4C30($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947792), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8E10u, 0x6A22D4u, 0x6A22DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A22DCu;
label_6a22dc:
    // 0x6a22dc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x6a22dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6a22e0: 0xc155b2a  jal         func_556CA8
    ctx->pc = 0x6A22E0u;
    SET_GPR_U32(ctx, 31, 0x6A22E8u);
    ctx->pc = 0x6A22E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A22E0u;
    // 0x6a22e4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x556CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x556CA8u, 0x6A22E0u, 0x6A22E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A22E8u;
label_6a22e8:
    // 0x6a22e8: 0xc17574e  jal         func_5D5D38
    ctx->pc = 0x6A22E8u;
    SET_GPR_U32(ctx, 31, 0x6A22F0u);
    ctx->pc = 0x6A22ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A22E8u;
    // 0x6a22ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D38u, 0x6A22E8u, 0x6A22F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A22F0u;
label_6a22f0:
    // 0x6a22f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a22f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a22f4: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x6A22F4u;
    SET_GPR_U32(ctx, 31, 0x6A22FCu);
    ctx->pc = 0x6A22F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A22F4u;
    // 0x6a22f8: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x6A22F4u, 0x6A22FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A22FCu;
label_6a22fc:
    // 0x6a22fc: 0xc175e62  jal         func_5D7988
    ctx->pc = 0x6A22FCu;
    SET_GPR_U32(ctx, 31, 0x6A2304u);
    ctx->pc = 0x5D7988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7988u, 0x6A22FCu, 0x6A2304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2304u;
label_6a2304:
    // 0x6a2304: 0xc175dea  jal         func_5D77A8
    ctx->pc = 0x6A2304u;
    SET_GPR_U32(ctx, 31, 0x6A230Cu);
    ctx->pc = 0x5D77A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D77A8u, 0x6A2304u, 0x6A230Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A230Cu;
label_6a230c:
    // 0x6a230c: 0xc1a55a0  jal         func_695680
    ctx->pc = 0x6A230Cu;
    SET_GPR_U32(ctx, 31, 0x6A2314u);
    ctx->pc = 0x695680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695680u, 0x6A230Cu, 0x6A2314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2314u;
label_6a2314:
    // 0x6a2314: 0xc1a54a2  jal         func_695288
    ctx->pc = 0x6A2314u;
    SET_GPR_U32(ctx, 31, 0x6A231Cu);
    ctx->pc = 0x6A2318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2314u;
    // 0x6a2318: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695288u, 0x6A2314u, 0x6A231Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A231Cu;
label_6a231c:
    // 0x6a231c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6A231Cu;
    {
        const bool branch_taken_0x6a231c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a231c) {
            ctx->pc = 0x6A2330u;
            goto label_6a2330;
        }
    }
    ctx->pc = 0x6A2324u;
    // 0x6a2324: 0x0  nop
    ctx->pc = 0x6a2324u;
    // NOP
label_6a2328:
    // 0x6a2328: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x6A2328u;
    SET_GPR_U32(ctx, 31, 0x6A2330u);
    ctx->pc = 0x6A232Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2328u;
    // 0x6a232c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x6A2328u, 0x6A2330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2330u;
label_6a2330:
    // 0x6a2330: 0xc19f746  jal         func_67DD18
    ctx->pc = 0x6A2330u;
    SET_GPR_U32(ctx, 31, 0x6A2338u);
    ctx->pc = 0x6A2334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2330u;
    // 0x6a2334: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD18u, 0x6A2330u, 0x6A2338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2338u;
label_6a2338:
    // 0x6a2338: 0x0  nop
    ctx->pc = 0x6a2338u;
    // NOP
    // 0x6a233c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6A233Cu;
    {
        const bool branch_taken_0x6a233c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a233c) {
            ctx->pc = 0x6A2328u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6a2328;
        }
    }
    ctx->pc = 0x6A2344u;
    // 0x6a2344: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x6A2344u;
    SET_GPR_U32(ctx, 31, 0x6A234Cu);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x6A2344u, 0x6A234Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A234Cu;
label_6a234c:
    // 0x6a234c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6a234cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a2350: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x6a2350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6a2354: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x6a2354u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6a2358: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x6A2358u;
    SET_GPR_U32(ctx, 31, 0x6A2360u);
    ctx->pc = 0x6A235Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2358u;
    // 0x6a235c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x6A2358u, 0x6A2360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2360u;
label_6a2360:
    // 0x6a2360: 0xc175f20  jal         func_5D7C80
    ctx->pc = 0x6A2360u;
    SET_GPR_U32(ctx, 31, 0x6A2368u);
    ctx->pc = 0x5D7C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7C80u, 0x6A2360u, 0x6A2368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2368u;
label_6a2368:
    // 0x6a2368: 0xc177d82  jal         func_5DF608
    ctx->pc = 0x6A2368u;
    SET_GPR_U32(ctx, 31, 0x6A2370u);
    ctx->pc = 0x5DF608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF608u, 0x6A2368u, 0x6A2370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2370u;
label_6a2370:
    // 0x6a2370: 0xc175e86  jal         func_5D7A18
    ctx->pc = 0x6A2370u;
    SET_GPR_U32(ctx, 31, 0x6A2378u);
    ctx->pc = 0x5D7A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7A18u, 0x6A2370u, 0x6A2378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2378u;
label_6a2378:
    // 0x6a2378: 0xc177d50  jal         func_5DF540
    ctx->pc = 0x6A2378u;
    SET_GPR_U32(ctx, 31, 0x6A2380u);
    ctx->pc = 0x5DF540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF540u, 0x6A2378u, 0x6A2380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2380u;
label_6a2380:
    // 0x6a2380: 0xc1935fc  jal         func_64D7F0
    ctx->pc = 0x6A2380u;
    SET_GPR_U32(ctx, 31, 0x6A2388u);
    ctx->pc = 0x6A2384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2380u;
    // 0x6a2384: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D7F0u, 0x6A2380u, 0x6A2388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2388u;
label_6a2388:
    // 0x6a2388: 0xc19361c  jal         func_64D870
    ctx->pc = 0x6A2388u;
    SET_GPR_U32(ctx, 31, 0x6A2390u);
    ctx->pc = 0x6A238Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2388u;
    // 0x6a238c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D870u, 0x6A2388u, 0x6A2390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2390u;
label_6a2390:
    // 0x6a2390: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a2390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a2394: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6a2394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a2398: 0xc17841e  jal         func_5E1078
    ctx->pc = 0x6A2398u;
    SET_GPR_U32(ctx, 31, 0x6A23A0u);
    ctx->pc = 0x6A239Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2398u;
    // 0x6a239c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1078u, 0x6A2398u, 0x6A23A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A23A0u;
label_6a23a0:
    // 0x6a23a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6a23a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a23a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6a23a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a23a8: 0xc17841e  jal         func_5E1078
    ctx->pc = 0x6A23A8u;
    SET_GPR_U32(ctx, 31, 0x6A23B0u);
    ctx->pc = 0x6A23ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A23A8u;
    // 0x6a23ac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1078u, 0x6A23A8u, 0x6A23B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A23B0u;
label_6a23b0:
    // 0x6a23b0: 0xc178436  jal         func_5E10D8
    ctx->pc = 0x6A23B0u;
    SET_GPR_U32(ctx, 31, 0x6A23B8u);
    ctx->pc = 0x5E10D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10D8u, 0x6A23B0u, 0x6A23B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A23B8u;
label_6a23b8:
    // 0x6a23b8: 0xc11e6fe  jal         func_479BF8
    ctx->pc = 0x6A23B8u;
    SET_GPR_U32(ctx, 31, 0x6A23C0u);
    ctx->pc = 0x6A23BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A23B8u;
    // 0x6a23bc: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479BF8u, 0x6A23B8u, 0x6A23C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A23C0u;
label_6a23c0:
    // 0x6a23c0: 0xc18645a  jal         func_619168
    ctx->pc = 0x6A23C0u;
    SET_GPR_U32(ctx, 31, 0x6A23C8u);
    ctx->pc = 0x619168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619168u, 0x6A23C0u, 0x6A23C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A23C8u;
label_6a23c8:
    // 0x6a23c8: 0xc16ced0  jal         func_5B3B40
    ctx->pc = 0x6A23C8u;
    SET_GPR_U32(ctx, 31, 0x6A23D0u);
    ctx->pc = 0x6A23CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A23C8u;
    // 0x6a23cc: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3B40u, 0x6A23C8u, 0x6A23D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A23D0u;
label_6a23d0:
    // 0x6a23d0: 0xc1906f8  jal         func_641BE0
    ctx->pc = 0x6A23D0u;
    SET_GPR_U32(ctx, 31, 0x6A23D8u);
    ctx->pc = 0x641BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x641BE0u, 0x6A23D0u, 0x6A23D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A23D8u;
label_6a23d8:
    // 0x6a23d8: 0xc152484  jal         func_549210
    ctx->pc = 0x6A23D8u;
    SET_GPR_U32(ctx, 31, 0x6A23E0u);
    ctx->pc = 0x549210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549210u, 0x6A23D8u, 0x6A23E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A23E0u;
label_6a23e0:
    // 0x6a23e0: 0xc1bd8b4  jal         func_6F62D0
    ctx->pc = 0x6A23E0u;
    SET_GPR_U32(ctx, 31, 0x6A23E8u);
    ctx->pc = 0x6F62D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F62D0u, 0x6A23E0u, 0x6A23E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A23E8u;
label_6a23e8:
    // 0x6a23e8: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x6A23E8u;
    SET_GPR_U32(ctx, 31, 0x6A23F0u);
    ctx->pc = 0x6A23ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A23E8u;
    // 0x6a23ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x6A23E8u, 0x6A23F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A23F0u;
label_6a23f0:
    // 0x6a23f0: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x6A23F0u;
    SET_GPR_U32(ctx, 31, 0x6A23F8u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x6A23F0u, 0x6A23F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A23F8u;
label_6a23f8:
    // 0x6a23f8: 0x80430055  lb          $v1, 0x55($v0)
    ctx->pc = 0x6a23f8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x6a23fc: 0x28630021  slti        $v1, $v1, 0x21
    ctx->pc = 0x6a23fcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x6a2400: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6A2400u;
    {
        const bool branch_taken_0x6a2400 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a2400) {
            ctx->pc = 0x6A2428u;
            goto label_6a2428;
        }
    }
    ctx->pc = 0x6A2408u;
    // 0x6a2408: 0xc184d56  jal         func_613558
    ctx->pc = 0x6A2408u;
    SET_GPR_U32(ctx, 31, 0x6A2410u);
    ctx->pc = 0x613558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613558u, 0x6A2408u, 0x6A2410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2410u;
label_6a2410:
    // 0x6a2410: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x6a2410u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6a2414: 0x0  nop
    ctx->pc = 0x6a2414u;
    // NOP
    // 0x6a2418: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x6a2418u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6a241c: 0x0  nop
    ctx->pc = 0x6a241cu;
    // NOP
    // 0x6a2420: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x6A2420u;
    {
        const bool branch_taken_0x6a2420 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6a2420) {
            ctx->pc = 0x6A2434u;
            goto label_6a2434;
        }
    }
    ctx->pc = 0x6A2428u;
label_6a2428:
    // 0x6a2428: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x6a2428u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6a242c: 0xc1ded14  jal         func_77B450
    ctx->pc = 0x6A242Cu;
    SET_GPR_U32(ctx, 31, 0x6A2434u);
    ctx->pc = 0x77B450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77B450u, 0x6A242Cu, 0x6A2434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2434u;
label_6a2434:
    // 0x6a2434: 0xc14d26e  jal         func_5349B8
    ctx->pc = 0x6A2434u;
    SET_GPR_U32(ctx, 31, 0x6A243Cu);
    ctx->pc = 0x5349B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5349B8u, 0x6A2434u, 0x6A243Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A243Cu;
label_6a243c:
    // 0x6a243c: 0xc14aa46  jal         func_52A918
    ctx->pc = 0x6A243Cu;
    SET_GPR_U32(ctx, 31, 0x6A2444u);
    ctx->pc = 0x52A918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52A918u, 0x6A243Cu, 0x6A2444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2444u;
label_6a2444:
    // 0x6a2444: 0xc11c2ba  jal         func_470AE8
    ctx->pc = 0x6A2444u;
    SET_GPR_U32(ctx, 31, 0x6A244Cu);
    ctx->pc = 0x470AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470AE8u, 0x6A2444u, 0x6A244Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A244Cu;
label_6a244c:
    // 0x6a244c: 0xc11cc9e  jal         func_473278
    ctx->pc = 0x6A244Cu;
    SET_GPR_U32(ctx, 31, 0x6A2454u);
    ctx->pc = 0x473278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473278u, 0x6A244Cu, 0x6A2454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2454u;
label_6a2454:
    // 0x6a2454: 0xc1a2092  jal         func_688248
    ctx->pc = 0x6A2454u;
    SET_GPR_U32(ctx, 31, 0x6A245Cu);
    ctx->pc = 0x688248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x688248u, 0x6A2454u, 0x6A245Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A245Cu;
label_6a245c:
    // 0x6a245c: 0xc175710  jal         func_5D5C40
    ctx->pc = 0x6A245Cu;
    SET_GPR_U32(ctx, 31, 0x6A2464u);
    ctx->pc = 0x6A2460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A245Cu;
    // 0x6a2460: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5C40u, 0x6A245Cu, 0x6A2464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2464u;
label_6a2464:
    // 0x6a2464: 0xc1bae26  jal         func_6EB898
    ctx->pc = 0x6A2464u;
    SET_GPR_U32(ctx, 31, 0x6A246Cu);
    ctx->pc = 0x6A2468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2464u;
    // 0x6a2468: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB898u, 0x6A2464u, 0x6A246Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A246Cu;
label_6a246c:
    // 0x6a246c: 0xc1bac48  jal         func_6EB120
    ctx->pc = 0x6A246Cu;
    SET_GPR_U32(ctx, 31, 0x6A2474u);
    ctx->pc = 0x6EB120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB120u, 0x6A246Cu, 0x6A2474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2474u;
label_6a2474:
    // 0x6a2474: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a2474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a2478: 0x3e00008  jr          $ra
    ctx->pc = 0x6A2478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2478u;
        // 0x6a247c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A2478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A2480u;
}
