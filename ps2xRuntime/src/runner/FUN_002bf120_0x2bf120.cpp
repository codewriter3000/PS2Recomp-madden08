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

// Function: FUN_002bf120
// Address: 0x2bf120 - 0x2bf160
void FUN_002bf120_0x2bf120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002bf120_0x2bf120");
#endif

    switch (ctx->pc) {
        case 0x2bf154u: goto label_2bf154;
        default: break;
    }

    ctx->pc = 0x2bf120u;

    // 0x2bf120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2bf120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2bf124: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x2bf124u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x2bf128: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2bf128u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2bf12c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2bf12cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2bf130: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x2bf130u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x2bf134: 0x24c66450  addiu       $a2, $a2, 0x6450
    ctx->pc = 0x2bf134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25680));
    // 0x2bf138: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x2bf138u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf13c: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x2bf13cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x2bf140: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2bf140u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2bf144: 0xa384048d  sb          $a0, 0x48D($gp)
    ctx->pc = 0x2bf144u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 1165), (uint8_t)GPR_U32(ctx, 4));
    // 0x2bf148: 0x24a55840  addiu       $a1, $a1, 0x5840
    ctx->pc = 0x2bf148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22592));
    // 0x2bf14c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BF14Cu;
    SET_GPR_U32(ctx, 31, 0x2BF154u);
    ctx->pc = 0x2BF150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF14Cu;
    // 0x2bf150: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BF14Cu, 0x2BF154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF154u;
label_2bf154:
    // 0x2bf154: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bf154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bf158: 0x3e00008  jr          $ra
    ctx->pc = 0x2BF158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BF15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF158u;
        // 0x2bf15c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BF158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BF160u;
}
