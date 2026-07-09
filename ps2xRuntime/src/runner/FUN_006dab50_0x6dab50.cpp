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

// Function: FUN_006dab50
// Address: 0x6dab50 - 0x6dabd0
void FUN_006dab50_0x6dab50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006dab50_0x6dab50");
#endif

    switch (ctx->pc) {
        case 0x6dab60u: goto label_6dab60;
        case 0x6dab70u: goto label_6dab70;
        case 0x6dab78u: goto label_6dab78;
        case 0x6dab80u: goto label_6dab80;
        case 0x6dab94u: goto label_6dab94;
        case 0x6daba0u: goto label_6daba0;
        case 0x6dabb8u: goto label_6dabb8;
        case 0x6dabc4u: goto label_6dabc4;
        default: break;
    }

    ctx->pc = 0x6dab50u;

    // 0x6dab50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6dab50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6dab54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6dab54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6dab58: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6DAB58u;
    SET_GPR_U32(ctx, 31, 0x6DAB60u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6DAB58u, 0x6DAB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAB60u;
label_6dab60:
    // 0x6dab60: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DAB60u;
    {
        const bool branch_taken_0x6dab60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dab60) {
            ctx->pc = 0x6DAB70u;
            goto label_6dab70;
        }
    }
    ctx->pc = 0x6DAB68u;
    // 0x6dab68: 0xc182a82  jal         func_60AA08
    ctx->pc = 0x6DAB68u;
    SET_GPR_U32(ctx, 31, 0x6DAB70u);
    ctx->pc = 0x60AA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60AA08u, 0x6DAB68u, 0x6DAB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAB70u;
label_6dab70:
    // 0x6dab70: 0xc169558  jal         func_5A5560
    ctx->pc = 0x6DAB70u;
    SET_GPR_U32(ctx, 31, 0x6DAB78u);
    ctx->pc = 0x5A5560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5560u, 0x6DAB70u, 0x6DAB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAB78u;
label_6dab78:
    // 0x6dab78: 0xc16969c  jal         func_5A5A70
    ctx->pc = 0x6DAB78u;
    SET_GPR_U32(ctx, 31, 0x6DAB80u);
    ctx->pc = 0x6DAB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DAB78u;
    // 0x6dab7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5A70u, 0x6DAB78u, 0x6DAB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAB80u;
label_6dab80:
    // 0x6dab80: 0x9382c1c5  lbu         $v0, -0x3E3B($gp)
    ctx->pc = 0x6dab80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951365)));
    // 0x6dab84: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6DAB84u;
    {
        const bool branch_taken_0x6dab84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dab84) {
            ctx->pc = 0x6DAB98u;
            goto label_6dab98;
        }
    }
    ctx->pc = 0x6DAB8Cu;
    // 0x6dab8c: 0xc16953a  jal         func_5A54E8
    ctx->pc = 0x6DAB8Cu;
    SET_GPR_U32(ctx, 31, 0x6DAB94u);
    ctx->pc = 0x5A54E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A54E8u, 0x6DAB8Cu, 0x6DAB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAB94u;
label_6dab94:
    // 0x6dab94: 0xa380c1c5  sb          $zero, -0x3E3B($gp)
    ctx->pc = 0x6dab94u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294951365), (uint8_t)GPR_U32(ctx, 0));
label_6dab98:
    // 0x6dab98: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6DAB98u;
    SET_GPR_U32(ctx, 31, 0x6DABA0u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6DAB98u, 0x6DABA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DABA0u;
label_6daba0:
    // 0x6daba0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6DABA0u;
    {
        const bool branch_taken_0x6daba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DABA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DABA0u;
        // 0x6daba4: 0x9382c1c6  lbu         $v0, -0x3E3A($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951366)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6daba0) {
            ctx->pc = 0x6DABBCu;
            goto label_6dabbc;
        }
    }
    ctx->pc = 0x6DABA8u;
    // 0x6daba8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6DABA8u;
    {
        const bool branch_taken_0x6daba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6daba8) {
            ctx->pc = 0x6DABBCu;
            goto label_6dabbc;
        }
    }
    ctx->pc = 0x6DABB0u;
    // 0x6dabb0: 0xc16954e  jal         func_5A5538
    ctx->pc = 0x6DABB0u;
    SET_GPR_U32(ctx, 31, 0x6DABB8u);
    ctx->pc = 0x6DABB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DABB0u;
    // 0x6dabb4: 0x8f845248  lw          $a0, 0x5248($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21064)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5538u, 0x6DABB0u, 0x6DABB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DABB8u;
label_6dabb8:
    // 0x6dabb8: 0xa380c1c6  sb          $zero, -0x3E3A($gp)
    ctx->pc = 0x6dabb8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294951366), (uint8_t)GPR_U32(ctx, 0));
label_6dabbc:
    // 0x6dabbc: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x6DABBCu;
    SET_GPR_U32(ctx, 31, 0x6DABC4u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x6DABBCu, 0x6DABC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DABC4u;
label_6dabc4:
    // 0x6dabc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dabc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dabc8: 0x3e00008  jr          $ra
    ctx->pc = 0x6DABC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DABCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DABC8u;
        // 0x6dabcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DABC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DABD0u;
}
