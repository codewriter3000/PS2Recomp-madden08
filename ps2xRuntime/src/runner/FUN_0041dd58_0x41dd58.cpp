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

// Function: FUN_0041dd58
// Address: 0x41dd58 - 0x41dda4
void FUN_0041dd58_0x41dd58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041dd58_0x41dd58");
#endif

    switch (ctx->pc) {
        case 0x41dd7cu: goto label_41dd7c;
        case 0x41dd84u: goto label_41dd84;
        case 0x41dd8cu: goto label_41dd8c;
        case 0x41dd94u: goto label_41dd94;
        default: break;
    }

    ctx->pc = 0x41dd58u;

    // 0x41dd58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x41dd58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41dd5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41dd5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41dd60: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41dd60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x41dd64: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x41dd64u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x41dd68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41dd68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41dd6c: 0x261038e8  addiu       $s0, $s0, 0x38E8
    ctx->pc = 0x41dd6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14568));
    // 0x41dd70: 0xa2000012  sb          $zero, 0x12($s0)
    ctx->pc = 0x41dd70u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9438FAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9438FAu, _value); } while (0);
    // 0x41dd74: 0xc107442  jal         func_41D108
    ctx->pc = 0x41DD74u;
    SET_GPR_U32(ctx, 31, 0x41DD7Cu);
    ctx->pc = 0x41DD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DD74u;
    // 0x41dd78: 0xa2000013  sb          $zero, 0x13($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 19), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41D108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41D108u, 0x41DD74u, 0x41DD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DD7Cu;
label_41dd7c:
    // 0x41dd7c: 0xc107464  jal         func_41D190
    ctx->pc = 0x41DD7Cu;
    SET_GPR_U32(ctx, 31, 0x41DD84u);
    ctx->pc = 0x41D190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41D190u, 0x41DD7Cu, 0x41DD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DD84u;
label_41dd84:
    // 0x41dd84: 0xc1074c2  jal         func_41D308
    ctx->pc = 0x41DD84u;
    SET_GPR_U32(ctx, 31, 0x41DD8Cu);
    ctx->pc = 0x41DD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DD84u;
    // 0x41dd88: 0x92040012  lbu         $a0, 0x12($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41D308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41D308u, 0x41DD84u, 0x41DD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DD8Cu;
label_41dd8c:
    // 0x41dd8c: 0xc181600  jal         func_605800
    ctx->pc = 0x41DD8Cu;
    SET_GPR_U32(ctx, 31, 0x41DD94u);
    ctx->pc = 0x605800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605800u, 0x41DD8Cu, 0x41DD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DD94u;
label_41dd94:
    // 0x41dd94: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x41dd94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41dd98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41dd98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41dd9c: 0x3e00008  jr          $ra
    ctx->pc = 0x41DD9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41DDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41DD9Cu;
        // 0x41dda0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41DD9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41DDA4u;
}
