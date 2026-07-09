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

// Function: sub_003510C0
// Address: 0x3510c0 - 0x351110
void sub_003510C0_0x3510c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003510C0_0x3510c0");
#endif

    switch (ctx->pc) {
        case 0x3510e0u: goto label_3510e0;
        case 0x3510f8u: goto label_3510f8;
        default: break;
    }

    ctx->pc = 0x3510c0u;

    // 0x3510c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3510c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3510c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3510c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3510c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3510c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3510cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3510ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3510d0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3510d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3510d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3510d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3510d8: 0xc0d3b94  jal         func_34EE50
    ctx->pc = 0x3510D8u;
    SET_GPR_U32(ctx, 31, 0x3510E0u);
    ctx->pc = 0x3510DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3510D8u;
    // 0x3510dc: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EE50u, 0x3510D8u, 0x3510E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3510E0u;
label_3510e0:
    // 0x3510e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3510e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3510e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3510e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3510e8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x3510e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x3510ec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3510ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3510f0: 0xc0d43f0  jal         func_350FC0
    ctx->pc = 0x3510F0u;
    SET_GPR_U32(ctx, 31, 0x3510F8u);
    ctx->pc = 0x3510F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3510F0u;
    // 0x3510f4: 0x8c460044  lw          $a2, 0x44($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x350FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x350FC0u, 0x3510F0u, 0x3510F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3510F8u;
label_3510f8:
    // 0x3510f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3510f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3510fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3510fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x351100: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x351100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x351104: 0x3e00008  jr          $ra
    ctx->pc = 0x351104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x351108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351104u;
        // 0x351108: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x351104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35110Cu;
    // 0x35110c: 0x0  nop
    ctx->pc = 0x35110cu;
    // NOP
}
