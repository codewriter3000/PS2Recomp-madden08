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

// Function: FUN_004865e8
// Address: 0x4865e8 - 0x48661c
void FUN_004865e8_0x4865e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004865e8_0x4865e8");
#endif

    switch (ctx->pc) {
        case 0x4865fcu: goto label_4865fc;
        case 0x48660cu: goto label_48660c;
        default: break;
    }

    ctx->pc = 0x4865e8u;

    // 0x4865e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4865e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4865ec: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4865ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4865f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4865f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4865f4: 0xc1209b4  jal         func_4826D0
    ctx->pc = 0x4865F4u;
    SET_GPR_U32(ctx, 31, 0x4865FCu);
    ctx->pc = 0x4865F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4865F4u;
    // 0x4865f8: 0x24844198  addiu       $a0, $a0, 0x4198 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4826D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4826D0u, 0x4865F4u, 0x4865FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4865FCu;
label_4865fc:
    // 0x4865fc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4865FCu;
    {
        const bool branch_taken_0x4865fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x486600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4865FCu;
        // 0x486600: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4865fc) {
            ctx->pc = 0x486610u;
            goto label_486610;
        }
    }
    ctx->pc = 0x486604u;
    // 0x486604: 0xc121956  jal         func_486558
    ctx->pc = 0x486604u;
    SET_GPR_U32(ctx, 31, 0x48660Cu);
    ctx->pc = 0x486558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x486558u, 0x486604u, 0x48660Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48660Cu;
label_48660c:
    // 0x48660c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48660cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_486610:
    // 0x486610: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486614: 0x3e00008  jr          $ra
    ctx->pc = 0x486614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486614u;
        // 0x486618: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48661Cu;
}
