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

// Function: sub_003CD858
// Address: 0x3cd858 - 0x3cd8c0
void sub_003CD858_0x3cd858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CD858_0x3cd858");
#endif

    switch (ctx->pc) {
        case 0x3cd888u: goto label_3cd888;
        case 0x3cd898u: goto label_3cd898;
        case 0x3cd8a4u: goto label_3cd8a4;
        default: break;
    }

    ctx->pc = 0x3cd858u;

    // 0x3cd858: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3cd858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3cd85c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3cd85cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd860: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3cd860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3cd864: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3cd864u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd868: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3cd868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3cd86c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3cd86cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd870: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3cd870u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd874: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3cd874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x3cd878: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3cd878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd87c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cd87cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd880: 0xc0de1fc  jal         func_3787F0
    ctx->pc = 0x3CD880u;
    SET_GPR_U32(ctx, 31, 0x3CD888u);
    ctx->pc = 0x3CD884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD880u;
    // 0x3cd884: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3787F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3787F0u, 0x3CD880u, 0x3CD888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD888u;
label_3cd888:
    // 0x3cd888: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3cd888u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd88c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3cd88cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd890: 0xc0de2e6  jal         func_378B98
    ctx->pc = 0x3CD890u;
    SET_GPR_U32(ctx, 31, 0x3CD898u);
    ctx->pc = 0x3CD894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD890u;
    // 0x3cd894: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x378B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x378B98u, 0x3CD890u, 0x3CD898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD898u;
label_3cd898:
    // 0x3cd898: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3cd898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd89c: 0xc0de23a  jal         func_3788E8
    ctx->pc = 0x3CD89Cu;
    SET_GPR_U32(ctx, 31, 0x3CD8A4u);
    ctx->pc = 0x3CD8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD89Cu;
    // 0x3cd8a0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3788E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3788E8u, 0x3CD89Cu, 0x3CD8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD8A4u;
label_3cd8a4:
    // 0x3cd8a4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3cd8a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd8a8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3cd8a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3cd8ac: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3cd8acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3cd8b0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3cd8b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3cd8b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3CD8B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CD8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD8B4u;
        // 0x3cd8b8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CD8B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CD8BCu;
    // 0x3cd8bc: 0x0  nop
    ctx->pc = 0x3cd8bcu;
    // NOP
}
