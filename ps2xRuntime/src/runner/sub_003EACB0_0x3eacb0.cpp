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

// Function: sub_003EACB0
// Address: 0x3eacb0 - 0x3ead30
void sub_003EACB0_0x3eacb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EACB0_0x3eacb0");
#endif

    switch (ctx->pc) {
        case 0x3ead00u: goto label_3ead00;
        case 0x3ead10u: goto label_3ead10;
        default: break;
    }

    ctx->pc = 0x3eacb0u;

    // 0x3eacb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3eacb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3eacb4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3eacb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3eacb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3eacb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3eacbc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3eacbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3eacc0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3eacc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eacc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3eacc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3eacc8: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x3eacc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x3eaccc: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3EACCCu;
    {
        const bool branch_taken_0x3eaccc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EACD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EACCCu;
        // 0x3eacd0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eaccc) {
            ctx->pc = 0x3EAD18u;
            goto label_3ead18;
        }
    }
    ctx->pc = 0x3EACD4u;
    // 0x3eacd4: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EACD4u;
    {
        const bool branch_taken_0x3eacd4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EACD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EACD4u;
        // 0x3eacd8: 0x38a50001  xori        $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eacd4) {
            ctx->pc = 0x3EACE4u;
            goto label_3eace4;
        }
    }
    ctx->pc = 0x3EACDCu;
    // 0x3eacdc: 0xae270034  sw          $a3, 0x34($s1)
    ctx->pc = 0x3eacdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 7));
    // 0x3eace0: 0xae280030  sw          $t0, 0x30($s1)
    ctx->pc = 0x3eace0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 8));
label_3eace4:
    // 0x3eace4: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3eace4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3eace8: 0x8e2900b8  lw          $t1, 0xB8($s1)
    ctx->pc = 0x3eace8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 184)));
    // 0x3eacec: 0x3c07003e  lui         $a3, 0x3E
    ctx->pc = 0x3eacecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)62 << 16));
    // 0x3eacf0: 0x24e77610  addiu       $a3, $a3, 0x7610
    ctx->pc = 0x3eacf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 30224));
    // 0x3eacf4: 0x2ca50001  sltiu       $a1, $a1, 0x1
    ctx->pc = 0x3eacf4u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3eacf8: 0xc1017c6  jal         func_405F18
    ctx->pc = 0x3EACF8u;
    SET_GPR_U32(ctx, 31, 0x3EAD00u);
    ctx->pc = 0x3EACFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EACF8u;
    // 0x3eacfc: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x405F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405F18u, 0x3EACF8u, 0x3EAD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAD00u;
label_3ead00:
    // 0x3ead00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ead00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ead04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ead04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ead08: 0xc0f9aac  jal         func_3E6AB0
    ctx->pc = 0x3EAD08u;
    SET_GPR_U32(ctx, 31, 0x3EAD10u);
    ctx->pc = 0x3EAD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAD08u;
    // 0x3ead0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6AB0u, 0x3EAD08u, 0x3EAD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAD10u;
label_3ead10:
    // 0x3ead10: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3ead10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ead14: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ead14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ead18:
    // 0x3ead18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ead18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ead1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ead1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ead20: 0x3e00008  jr          $ra
    ctx->pc = 0x3EAD20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EAD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAD20u;
        // 0x3ead24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EAD20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EAD28u;
    // 0x3ead28: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3ead28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3ead2c: 0x0  nop
    ctx->pc = 0x3ead2cu;
    // NOP
}
