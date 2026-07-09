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

// Function: FUN_003fa550
// Address: 0x3fa550 - 0x3fa580
void FUN_003fa550_0x3fa550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fa550_0x3fa550");
#endif

    switch (ctx->pc) {
        case 0x3fa574u: goto label_3fa574;
        default: break;
    }

    ctx->pc = 0x3fa550u;

    // 0x3fa550: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3fa550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3fa554: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x3fa554u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa558: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fa558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fa55c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fa55cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fa560: 0x24a51fd8  addiu       $a1, $a1, 0x1FD8
    ctx->pc = 0x3fa560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8152));
    // 0x3fa564: 0x24060084  addiu       $a2, $zero, 0x84
    ctx->pc = 0x3fa564u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x3fa568: 0x8ce40008  lw          $a0, 0x8($a3)
    ctx->pc = 0x3fa568u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x3fa56c: 0xc0fe8e4  jal         func_3FA390
    ctx->pc = 0x3FA56Cu;
    SET_GPR_U32(ctx, 31, 0x3FA574u);
    ctx->pc = 0x3FA570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA56Cu;
    // 0x3fa570: 0x24e70018  addiu       $a3, $a3, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA390u, 0x3FA56Cu, 0x3FA574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA574u;
label_3fa574:
    // 0x3fa574: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fa574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fa578: 0x3e00008  jr          $ra
    ctx->pc = 0x3FA578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FA57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA578u;
        // 0x3fa57c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FA578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FA580u;
}
