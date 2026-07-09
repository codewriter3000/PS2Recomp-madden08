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

// Function: sub_006C23F0
// Address: 0x6c23f0 - 0x6c2440
void sub_006C23F0_0x6c23f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C23F0_0x6c23f0");
#endif

    switch (ctx->pc) {
        case 0x6c2400u: goto label_6c2400;
        case 0x6c2414u: goto label_6c2414;
        case 0x6c2428u: goto label_6c2428;
        case 0x6c2430u: goto label_6c2430;
        default: break;
    }

    ctx->pc = 0x6c23f0u;

    // 0x6c23f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c23f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c23f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c23f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c23f8: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x6C23F8u;
    SET_GPR_U32(ctx, 31, 0x6C2400u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x6C23F8u, 0x6C2400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C2400u;
label_6c2400:
    // 0x6c2400: 0x8383baf8  lb          $v1, -0x4508($gp)
    ctx->pc = 0x6c2400u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294949624)));
    // 0x6c2404: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C2404u;
    {
        const bool branch_taken_0x6c2404 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6c2404) {
            ctx->pc = 0x6C2420u;
            goto label_6c2420;
        }
    }
    ctx->pc = 0x6C240Cu;
    // 0x6c240c: 0xc1b691e  jal         func_6DA478
    ctx->pc = 0x6C240Cu;
    SET_GPR_U32(ctx, 31, 0x6C2414u);
    ctx->pc = 0x6C2410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C240Cu;
    // 0x6c2410: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA478u, 0x6C240Cu, 0x6C2414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C2414u;
label_6c2414:
    // 0x6c2414: 0x8f83bafc  lw          $v1, -0x4504($gp)
    ctx->pc = 0x6c2414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949628)));
    // 0x6c2418: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C2418u;
    {
        const bool branch_taken_0x6c2418 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C241Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2418u;
        // 0x6c241c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2418) {
            ctx->pc = 0x6C2434u;
            goto label_6c2434;
        }
    }
    ctx->pc = 0x6C2420u;
label_6c2420:
    // 0x6c2420: 0xc1b691e  jal         func_6DA478
    ctx->pc = 0x6C2420u;
    SET_GPR_U32(ctx, 31, 0x6C2428u);
    ctx->pc = 0x6C2424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C2420u;
    // 0x6c2424: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA478u, 0x6C2420u, 0x6C2428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C2428u;
label_6c2428:
    // 0x6c2428: 0xc1b6bcc  jal         func_6DAF30
    ctx->pc = 0x6C2428u;
    SET_GPR_U32(ctx, 31, 0x6C2430u);
    ctx->pc = 0x6C242Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C2428u;
    // 0x6c242c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DAF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DAF30u, 0x6C2428u, 0x6C2430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C2430u;
label_6c2430:
    // 0x6c2430: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c2430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6c2434:
    // 0x6c2434: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2434u;
        // 0x6c2438: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C243Cu;
    // 0x6c243c: 0x0  nop
    ctx->pc = 0x6c243cu;
    // NOP
}
