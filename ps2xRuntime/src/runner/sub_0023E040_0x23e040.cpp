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

// Function: sub_0023E040
// Address: 0x23e040 - 0x23e098
void sub_0023E040_0x23e040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023E040_0x23e040");
#endif

    switch (ctx->pc) {
        case 0x23e068u: goto label_23e068;
        default: break;
    }

    ctx->pc = 0x23e040u;

    // 0x23e040: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23e040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23e044: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23e044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23e048: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x23e048u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x23e04c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23e04cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23e050: 0x8e0249e8  lw          $v0, 0x49E8($s0)
    ctx->pc = 0x23e050u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8849E8u));
    // 0x23e054: 0x261149e8  addiu       $s1, $s0, 0x49E8
    ctx->pc = 0x23e054u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 18920));
    // 0x23e058: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x23E058u;
    {
        const bool branch_taken_0x23e058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E058u;
        // 0x23e05c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e058) {
            ctx->pc = 0x23E080u;
            goto label_23e080;
        }
    }
    ctx->pc = 0x23E060u;
    // 0x23e060: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x23E060u;
    SET_GPR_U32(ctx, 31, 0x23E068u);
    ctx->pc = 0x23E064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E060u;
    // 0x23e064: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x23E060u, 0x23E068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E068u;
label_23e068:
    // 0x23e068: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x23e068u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x23e06c: 0xae0049e8  sw          $zero, 0x49E8($s0)
    ctx->pc = 0x23e06cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 18920), GPR_U32(ctx, 0));
    // 0x23e070: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x23e070u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x23e074: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x23e074u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x23e078: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x23e078u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x23e07c: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x23e07cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
label_23e080:
    // 0x23e080: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23e080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e084: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23e084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23e088: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23e088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23e08c: 0x3e00008  jr          $ra
    ctx->pc = 0x23E08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E08Cu;
        // 0x23e090: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E094u;
    // 0x23e094: 0x0  nop
    ctx->pc = 0x23e094u;
    // NOP
}
