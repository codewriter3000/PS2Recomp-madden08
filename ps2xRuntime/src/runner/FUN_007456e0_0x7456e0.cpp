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

// Function: FUN_007456e0
// Address: 0x7456e0 - 0x745730
void FUN_007456e0_0x7456e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007456e0_0x7456e0");
#endif

    switch (ctx->pc) {
        case 0x745714u: goto label_745714;
        case 0x745724u: goto label_745724;
        default: break;
    }

    ctx->pc = 0x7456e0u;

    // 0x7456e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7456e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7456e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7456e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7456e8: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7456E8u;
    {
        const bool branch_taken_0x7456e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7456ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7456E8u;
        // 0x7456ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7456e8) {
            ctx->pc = 0x74570Cu;
            goto label_74570c;
        }
    }
    ctx->pc = 0x7456F0u;
    // 0x7456f0: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x7456f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x7456f4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7456F4u;
    {
        const bool branch_taken_0x7456f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7456F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7456F4u;
        // 0x7456f8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7456f4) {
            ctx->pc = 0x745728u;
            goto label_745728;
        }
    }
    ctx->pc = 0x7456FCu;
    // 0x7456fc: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7456FCu;
    {
        const bool branch_taken_0x7456fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7456fc) {
            ctx->pc = 0x74571Cu;
            goto label_74571c;
        }
    }
    ctx->pc = 0x745704u;
    // 0x745704: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x745704u;
    {
        const bool branch_taken_0x745704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x745704) {
            ctx->pc = 0x745728u;
            goto label_745728;
        }
    }
    ctx->pc = 0x74570Cu;
label_74570c:
    // 0x74570c: 0xc1d15cc  jal         func_745730
    ctx->pc = 0x74570Cu;
    SET_GPR_U32(ctx, 31, 0x745714u);
    ctx->pc = 0x745710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74570Cu;
    // 0x745710: 0x8f84cd8c  lw          $a0, -0x3274($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954380)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745730u, 0x74570Cu, 0x745714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745714u;
label_745714:
    // 0x745714: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x745714u;
    {
        const bool branch_taken_0x745714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x745718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745714u;
        // 0x745718: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745714) {
            ctx->pc = 0x745728u;
            goto label_745728;
        }
    }
    ctx->pc = 0x74571Cu;
label_74571c:
    // 0x74571c: 0xc1d15e0  jal         func_745780
    ctx->pc = 0x74571Cu;
    SET_GPR_U32(ctx, 31, 0x745724u);
    ctx->pc = 0x745720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74571Cu;
    // 0x745720: 0x8f84cd8c  lw          $a0, -0x3274($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954380)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745780u, 0x74571Cu, 0x745724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745724u;
label_745724:
    // 0x745724: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x745724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_745728:
    // 0x745728: 0x3e00008  jr          $ra
    ctx->pc = 0x745728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74572Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745728u;
        // 0x74572c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x745728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x745730u;
}
