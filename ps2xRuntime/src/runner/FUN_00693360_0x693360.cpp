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

// Function: FUN_00693360
// Address: 0x693360 - 0x6933c8
void FUN_00693360_0x693360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00693360_0x693360");
#endif

    switch (ctx->pc) {
        case 0x693388u: goto label_693388;
        case 0x6933b0u: goto label_6933b0;
        default: break;
    }

    ctx->pc = 0x693360u;

    // 0x693360: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x693360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x693364: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x693364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x693368: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x693368u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x69336c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x69336cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x693370: 0x8e02b8e8  lw          $v0, -0x4718($s0)
    ctx->pc = 0x693370u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x86B8E8u));
    // 0x693374: 0x2611b8e8  addiu       $s1, $s0, -0x4718
    ctx->pc = 0x693374u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949096));
    // 0x693378: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x693378u;
    {
        const bool branch_taken_0x693378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69337Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693378u;
        // 0x69337c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693378) {
            ctx->pc = 0x6933A0u;
            goto label_6933a0;
        }
    }
    ctx->pc = 0x693380u;
    // 0x693380: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x693380u;
    SET_GPR_U32(ctx, 31, 0x693388u);
    ctx->pc = 0x693384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693380u;
    // 0x693384: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x693380u, 0x693388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693388u;
label_693388:
    // 0x693388: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x693388u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x69338c: 0xae00b8e8  sw          $zero, -0x4718($s0)
    ctx->pc = 0x69338cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294949096), GPR_U32(ctx, 0));
    // 0x693390: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x693390u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x693394: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x693394u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x693398: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x693398u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x69339c: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x69339cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
label_6933a0:
    // 0x6933a0: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x6933a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x6933a4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6933a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6933a8: 0xc1a4e52  jal         func_693948
    ctx->pc = 0x6933A8u;
    SET_GPR_U32(ctx, 31, 0x6933B0u);
    ctx->pc = 0x693948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693948u, 0x6933A8u, 0x6933B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6933B0u;
label_6933b0:
    // 0x6933b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6933b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6933b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6933b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6933b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6933b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6933bc: 0xa380b07c  sb          $zero, -0x4F84($gp)
    ctx->pc = 0x6933bcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946940), (uint8_t)GPR_U32(ctx, 0));
    // 0x6933c0: 0x3e00008  jr          $ra
    ctx->pc = 0x6933C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6933C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6933C0u;
        // 0x6933c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6933C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6933C8u;
}
