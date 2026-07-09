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

// Function: sub_00256A50
// Address: 0x256a50 - 0x256a90
void sub_00256A50_0x256a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00256A50_0x256a50");
#endif

    switch (ctx->pc) {
        case 0x256a60u: goto label_256a60;
        case 0x256a80u: goto label_256a80;
        default: break;
    }

    ctx->pc = 0x256a50u;

    // 0x256a50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x256a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x256a54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x256a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x256a58: 0xc063144  jal         func_18C510
    ctx->pc = 0x256A58u;
    SET_GPR_U32(ctx, 31, 0x256A60u);
    ctx->pc = 0x18C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C510u, 0x256A58u, 0x256A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256A60u;
label_256a60:
    // 0x256a60: 0x9383e74d  lbu         $v1, -0x18B3($gp)
    ctx->pc = 0x256a60u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294960973)));
    // 0x256a64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x256a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x256a68: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x256A68u;
    {
        const bool branch_taken_0x256a68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x256A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256A68u;
        // 0x256a6c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256a68) {
            ctx->pc = 0x256A84u;
            goto label_256a84;
        }
    }
    ctx->pc = 0x256A70u;
    // 0x256a70: 0x3c055348  lui         $a1, 0x5348
    ctx->pc = 0x256a70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21320 << 16));
    // 0x256a74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x256a74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256a78: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x256A78u;
    SET_GPR_U32(ctx, 31, 0x256A80u);
    ctx->pc = 0x256A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256A78u;
    // 0x256a7c: 0x34a55342  ori         $a1, $a1, 0x5342 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21314);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x256A78u, 0x256A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256A80u;
label_256a80:
    // 0x256a80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x256a80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_256a84:
    // 0x256a84: 0x3e00008  jr          $ra
    ctx->pc = 0x256A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256A84u;
        // 0x256a88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256A8Cu;
    // 0x256a8c: 0x0  nop
    ctx->pc = 0x256a8cu;
    // NOP
}
