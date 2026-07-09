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

// Function: FUN_00238c48
// Address: 0x238c48 - 0x238cf0
void FUN_00238c48_0x238c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00238c48_0x238c48");
#endif

    switch (ctx->pc) {
        case 0x238c5cu: goto label_238c5c;
        case 0x238c68u: goto label_238c68;
        case 0x238c70u: goto label_238c70;
        case 0x238ca8u: goto label_238ca8;
        case 0x238cb8u: goto label_238cb8;
        case 0x238cc8u: goto label_238cc8;
        case 0x238cdcu: goto label_238cdc;
        case 0x238ce4u: goto label_238ce4;
        default: break;
    }

    ctx->pc = 0x238c48u;

    // 0x238c48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x238c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x238c4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x238c4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238c50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x238c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x238c54: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x238C54u;
    SET_GPR_U32(ctx, 31, 0x238C5Cu);
    ctx->pc = 0x238C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238C54u;
    // 0x238c58: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x238C54u, 0x238C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238C5Cu;
label_238c5c:
    // 0x238c5c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x238c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x238c60: 0xc1b0d3e  jal         func_6C34F8
    ctx->pc = 0x238C60u;
    SET_GPR_U32(ctx, 31, 0x238C68u);
    ctx->pc = 0x238C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238C60u;
    // 0x238c64: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34F8u, 0x238C60u, 0x238C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238C68u;
label_238c68:
    // 0x238c68: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x238C68u;
    SET_GPR_U32(ctx, 31, 0x238C70u);
    ctx->pc = 0x238C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238C68u;
    // 0x238c6c: 0x8f845718  lw          $a0, 0x5718($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x238C68u, 0x238C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238C70u;
label_238c70:
    // 0x238c70: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x238c70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x238c74: 0x90632e84  lbu         $v1, 0x2E84($v1)
    ctx->pc = 0x238c74u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x912E84u));
    // 0x238c78: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x238c78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x238c7c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x238C7Cu;
    {
        const bool branch_taken_0x238c7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x238C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238C7Cu;
        // 0x238c80: 0xaf805718  sw          $zero, 0x5718($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22296), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238c7c) {
            ctx->pc = 0x238CDCu;
            goto label_238cdc;
        }
    }
    ctx->pc = 0x238C84u;
    // 0x238c84: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x238c84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x238c88: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x238c88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x238c8c: 0x24429e20  addiu       $v0, $v0, -0x61E0
    ctx->pc = 0x238c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942240));
    // 0x238c90: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x238c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x238c94: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x238c94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x238c98: 0x800008  jr          $a0
    ctx->pc = 0x238C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x238CA0u: goto label_238ca0;
            case 0x238CD0u: goto label_238cd0;
            case 0x238CDCu: goto label_238cdc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238C98u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x238CA0u;
label_238ca0:
    // 0x238ca0: 0xc09aa72  jal         func_26A9C8
    ctx->pc = 0x238CA0u;
    SET_GPR_U32(ctx, 31, 0x238CA8u);
    ctx->pc = 0x26A9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A9C8u, 0x238CA0u, 0x238CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238CA8u;
label_238ca8:
    // 0x238ca8: 0x3c055353  lui         $a1, 0x5353
    ctx->pc = 0x238ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21331 << 16));
    // 0x238cac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x238cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238cb0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x238CB0u;
    SET_GPR_U32(ctx, 31, 0x238CB8u);
    ctx->pc = 0x238CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238CB0u;
    // 0x238cb4: 0x34a55443  ori         $a1, $a1, 0x5443 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21571);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x238CB0u, 0x238CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238CB8u;
label_238cb8:
    // 0x238cb8: 0x3c054943  lui         $a1, 0x4943
    ctx->pc = 0x238cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
    // 0x238cbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x238cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238cc0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x238CC0u;
    SET_GPR_U32(ctx, 31, 0x238CC8u);
    ctx->pc = 0x238CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238CC0u;
    // 0x238cc4: 0x34a55443  ori         $a1, $a1, 0x5443 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21571);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x238CC0u, 0x238CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238CC8u;
label_238cc8:
    // 0x238cc8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x238CC8u;
    {
        const bool branch_taken_0x238cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x238cc8) {
            ctx->pc = 0x238CDCu;
            goto label_238cdc;
        }
    }
    ctx->pc = 0x238CD0u;
label_238cd0:
    // 0x238cd0: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x238cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x238cd4: 0xc08e2c2  jal         func_238B08
    ctx->pc = 0x238CD4u;
    SET_GPR_U32(ctx, 31, 0x238CDCu);
    ctx->pc = 0x238CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238CD4u;
    // 0x238cd8: 0x24840608  addiu       $a0, $a0, 0x608 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238B08u, 0x238CD4u, 0x238CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238CDCu;
label_238cdc:
    // 0x238cdc: 0xc1f2960  jal         func_7CA580
    ctx->pc = 0x238CDCu;
    SET_GPR_U32(ctx, 31, 0x238CE4u);
    ctx->pc = 0x238CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238CDCu;
    // 0x238ce0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA580u, 0x238CDCu, 0x238CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238CE4u;
label_238ce4:
    // 0x238ce4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x238ce4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x238ce8: 0x3e00008  jr          $ra
    ctx->pc = 0x238CE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238CE8u;
        // 0x238cec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238CE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238CF0u;
}
