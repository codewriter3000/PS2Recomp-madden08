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

// Function: FUN_0066d1a8
// Address: 0x66d1a8 - 0x66d230
void FUN_0066d1a8_0x66d1a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066d1a8_0x66d1a8");
#endif

    switch (ctx->pc) {
        case 0x66d1dcu: goto label_66d1dc;
        case 0x66d214u: goto label_66d214;
        default: break;
    }

    ctx->pc = 0x66d1a8u;

    // 0x66d1a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x66d1a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x66d1ac: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x66d1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x66d1b0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x66d1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x66d1b4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x66d1b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d1b8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x66d1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x66d1bc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x66d1bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d1c0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x66d1c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x66d1c4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x66d1c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d1c8: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66d1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66d1cc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x66d1ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d1d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x66d1d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x66d1d4: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x66D1D4u;
    SET_GPR_U32(ctx, 31, 0x66D1DCu);
    ctx->pc = 0x66D1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66D1D4u;
    // 0x66d1d8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x66D1D4u, 0x66D1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D1DCu;
label_66d1dc:
    // 0x66d1dc: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x66d1dcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66d1e0: 0xa503e  dsrl32      $t2, $t2, 0
    ctx->pc = 0x66d1e0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) >> (32 + 0));
    // 0x66d1e4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x66d1e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66d1e8: 0x22a5024  and         $t2, $s1, $t2
    ctx->pc = 0x66d1e8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 17) & GPR_U64(ctx, 10));
    // 0x66d1ec: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66d1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66d1f0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x66d1f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d1f4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x66d1f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d1f8: 0x11483f  dsra32      $t1, $s1, 0
    ctx->pc = 0x66d1f8u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x66d1fc: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x66d1fcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d200: 0x24a55fa0  addiu       $a1, $a1, 0x5FA0
    ctx->pc = 0x66d200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24480));
    // 0x66d204: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x66d204u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x66d208: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x66d208u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x66d20c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66D20Cu;
    SET_GPR_U32(ctx, 31, 0x66D214u);
    ctx->pc = 0x66D210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66D20Cu;
    // 0x66d210: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66D20Cu, 0x66D214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D214u;
label_66d214:
    // 0x66d214: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x66d214u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x66d218: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x66d218u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x66d21c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x66d21cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66d220: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x66d220u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66d224: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x66d224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66d228: 0x3e00008  jr          $ra
    ctx->pc = 0x66D228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66D22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D228u;
        // 0x66d22c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66D230u;
}
