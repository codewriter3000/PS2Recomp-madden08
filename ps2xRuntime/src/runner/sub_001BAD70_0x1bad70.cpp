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

// Function: sub_001BAD70
// Address: 0x1bad70 - 0x1badd0
void sub_001BAD70_0x1bad70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BAD70_0x1bad70");
#endif

    switch (ctx->pc) {
        case 0x1bad84u: goto label_1bad84;
        case 0x1bad98u: goto label_1bad98;
        case 0x1badacu: goto label_1badac;
        case 0x1badb8u: goto label_1badb8;
        default: break;
    }

    ctx->pc = 0x1bad70u;

    // 0x1bad70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1bad70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1bad74: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1bad74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1bad78: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1bad78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1bad7c: 0xc06e9c6  jal         func_1BA718
    ctx->pc = 0x1BAD7Cu;
    SET_GPR_U32(ctx, 31, 0x1BAD84u);
    ctx->pc = 0x1BAD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAD7Cu;
    // 0x1bad80: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA718u, 0x1BAD7Cu, 0x1BAD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAD84u;
label_1bad84:
    // 0x1bad84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bad84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bad88: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BAD88u;
    {
        const bool branch_taken_0x1bad88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bad88) {
            ctx->pc = 0x1BADB0u;
            goto label_1badb0;
        }
    }
    ctx->pc = 0x1BAD90u;
    // 0x1bad90: 0xc06d8d8  jal         func_1B6360
    ctx->pc = 0x1BAD90u;
    SET_GPR_U32(ctx, 31, 0x1BAD98u);
    ctx->pc = 0x1BAD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAD90u;
    // 0x1bad94: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6360u, 0x1BAD90u, 0x1BAD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAD98u;
label_1bad98:
    // 0x1bad98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bad98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bad9c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BAD9Cu;
    {
        const bool branch_taken_0x1bad9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bad9c) {
            ctx->pc = 0x1BADB0u;
            goto label_1badb0;
        }
    }
    ctx->pc = 0x1BADA4u;
    // 0x1bada4: 0xc06ea8e  jal         func_1BAA38
    ctx->pc = 0x1BADA4u;
    SET_GPR_U32(ctx, 31, 0x1BADACu);
    ctx->pc = 0x1BADA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BADA4u;
    // 0x1bada8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAA38u, 0x1BADA4u, 0x1BADACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BADACu;
label_1badac:
    // 0x1badac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1badacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1badb0:
    // 0x1badb0: 0xc06ea7c  jal         func_1BA9F0
    ctx->pc = 0x1BADB0u;
    SET_GPR_U32(ctx, 31, 0x1BADB8u);
    ctx->pc = 0x1BADB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BADB0u;
    // 0x1badb4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA9F0u, 0x1BADB0u, 0x1BADB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BADB8u;
label_1badb8:
    // 0x1badb8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1badb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1badbc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1badbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1badc0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1badc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1badc4: 0x3e00008  jr          $ra
    ctx->pc = 0x1BADC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BADC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BADC4u;
        // 0x1badc8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BADC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BADCCu;
    // 0x1badcc: 0x0  nop
    ctx->pc = 0x1badccu;
    // NOP
}
