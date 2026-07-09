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

// Function: FUN_00420d28
// Address: 0x420d28 - 0x420d6c
void FUN_00420d28_0x420d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00420d28_0x420d28");
#endif

    switch (ctx->pc) {
        case 0x420d38u: goto label_420d38;
        case 0x420d40u: goto label_420d40;
        case 0x420d48u: goto label_420d48;
        case 0x420d50u: goto label_420d50;
        default: break;
    }

    ctx->pc = 0x420d28u;

    // 0x420d28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x420d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x420d2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x420d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x420d30: 0xc10f5b0  jal         func_43D6C0
    ctx->pc = 0x420D30u;
    SET_GPR_U32(ctx, 31, 0x420D38u);
    ctx->pc = 0x43D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D6C0u, 0x420D30u, 0x420D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420D38u;
label_420d38:
    // 0x420d38: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x420D38u;
    SET_GPR_U32(ctx, 31, 0x420D40u);
    ctx->pc = 0x420D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420D38u;
    // 0x420d3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x420D38u, 0x420D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420D40u;
label_420d40:
    // 0x420d40: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x420D40u;
    SET_GPR_U32(ctx, 31, 0x420D48u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x420D40u, 0x420D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420D48u;
label_420d48:
    // 0x420d48: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x420D48u;
    SET_GPR_U32(ctx, 31, 0x420D50u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x420D48u, 0x420D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420D50u;
label_420d50:
    // 0x420d50: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x420d50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x420d54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x420d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x420d58: 0x24423938  addiu       $v0, $v0, 0x3938
    ctx->pc = 0x420d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14648));
    // 0x420d5c: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x420d5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943944u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943944u, _value); } while (0);
    // 0x420d60: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x420d60u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943940u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943940u, _value); } while (0);
    // 0x420d64: 0x3e00008  jr          $ra
    ctx->pc = 0x420D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x420D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420D64u;
        // 0x420d68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x420D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x420D6Cu;
}
