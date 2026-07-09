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

// Function: FUN_007eea48
// Address: 0x7eea48 - 0x7eea98
void FUN_007eea48_0x7eea48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007eea48_0x7eea48");
#endif

    switch (ctx->pc) {
        case 0x7eea6cu: goto label_7eea6c;
        case 0x7eea80u: goto label_7eea80;
        default: break;
    }

    ctx->pc = 0x7eea48u;

    // 0x7eea48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7eea48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7eea4c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7eea4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7eea50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7eea50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7eea54: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x7eea54u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x7eea58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7eea58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7eea5c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7eea5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eea60: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x7eea60u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x7eea64: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x7EEA64u;
    SET_GPR_U32(ctx, 31, 0x7EEA6Cu);
    ctx->pc = 0x7EEA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EEA64u;
    // 0x7eea68: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x7EEA64u, 0x7EEA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EEA6Cu;
label_7eea6c:
    // 0x7eea6c: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x7eea6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x7eea70: 0x10900004  beq         $a0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7EEA70u;
    {
        const bool branch_taken_0x7eea70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        ctx->pc = 0x7EEA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEA70u;
        // 0x7eea74: 0xae300020  sw          $s0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eea70) {
            ctx->pc = 0x7EEA84u;
            goto label_7eea84;
        }
    }
    ctx->pc = 0x7EEA78u;
    // 0x7eea78: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x7EEA78u;
    SET_GPR_U32(ctx, 31, 0x7EEA80u);
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x7EEA78u, 0x7EEA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EEA80u;
label_7eea80:
    // 0x7eea80: 0xae300024  sw          $s0, 0x24($s1)
    ctx->pc = 0x7eea80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 16));
label_7eea84:
    // 0x7eea84: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7eea84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7eea88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7eea88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7eea8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7eea8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7eea90: 0x3e00008  jr          $ra
    ctx->pc = 0x7EEA90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EEA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEA90u;
        // 0x7eea94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EEA90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EEA98u;
}
