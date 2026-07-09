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

// Function: sub_0049E020
// Address: 0x49e020 - 0x49e088
void sub_0049E020_0x49e020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049E020_0x49e020");
#endif

    switch (ctx->pc) {
        case 0x49e054u: goto label_49e054;
        case 0x49e068u: goto label_49e068;
        default: break;
    }

    ctx->pc = 0x49e020u;

    // 0x49e020: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x49e020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x49e024: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x49e024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x49e028: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x49e028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x49e02c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x49e02cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e030: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x49e030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x49e034: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x49e034u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e038: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x49e038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x49e03c: 0x30d2ffff  andi        $s2, $a2, 0xFFFF
    ctx->pc = 0x49e03cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x49e040: 0x30f3ffff  andi        $s3, $a3, 0xFFFF
    ctx->pc = 0x49e040u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x49e044: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x49e044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49e048: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x49e048u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e04c: 0xc1276b6  jal         func_49DAD8
    ctx->pc = 0x49E04Cu;
    SET_GPR_U32(ctx, 31, 0x49E054u);
    ctx->pc = 0x49E050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E04Cu;
    // 0x49e050: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49DAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49DAD8u, 0x49E04Cu, 0x49E054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E054u;
label_49e054:
    // 0x49e054: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x49e054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e058: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x49e058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e05c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x49e05cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e060: 0xc127768  jal         func_49DDA0
    ctx->pc = 0x49E060u;
    SET_GPR_U32(ctx, 31, 0x49E068u);
    ctx->pc = 0x49E064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E060u;
    // 0x49e064: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49DDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49DDA0u, 0x49E060u, 0x49E068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E068u;
label_49e068:
    // 0x49e068: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x49e068u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49e06c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x49e06cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49e070: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x49e070u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49e074: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x49e074u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49e078: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49e078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49e07c: 0x3e00008  jr          $ra
    ctx->pc = 0x49E07Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49E080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E07Cu;
        // 0x49e080: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49E07Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49E084u;
    // 0x49e084: 0x0  nop
    ctx->pc = 0x49e084u;
    // NOP
}
