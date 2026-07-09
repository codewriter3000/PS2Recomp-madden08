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

// Function: FUN_0042ed28
// Address: 0x42ed28 - 0x42ed64
void FUN_0042ed28_0x42ed28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042ed28_0x42ed28");
#endif

    switch (ctx->pc) {
        case 0x42ed38u: goto label_42ed38;
        case 0x42ed40u: goto label_42ed40;
        case 0x42ed48u: goto label_42ed48;
        default: break;
    }

    ctx->pc = 0x42ed28u;

    // 0x42ed28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42ed28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42ed2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42ed2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42ed30: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x42ED30u;
    SET_GPR_U32(ctx, 31, 0x42ED38u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x42ED30u, 0x42ED38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ED38u;
label_42ed38:
    // 0x42ed38: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x42ED38u;
    SET_GPR_U32(ctx, 31, 0x42ED40u);
    ctx->pc = 0x42ED3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42ED38u;
    // 0x42ed3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x42ED38u, 0x42ED40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ED40u;
label_42ed40:
    // 0x42ed40: 0xc10f678  jal         func_43D9E0
    ctx->pc = 0x42ED40u;
    SET_GPR_U32(ctx, 31, 0x42ED48u);
    ctx->pc = 0x42ED44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42ED40u;
    // 0x42ed44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9E0u, 0x42ED40u, 0x42ED48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ED48u;
label_42ed48:
    // 0x42ed48: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42ed48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42ed4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42ed4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42ed50: 0x24423c90  addiu       $v0, $v0, 0x3C90
    ctx->pc = 0x42ed50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15504));
    // 0x42ed54: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x42ed54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943CA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943CA4u, _value); } while (0);
    // 0x42ed58: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x42ed58u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943CA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943CA0u, _value); } while (0);
    // 0x42ed5c: 0x3e00008  jr          $ra
    ctx->pc = 0x42ED5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42ED60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42ED5Cu;
        // 0x42ed60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42ED5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42ED64u;
}
