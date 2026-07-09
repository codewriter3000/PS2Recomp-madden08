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

// Function: FUN_00429d28
// Address: 0x429d28 - 0x429d90
void FUN_00429d28_0x429d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00429d28_0x429d28");
#endif

    switch (ctx->pc) {
        case 0x429d3cu: goto label_429d3c;
        case 0x429d44u: goto label_429d44;
        case 0x429d4cu: goto label_429d4c;
        case 0x429d54u: goto label_429d54;
        case 0x429d6cu: goto label_429d6c;
        case 0x429d74u: goto label_429d74;
        case 0x429d84u: goto label_429d84;
        default: break;
    }

    ctx->pc = 0x429d28u;

    // 0x429d28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x429d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x429d2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x429d2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429d30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x429d30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x429d34: 0xc16320a  jal         func_58C828
    ctx->pc = 0x429D34u;
    SET_GPR_U32(ctx, 31, 0x429D3Cu);
    ctx->pc = 0x429D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429D34u;
    // 0x429d38: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x429D34u, 0x429D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429D3Cu;
label_429d3c:
    // 0x429d3c: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x429D3Cu;
    SET_GPR_U32(ctx, 31, 0x429D44u);
    ctx->pc = 0x429D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429D3Cu;
    // 0x429d40: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x429D3Cu, 0x429D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429D44u;
label_429d44:
    // 0x429d44: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x429D44u;
    SET_GPR_U32(ctx, 31, 0x429D4Cu);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x429D44u, 0x429D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429D4Cu;
label_429d4c:
    // 0x429d4c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x429D4Cu;
    SET_GPR_U32(ctx, 31, 0x429D54u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x429D4Cu, 0x429D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429D54u;
label_429d54:
    // 0x429d54: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x429d54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429d58: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x429d58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429d5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x429d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429d60: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x429d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x429d64: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x429D64u;
    SET_GPR_U32(ctx, 31, 0x429D6Cu);
    ctx->pc = 0x429D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429D64u;
    // 0x429d68: 0x2406001a  addiu       $a2, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x429D64u, 0x429D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429D6Cu;
label_429d6c:
    // 0x429d6c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x429D6Cu;
    SET_GPR_U32(ctx, 31, 0x429D74u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x429D6Cu, 0x429D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429D74u;
label_429d74:
    // 0x429d74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x429d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429d78: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x429d78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x429d7c: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x429D7Cu;
    SET_GPR_U32(ctx, 31, 0x429D84u);
    ctx->pc = 0x429D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429D7Cu;
    // 0x429d80: 0x2406001a  addiu       $a2, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x429D7Cu, 0x429D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429D84u;
label_429d84:
    // 0x429d84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x429d84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x429d88: 0x3e00008  jr          $ra
    ctx->pc = 0x429D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x429D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429D88u;
        // 0x429d8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x429D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x429D90u;
}
