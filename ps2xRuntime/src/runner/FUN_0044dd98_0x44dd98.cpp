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

// Function: FUN_0044dd98
// Address: 0x44dd98 - 0x44ddec
void FUN_0044dd98_0x44dd98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044dd98_0x44dd98");
#endif

    switch (ctx->pc) {
        case 0x44ddc4u: goto label_44ddc4;
        case 0x44ddd8u: goto label_44ddd8;
        default: break;
    }

    ctx->pc = 0x44dd98u;

    // 0x44dd98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44dd98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x44dd9c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44dd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44dda0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44dda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x44dda4: 0x2442fab8  addiu       $v0, $v0, -0x548
    ctx->pc = 0x44dda4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965944));
    // 0x44dda8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44dda8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x44ddac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x44ddacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44ddb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44ddb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44ddb4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x44ddb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44ddb8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x44ddb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x44ddbc: 0xc1f827e  jal         func_7E09F8
    ctx->pc = 0x44DDBCu;
    SET_GPR_U32(ctx, 31, 0x44DDC4u);
    ctx->pc = 0x44DDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44DDBCu;
    // 0x44ddc0: 0x26240004  addiu       $a0, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09F8u, 0x44DDBCu, 0x44DDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DDC4u;
label_44ddc4:
    // 0x44ddc4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x44ddc4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x44ddc8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x44DDC8u;
    {
        const bool branch_taken_0x44ddc8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x44DDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DDC8u;
        // 0x44ddcc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44ddc8) {
            ctx->pc = 0x44DDDCu;
            goto label_44dddc;
        }
    }
    ctx->pc = 0x44DDD0u;
    // 0x44ddd0: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x44DDD0u;
    SET_GPR_U32(ctx, 31, 0x44DDD8u);
    ctx->pc = 0x44DDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44DDD0u;
    // 0x44ddd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44DDD0u, 0x44DDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DDD8u;
label_44ddd8:
    // 0x44ddd8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44ddd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44dddc:
    // 0x44dddc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44dddcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44dde0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44dde0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44dde4: 0x3e00008  jr          $ra
    ctx->pc = 0x44DDE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DDE4u;
        // 0x44dde8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DDE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DDECu;
}
