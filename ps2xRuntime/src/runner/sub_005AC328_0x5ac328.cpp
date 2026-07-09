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

// Function: sub_005AC328
// Address: 0x5ac328 - 0x5ac390
void sub_005AC328_0x5ac328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AC328_0x5ac328");
#endif

    ctx->pc = 0x5ac328u;

    // 0x5ac328: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5ac328u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5ac32c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5AC32Cu;
    {
        const bool branch_taken_0x5ac32c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AC330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC32Cu;
        // 0x5ac330: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ac32c) {
            ctx->pc = 0x5AC344u;
            goto label_5ac344;
        }
    }
    ctx->pc = 0x5AC334u;
    // 0x5ac334: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5AC334u;
    {
        const bool branch_taken_0x5ac334 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AC338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC334u;
        // 0x5ac338: 0x8f8450b8  lw          $a0, 0x50B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ac334) {
            ctx->pc = 0x5AC368u;
            goto label_5ac368;
        }
    }
    ctx->pc = 0x5AC33Cu;
    // 0x5ac33c: 0x3e00008  jr          $ra
    ctx->pc = 0x5AC33Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AC33Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AC344u;
label_5ac344:
    // 0x5ac344: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5ac344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5ac348: 0x8c422828  lw          $v0, 0x2828($v0)
    ctx->pc = 0x5ac348u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912828u));
    // 0x5ac34c: 0x3c033154  lui         $v1, 0x3154
    ctx->pc = 0x5ac34cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12628 << 16));
    // 0x5ac350: 0x3c043144  lui         $a0, 0x3144
    ctx->pc = 0x5ac350u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12612 << 16));
    // 0x5ac354: 0x34634250  ori         $v1, $v1, 0x4250
    ctx->pc = 0x5ac354u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16976);
    // 0x5ac358: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x5ac358u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x5ac35c: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x5ac35cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x5ac360: 0x3e00008  jr          $ra
    ctx->pc = 0x5AC360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AC364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC360u;
        // 0x5ac364: 0xac440008  sw          $a0, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AC360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AC368u;
label_5ac368:
    // 0x5ac368: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x5ac368u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x5ac36c: 0x3c023254  lui         $v0, 0x3254
    ctx->pc = 0x5ac36cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12884 << 16));
    // 0x5ac370: 0x3c033244  lui         $v1, 0x3244
    ctx->pc = 0x5ac370u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12868 << 16));
    // 0x5ac374: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x5ac374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x5ac378: 0x34424250  ori         $v0, $v0, 0x4250
    ctx->pc = 0x5ac378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
    // 0x5ac37c: 0x34634250  ori         $v1, $v1, 0x4250
    ctx->pc = 0x5ac37cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16976);
    // 0x5ac380: 0xac822048  sw          $v0, 0x2048($a0)
    ctx->pc = 0x5ac380u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8264), GPR_U32(ctx, 2));
    // 0x5ac384: 0x3e00008  jr          $ra
    ctx->pc = 0x5AC384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AC388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC384u;
        // 0x5ac388: 0xac83204c  sw          $v1, 0x204C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8268), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AC384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AC38Cu;
    // 0x5ac38c: 0x0  nop
    ctx->pc = 0x5ac38cu;
    // NOP
}
