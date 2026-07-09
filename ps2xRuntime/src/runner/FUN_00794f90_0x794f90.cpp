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

// Function: FUN_00794f90
// Address: 0x794f90 - 0x794fd8
void FUN_00794f90_0x794f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00794f90_0x794f90");
#endif

    switch (ctx->pc) {
        case 0x794fa8u: goto label_794fa8;
        case 0x794fbcu: goto label_794fbc;
        default: break;
    }

    ctx->pc = 0x794f90u;

    // 0x794f90: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x794f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x794f94: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x794f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x794f98: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x794f98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794f9c: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x794f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x794fa0: 0xc1e3542  jal         func_78D508
    ctx->pc = 0x794FA0u;
    SET_GPR_U32(ctx, 31, 0x794FA8u);
    ctx->pc = 0x794FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x794FA0u;
    // 0x794fa4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D508u, 0x794FA0u, 0x794FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x794FA8u;
label_794fa8:
    // 0x794fa8: 0x24420013  addiu       $v0, $v0, 0x13
    ctx->pc = 0x794fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19));
    // 0x794fac: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x794facu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x794fb0: 0xafb000c0  sw          $s0, 0xC0($sp)
    ctx->pc = 0x794fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 16));
    // 0x794fb4: 0xc1e35c8  jal         func_78D720
    ctx->pc = 0x794FB4u;
    SET_GPR_U32(ctx, 31, 0x794FBCu);
    ctx->pc = 0x794FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x794FB4u;
    // 0x794fb8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D720u, 0x794FB4u, 0x794FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x794FBCu;
label_794fbc:
    // 0x794fbc: 0x24420013  addiu       $v0, $v0, 0x13
    ctx->pc = 0x794fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19));
    // 0x794fc0: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x794fc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x794fc4: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x794fc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x794fc8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x794fc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794fcc: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x794fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x794fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x794FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x794FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794FD0u;
        // 0x794fd4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x794FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x794FD8u;
}
