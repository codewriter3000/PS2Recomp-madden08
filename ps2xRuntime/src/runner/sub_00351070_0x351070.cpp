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

// Function: sub_00351070
// Address: 0x351070 - 0x3510c0
void sub_00351070_0x351070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00351070_0x351070");
#endif

    switch (ctx->pc) {
        case 0x351090u: goto label_351090;
        case 0x3510a8u: goto label_3510a8;
        default: break;
    }

    ctx->pc = 0x351070u;

    // 0x351070: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x351070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x351074: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x351074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x351078: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x351078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x35107c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35107cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351080: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x351080u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351084: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x351084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x351088: 0xc0d3b94  jal         func_34EE50
    ctx->pc = 0x351088u;
    SET_GPR_U32(ctx, 31, 0x351090u);
    ctx->pc = 0x35108Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351088u;
    // 0x35108c: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EE50u, 0x351088u, 0x351090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351090u;
label_351090:
    // 0x351090: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x351090u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x351094: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x351094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351098: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x351098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x35109c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x35109cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3510a0: 0xc0d43f0  jal         func_350FC0
    ctx->pc = 0x3510A0u;
    SET_GPR_U32(ctx, 31, 0x3510A8u);
    ctx->pc = 0x3510A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3510A0u;
    // 0x3510a4: 0x8c46002c  lw          $a2, 0x2C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x350FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x350FC0u, 0x3510A0u, 0x3510A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3510A8u;
label_3510a8:
    // 0x3510a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3510a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3510ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3510acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3510b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3510b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3510b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3510B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3510B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3510B4u;
        // 0x3510b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3510B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3510BCu;
    // 0x3510bc: 0x0  nop
    ctx->pc = 0x3510bcu;
    // NOP
}
