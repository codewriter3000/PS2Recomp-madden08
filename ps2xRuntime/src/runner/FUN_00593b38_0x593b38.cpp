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

// Function: FUN_00593b38
// Address: 0x593b38 - 0x593b90
void FUN_00593b38_0x593b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00593b38_0x593b38");
#endif

    switch (ctx->pc) {
        case 0x593b68u: goto label_593b68;
        case 0x593b80u: goto label_593b80;
        default: break;
    }

    ctx->pc = 0x593b38u;

    // 0x593b38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x593b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x593b3c: 0x3c070059  lui         $a3, 0x59
    ctx->pc = 0x593b3cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)89 << 16));
    // 0x593b40: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x593b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x593b44: 0x3c080059  lui         $t0, 0x59
    ctx->pc = 0x593b44u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)89 << 16));
    // 0x593b48: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x593b48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593b4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x593b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x593b50: 0x24e73558  addiu       $a3, $a3, 0x3558
    ctx->pc = 0x593b50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13656));
    // 0x593b54: 0x25083738  addiu       $t0, $t0, 0x3738
    ctx->pc = 0x593b54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 14136));
    // 0x593b58: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x593b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x593b5c: 0x24050310  addiu       $a1, $zero, 0x310
    ctx->pc = 0x593b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 784));
    // 0x593b60: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x593B60u;
    SET_GPR_U32(ctx, 31, 0x593B68u);
    ctx->pc = 0x593B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593B60u;
    // 0x593b64: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x593B60u, 0x593B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593B68u;
label_593b68:
    // 0x593b68: 0x3c070059  lui         $a3, 0x59
    ctx->pc = 0x593b68u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)89 << 16));
    // 0x593b6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x593b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593b70: 0x24e73830  addiu       $a3, $a3, 0x3830
    ctx->pc = 0x593b70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 14384));
    // 0x593b74: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x593b74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x593b78: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x593B78u;
    SET_GPR_U32(ctx, 31, 0x593B80u);
    ctx->pc = 0x593B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593B78u;
    // 0x593b7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x593B78u, 0x593B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593B80u;
label_593b80:
    // 0x593b80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x593b80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x593b84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x593b84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x593b88: 0x3e00008  jr          $ra
    ctx->pc = 0x593B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x593B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593B88u;
        // 0x593b8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x593B88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x593B90u;
}
