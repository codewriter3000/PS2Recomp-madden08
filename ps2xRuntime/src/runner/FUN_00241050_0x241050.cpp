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

// Function: FUN_00241050
// Address: 0x241050 - 0x2410a8
void FUN_00241050_0x241050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00241050_0x241050");
#endif

    switch (ctx->pc) {
        case 0x241078u: goto label_241078;
        default: break;
    }

    ctx->pc = 0x241050u;

    // 0x241050: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x241050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x241054: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x241054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x241058: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x241058u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x24105c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24105cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x241060: 0x8e024a60  lw          $v0, 0x4A60($s0)
    ctx->pc = 0x241060u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884A60u));
    // 0x241064: 0x26114a60  addiu       $s1, $s0, 0x4A60
    ctx->pc = 0x241064u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 19040));
    // 0x241068: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x241068u;
    {
        const bool branch_taken_0x241068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24106Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241068u;
        // 0x24106c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241068) {
            ctx->pc = 0x241094u;
            goto label_241094;
        }
    }
    ctx->pc = 0x241070u;
    // 0x241070: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x241070u;
    SET_GPR_U32(ctx, 31, 0x241078u);
    ctx->pc = 0x241074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241070u;
    // 0x241074: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x241070u, 0x241078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241078u;
label_241078:
    // 0x241078: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x241078u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x24107c: 0xae004a60  sw          $zero, 0x4A60($s0)
    ctx->pc = 0x24107cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 19040), GPR_U32(ctx, 0));
    // 0x241080: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x241080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x241084: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x241084u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x241088: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x241088u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x24108c: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x24108cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x241090: 0xa780e0a8  sh          $zero, -0x1F58($gp)
    ctx->pc = 0x241090u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294959272), (uint16_t)GPR_U32(ctx, 0));
label_241094:
    // 0x241094: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x241094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x241098: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x241098u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24109c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24109cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2410a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2410A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2410A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2410A0u;
        // 0x2410a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2410A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2410A8u;
}
