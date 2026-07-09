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

// Function: FUN_00485cb0
// Address: 0x485cb0 - 0x485cdc
void FUN_00485cb0_0x485cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00485cb0_0x485cb0");
#endif

    switch (ctx->pc) {
        case 0x485cc4u: goto label_485cc4;
        case 0x485cccu: goto label_485ccc;
        default: break;
    }

    ctx->pc = 0x485cb0u;

    // 0x485cb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485cb4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x485cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x485cb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485cbc: 0xc1c2698  jal         func_709A60
    ctx->pc = 0x485CBCu;
    SET_GPR_U32(ctx, 31, 0x485CC4u);
    ctx->pc = 0x485CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485CBCu;
    // 0x485cc0: 0x24848508  addiu       $a0, $a0, -0x7AF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709A60u, 0x485CBCu, 0x485CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485CC4u;
label_485cc4:
    // 0x485cc4: 0xc169544  jal         func_5A5510
    ctx->pc = 0x485CC4u;
    SET_GPR_U32(ctx, 31, 0x485CCCu);
    ctx->pc = 0x485CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485CC4u;
    // 0x485cc8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5510u, 0x485CC4u, 0x485CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485CCCu;
label_485ccc:
    // 0x485ccc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485cd0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485cd4: 0x3e00008  jr          $ra
    ctx->pc = 0x485CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485CD4u;
        // 0x485cd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485CDCu;
}
