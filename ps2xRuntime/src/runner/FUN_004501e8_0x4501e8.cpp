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

// Function: FUN_004501e8
// Address: 0x4501e8 - 0x45022c
void FUN_004501e8_0x4501e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004501e8_0x4501e8");
#endif

    switch (ctx->pc) {
        case 0x450210u: goto label_450210;
        default: break;
    }

    ctx->pc = 0x4501e8u;

    // 0x4501e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4501e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4501ec: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x4501ecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x4501f0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4501f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4501f4: 0x24e7ebe0  addiu       $a3, $a3, -0x1420
    ctx->pc = 0x4501f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294962144));
    // 0x4501f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4501f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4501fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4501fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x450200: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x450200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x450204: 0x24060128  addiu       $a2, $zero, 0x128
    ctx->pc = 0x450204u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 296));
    // 0x450208: 0xc0f7850  jal         func_3DE140
    ctx->pc = 0x450208u;
    SET_GPR_U32(ctx, 31, 0x450210u);
    ctx->pc = 0x45020Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450208u;
    // 0x45020c: 0x26050004  addiu       $a1, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE140u, 0x450208u, 0x450210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450210u;
label_450210:
    // 0x450210: 0x8e0200a4  lw          $v0, 0xA4($s0)
    ctx->pc = 0x450210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
    // 0x450214: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x450214u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x450218: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x450218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x45021c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45021cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x450220: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x450220u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x450224: 0x3e00008  jr          $ra
    ctx->pc = 0x450224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x450228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450224u;
        // 0x450228: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x450224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45022Cu;
}
