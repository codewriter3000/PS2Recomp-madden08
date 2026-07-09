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

// Function: FUN_0066c688
// Address: 0x66c688 - 0x66c710
void FUN_0066c688_0x66c688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066c688_0x66c688");
#endif

    switch (ctx->pc) {
        case 0x66c6bcu: goto label_66c6bc;
        case 0x66c6f4u: goto label_66c6f4;
        default: break;
    }

    ctx->pc = 0x66c688u;

    // 0x66c688: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x66c688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x66c68c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x66c68cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x66c690: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x66c690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x66c694: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x66c694u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c698: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x66c698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x66c69c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x66c69cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c6a0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x66c6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x66c6a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x66c6a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c6a8: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66c6a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66c6ac: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x66c6acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c6b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x66c6b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x66c6b4: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x66C6B4u;
    SET_GPR_U32(ctx, 31, 0x66C6BCu);
    ctx->pc = 0x66C6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C6B4u;
    // 0x66c6b8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x66C6B4u, 0x66C6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C6BCu;
label_66c6bc:
    // 0x66c6bc: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x66c6bcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66c6c0: 0xa503e  dsrl32      $t2, $t2, 0
    ctx->pc = 0x66c6c0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) >> (32 + 0));
    // 0x66c6c4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x66c6c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66c6c8: 0x22a5024  and         $t2, $s1, $t2
    ctx->pc = 0x66c6c8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 17) & GPR_U64(ctx, 10));
    // 0x66c6cc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66c6ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66c6d0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x66c6d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c6d4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x66c6d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c6d8: 0x11483f  dsra32      $t1, $s1, 0
    ctx->pc = 0x66c6d8u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x66c6dc: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x66c6dcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c6e0: 0x24a556d8  addiu       $a1, $a1, 0x56D8
    ctx->pc = 0x66c6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22232));
    // 0x66c6e4: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x66c6e4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x66c6e8: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x66c6e8u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x66c6ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66C6ECu;
    SET_GPR_U32(ctx, 31, 0x66C6F4u);
    ctx->pc = 0x66C6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C6ECu;
    // 0x66c6f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66C6ECu, 0x66C6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C6F4u;
label_66c6f4:
    // 0x66c6f4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x66c6f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x66c6f8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x66c6f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x66c6fc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x66c6fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66c700: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x66c700u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66c704: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x66c704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66c708: 0x3e00008  jr          $ra
    ctx->pc = 0x66C708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66C70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C708u;
        // 0x66c70c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66C708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66C710u;
}
