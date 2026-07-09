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

// Function: sub_00759CC8
// Address: 0x759cc8 - 0x759d08
void sub_00759CC8_0x759cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00759CC8_0x759cc8");
#endif

    switch (ctx->pc) {
        case 0x759cecu: goto label_759cec;
        default: break;
    }

    ctx->pc = 0x759cc8u;

    // 0x759cc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x759cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x759ccc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x759cccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x759cd0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x759cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x759cd4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x759cd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x759cd8: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x759cd8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x759cdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x759cdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x759ce0: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x759ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x759ce4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x759CE4u;
    SET_GPR_U32(ctx, 31, 0x759CECu);
    ctx->pc = 0x759CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x759CE4u;
    // 0x759ce8: 0x2484a830  addiu       $a0, $a0, -0x57D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x759CE4u, 0x759CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x759CECu;
label_759cec:
    // 0x759cec: 0xa390d175  sb          $s0, -0x2E8B($gp)
    ctx->pc = 0x759cecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955381), (uint8_t)GPR_U32(ctx, 16));
    // 0x759cf0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x759cf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x759cf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x759cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x759cf8: 0xa380d176  sb          $zero, -0x2E8A($gp)
    ctx->pc = 0x759cf8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955382), (uint8_t)GPR_U32(ctx, 0));
    // 0x759cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x759CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x759D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759CFCu;
        // 0x759d00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x759CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x759D04u;
    // 0x759d04: 0x0  nop
    ctx->pc = 0x759d04u;
    // NOP
}
