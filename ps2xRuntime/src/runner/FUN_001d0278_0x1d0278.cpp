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

// Function: FUN_001d0278
// Address: 0x1d0278 - 0x1d02a8
void FUN_001d0278_0x1d0278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d0278_0x1d0278");
#endif

    switch (ctx->pc) {
        case 0x1d029cu: goto label_1d029c;
        default: break;
    }

    ctx->pc = 0x1d0278u;

    // 0x1d0278: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x1d0278u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d027c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d027cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d0280: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1d0280u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0284: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d0284u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d0288: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d0288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d028c: 0x24a55178  addiu       $a1, $a1, 0x5178
    ctx->pc = 0x1d028cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20856));
    // 0x1d0290: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d0290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0294: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D0294u;
    SET_GPR_U32(ctx, 31, 0x1D029Cu);
    ctx->pc = 0x1D0298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0294u;
    // 0x1d0298: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D0294u, 0x1D029Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D029Cu;
label_1d029c:
    // 0x1d029c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d029cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d02a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D02A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D02A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D02A0u;
        // 0x1d02a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D02A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D02A8u;
}
