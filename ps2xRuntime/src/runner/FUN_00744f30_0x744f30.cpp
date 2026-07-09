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

// Function: FUN_00744f30
// Address: 0x744f30 - 0x744f90
void FUN_00744f30_0x744f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00744f30_0x744f30");
#endif

    switch (ctx->pc) {
        case 0x744f60u: goto label_744f60;
        case 0x744f70u: goto label_744f70;
        case 0x744f80u: goto label_744f80;
        default: break;
    }

    ctx->pc = 0x744f30u;

    // 0x744f30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x744f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x744f34: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x744f34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x744f38: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x744f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x744f3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x744f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x744f40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x744f40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744f44: 0xae050024  sw          $a1, 0x24($s0)
    ctx->pc = 0x744f44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 5));
    // 0x744f48: 0x2604002c  addiu       $a0, $s0, 0x2C
    ctx->pc = 0x744f48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x744f4c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x744f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x744f50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x744f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744f54: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x744f54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x744f58: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x744F58u;
    SET_GPR_U32(ctx, 31, 0x744F60u);
    ctx->pc = 0x744F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x744F58u;
    // 0x744f5c: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x744F58u, 0x744F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x744F60u;
label_744f60:
    // 0x744f60: 0x26040054  addiu       $a0, $s0, 0x54
    ctx->pc = 0x744f60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    // 0x744f64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x744f64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744f68: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x744F68u;
    SET_GPR_U32(ctx, 31, 0x744F70u);
    ctx->pc = 0x744F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x744F68u;
    // 0x744f6c: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x744F68u, 0x744F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x744F70u;
label_744f70:
    // 0x744f70: 0x26040068  addiu       $a0, $s0, 0x68
    ctx->pc = 0x744f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    // 0x744f74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x744f74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744f78: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x744F78u;
    SET_GPR_U32(ctx, 31, 0x744F80u);
    ctx->pc = 0x744F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x744F78u;
    // 0x744f7c: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x744F78u, 0x744F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x744F80u;
label_744f80:
    // 0x744f80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x744f80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x744f84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x744f84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x744f88: 0x3e00008  jr          $ra
    ctx->pc = 0x744F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x744F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744F88u;
        // 0x744f8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x744F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x744F90u;
}
