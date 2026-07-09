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

// Function: sub_0023E4B0
// Address: 0x23e4b0 - 0x23e508
void sub_0023E4B0_0x23e4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023E4B0_0x23e4b0");
#endif

    switch (ctx->pc) {
        case 0x23e4d8u: goto label_23e4d8;
        default: break;
    }

    ctx->pc = 0x23e4b0u;

    // 0x23e4b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23e4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23e4b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23e4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23e4b8: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x23e4b8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x23e4bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23e4bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23e4c0: 0x8e0249f8  lw          $v0, 0x49F8($s0)
    ctx->pc = 0x23e4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8849F8u));
    // 0x23e4c4: 0x261149f8  addiu       $s1, $s0, 0x49F8
    ctx->pc = 0x23e4c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 18936));
    // 0x23e4c8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x23E4C8u;
    {
        const bool branch_taken_0x23e4c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E4C8u;
        // 0x23e4cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e4c8) {
            ctx->pc = 0x23E4F0u;
            goto label_23e4f0;
        }
    }
    ctx->pc = 0x23E4D0u;
    // 0x23e4d0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x23E4D0u;
    SET_GPR_U32(ctx, 31, 0x23E4D8u);
    ctx->pc = 0x23E4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E4D0u;
    // 0x23e4d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x23E4D0u, 0x23E4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E4D8u;
label_23e4d8:
    // 0x23e4d8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x23e4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x23e4dc: 0xae0049f8  sw          $zero, 0x49F8($s0)
    ctx->pc = 0x23e4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 18936), GPR_U32(ctx, 0));
    // 0x23e4e0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x23e4e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x23e4e4: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x23e4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x23e4e8: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x23e4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x23e4ec: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x23e4ecu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
label_23e4f0:
    // 0x23e4f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23e4f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e4f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23e4f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23e4f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23e4f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23e4fc: 0x3e00008  jr          $ra
    ctx->pc = 0x23E4FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E4FCu;
        // 0x23e500: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E4FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E504u;
    // 0x23e504: 0x0  nop
    ctx->pc = 0x23e504u;
    // NOP
}
