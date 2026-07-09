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

// Function: sub_0046BA20
// Address: 0x46ba20 - 0x46ba80
void sub_0046BA20_0x46ba20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046BA20_0x46ba20");
#endif

    switch (ctx->pc) {
        case 0x46ba44u: goto label_46ba44;
        case 0x46ba54u: goto label_46ba54;
        default: break;
    }

    ctx->pc = 0x46ba20u;

    // 0x46ba20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x46ba20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x46ba24: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x46ba24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x46ba28: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x46ba28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x46ba2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46ba2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ba30: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x46ba30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x46ba34: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x46ba34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ba38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46ba38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46ba3c: 0xc1f1b84  jal         func_7C6E10
    ctx->pc = 0x46BA3Cu;
    SET_GPR_U32(ctx, 31, 0x46BA44u);
    ctx->pc = 0x46BA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46BA3Cu;
    // 0x46ba40: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E10u, 0x46BA3Cu, 0x46BA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46BA44u;
label_46ba44:
    // 0x46ba44: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x46BA44u;
    {
        const bool branch_taken_0x46ba44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46BA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BA44u;
        // 0x46ba48: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ba44) {
            ctx->pc = 0x46BA64u;
            goto label_46ba64;
        }
    }
    ctx->pc = 0x46BA4Cu;
    // 0x46ba4c: 0xc1f1bde  jal         func_7C6F78
    ctx->pc = 0x46BA4Cu;
    SET_GPR_U32(ctx, 31, 0x46BA54u);
    ctx->pc = 0x46BA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46BA4Cu;
    // 0x46ba50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6F78u, 0x46BA4Cu, 0x46BA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46BA54u;
label_46ba54:
    // 0x46ba54: 0x26230080  addiu       $v1, $s1, 0x80
    ctx->pc = 0x46ba54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
    // 0x46ba58: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x46ba58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x46ba5c: 0x38520001  xori        $s2, $v0, 0x1
    ctx->pc = 0x46ba5cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x46ba60: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x46ba60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_46ba64:
    // 0x46ba64: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x46ba64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46ba68: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x46ba68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46ba6c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x46ba6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46ba70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46ba70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46ba74: 0x3e00008  jr          $ra
    ctx->pc = 0x46BA74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46BA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BA74u;
        // 0x46ba78: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46BA74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46BA7Cu;
    // 0x46ba7c: 0x0  nop
    ctx->pc = 0x46ba7cu;
    // NOP
}
