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

// Function: sub_006BE9D0
// Address: 0x6be9d0 - 0x6bea30
void sub_006BE9D0_0x6be9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BE9D0_0x6be9d0");
#endif

    switch (ctx->pc) {
        case 0x6be9f8u: goto label_6be9f8;
        default: break;
    }

    ctx->pc = 0x6be9d0u;

    // 0x6be9d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6be9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6be9d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6be9d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6be9d8: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x6be9d8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x6be9dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6be9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6be9e0: 0x8e02c7f8  lw          $v0, -0x3808($s0)
    ctx->pc = 0x6be9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x86C7F8u));
    // 0x6be9e4: 0x2611c7f8  addiu       $s1, $s0, -0x3808
    ctx->pc = 0x6be9e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952952));
    // 0x6be9e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6BE9E8u;
    {
        const bool branch_taken_0x6be9e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE9E8u;
        // 0x6be9ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be9e8) {
            ctx->pc = 0x6BE9F8u;
            goto label_6be9f8;
        }
    }
    ctx->pc = 0x6BE9F0u;
    // 0x6be9f0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6BE9F0u;
    SET_GPR_U32(ctx, 31, 0x6BE9F8u);
    ctx->pc = 0x6BE9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE9F0u;
    // 0x6be9f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6BE9F0u, 0x6BE9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE9F8u;
label_6be9f8:
    // 0x6be9f8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6be9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6be9fc: 0xae00c7f8  sw          $zero, -0x3808($s0)
    ctx->pc = 0x6be9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294952952), GPR_U32(ctx, 0));
    // 0x6bea00: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6bea00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6bea04: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x6bea04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x6bea08: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x6bea08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x6bea0c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x6bea0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6bea10: 0xaf83ba58  sw          $v1, -0x45A8($gp)
    ctx->pc = 0x6bea10u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949464), GPR_U32(ctx, 3));
    // 0x6bea14: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x6bea14u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6bea18: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6bea18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bea1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6bea1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6bea20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bea20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bea24: 0x3e00008  jr          $ra
    ctx->pc = 0x6BEA24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BEA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEA24u;
        // 0x6bea28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BEA24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BEA2Cu;
    // 0x6bea2c: 0x0  nop
    ctx->pc = 0x6bea2cu;
    // NOP
}
