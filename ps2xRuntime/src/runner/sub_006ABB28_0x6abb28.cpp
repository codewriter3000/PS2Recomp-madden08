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

// Function: sub_006ABB28
// Address: 0x6abb28 - 0x6abb80
void sub_006ABB28_0x6abb28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006ABB28_0x6abb28");
#endif

    switch (ctx->pc) {
        case 0x6abb50u: goto label_6abb50;
        default: break;
    }

    ctx->pc = 0x6abb28u;

    // 0x6abb28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6abb28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6abb2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6abb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6abb30: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x6abb30u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x6abb34: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6abb34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6abb38: 0x8e02bff0  lw          $v0, -0x4010($s0)
    ctx->pc = 0x6abb38u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x86BFF0u));
    // 0x6abb3c: 0x2611bff0  addiu       $s1, $s0, -0x4010
    ctx->pc = 0x6abb3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950896));
    // 0x6abb40: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6ABB40u;
    {
        const bool branch_taken_0x6abb40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ABB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABB40u;
        // 0x6abb44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6abb40) {
            ctx->pc = 0x6ABB50u;
            goto label_6abb50;
        }
    }
    ctx->pc = 0x6ABB48u;
    // 0x6abb48: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6ABB48u;
    SET_GPR_U32(ctx, 31, 0x6ABB50u);
    ctx->pc = 0x6ABB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABB48u;
    // 0x6abb4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6ABB48u, 0x6ABB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABB50u;
label_6abb50:
    // 0x6abb50: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6abb50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6abb54: 0xae00bff0  sw          $zero, -0x4010($s0)
    ctx->pc = 0x6abb54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294950896), GPR_U32(ctx, 0));
    // 0x6abb58: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6abb58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6abb5c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x6abb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x6abb60: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x6abb60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x6abb64: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x6abb64u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6abb68: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6abb68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6abb6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6abb6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6abb70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6abb70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6abb74: 0x3e00008  jr          $ra
    ctx->pc = 0x6ABB74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ABB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABB74u;
        // 0x6abb78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ABB74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ABB7Cu;
    // 0x6abb7c: 0x0  nop
    ctx->pc = 0x6abb7cu;
    // NOP
}
