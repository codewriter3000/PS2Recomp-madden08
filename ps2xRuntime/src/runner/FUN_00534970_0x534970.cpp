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

// Function: FUN_00534970
// Address: 0x534970 - 0x5349b8
void FUN_00534970_0x534970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00534970_0x534970");
#endif

    switch (ctx->pc) {
        case 0x534980u: goto label_534980;
        case 0x534994u: goto label_534994;
        default: break;
    }

    ctx->pc = 0x534970u;

    // 0x534970: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x534970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x534974: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x534974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x534978: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x534978u;
    SET_GPR_U32(ctx, 31, 0x534980u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x534978u, 0x534980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534980u;
label_534980:
    // 0x534980: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x534980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x534984: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x534984u;
    {
        const bool branch_taken_0x534984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x534988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534984u;
        // 0x534988: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534984) {
            ctx->pc = 0x5349B0u;
            goto label_5349b0;
        }
    }
    ctx->pc = 0x53498Cu;
    // 0x53498c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x53498Cu;
    SET_GPR_U32(ctx, 31, 0x534994u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x53498Cu, 0x534994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534994u;
label_534994:
    // 0x534994: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x534994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x534998: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x534998u;
    {
        const bool branch_taken_0x534998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x53499Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534998u;
        // 0x53499c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534998) {
            ctx->pc = 0x5349ACu;
            goto label_5349ac;
        }
    }
    ctx->pc = 0x5349A0u;
    // 0x5349a0: 0xa3808dda  sb          $zero, -0x7226($gp)
    ctx->pc = 0x5349a0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938074), (uint8_t)GPR_U32(ctx, 0));
    // 0x5349a4: 0xa3828dd9  sb          $v0, -0x7227($gp)
    ctx->pc = 0x5349a4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938073), (uint8_t)GPR_U32(ctx, 2));
    // 0x5349a8: 0xa7808ddc  sh          $zero, -0x7224($gp)
    ctx->pc = 0x5349a8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938076), (uint16_t)GPR_U32(ctx, 0));
label_5349ac:
    // 0x5349ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5349acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5349b0:
    // 0x5349b0: 0x3e00008  jr          $ra
    ctx->pc = 0x5349B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5349B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5349B0u;
        // 0x5349b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5349B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5349B8u;
}
