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

// Function: FUN_003cb148
// Address: 0x3cb148 - 0x3cb1a4
void FUN_003cb148_0x3cb148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cb148_0x3cb148");
#endif

    switch (ctx->pc) {
        case 0x3cb174u: goto label_3cb174;
        case 0x3cb184u: goto label_3cb184;
        default: break;
    }

    ctx->pc = 0x3cb148u;

    // 0x3cb148: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3cb148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3cb14c: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3cb14cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
    // 0x3cb150: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3cb150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3cb154: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3cb154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3cb158: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3cb158u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cb15c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cb15cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3cb160: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3cb160u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cb164: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3cb164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3cb168: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x3cb168u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x3cb16c: 0xc0f32a8  jal         func_3CCAA0
    ctx->pc = 0x3CB16Cu;
    SET_GPR_U32(ctx, 31, 0x3CB174u);
    ctx->pc = 0x3CB170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB16Cu;
    // 0x3cb170: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCAA0u, 0x3CB16Cu, 0x3CB174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB174u;
label_3cb174:
    // 0x3cb174: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3CB174u;
    {
        const bool branch_taken_0x3cb174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CB178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB174u;
        // 0x3cb178: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cb174) {
            ctx->pc = 0x3CB188u;
            goto label_3cb188;
        }
    }
    ctx->pc = 0x3CB17Cu;
    // 0x3cb17c: 0xc0f32c4  jal         func_3CCB10
    ctx->pc = 0x3CB17Cu;
    SET_GPR_U32(ctx, 31, 0x3CB184u);
    ctx->pc = 0x3CB180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB17Cu;
    // 0x3cb180: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCB10u, 0x3CB17Cu, 0x3CB184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB184u;
label_3cb184:
    // 0x3cb184: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x3cb184u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3cb188:
    // 0x3cb188: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3cb188u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cb18c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3cb18cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3cb190: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3cb190u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3cb194: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3cb194u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3cb198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cb198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3cb19c: 0x3e00008  jr          $ra
    ctx->pc = 0x3CB19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CB1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB19Cu;
        // 0x3cb1a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB19Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CB1A4u;
}
