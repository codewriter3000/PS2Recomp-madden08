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

// Function: FUN_003a1350
// Address: 0x3a1350 - 0x3a137c
void FUN_003a1350_0x3a1350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a1350_0x3a1350");
#endif

    switch (ctx->pc) {
        case 0x3a1368u: goto label_3a1368;
        case 0x3a1370u: goto label_3a1370;
        default: break;
    }

    ctx->pc = 0x3a1350u;

    // 0x3a1350: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a1350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a1354: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a1358: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A1358u;
    {
        const bool branch_taken_0x3a1358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A135Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1358u;
        // 0x3a135c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1358) {
            ctx->pc = 0x3A1368u;
            goto label_3a1368;
        }
    }
    ctx->pc = 0x3A1360u;
    // 0x3a1360: 0xc0e84a2  jal         func_3A1288
    ctx->pc = 0x3A1360u;
    SET_GPR_U32(ctx, 31, 0x3A1368u);
    ctx->pc = 0x3A1364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1360u;
    // 0x3a1364: 0x8f843dd8  lw          $a0, 0x3DD8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15832)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A1288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A1288u, 0x3A1360u, 0x3A1368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1368u;
label_3a1368:
    // 0x3a1368: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A1368u;
    SET_GPR_U32(ctx, 31, 0x3A1370u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1368u, 0x3A1370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1370u;
label_3a1370:
    // 0x3a1370: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a1374: 0x3e00008  jr          $ra
    ctx->pc = 0x3A1374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1374u;
        // 0x3a1378: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A137Cu;
}
