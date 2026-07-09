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

// Function: FUN_003ac810
// Address: 0x3ac810 - 0x3ac864
void FUN_003ac810_0x3ac810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ac810_0x3ac810");
#endif

    switch (ctx->pc) {
        case 0x3ac83cu: goto label_3ac83c;
        case 0x3ac850u: goto label_3ac850;
        default: break;
    }

    ctx->pc = 0x3ac810u;

    // 0x3ac810: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ac810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ac814: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3ac814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3ac818: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ac818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ac81c: 0x244272d8  addiu       $v0, $v0, 0x72D8
    ctx->pc = 0x3ac81cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29400));
    // 0x3ac820: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ac820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ac824: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3ac824u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac828: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ac828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ac82c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ac82cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac830: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3ac830u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3ac834: 0xc115cda  jal         func_457368
    ctx->pc = 0x3AC834u;
    SET_GPR_U32(ctx, 31, 0x3AC83Cu);
    ctx->pc = 0x3AC838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC834u;
    // 0x3ac838: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3AC834u, 0x3AC83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC83Cu;
label_3ac83c:
    // 0x3ac83c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3ac83cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3ac840: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3AC840u;
    {
        const bool branch_taken_0x3ac840 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC840u;
        // 0x3ac844: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac840) {
            ctx->pc = 0x3AC854u;
            goto label_3ac854;
        }
    }
    ctx->pc = 0x3AC848u;
    // 0x3ac848: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3AC848u;
    SET_GPR_U32(ctx, 31, 0x3AC850u);
    ctx->pc = 0x3AC84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC848u;
    // 0x3ac84c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3AC848u, 0x3AC850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC850u;
label_3ac850:
    // 0x3ac850: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ac850u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ac854:
    // 0x3ac854: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ac854u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ac858: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ac85c: 0x3e00008  jr          $ra
    ctx->pc = 0x3AC85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC85Cu;
        // 0x3ac860: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC85Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC864u;
}
