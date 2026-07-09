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

// Function: sub_006C8060
// Address: 0x6c8060 - 0x6c80c0
void sub_006C8060_0x6c8060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C8060_0x6c8060");
#endif

    switch (ctx->pc) {
        case 0x6c8088u: goto label_6c8088;
        default: break;
    }

    ctx->pc = 0x6c8060u;

    // 0x6c8060: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6c8060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6c8064: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6c8064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6c8068: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x6c8068u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x6c806c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6c806cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6c8070: 0x8e02cb28  lw          $v0, -0x34D8($s0)
    ctx->pc = 0x6c8070u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x86CB28u));
    // 0x6c8074: 0x2611cb28  addiu       $s1, $s0, -0x34D8
    ctx->pc = 0x6c8074u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953768));
    // 0x6c8078: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6C8078u;
    {
        const bool branch_taken_0x6c8078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C807Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8078u;
        // 0x6c807c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8078) {
            ctx->pc = 0x6C80A8u;
            goto label_6c80a8;
        }
    }
    ctx->pc = 0x6C8080u;
    // 0x6c8080: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6C8080u;
    SET_GPR_U32(ctx, 31, 0x6C8088u);
    ctx->pc = 0x6C8084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8080u;
    // 0x6c8084: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6C8080u, 0x6C8088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8088u;
label_6c8088:
    // 0x6c8088: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6c8088u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6c808c: 0xae00cb28  sw          $zero, -0x34D8($s0)
    ctx->pc = 0x6c808cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294953768), GPR_U32(ctx, 0));
    // 0x6c8090: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6c8090u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6c8094: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x6c8094u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x6c8098: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x6c8098u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x6c809c: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x6c809cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c80a0: 0xaf80bc90  sw          $zero, -0x4370($gp)
    ctx->pc = 0x6c80a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950032), GPR_U32(ctx, 0));
    // 0x6c80a4: 0xaf80bc94  sw          $zero, -0x436C($gp)
    ctx->pc = 0x6c80a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950036), GPR_U32(ctx, 0));
label_6c80a8:
    // 0x6c80a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6c80a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c80ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6c80acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c80b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c80b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c80b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6C80B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C80B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C80B4u;
        // 0x6c80b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C80B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C80BCu;
    // 0x6c80bc: 0x0  nop
    ctx->pc = 0x6c80bcu;
    // NOP
}
