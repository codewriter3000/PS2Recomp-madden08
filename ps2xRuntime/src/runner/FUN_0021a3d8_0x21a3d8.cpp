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

// Function: FUN_0021a3d8
// Address: 0x21a3d8 - 0x21a400
void FUN_0021a3d8_0x21a3d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021a3d8_0x21a3d8");
#endif

    switch (ctx->pc) {
        case 0x21a3f4u: goto label_21a3f4;
        default: break;
    }

    ctx->pc = 0x21a3d8u;

    // 0x21a3d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21a3d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21a3dc: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x21a3dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x21a3e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21a3e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21a3e4: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A3E4u;
    {
        const bool branch_taken_0x21a3e4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A3E4u;
        // 0x21a3e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a3e4) {
            ctx->pc = 0x21A3F4u;
            goto label_21a3f4;
        }
    }
    ctx->pc = 0x21A3ECu;
    // 0x21a3ec: 0xc19976a  jal         func_665DA8
    ctx->pc = 0x21A3ECu;
    SET_GPR_U32(ctx, 31, 0x21A3F4u);
    ctx->pc = 0x665DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665DA8u, 0x21A3ECu, 0x21A3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A3F4u;
label_21a3f4:
    // 0x21a3f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21a3f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x21A3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A3F8u;
        // 0x21a3fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A400u;
}
