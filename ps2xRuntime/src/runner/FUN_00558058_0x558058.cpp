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

// Function: FUN_00558058
// Address: 0x558058 - 0x5580a8
void FUN_00558058_0x558058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00558058_0x558058");
#endif

    switch (ctx->pc) {
        case 0x558068u: goto label_558068;
        case 0x558070u: goto label_558070;
        case 0x558084u: goto label_558084;
        case 0x558090u: goto label_558090;
        case 0x55809cu: goto label_55809c;
        default: break;
    }

    ctx->pc = 0x558058u;

    // 0x558058: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x558058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55805c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55805cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x558060: 0xc1badfa  jal         func_6EB7E8
    ctx->pc = 0x558060u;
    SET_GPR_U32(ctx, 31, 0x558068u);
    ctx->pc = 0x6EB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB7E8u, 0x558060u, 0x558068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558068u;
label_558068:
    // 0x558068: 0xc154994  jal         func_552650
    ctx->pc = 0x558068u;
    SET_GPR_U32(ctx, 31, 0x558070u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x558068u, 0x558070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558070u;
label_558070:
    // 0x558070: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x558070u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x558074: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x558074u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x558078: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x558078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x55807c: 0xc11e48e  jal         func_479238
    ctx->pc = 0x55807Cu;
    SET_GPR_U32(ctx, 31, 0x558084u);
    ctx->pc = 0x558080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55807Cu;
    // 0x558080: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x55807Cu, 0x558084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558084u;
label_558084:
    // 0x558084: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x558084u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x558088: 0xc1707ca  jal         func_5C1F28
    ctx->pc = 0x558088u;
    SET_GPR_U32(ctx, 31, 0x558090u);
    ctx->pc = 0x55808Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558088u;
    // 0x55808c: 0xac60cd8c  sw          $zero, -0x3274($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294954380), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C1F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C1F28u, 0x558088u, 0x558090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558090u;
label_558090:
    // 0x558090: 0x3c040055  lui         $a0, 0x55
    ctx->pc = 0x558090u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)85 << 16));
    // 0x558094: 0xc1547f8  jal         func_551FE0
    ctx->pc = 0x558094u;
    SET_GPR_U32(ctx, 31, 0x55809Cu);
    ctx->pc = 0x558098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558094u;
    // 0x558098: 0x24846a08  addiu       $a0, $a0, 0x6A08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551FE0u, 0x558094u, 0x55809Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55809Cu;
label_55809c:
    // 0x55809c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55809cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5580a0: 0x3e00008  jr          $ra
    ctx->pc = 0x5580A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5580A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5580A0u;
        // 0x5580a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5580A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5580A8u;
}
