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

// Function: sub_00794A30
// Address: 0x794a30 - 0x794a90
void sub_00794A30_0x794a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00794A30_0x794a30");
#endif

    switch (ctx->pc) {
        case 0x794a48u: goto label_794a48;
        case 0x794a5cu: goto label_794a5c;
        default: break;
    }

    ctx->pc = 0x794a30u;

    // 0x794a30: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x794a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x794a34: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x794a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x794a38: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x794a38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794a3c: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x794a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x794a40: 0xc1e3542  jal         func_78D508
    ctx->pc = 0x794A40u;
    SET_GPR_U32(ctx, 31, 0x794A48u);
    ctx->pc = 0x794A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x794A40u;
    // 0x794a44: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D508u, 0x794A40u, 0x794A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x794A48u;
label_794a48:
    // 0x794a48: 0x24420013  addiu       $v0, $v0, 0x13
    ctx->pc = 0x794a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19));
    // 0x794a4c: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x794a4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x794a50: 0xa7b00024  sh          $s0, 0x24($sp)
    ctx->pc = 0x794a50u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 16));
    // 0x794a54: 0xc1e35c8  jal         func_78D720
    ctx->pc = 0x794A54u;
    SET_GPR_U32(ctx, 31, 0x794A5Cu);
    ctx->pc = 0x794A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x794A54u;
    // 0x794a58: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D720u, 0x794A54u, 0x794A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x794A5Cu;
label_794a5c:
    // 0x794a5c: 0x24420013  addiu       $v0, $v0, 0x13
    ctx->pc = 0x794a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19));
    // 0x794a60: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x794a60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x794a64: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x794a64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x794a68: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x794a68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794a6c: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x794a6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x794a70: 0x3e00008  jr          $ra
    ctx->pc = 0x794A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x794A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794A70u;
        // 0x794a74: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x794A70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x794A78u;
    // 0x794a78: 0x27bd00f0  addiu       $sp, $sp, 0xF0
    ctx->pc = 0x794a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x794a7c: 0x0  nop
    ctx->pc = 0x794a7cu;
    // NOP
    // 0x794a80: 0x27bd00f0  addiu       $sp, $sp, 0xF0
    ctx->pc = 0x794a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x794a84: 0x0  nop
    ctx->pc = 0x794a84u;
    // NOP
    // 0x794a88: 0x27bd00f0  addiu       $sp, $sp, 0xF0
    ctx->pc = 0x794a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x794a8c: 0x0  nop
    ctx->pc = 0x794a8cu;
    // NOP
}
