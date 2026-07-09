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

// Function: sub_0058CF40
// Address: 0x58cf40 - 0x58cf98
void sub_0058CF40_0x58cf40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058CF40_0x58cf40");
#endif

    switch (ctx->pc) {
        case 0x58cf68u: goto label_58cf68;
        case 0x58cf80u: goto label_58cf80;
        default: break;
    }

    ctx->pc = 0x58cf40u;

    // 0x58cf40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x58cf40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58cf44: 0x3c070059  lui         $a3, 0x59
    ctx->pc = 0x58cf44u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)89 << 16));
    // 0x58cf48: 0x3c080059  lui         $t0, 0x59
    ctx->pc = 0x58cf48u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)89 << 16));
    // 0x58cf4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58cf4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58cf50: 0x2508ce08  addiu       $t0, $t0, -0x31F8
    ctx->pc = 0x58cf50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294954504));
    // 0x58cf54: 0x24e7cdc8  addiu       $a3, $a3, -0x3238
    ctx->pc = 0x58cf54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294954440));
    // 0x58cf58: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x58cf58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x58cf5c: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x58cf5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x58cf60: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x58CF60u;
    SET_GPR_U32(ctx, 31, 0x58CF68u);
    ctx->pc = 0x58CF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58CF60u;
    // 0x58cf64: 0x2406001b  addiu       $a2, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x58CF60u, 0x58CF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CF68u;
label_58cf68:
    // 0x58cf68: 0x8f849678  lw          $a0, -0x6988($gp)
    ctx->pc = 0x58cf68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940280)));
    // 0x58cf6c: 0x3c070059  lui         $a3, 0x59
    ctx->pc = 0x58cf6cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)89 << 16));
    // 0x58cf70: 0x24e7ce18  addiu       $a3, $a3, -0x31E8
    ctx->pc = 0x58cf70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294954520));
    // 0x58cf74: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x58cf74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x58cf78: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x58CF78u;
    SET_GPR_U32(ctx, 31, 0x58CF80u);
    ctx->pc = 0x58CF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58CF78u;
    // 0x58cf7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x58CF78u, 0x58CF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CF80u;
label_58cf80:
    // 0x58cf80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x58cf80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58cf84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58cf84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58cf88: 0xa3829684  sb          $v0, -0x697C($gp)
    ctx->pc = 0x58cf88u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940292), (uint8_t)GPR_U32(ctx, 2));
    // 0x58cf8c: 0x3e00008  jr          $ra
    ctx->pc = 0x58CF8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58CF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58CF8Cu;
        // 0x58cf90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58CF8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58CF94u;
    // 0x58cf94: 0x0  nop
    ctx->pc = 0x58cf94u;
    // NOP
}
