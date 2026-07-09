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

// Function: FUN_00486460
// Address: 0x486460 - 0x4864a4
void FUN_00486460_0x486460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00486460_0x486460");
#endif

    switch (ctx->pc) {
        case 0x486474u: goto label_486474;
        case 0x486484u: goto label_486484;
        case 0x48648cu: goto label_48648c;
        case 0x486494u: goto label_486494;
        default: break;
    }

    ctx->pc = 0x486460u;

    // 0x486460: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486464: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x486464u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x486468: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48646c: 0xc1209b4  jal         func_4826D0
    ctx->pc = 0x48646Cu;
    SET_GPR_U32(ctx, 31, 0x486474u);
    ctx->pc = 0x486470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48646Cu;
    // 0x486470: 0x24844198  addiu       $a0, $a0, 0x4198 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4826D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4826D0u, 0x48646Cu, 0x486474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486474u;
label_486474:
    // 0x486474: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x486474u;
    {
        const bool branch_taken_0x486474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x486478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486474u;
        // 0x486478: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x486474) {
            ctx->pc = 0x486498u;
            goto label_486498;
        }
    }
    ctx->pc = 0x48647Cu;
    // 0x48647c: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x48647Cu;
    SET_GPR_U32(ctx, 31, 0x486484u);
    ctx->pc = 0x486480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48647Cu;
    // 0x486480: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x48647Cu, 0x486484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486484u;
label_486484:
    // 0x486484: 0xc11e47e  jal         func_4791F8
    ctx->pc = 0x486484u;
    SET_GPR_U32(ctx, 31, 0x48648Cu);
    ctx->pc = 0x486488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486484u;
    // 0x486488: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4791F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4791F8u, 0x486484u, 0x48648Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48648Cu;
label_48648c:
    // 0x48648c: 0xc12a400  jal         func_4A9000
    ctx->pc = 0x48648Cu;
    SET_GPR_U32(ctx, 31, 0x486494u);
    ctx->pc = 0x486490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48648Cu;
    // 0x486490: 0xaf808360  sw          $zero, -0x7CA0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935392), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A9000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A9000u, 0x48648Cu, 0x486494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486494u;
label_486494:
    // 0x486494: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_486498:
    // 0x486498: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48649c: 0x3e00008  jr          $ra
    ctx->pc = 0x48649Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4864A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48649Cu;
        // 0x4864a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48649Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4864A4u;
}
