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

// Function: FUN_006dfc20
// Address: 0x6dfc20 - 0x6dfc88
void FUN_006dfc20_0x6dfc20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006dfc20_0x6dfc20");
#endif

    switch (ctx->pc) {
        case 0x6dfc40u: goto label_6dfc40;
        case 0x6dfc74u: goto label_6dfc74;
        default: break;
    }

    ctx->pc = 0x6dfc20u;

    // 0x6dfc20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6dfc20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6dfc24: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6dfc24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6dfc28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6dfc28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6dfc2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6dfc2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfc30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6dfc30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6dfc34: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6dfc34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfc38: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x6DFC38u;
    SET_GPR_U32(ctx, 31, 0x6DFC40u);
    ctx->pc = 0x6DFC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DFC38u;
    // 0x6dfc3c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x6DFC38u, 0x6DFC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFC40u;
label_6dfc40:
    // 0x6dfc40: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x6dfc40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x6dfc44: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x6dfc44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x6dfc48: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x6dfc48u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6dfc4c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DFC4Cu;
    {
        const bool branch_taken_0x6dfc4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dfc4c) {
            ctx->pc = 0x6DFC50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DFC4Cu;
            // 0x6dfc50: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DFC54u;
            goto label_6dfc54;
        }
    }
    ctx->pc = 0x6DFC54u;
label_6dfc54:
    // 0x6dfc54: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6dfc54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6dfc58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dfc58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfc5c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6dfc5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfc60: 0x24c69b28  addiu       $a2, $a2, -0x64D8
    ctx->pc = 0x6dfc60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941480));
    // 0x6dfc64: 0x1012  mflo        $v0
    ctx->pc = 0x6dfc64u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6dfc68: 0x4010  mfhi        $t0
    ctx->pc = 0x6dfc68u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x6dfc6c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DFC6Cu;
    SET_GPR_U32(ctx, 31, 0x6DFC74u);
    ctx->pc = 0x6DFC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DFC6Cu;
    // 0x6dfc70: 0x304700ff  andi        $a3, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DFC6Cu, 0x6DFC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFC74u;
label_6dfc74:
    // 0x6dfc74: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6dfc74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6dfc78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6dfc78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dfc7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dfc7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dfc80: 0x3e00008  jr          $ra
    ctx->pc = 0x6DFC80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DFC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFC80u;
        // 0x6dfc84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DFC80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DFC88u;
}
