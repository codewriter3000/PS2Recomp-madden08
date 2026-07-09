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

// Function: FUN_00751ed8
// Address: 0x751ed8 - 0x751f00
void FUN_00751ed8_0x751ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00751ed8_0x751ed8");
#endif

    switch (ctx->pc) {
        case 0x751ef4u: goto label_751ef4;
        default: break;
    }

    ctx->pc = 0x751ed8u;

    // 0x751ed8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x751ed8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751edc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x751edcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x751ee0: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x751ee0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751ee4: 0x8f84cfa0  lw          $a0, -0x3060($gp)
    ctx->pc = 0x751ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954912)));
    // 0x751ee8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x751ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x751eec: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x751EECu;
    SET_GPR_U32(ctx, 31, 0x751EF4u);
    ctx->pc = 0x751EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751EECu;
    // 0x751ef0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x751EECu, 0x751EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751EF4u;
label_751ef4:
    // 0x751ef4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x751ef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x751ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x751EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x751EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751EF8u;
        // 0x751efc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x751EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x751F00u;
}
