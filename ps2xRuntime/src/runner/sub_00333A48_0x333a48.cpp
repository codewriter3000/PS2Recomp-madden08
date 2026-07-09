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

// Function: sub_00333A48
// Address: 0x333a48 - 0x333a90
void sub_00333A48_0x333a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00333A48_0x333a48");
#endif

    switch (ctx->pc) {
        case 0x333a6cu: goto label_333a6c;
        default: break;
    }

    ctx->pc = 0x333a48u;

    // 0x333a48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x333a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x333a4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x333a4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333a50: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x333a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x333a54: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x333a54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x333a58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x333a58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333a5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x333a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x333a60: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x333a60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x333a64: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x333A64u;
    SET_GPR_U32(ctx, 31, 0x333A6Cu);
    ctx->pc = 0x333A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333A64u;
    // 0x333a68: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x333A64u, 0x333A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333A6Cu;
label_333a6c:
    // 0x333a6c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x333a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x333a70: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x333a70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x333a74: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x333a74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x333a78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x333a78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x333a7c: 0x3e00008  jr          $ra
    ctx->pc = 0x333A7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x333A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333A7Cu;
        // 0x333a80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333A7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x333A84u;
    // 0x333a84: 0x0  nop
    ctx->pc = 0x333a84u;
    // NOP
    // 0x333a88: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x333a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x333a8c: 0x0  nop
    ctx->pc = 0x333a8cu;
    // NOP
}
