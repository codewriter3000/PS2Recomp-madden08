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

// Function: FUN_005d7358
// Address: 0x5d7358 - 0x5d7408
void FUN_005d7358_0x5d7358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d7358_0x5d7358");
#endif

    switch (ctx->pc) {
        case 0x5d7368u: goto label_5d7368;
        case 0x5d7378u: goto label_5d7378;
        case 0x5d7380u: goto label_5d7380;
        case 0x5d73acu: goto label_5d73ac;
        case 0x5d73b4u: goto label_5d73b4;
        case 0x5d73bcu: goto label_5d73bc;
        case 0x5d73e4u: goto label_5d73e4;
        case 0x5d73ecu: goto label_5d73ec;
        case 0x5d73fcu: goto label_5d73fc;
        default: break;
    }

    ctx->pc = 0x5d7358u;

    // 0x5d7358: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x5d7358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x5d735c: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x5d735cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x5d7360: 0xc158662  jal         func_561988
    ctx->pc = 0x5D7360u;
    SET_GPR_U32(ctx, 31, 0x5D7368u);
    ctx->pc = 0x561988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561988u, 0x5D7360u, 0x5D7368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7368u;
label_5d7368:
    // 0x5d7368: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x5D7368u;
    {
        const bool branch_taken_0x5d7368 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D736Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7368u;
        // 0x5d736c: 0xdfbf00b0  ld          $ra, 0xB0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7368) {
            ctx->pc = 0x5D7400u;
            goto label_5d7400;
        }
    }
    ctx->pc = 0x5D7370u;
    // 0x5d7370: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5D7370u;
    SET_GPR_U32(ctx, 31, 0x5D7378u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5D7370u, 0x5D7378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7378u;
label_5d7378:
    // 0x5d7378: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5D7378u;
    SET_GPR_U32(ctx, 31, 0x5D7380u);
    ctx->pc = 0x5D737Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7378u;
    // 0x5d737c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5D7378u, 0x5D7380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7380u;
label_5d7380:
    // 0x5d7380: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5d7380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5d7384: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D7384u;
    {
        const bool branch_taken_0x5d7384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5D7388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7384u;
        // 0x5d7388: 0x8f829e80  lw          $v0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7384) {
            ctx->pc = 0x5D73A0u;
            goto label_5d73a0;
        }
    }
    ctx->pc = 0x5D738Cu;
    // 0x5d738c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5D738Cu;
    {
        const bool branch_taken_0x5d738c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d738c) {
            ctx->pc = 0x5D73ACu;
            goto label_5d73ac;
        }
    }
    ctx->pc = 0x5D7394u;
    // 0x5d7394: 0x90420014  lbu         $v0, 0x14($v0)
    ctx->pc = 0x5d7394u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x5d7398: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D7398u;
    {
        const bool branch_taken_0x5d7398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d7398) {
            ctx->pc = 0x5D73ACu;
            goto label_5d73ac;
        }
    }
    ctx->pc = 0x5D73A0u;
label_5d73a0:
    // 0x5d73a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5d73a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d73a4: 0xc16bc74  jal         func_5AF1D0
    ctx->pc = 0x5D73A4u;
    SET_GPR_U32(ctx, 31, 0x5D73ACu);
    ctx->pc = 0x5D73A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D73A4u;
    // 0x5d73a8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AF1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AF1D0u, 0x5D73A4u, 0x5D73ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D73ACu;
label_5d73ac:
    // 0x5d73ac: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5D73ACu;
    SET_GPR_U32(ctx, 31, 0x5D73B4u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5D73ACu, 0x5D73B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D73B4u;
label_5d73b4:
    // 0x5d73b4: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5D73B4u;
    SET_GPR_U32(ctx, 31, 0x5D73BCu);
    ctx->pc = 0x5D73B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D73B4u;
    // 0x5d73b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5D73B4u, 0x5D73BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D73BCu;
label_5d73bc:
    // 0x5d73bc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5d73bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5d73c0: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D73C0u;
    {
        const bool branch_taken_0x5d73c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5D73C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D73C0u;
        // 0x5d73c4: 0x8f829e80  lw          $v0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d73c0) {
            ctx->pc = 0x5D73DCu;
            goto label_5d73dc;
        }
    }
    ctx->pc = 0x5D73C8u;
    // 0x5d73c8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5D73C8u;
    {
        const bool branch_taken_0x5d73c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D73CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D73C8u;
        // 0x5d73cc: 0xdfbf00b0  ld          $ra, 0xB0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d73c8) {
            ctx->pc = 0x5D7400u;
            goto label_5d7400;
        }
    }
    ctx->pc = 0x5D73D0u;
    // 0x5d73d0: 0x90420014  lbu         $v0, 0x14($v0)
    ctx->pc = 0x5d73d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x5d73d4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5D73D4u;
    {
        const bool branch_taken_0x5d73d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d73d4) {
            ctx->pc = 0x5D7400u;
            goto label_5d7400;
        }
    }
    ctx->pc = 0x5D73DCu;
label_5d73dc:
    // 0x5d73dc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5D73DCu;
    SET_GPR_U32(ctx, 31, 0x5D73E4u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5D73DCu, 0x5D73E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D73E4u;
label_5d73e4:
    // 0x5d73e4: 0xc175d3c  jal         func_5D74F0
    ctx->pc = 0x5D73E4u;
    SET_GPR_U32(ctx, 31, 0x5D73ECu);
    ctx->pc = 0x5D73E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D73E4u;
    // 0x5d73e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D74F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D74F0u, 0x5D73E4u, 0x5D73ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D73ECu;
label_5d73ec:
    // 0x5d73ec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D73ECu;
    {
        const bool branch_taken_0x5d73ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D73F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D73ECu;
        // 0x5d73f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d73ec) {
            ctx->pc = 0x5D73FCu;
            goto label_5d73fc;
        }
    }
    ctx->pc = 0x5D73F4u;
    // 0x5d73f4: 0xc16bcc8  jal         func_5AF320
    ctx->pc = 0x5D73F4u;
    SET_GPR_U32(ctx, 31, 0x5D73FCu);
    ctx->pc = 0x5D73F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D73F4u;
    // 0x5d73f8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AF320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AF320u, 0x5D73F4u, 0x5D73FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D73FCu;
label_5d73fc:
    // 0x5d73fc: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x5d73fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_5d7400:
    // 0x5d7400: 0x3e00008  jr          $ra
    ctx->pc = 0x5D7400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D7404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7400u;
        // 0x5d7404: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D7400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D7408u;
}
