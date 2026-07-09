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

// Function: FUN_00752458
// Address: 0x752458 - 0x7524bc
void FUN_00752458_0x752458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00752458_0x752458");
#endif

    switch (ctx->pc) {
        case 0x752468u: goto label_752468;
        case 0x752478u: goto label_752478;
        case 0x752488u: goto label_752488;
        case 0x75249cu: goto label_75249c;
        case 0x7524acu: goto label_7524ac;
        default: break;
    }

    ctx->pc = 0x752458u;

    // 0x752458: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x75245c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75245cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752460: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x752460u;
    SET_GPR_U32(ctx, 31, 0x752468u);
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x752460u, 0x752468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752468u;
label_752468:
    // 0x752468: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x752468u;
    {
        const bool branch_taken_0x752468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75246Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752468u;
        // 0x75246c: 0x3c040087  lui         $a0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x752468) {
            ctx->pc = 0x752480u;
            goto label_752480;
        }
    }
    ctx->pc = 0x752470u;
    // 0x752470: 0xc1ecc9e  jal         func_7B3278
    ctx->pc = 0x752470u;
    SET_GPR_U32(ctx, 31, 0x752478u);
    ctx->pc = 0x752474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752470u;
    // 0x752474: 0x24845338  addiu       $a0, $a0, 0x5338 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3278u, 0x752470u, 0x752478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752478u;
label_752478:
    // 0x752478: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x752478u;
    {
        const bool branch_taken_0x752478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752478u;
        // 0x75247c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x752478) {
            ctx->pc = 0x7524B0u;
            goto label_7524b0;
        }
    }
    ctx->pc = 0x752480u;
label_752480:
    // 0x752480: 0xc1c087e  jal         func_7021F8
    ctx->pc = 0x752480u;
    SET_GPR_U32(ctx, 31, 0x752488u);
    ctx->pc = 0x7021F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7021F8u, 0x752480u, 0x752488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752488u;
label_752488:
    // 0x752488: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x752488u;
    {
        const bool branch_taken_0x752488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x752488) {
            ctx->pc = 0x75248Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x752488u;
            // 0x75248c: 0x3c040087  lui         $a0, 0x87 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7524A4u;
            goto label_7524a4;
        }
    }
    ctx->pc = 0x752490u;
    // 0x752490: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x752490u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x752494: 0xc1ecc9e  jal         func_7B3278
    ctx->pc = 0x752494u;
    SET_GPR_U32(ctx, 31, 0x75249Cu);
    ctx->pc = 0x752498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752494u;
    // 0x752498: 0x24845350  addiu       $a0, $a0, 0x5350 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3278u, 0x752494u, 0x75249Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75249Cu;
label_75249c:
    // 0x75249c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x75249Cu;
    {
        const bool branch_taken_0x75249c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7524A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75249Cu;
        // 0x7524a0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75249c) {
            ctx->pc = 0x7524B0u;
            goto label_7524b0;
        }
    }
    ctx->pc = 0x7524A4u;
label_7524a4:
    // 0x7524a4: 0xc1ecc9e  jal         func_7B3278
    ctx->pc = 0x7524A4u;
    SET_GPR_U32(ctx, 31, 0x7524ACu);
    ctx->pc = 0x7524A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7524A4u;
    // 0x7524a8: 0x24845368  addiu       $a0, $a0, 0x5368 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3278u, 0x7524A4u, 0x7524ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7524ACu;
label_7524ac:
    // 0x7524ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7524acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7524b0:
    // 0x7524b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7524b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7524b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7524B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7524B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7524B4u;
        // 0x7524b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7524B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7524BCu;
}
