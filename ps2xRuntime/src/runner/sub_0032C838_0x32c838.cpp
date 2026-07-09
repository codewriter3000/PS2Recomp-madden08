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

// Function: sub_0032C838
// Address: 0x32c838 - 0x32c880
void sub_0032C838_0x32c838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032C838_0x32c838");
#endif

    switch (ctx->pc) {
        case 0x32c868u: goto label_32c868;
        default: break;
    }

    ctx->pc = 0x32c838u;

    // 0x32c838: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32c838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x32c83c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x32c83cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x32c840: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32c840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x32c844: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32c844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c848: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32c848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32c84c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32c84cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c850: 0xa2000028  sb          $zero, 0x28($s0)
    ctx->pc = 0x32c850u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 40), (uint8_t)GPR_U32(ctx, 0));
    // 0x32c854: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x32c854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x32c858: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x32c858u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x32c85c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x32c85cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x32c860: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x32C860u;
    SET_GPR_U32(ctx, 31, 0x32C868u);
    ctx->pc = 0x32C864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C860u;
    // 0x32c864: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x32C860u, 0x32C868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C868u;
label_32c868:
    // 0x32c868: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x32c868u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c86c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32c86cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32c870: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32c870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32c874: 0x3e00008  jr          $ra
    ctx->pc = 0x32C874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32C878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C874u;
        // 0x32c878: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32C87Cu;
    // 0x32c87c: 0x0  nop
    ctx->pc = 0x32c87cu;
    // NOP
}
