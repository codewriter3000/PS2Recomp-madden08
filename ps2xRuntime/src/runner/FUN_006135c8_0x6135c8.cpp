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

// Function: FUN_006135c8
// Address: 0x6135c8 - 0x613618
void FUN_006135c8_0x6135c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006135c8_0x6135c8");
#endif

    switch (ctx->pc) {
        case 0x6135d8u: goto label_6135d8;
        case 0x6135ecu: goto label_6135ec;
        case 0x6135f4u: goto label_6135f4;
        case 0x613600u: goto label_613600;
        case 0x61360cu: goto label_61360c;
        default: break;
    }

    ctx->pc = 0x6135c8u;

    // 0x6135c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6135c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6135cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6135ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6135d0: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x6135D0u;
    SET_GPR_U32(ctx, 31, 0x6135D8u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x6135D0u, 0x6135D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6135D8u;
label_6135d8:
    // 0x6135d8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6135d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6135dc: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x6135DCu;
    {
        const bool branch_taken_0x6135dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6135E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6135DCu;
        // 0x6135e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6135dc) {
            ctx->pc = 0x613610u;
            goto label_613610;
        }
    }
    ctx->pc = 0x6135E4u;
    // 0x6135e4: 0xc184552  jal         func_611548
    ctx->pc = 0x6135E4u;
    SET_GPR_U32(ctx, 31, 0x6135ECu);
    ctx->pc = 0x611548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x611548u, 0x6135E4u, 0x6135ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6135ECu;
label_6135ec:
    // 0x6135ec: 0xc18496e  jal         func_6125B8
    ctx->pc = 0x6135ECu;
    SET_GPR_U32(ctx, 31, 0x6135F4u);
    ctx->pc = 0x6125B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6125B8u, 0x6135ECu, 0x6135F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6135F4u;
label_6135f4:
    // 0x6135f4: 0x8f849c58  lw          $a0, -0x63A8($gp)
    ctx->pc = 0x6135f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941784)));
    // 0x6135f8: 0xc184aae  jal         func_612AB8
    ctx->pc = 0x6135F8u;
    SET_GPR_U32(ctx, 31, 0x613600u);
    ctx->pc = 0x6135FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6135F8u;
    // 0x6135fc: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612AB8u, 0x6135F8u, 0x613600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613600u;
label_613600:
    // 0x613600: 0x8f829c58  lw          $v0, -0x63A8($gp)
    ctx->pc = 0x613600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941784)));
    // 0x613604: 0xc184d86  jal         func_613618
    ctx->pc = 0x613604u;
    SET_GPR_U32(ctx, 31, 0x61360Cu);
    ctx->pc = 0x613608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613604u;
    // 0x613608: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613618u, 0x613604u, 0x61360Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61360Cu;
label_61360c:
    // 0x61360c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61360cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_613610:
    // 0x613610: 0x3e00008  jr          $ra
    ctx->pc = 0x613610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x613614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613610u;
        // 0x613614: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x613610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x613618u;
}
