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

// Function: sub_001EDE48
// Address: 0x1ede48 - 0x1edeb0
void sub_001EDE48_0x1ede48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EDE48_0x1ede48");
#endif

    switch (ctx->pc) {
        case 0x1ede8cu: goto label_1ede8c;
        case 0x1ede98u: goto label_1ede98;
        default: break;
    }

    ctx->pc = 0x1ede48u;

    // 0x1ede48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ede48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ede4c: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x1ede4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1ede50: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1ede50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1ede54: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ede54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ede58: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1ede58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ede5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ede5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ede60: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EDE60u;
    {
        const bool branch_taken_0x1ede60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EDE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDE60u;
        // 0x1ede64: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ede60) {
            ctx->pc = 0x1EDE78u;
            goto label_1ede78;
        }
    }
    ctx->pc = 0x1EDE68u;
    // 0x1ede68: 0x2602ffce  addiu       $v0, $s0, -0x32
    ctx->pc = 0x1ede68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967246));
    // 0x1ede6c: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x1ede6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x1ede70: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EDE70u;
    {
        const bool branch_taken_0x1ede70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDE70u;
        // 0x1ede74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ede70) {
            ctx->pc = 0x1EDE90u;
            goto label_1ede90;
        }
    }
    ctx->pc = 0x1EDE78u;
label_1ede78:
    // 0x1ede78: 0x2402007d  addiu       $v0, $zero, 0x7D
    ctx->pc = 0x1ede78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x1ede7c: 0x12020004  beq         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EDE7Cu;
    {
        const bool branch_taken_0x1ede7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EDE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDE7Cu;
        // 0x1ede80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ede7c) {
            ctx->pc = 0x1EDE90u;
            goto label_1ede90;
        }
    }
    ctx->pc = 0x1EDE84u;
    // 0x1ede84: 0xc07aeee  jal         func_1EBBB8
    ctx->pc = 0x1EDE84u;
    SET_GPR_U32(ctx, 31, 0x1EDE8Cu);
    ctx->pc = 0x1EDE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDE84u;
    // 0x1ede88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBBB8u, 0x1EDE84u, 0x1EDE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDE8Cu;
label_1ede8c:
    // 0x1ede8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ede8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ede90:
    // 0x1ede90: 0xc07b312  jal         func_1ECC48
    ctx->pc = 0x1EDE90u;
    SET_GPR_U32(ctx, 31, 0x1EDE98u);
    ctx->pc = 0x1EDE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDE90u;
    // 0x1ede94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECC48u, 0x1EDE90u, 0x1EDE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDE98u;
label_1ede98:
    // 0x1ede98: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1ede98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ede9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ede9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1edea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1edea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1edea4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EDEA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EDEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDEA4u;
        // 0x1edea8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDEA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EDEACu;
    // 0x1edeac: 0x0  nop
    ctx->pc = 0x1edeacu;
    // NOP
}
