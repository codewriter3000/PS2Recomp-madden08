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

// Function: FUN_00486418
// Address: 0x486418 - 0x486460
void FUN_00486418_0x486418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00486418_0x486418");
#endif

    switch (ctx->pc) {
        case 0x48642cu: goto label_48642c;
        case 0x486440u: goto label_486440;
        case 0x486448u: goto label_486448;
        case 0x486450u: goto label_486450;
        default: break;
    }

    ctx->pc = 0x486418u;

    // 0x486418: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48641c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48641cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x486420: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486424: 0xc1209b4  jal         func_4826D0
    ctx->pc = 0x486424u;
    SET_GPR_U32(ctx, 31, 0x48642Cu);
    ctx->pc = 0x486428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486424u;
    // 0x486428: 0x24844198  addiu       $a0, $a0, 0x4198 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4826D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4826D0u, 0x486424u, 0x48642Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48642Cu;
label_48642c:
    // 0x48642c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x48642Cu;
    {
        const bool branch_taken_0x48642c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x486430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48642Cu;
        // 0x486430: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48642c) {
            ctx->pc = 0x486454u;
            goto label_486454;
        }
    }
    ctx->pc = 0x486434u;
    // 0x486434: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x486434u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x486438: 0xc1221da  jal         func_488768
    ctx->pc = 0x486438u;
    SET_GPR_U32(ctx, 31, 0x486440u);
    ctx->pc = 0x48643Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486438u;
    // 0x48643c: 0x248447a0  addiu       $a0, $a0, 0x47A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x488768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x488768u, 0x486438u, 0x486440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486440u;
label_486440:
    // 0x486440: 0xc11e448  jal         func_479120
    ctx->pc = 0x486440u;
    SET_GPR_U32(ctx, 31, 0x486448u);
    ctx->pc = 0x486444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486440u;
    // 0x486444: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479120u, 0x486440u, 0x486448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486448u;
label_486448:
    // 0x486448: 0xc12a3b0  jal         func_4A8EC0
    ctx->pc = 0x486448u;
    SET_GPR_U32(ctx, 31, 0x486450u);
    ctx->pc = 0x48644Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486448u;
    // 0x48644c: 0xaf828360  sw          $v0, -0x7CA0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935392), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A8EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A8EC0u, 0x486448u, 0x486450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486450u;
label_486450:
    // 0x486450: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_486454:
    // 0x486454: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486458: 0x3e00008  jr          $ra
    ctx->pc = 0x486458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48645Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486458u;
        // 0x48645c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486460u;
}
