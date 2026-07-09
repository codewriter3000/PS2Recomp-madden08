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

// Function: FUN_0039bb40
// Address: 0x39bb40 - 0x39bb88
void FUN_0039bb40_0x39bb40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039bb40_0x39bb40");
#endif

    switch (ctx->pc) {
        case 0x39bb5cu: goto label_39bb5c;
        case 0x39bb64u: goto label_39bb64;
        case 0x39bb7cu: goto label_39bb7c;
        default: break;
    }

    ctx->pc = 0x39bb40u;

    // 0x39bb40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39bb40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x39bb44: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39bb44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39bb48: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x39BB48u;
    {
        const bool branch_taken_0x39bb48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BB48u;
        // 0x39bb4c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bb48) {
            ctx->pc = 0x39BB74u;
            goto label_39bb74;
        }
    }
    ctx->pc = 0x39BB50u;
    // 0x39bb50: 0x8f823900  lw          $v0, 0x3900($gp)
    ctx->pc = 0x39bb50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14592)));
    // 0x39bb54: 0xc0e1790  jal         func_385E40
    ctx->pc = 0x39BB54u;
    SET_GPR_U32(ctx, 31, 0x39BB5Cu);
    ctx->pc = 0x39BB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BB54u;
    // 0x39bb58: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385E40u, 0x39BB54u, 0x39BB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BB5Cu;
label_39bb5c:
    // 0x39bb5c: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39BB5Cu;
    SET_GPR_U32(ctx, 31, 0x39BB64u);
    ctx->pc = 0x39BB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BB5Cu;
    // 0x39bb60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39BB5Cu, 0x39BB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BB64u;
label_39bb64:
    // 0x39bb64: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39bb64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39bb68: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x39bb68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x39bb6c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x39BB6Cu;
    {
        const bool branch_taken_0x39bb6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BB6Cu;
        // 0x39bb70: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bb6c) {
            ctx->pc = 0x39BB7Cu;
            goto label_39bb7c;
        }
    }
    ctx->pc = 0x39BB74u;
label_39bb74:
    // 0x39bb74: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39BB74u;
    SET_GPR_U32(ctx, 31, 0x39BB7Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39BB74u, 0x39BB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BB7Cu;
label_39bb7c:
    // 0x39bb7c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x39bb7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x39bb80: 0x3e00008  jr          $ra
    ctx->pc = 0x39BB80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BB80u;
        // 0x39bb84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BB80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BB88u;
}
