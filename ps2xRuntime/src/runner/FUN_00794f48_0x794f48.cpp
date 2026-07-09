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

// Function: FUN_00794f48
// Address: 0x794f48 - 0x794f90
void FUN_00794f48_0x794f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00794f48_0x794f48");
#endif

    switch (ctx->pc) {
        case 0x794f60u: goto label_794f60;
        case 0x794f74u: goto label_794f74;
        default: break;
    }

    ctx->pc = 0x794f48u;

    // 0x794f48: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x794f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x794f4c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x794f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x794f50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x794f50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794f54: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x794f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x794f58: 0xc1e3542  jal         func_78D508
    ctx->pc = 0x794F58u;
    SET_GPR_U32(ctx, 31, 0x794F60u);
    ctx->pc = 0x794F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x794F58u;
    // 0x794f5c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D508u, 0x794F58u, 0x794F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x794F60u;
label_794f60:
    // 0x794f60: 0x24420013  addiu       $v0, $v0, 0x13
    ctx->pc = 0x794f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19));
    // 0x794f64: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x794f64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x794f68: 0xa3b0003a  sb          $s0, 0x3A($sp)
    ctx->pc = 0x794f68u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 58), (uint8_t)GPR_U32(ctx, 16));
    // 0x794f6c: 0xc1e35c8  jal         func_78D720
    ctx->pc = 0x794F6Cu;
    SET_GPR_U32(ctx, 31, 0x794F74u);
    ctx->pc = 0x794F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x794F6Cu;
    // 0x794f70: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D720u, 0x794F6Cu, 0x794F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x794F74u;
label_794f74:
    // 0x794f74: 0x24420013  addiu       $v0, $v0, 0x13
    ctx->pc = 0x794f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19));
    // 0x794f78: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x794f78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x794f7c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x794f7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x794f80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x794f80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794f84: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x794f84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x794f88: 0x3e00008  jr          $ra
    ctx->pc = 0x794F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x794F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794F88u;
        // 0x794f8c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x794F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x794F90u;
}
