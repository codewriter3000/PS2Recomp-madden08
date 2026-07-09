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

// Function: FUN_006376e0
// Address: 0x6376e0 - 0x637720
void FUN_006376e0_0x6376e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006376e0_0x6376e0");
#endif

    switch (ctx->pc) {
        case 0x637704u: goto label_637704;
        case 0x637714u: goto label_637714;
        default: break;
    }

    ctx->pc = 0x6376e0u;

    // 0x6376e0: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x6376e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6376e4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6376e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6376e8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6376e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6376ec: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6376ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6376f0: 0x24a52ee0  addiu       $a1, $a1, 0x2EE0
    ctx->pc = 0x6376f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12000));
    // 0x6376f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6376f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6376f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6376f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6376fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6376FCu;
    SET_GPR_U32(ctx, 31, 0x637704u);
    ctx->pc = 0x637700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6376FCu;
    // 0x637700: 0x240800ff  addiu       $t0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6376FCu, 0x637704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637704u;
label_637704:
    // 0x637704: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x637704u;
    {
        const bool branch_taken_0x637704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x637708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637704u;
        // 0x637708: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637704) {
            ctx->pc = 0x637718u;
            goto label_637718;
        }
    }
    ctx->pc = 0x63770Cu;
    // 0x63770c: 0xc18dd68  jal         func_6375A0
    ctx->pc = 0x63770Cu;
    SET_GPR_U32(ctx, 31, 0x637714u);
    ctx->pc = 0x6375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6375A0u, 0x63770Cu, 0x637714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637714u;
label_637714:
    // 0x637714: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x637714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_637718:
    // 0x637718: 0x3e00008  jr          $ra
    ctx->pc = 0x637718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63771Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637718u;
        // 0x63771c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x637718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x637720u;
}
