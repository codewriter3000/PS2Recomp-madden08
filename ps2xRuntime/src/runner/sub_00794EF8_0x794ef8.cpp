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

// Function: sub_00794EF8
// Address: 0x794ef8 - 0x794f48
void sub_00794EF8_0x794ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00794EF8_0x794ef8");
#endif

    switch (ctx->pc) {
        case 0x794f10u: goto label_794f10;
        case 0x794f24u: goto label_794f24;
        default: break;
    }

    ctx->pc = 0x794ef8u;

    // 0x794ef8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x794ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x794efc: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x794efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x794f00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x794f00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794f04: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x794f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x794f08: 0xc1e3542  jal         func_78D508
    ctx->pc = 0x794F08u;
    SET_GPR_U32(ctx, 31, 0x794F10u);
    ctx->pc = 0x794F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x794F08u;
    // 0x794f0c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D508u, 0x794F08u, 0x794F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x794F10u;
label_794f10:
    // 0x794f10: 0x24420013  addiu       $v0, $v0, 0x13
    ctx->pc = 0x794f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19));
    // 0x794f14: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x794f14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x794f18: 0xa3b00037  sb          $s0, 0x37($sp)
    ctx->pc = 0x794f18u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 55), (uint8_t)GPR_U32(ctx, 16));
    // 0x794f1c: 0xc1e35c8  jal         func_78D720
    ctx->pc = 0x794F1Cu;
    SET_GPR_U32(ctx, 31, 0x794F24u);
    ctx->pc = 0x794F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x794F1Cu;
    // 0x794f20: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D720u, 0x794F1Cu, 0x794F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x794F24u;
label_794f24:
    // 0x794f24: 0x24420013  addiu       $v0, $v0, 0x13
    ctx->pc = 0x794f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19));
    // 0x794f28: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x794f28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x794f2c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x794f2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x794f30: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x794f30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794f34: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x794f34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x794f38: 0x3e00008  jr          $ra
    ctx->pc = 0x794F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x794F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794F38u;
        // 0x794f3c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x794F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x794F40u;
    // 0x794f40: 0x27bd00f0  addiu       $sp, $sp, 0xF0
    ctx->pc = 0x794f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x794f44: 0x0  nop
    ctx->pc = 0x794f44u;
    // NOP
}
