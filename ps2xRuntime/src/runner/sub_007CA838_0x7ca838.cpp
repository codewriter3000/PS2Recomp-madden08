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

// Function: sub_007CA838
// Address: 0x7ca838 - 0x7ca880
void sub_007CA838_0x7ca838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CA838_0x7ca838");
#endif

    switch (ctx->pc) {
        case 0x7ca860u: goto label_7ca860;
        default: break;
    }

    ctx->pc = 0x7ca838u;

    // 0x7ca838: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7ca838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7ca83c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7ca83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7ca840: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7ca840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7ca844: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x7ca844u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x7ca848: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x7ca848u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7ca84c: 0x261087c0  addiu       $s0, $s0, -0x7840
    ctx->pc = 0x7ca84cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936512));
    // 0x7ca850: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7ca850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca854: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ca854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ca858: 0xc1f323a  jal         func_7CC8E8
    ctx->pc = 0x7CA858u;
    SET_GPR_U32(ctx, 31, 0x7CA860u);
    ctx->pc = 0x7CA85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA858u;
    // 0x7ca85c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CC8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CC8E8u, 0x7CA858u, 0x7CA860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA860u;
label_7ca860:
    // 0x7ca860: 0xa211007a  sb          $s1, 0x7A($s0)
    ctx->pc = 0x7ca860u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 122), (uint8_t)GPR_U32(ctx, 17));
    // 0x7ca864: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7ca864u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ca868: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7ca868u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ca86c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ca86cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ca870: 0x3e00008  jr          $ra
    ctx->pc = 0x7CA870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CA874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA870u;
        // 0x7ca874: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CA870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CA878u;
    // 0x7ca878: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x7ca878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x7ca87c: 0x0  nop
    ctx->pc = 0x7ca87cu;
    // NOP
}
