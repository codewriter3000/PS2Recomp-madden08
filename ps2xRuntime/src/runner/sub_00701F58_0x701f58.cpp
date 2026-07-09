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

// Function: sub_00701F58
// Address: 0x701f58 - 0x701f90
void sub_00701F58_0x701f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00701F58_0x701f58");
#endif

    switch (ctx->pc) {
        case 0x701f68u: goto label_701f68;
        case 0x701f78u: goto label_701f78;
        default: break;
    }

    ctx->pc = 0x701f58u;

    // 0x701f58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x701f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x701f5c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x701f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x701f60: 0xc11f114  jal         func_47C450
    ctx->pc = 0x701F60u;
    SET_GPR_U32(ctx, 31, 0x701F68u);
    ctx->pc = 0x701F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701F60u;
    // 0x701f64: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C450u, 0x701F60u, 0x701F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701F68u;
label_701f68:
    // 0x701f68: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x701f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x701f6c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x701f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701f70: 0xc11ef84  jal         func_47BE10
    ctx->pc = 0x701F70u;
    SET_GPR_U32(ctx, 31, 0x701F78u);
    ctx->pc = 0x701F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701F70u;
    // 0x701f74: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47BE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47BE10u, 0x701F70u, 0x701F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701F78u;
label_701f78:
    // 0x701f78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x701f78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x701f7c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x701f7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x701f80: 0xac222af8  sw          $v0, 0x2AF8($at)
    ctx->pc = 0x701f80u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912AF8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912AF8u, _value); } while (0);
    // 0x701f84: 0x3e00008  jr          $ra
    ctx->pc = 0x701F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x701F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701F84u;
        // 0x701f88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x701F84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x701F8Cu;
    // 0x701f8c: 0x0  nop
    ctx->pc = 0x701f8cu;
    // NOP
}
