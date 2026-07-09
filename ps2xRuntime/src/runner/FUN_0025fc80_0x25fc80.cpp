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

// Function: FUN_0025fc80
// Address: 0x25fc80 - 0x25fcb8
void FUN_0025fc80_0x25fc80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025fc80_0x25fc80");
#endif

    switch (ctx->pc) {
        case 0x25fc98u: goto label_25fc98;
        case 0x25fca0u: goto label_25fca0;
        default: break;
    }

    ctx->pc = 0x25fc80u;

    // 0x25fc80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25fc80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25fc84: 0x8f82eb68  lw          $v0, -0x1498($gp)
    ctx->pc = 0x25fc84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962024)));
    // 0x25fc88: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x25FC88u;
    {
        const bool branch_taken_0x25fc88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FC88u;
        // 0x25fc8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fc88) {
            ctx->pc = 0x25FCACu;
            goto label_25fcac;
        }
    }
    ctx->pc = 0x25FC90u;
    // 0x25fc90: 0xc097f0e  jal         func_25FC38
    ctx->pc = 0x25FC90u;
    SET_GPR_U32(ctx, 31, 0x25FC98u);
    ctx->pc = 0x25FC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FC38u, 0x25FC90u, 0x25FC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FC98u;
label_25fc98:
    // 0x25fc98: 0xc0997b2  jal         func_265EC8
    ctx->pc = 0x25FC98u;
    SET_GPR_U32(ctx, 31, 0x25FCA0u);
    ctx->pc = 0x25FC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FC98u;
    // 0x25fc9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265EC8u, 0x25FC98u, 0x25FCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FCA0u;
label_25fca0:
    // 0x25fca0: 0x8f82eb68  lw          $v0, -0x1498($gp)
    ctx->pc = 0x25fca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962024)));
    // 0x25fca4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25fca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x25fca8: 0xaf82eb68  sw          $v0, -0x1498($gp)
    ctx->pc = 0x25fca8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962024), GPR_U32(ctx, 2));
label_25fcac:
    // 0x25fcac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25fcacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25fcb0: 0x3e00008  jr          $ra
    ctx->pc = 0x25FCB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25FCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FCB0u;
        // 0x25fcb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FCB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25FCB8u;
}
