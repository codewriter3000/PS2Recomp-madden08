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

// Function: FUN_00843408
// Address: 0x843408 - 0x843474
void FUN_00843408_0x843408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00843408_0x843408");
#endif

    switch (ctx->pc) {
        case 0x84343cu: goto label_84343c;
        case 0x843448u: goto label_843448;
        case 0x843454u: goto label_843454;
        default: break;
    }

    ctx->pc = 0x843408u;

    // 0x843408: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x843408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x84340c: 0x93824de8  lbu         $v0, 0x4DE8($gp)
    ctx->pc = 0x84340cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 19944)));
    // 0x843410: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x843410u;
    {
        const bool branch_taken_0x843410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x843414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843410u;
        // 0x843414: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843410) {
            ctx->pc = 0x843460u;
            goto label_843460;
        }
    }
    ctx->pc = 0x843418u;
    // 0x843418: 0x8f825b24  lw          $v0, 0x5B24($gp)
    ctx->pc = 0x843418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23332)));
    // 0x84341c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x84341Cu;
    {
        const bool branch_taken_0x84341c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x843420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84341Cu;
        // 0x843420: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84341c) {
            ctx->pc = 0x843464u;
            goto label_843464;
        }
    }
    ctx->pc = 0x843424u;
    // 0x843424: 0x8f825b30  lw          $v0, 0x5B30($gp)
    ctx->pc = 0x843424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23344)));
    // 0x843428: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x843428u;
    {
        const bool branch_taken_0x843428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x84342Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843428u;
        // 0x84342c: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843428) {
            ctx->pc = 0x843464u;
            goto label_843464;
        }
    }
    ctx->pc = 0x843430u;
    // 0x843430: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x843430u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    // 0x843434: 0xc1f827e  jal         func_7E09F8
    ctx->pc = 0x843434u;
    SET_GPR_U32(ctx, 31, 0x84343Cu);
    ctx->pc = 0x843438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x843434u;
    // 0x843438: 0x2484c210  addiu       $a0, $a0, -0x3DF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09F8u, 0x843434u, 0x84343Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84343Cu;
label_84343c:
    // 0x84343c: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x84343cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    // 0x843440: 0xc1f827e  jal         func_7E09F8
    ctx->pc = 0x843440u;
    SET_GPR_U32(ctx, 31, 0x843448u);
    ctx->pc = 0x843444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x843440u;
    // 0x843444: 0x2484c220  addiu       $a0, $a0, -0x3DE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09F8u, 0x843440u, 0x843448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843448u;
label_843448:
    // 0x843448: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x843448u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    // 0x84344c: 0xc1f827e  jal         func_7E09F8
    ctx->pc = 0x84344Cu;
    SET_GPR_U32(ctx, 31, 0x843454u);
    ctx->pc = 0x843450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x84344Cu;
    // 0x843450: 0x2484c230  addiu       $a0, $a0, -0x3DD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09F8u, 0x84344Cu, 0x843454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843454u;
label_843454:
    // 0x843454: 0xa3804de8  sb          $zero, 0x4DE8($gp)
    ctx->pc = 0x843454u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 19944), (uint8_t)GPR_U32(ctx, 0));
    // 0x843458: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x843458u;
    {
        const bool branch_taken_0x843458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x84345Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843458u;
        // 0x84345c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843458) {
            ctx->pc = 0x843468u;
            goto label_843468;
        }
    }
    ctx->pc = 0x843460u;
label_843460:
    // 0x843460: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x843460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
label_843464:
    // 0x843464: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x843464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_843468:
    // 0x843468: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x843468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x84346c: 0x3e00008  jr          $ra
    ctx->pc = 0x84346Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x843470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84346Cu;
        // 0x843470: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x84346Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x843474u;
}
