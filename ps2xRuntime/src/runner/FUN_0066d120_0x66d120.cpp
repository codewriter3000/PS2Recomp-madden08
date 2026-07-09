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

// Function: FUN_0066d120
// Address: 0x66d120 - 0x66d1a8
void FUN_0066d120_0x66d120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066d120_0x66d120");
#endif

    switch (ctx->pc) {
        case 0x66d154u: goto label_66d154;
        case 0x66d18cu: goto label_66d18c;
        default: break;
    }

    ctx->pc = 0x66d120u;

    // 0x66d120: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x66d120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x66d124: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x66d124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x66d128: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x66d128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x66d12c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x66d12cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d130: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x66d130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x66d134: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x66d134u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d138: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x66d138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x66d13c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x66d13cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d140: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66d140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66d144: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x66d144u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d148: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x66d148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x66d14c: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x66D14Cu;
    SET_GPR_U32(ctx, 31, 0x66D154u);
    ctx->pc = 0x66D150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66D14Cu;
    // 0x66d150: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x66D14Cu, 0x66D154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D154u;
label_66d154:
    // 0x66d154: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x66d154u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66d158: 0xa503e  dsrl32      $t2, $t2, 0
    ctx->pc = 0x66d158u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) >> (32 + 0));
    // 0x66d15c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x66d15cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66d160: 0x22a5024  and         $t2, $s1, $t2
    ctx->pc = 0x66d160u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 17) & GPR_U64(ctx, 10));
    // 0x66d164: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66d164u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66d168: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x66d168u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d16c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x66d16cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d170: 0x11483f  dsra32      $t1, $s1, 0
    ctx->pc = 0x66d170u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x66d174: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x66d174u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d178: 0x24a55ed0  addiu       $a1, $a1, 0x5ED0
    ctx->pc = 0x66d178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24272));
    // 0x66d17c: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x66d17cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x66d180: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x66d180u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x66d184: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66D184u;
    SET_GPR_U32(ctx, 31, 0x66D18Cu);
    ctx->pc = 0x66D188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66D184u;
    // 0x66d188: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66D184u, 0x66D18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D18Cu;
label_66d18c:
    // 0x66d18c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x66d18cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x66d190: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x66d190u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x66d194: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x66d194u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66d198: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x66d198u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66d19c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x66d19cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66d1a0: 0x3e00008  jr          $ra
    ctx->pc = 0x66D1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66D1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D1A0u;
        // 0x66d1a4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D1A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66D1A8u;
}
