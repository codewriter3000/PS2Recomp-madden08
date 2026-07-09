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

// Function: sub_00582E00
// Address: 0x582e00 - 0x582e78
void sub_00582E00_0x582e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00582E00_0x582e00");
#endif

    switch (ctx->pc) {
        case 0x582e28u: goto label_582e28;
        case 0x582e30u: goto label_582e30;
        case 0x582e38u: goto label_582e38;
        case 0x582e60u: goto label_582e60;
        default: break;
    }

    ctx->pc = 0x582e00u;

    // 0x582e00: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x582e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x582e04: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x582e04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x582e08: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x582e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x582e0c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x582e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x582e10: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x582e10u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x582e14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x582e14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582e18: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x582e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x582e1c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x582e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582e20: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x582E20u;
    SET_GPR_U32(ctx, 31, 0x582E28u);
    ctx->pc = 0x582E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582E20u;
    // 0x582e24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x582E20u, 0x582E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582E28u;
label_582e28:
    // 0x582e28: 0xc162400  jal         func_589000
    ctx->pc = 0x582E28u;
    SET_GPR_U32(ctx, 31, 0x582E30u);
    ctx->pc = 0x589000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589000u, 0x582E28u, 0x582E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582E30u;
label_582e30:
    // 0x582e30: 0xc162e42  jal         func_58B908
    ctx->pc = 0x582E30u;
    SET_GPR_U32(ctx, 31, 0x582E38u);
    ctx->pc = 0x582E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582E30u;
    // 0x582e34: 0xaf8293e0  sw          $v0, -0x6C20($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939616), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B908u, 0x582E30u, 0x582E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582E38u;
label_582e38:
    // 0x582e38: 0x8f8393e0  lw          $v1, -0x6C20($gp)
    ctx->pc = 0x582e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939616)));
    // 0x582e3c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x582e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x582e40: 0xa3b00000  sb          $s0, 0x0($sp)
    ctx->pc = 0x582e40u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x582e44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x582e44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582e48: 0xa3b10002  sb          $s1, 0x2($sp)
    ctx->pc = 0x582e48u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 17));
    // 0x582e4c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x582e4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582e50: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x582e50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x582e54: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x582e54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x582e58: 0xc1f356c  jal         func_7CD5B0
    ctx->pc = 0x582E58u;
    SET_GPR_U32(ctx, 31, 0x582E60u);
    ctx->pc = 0x582E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582E58u;
    // 0x582e5c: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD5B0u, 0x582E58u, 0x582E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582E60u;
label_582e60:
    // 0x582e60: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x582e60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x582e64: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x582e64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x582e68: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x582e68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x582e6c: 0x3e00008  jr          $ra
    ctx->pc = 0x582E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x582E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582E6Cu;
        // 0x582e70: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x582E6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x582E74u;
    // 0x582e74: 0x0  nop
    ctx->pc = 0x582e74u;
    // NOP
}
