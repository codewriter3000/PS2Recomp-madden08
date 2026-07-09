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

// Function: FUN_00429d90
// Address: 0x429d90 - 0x429dd4
void FUN_00429d90_0x429d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00429d90_0x429d90");
#endif

    switch (ctx->pc) {
        case 0x429da0u: goto label_429da0;
        case 0x429da8u: goto label_429da8;
        case 0x429db0u: goto label_429db0;
        case 0x429db8u: goto label_429db8;
        default: break;
    }

    ctx->pc = 0x429d90u;

    // 0x429d90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x429d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x429d94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x429d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x429d98: 0xc10f5b0  jal         func_43D6C0
    ctx->pc = 0x429D98u;
    SET_GPR_U32(ctx, 31, 0x429DA0u);
    ctx->pc = 0x43D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D6C0u, 0x429D98u, 0x429DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429DA0u;
label_429da0:
    // 0x429da0: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x429DA0u;
    SET_GPR_U32(ctx, 31, 0x429DA8u);
    ctx->pc = 0x429DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429DA0u;
    // 0x429da4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x429DA0u, 0x429DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429DA8u;
label_429da8:
    // 0x429da8: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x429DA8u;
    SET_GPR_U32(ctx, 31, 0x429DB0u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x429DA8u, 0x429DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429DB0u;
label_429db0:
    // 0x429db0: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x429DB0u;
    SET_GPR_U32(ctx, 31, 0x429DB8u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x429DB0u, 0x429DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429DB8u;
label_429db8:
    // 0x429db8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x429db8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x429dbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x429dbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x429dc0: 0x24423af8  addiu       $v0, $v0, 0x3AF8
    ctx->pc = 0x429dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15096));
    // 0x429dc4: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x429dc4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943B18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943B18u, _value); } while (0);
    // 0x429dc8: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x429dc8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943B14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943B14u, _value); } while (0);
    // 0x429dcc: 0x3e00008  jr          $ra
    ctx->pc = 0x429DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x429DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429DCCu;
        // 0x429dd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x429DCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x429DD4u;
}
