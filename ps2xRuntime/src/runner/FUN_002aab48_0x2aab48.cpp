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

// Function: FUN_002aab48
// Address: 0x2aab48 - 0x2aaba8
void FUN_002aab48_0x2aab48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002aab48_0x2aab48");
#endif

    switch (ctx->pc) {
        case 0x2aab60u: goto label_2aab60;
        case 0x2aab84u: goto label_2aab84;
        default: break;
    }

    ctx->pc = 0x2aab48u;

    // 0x2aab48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2aab48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2aab4c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2aab4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2aab50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2aab50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2aab54: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2aab54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aab58: 0xc0aa91a  jal         func_2AA468
    ctx->pc = 0x2AAB58u;
    SET_GPR_U32(ctx, 31, 0x2AAB60u);
    ctx->pc = 0x2AAB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAB58u;
    // 0x2aab5c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AA468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA468u, 0x2AAB58u, 0x2AAB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAB60u;
label_2aab60:
    // 0x2aab60: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2aab60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aab64: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2aab64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2aab68: 0x10e2000a  beq         $a3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2AAB68u;
    {
        const bool branch_taken_0x2aab68 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AAB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAB68u;
        // 0x2aab6c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aab68) {
            ctx->pc = 0x2AAB94u;
            goto label_2aab94;
        }
    }
    ctx->pc = 0x2AAB70u;
    // 0x2aab70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aab70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aab74: 0x24a5f6e0  addiu       $a1, $a1, -0x920
    ctx->pc = 0x2aab74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964960));
    // 0x2aab78: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2aab78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aab7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AAB7Cu;
    SET_GPR_U32(ctx, 31, 0x2AAB84u);
    ctx->pc = 0x2AAB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAB7Cu;
    // 0x2aab80: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AAB7Cu, 0x2AAB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAB84u;
label_2aab84:
    // 0x2aab84: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2AAB84u;
    {
        const bool branch_taken_0x2aab84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AAB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAB84u;
        // 0x2aab88: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aab84) {
            ctx->pc = 0x2AAB98u;
            goto label_2aab98;
        }
    }
    ctx->pc = 0x2AAB8Cu;
    // 0x2aab8c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2aab8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aab90: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x2aab90u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2aab94:
    // 0x2aab94: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2aab94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2aab98:
    // 0x2aab98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2aab98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2aab9c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2aab9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2aaba0: 0x3e00008  jr          $ra
    ctx->pc = 0x2AABA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AABA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AABA0u;
        // 0x2aaba4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AABA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AABA8u;
}
