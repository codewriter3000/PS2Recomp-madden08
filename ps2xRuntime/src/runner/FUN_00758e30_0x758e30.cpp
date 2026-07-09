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

// Function: FUN_00758e30
// Address: 0x758e30 - 0x758e88
void FUN_00758e30_0x758e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00758e30_0x758e30");
#endif

    switch (ctx->pc) {
        case 0x758e60u: goto label_758e60;
        case 0x758e74u: goto label_758e74;
        default: break;
    }

    ctx->pc = 0x758e30u;

    // 0x758e30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x758e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x758e34: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x758e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x758e38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x758e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x758e3c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x758e3cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x758e40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x758e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x758e44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x758e44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758e48: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x758e48u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x758e4c: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x758e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x758e50: 0x50900004  beql        $a0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x758E50u;
    {
        const bool branch_taken_0x758e50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x758e50) {
            ctx->pc = 0x758E54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x758E50u;
            // 0x758e54: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x758E64u;
            goto label_758e64;
        }
    }
    ctx->pc = 0x758E58u;
    // 0x758e58: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x758E58u;
    SET_GPR_U32(ctx, 31, 0x758E60u);
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x758E58u, 0x758E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758E60u;
label_758e60:
    // 0x758e60: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x758e60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_758e64:
    // 0x758e64: 0x10900004  beq         $a0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x758E64u;
    {
        const bool branch_taken_0x758e64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        ctx->pc = 0x758E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758E64u;
        // 0x758e68: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758e64) {
            ctx->pc = 0x758E78u;
            goto label_758e78;
        }
    }
    ctx->pc = 0x758E6Cu;
    // 0x758e6c: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x758E6Cu;
    SET_GPR_U32(ctx, 31, 0x758E74u);
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x758E6Cu, 0x758E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758E74u;
label_758e74:
    // 0x758e74: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x758e74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_758e78:
    // 0x758e78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x758e78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x758e7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x758e7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x758e80: 0x3e00008  jr          $ra
    ctx->pc = 0x758E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x758E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758E80u;
        // 0x758e84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x758E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x758E88u;
}
