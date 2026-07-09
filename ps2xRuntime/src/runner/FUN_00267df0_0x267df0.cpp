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

// Function: FUN_00267df0
// Address: 0x267df0 - 0x267e58
void FUN_00267df0_0x267df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00267df0_0x267df0");
#endif

    switch (ctx->pc) {
        case 0x267e00u: goto label_267e00;
        case 0x267e08u: goto label_267e08;
        case 0x267e10u: goto label_267e10;
        case 0x267e18u: goto label_267e18;
        case 0x267e20u: goto label_267e20;
        case 0x267e28u: goto label_267e28;
        case 0x267e44u: goto label_267e44;
        case 0x267e4cu: goto label_267e4c;
        default: break;
    }

    ctx->pc = 0x267df0u;

    // 0x267df0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x267df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x267df4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x267df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x267df8: 0xc099dde  jal         func_267778
    ctx->pc = 0x267DF8u;
    SET_GPR_U32(ctx, 31, 0x267E00u);
    ctx->pc = 0x267778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267778u, 0x267DF8u, 0x267E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267E00u;
label_267e00:
    // 0x267e00: 0xc0a0be6  jal         func_282F98
    ctx->pc = 0x267E00u;
    SET_GPR_U32(ctx, 31, 0x267E08u);
    ctx->pc = 0x282F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282F98u, 0x267E00u, 0x267E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267E08u;
label_267e08:
    // 0x267e08: 0xc099eda  jal         func_267B68
    ctx->pc = 0x267E08u;
    SET_GPR_U32(ctx, 31, 0x267E10u);
    ctx->pc = 0x267B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267B68u, 0x267E08u, 0x267E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267E10u;
label_267e10:
    // 0x267e10: 0xc0a0cda  jal         func_283368
    ctx->pc = 0x267E10u;
    SET_GPR_U32(ctx, 31, 0x267E18u);
    ctx->pc = 0x283368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283368u, 0x267E10u, 0x267E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267E18u;
label_267e18:
    // 0x267e18: 0xc099d96  jal         func_267658
    ctx->pc = 0x267E18u;
    SET_GPR_U32(ctx, 31, 0x267E20u);
    ctx->pc = 0x267658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267658u, 0x267E18u, 0x267E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267E20u;
label_267e20:
    // 0x267e20: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x267E20u;
    SET_GPR_U32(ctx, 31, 0x267E28u);
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x267E20u, 0x267E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267E28u;
label_267e28:
    // 0x267e28: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x267e28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x267e2c: 0x3c065448  lui         $a2, 0x5448
    ctx->pc = 0x267e2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21576 << 16));
    // 0x267e30: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x267e30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267e34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x267e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267e38: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x267e38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x267e3c: 0xc19297e  jal         func_64A5F8
    ctx->pc = 0x267E3Cu;
    SET_GPR_U32(ctx, 31, 0x267E44u);
    ctx->pc = 0x267E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267E3Cu;
    // 0x267e40: 0x34c64344  ori         $a2, $a2, 0x4344 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17220);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64A5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64A5F8u, 0x267E3Cu, 0x267E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267E44u;
label_267e44:
    // 0x267e44: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x267E44u;
    SET_GPR_U32(ctx, 31, 0x267E4Cu);
    ctx->pc = 0x267E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267E44u;
    // 0x267e48: 0x8f84ee28  lw          $a0, -0x11D8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962728)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x267E44u, 0x267E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267E4Cu;
label_267e4c:
    // 0x267e4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x267e4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x267e50: 0x3e00008  jr          $ra
    ctx->pc = 0x267E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267E50u;
        // 0x267e54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267E50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267E58u;
}
