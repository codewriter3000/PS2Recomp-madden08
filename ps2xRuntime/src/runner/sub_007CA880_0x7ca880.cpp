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

// Function: sub_007CA880
// Address: 0x7ca880 - 0x7ca908
void sub_007CA880_0x7ca880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CA880_0x7ca880");
#endif

    switch (ctx->pc) {
        case 0x7ca8c8u: goto label_7ca8c8;
        case 0x7ca8e8u: goto label_7ca8e8;
        default: break;
    }

    ctx->pc = 0x7ca880u;

    // 0x7ca880: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x7ca880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7ca884: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7ca884u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7ca888: 0xe23818  mult        $a3, $a3, $v0
    ctx->pc = 0x7ca888u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x7ca88c: 0x8f831d38  lw          $v1, 0x1D38($gp)
    ctx->pc = 0x7ca88cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7480)));
    // 0x7ca890: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7ca890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7ca894: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x7ca894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x7ca898: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7ca898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7ca89c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x7ca89cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca8a0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7ca8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7ca8a4: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x7ca8a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca8a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7ca8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7ca8ac: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x7ca8acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x7ca8b0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7ca8b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7ca8b4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7ca8b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca8b8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7ca8b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca8bc: 0x8ce50018  lw          $a1, 0x18($a3)
    ctx->pc = 0x7ca8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x7ca8c0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x7CA8C0u;
    SET_GPR_U32(ctx, 31, 0x7CA8C8u);
    ctx->pc = 0x7CA8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA8C0u;
    // 0x7ca8c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x7CA8C0u, 0x7CA8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA8C8u;
label_7ca8c8:
    // 0x7ca8c8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x7ca8c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x7ca8cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ca8ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca8d0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7ca8d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca8d4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x7ca8d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca8d8: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x7ca8d8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca8dc: 0x24c6f4d0  addiu       $a2, $a2, -0xB30
    ctx->pc = 0x7ca8dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964432));
    // 0x7ca8e0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x7CA8E0u;
    SET_GPR_U32(ctx, 31, 0x7CA8E8u);
    ctx->pc = 0x7CA8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA8E0u;
    // 0x7ca8e4: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x7CA8E0u, 0x7CA8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA8E8u;
label_7ca8e8:
    // 0x7ca8e8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7ca8e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7ca8ec: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7ca8ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7ca8f0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7ca8f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ca8f4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7ca8f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ca8f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7ca8f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ca8fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7CA8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CA900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA8FCu;
        // 0x7ca900: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CA8FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CA904u;
    // 0x7ca904: 0x0  nop
    ctx->pc = 0x7ca904u;
    // NOP
}
