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

// Function: FUN_00701318
// Address: 0x701318 - 0x701350
void FUN_00701318_0x701318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00701318_0x701318");
#endif

    switch (ctx->pc) {
        case 0x701334u: goto label_701334;
        case 0x701344u: goto label_701344;
        default: break;
    }

    ctx->pc = 0x701318u;

    // 0x701318: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x701318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x70131c: 0x9383c869  lbu         $v1, -0x3797($gp)
    ctx->pc = 0x70131cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953065)));
    // 0x701320: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x701320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x701324: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x701324u;
    {
        const bool branch_taken_0x701324 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x701328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701324u;
        // 0x701328: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x701324) {
            ctx->pc = 0x70133Cu;
            goto label_70133c;
        }
    }
    ctx->pc = 0x70132Cu;
    // 0x70132c: 0xc1c01c6  jal         func_700718
    ctx->pc = 0x70132Cu;
    SET_GPR_U32(ctx, 31, 0x701334u);
    ctx->pc = 0x700718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x700718u, 0x70132Cu, 0x701334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701334u;
label_701334:
    // 0x701334: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x701334u;
    {
        const bool branch_taken_0x701334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x701338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701334u;
        // 0x701338: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x701334) {
            ctx->pc = 0x701348u;
            goto label_701348;
        }
    }
    ctx->pc = 0x70133Cu;
label_70133c:
    // 0x70133c: 0xc1c01b0  jal         func_7006C0
    ctx->pc = 0x70133Cu;
    SET_GPR_U32(ctx, 31, 0x701344u);
    ctx->pc = 0x7006C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7006C0u, 0x70133Cu, 0x701344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701344u;
label_701344:
    // 0x701344: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x701344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_701348:
    // 0x701348: 0x3e00008  jr          $ra
    ctx->pc = 0x701348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70134Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701348u;
        // 0x70134c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x701348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x701350u;
}
