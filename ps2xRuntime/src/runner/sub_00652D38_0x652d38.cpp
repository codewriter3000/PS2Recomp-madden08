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

// Function: sub_00652D38
// Address: 0x652d38 - 0x652d70
void sub_00652D38_0x652d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00652D38_0x652d38");
#endif

    switch (ctx->pc) {
        case 0x652d60u: goto label_652d60;
        default: break;
    }

    ctx->pc = 0x652d38u;

    // 0x652d38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x652d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x652d3c: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x652d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x652d40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x652d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x652d44: 0x24841fe8  addiu       $a0, $a0, 0x1FE8
    ctx->pc = 0x652d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8168));
    // 0x652d48: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x652d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x652d4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x652d4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652d50: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x652d50u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x931FECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x931FECu, _value); } while (0);
    // 0x652d54: 0x24060d98  addiu       $a2, $zero, 0xD98
    ctx->pc = 0x652d54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3480));
    // 0x652d58: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x652D58u;
    SET_GPR_U32(ctx, 31, 0x652D60u);
    ctx->pc = 0x652D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x652D58u;
    // 0x652d5c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x652D58u, 0x652D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652D60u;
label_652d60:
    // 0x652d60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x652d60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x652d64: 0x3e00008  jr          $ra
    ctx->pc = 0x652D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x652D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652D64u;
        // 0x652d68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x652D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x652D6Cu;
    // 0x652d6c: 0x0  nop
    ctx->pc = 0x652d6cu;
    // NOP
}
