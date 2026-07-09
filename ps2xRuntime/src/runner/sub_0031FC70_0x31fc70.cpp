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

// Function: sub_0031FC70
// Address: 0x31fc70 - 0x31fcb8
void sub_0031FC70_0x31fc70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031FC70_0x31fc70");
#endif

    switch (ctx->pc) {
        case 0x31fc88u: goto label_31fc88;
        case 0x31fc94u: goto label_31fc94;
        default: break;
    }

    ctx->pc = 0x31fc70u;

    // 0x31fc70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31fc70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x31fc74: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31fc74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x31fc78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x31fc78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x31fc7c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x31fc7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fc80: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x31fc80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x31fc84: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x31fc84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_31fc88:
    // 0x31fc88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x31fc88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fc8c: 0xc0ca882  jal         func_32A208
    ctx->pc = 0x31FC8Cu;
    SET_GPR_U32(ctx, 31, 0x31FC94u);
    ctx->pc = 0x31FC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FC8Cu;
    // 0x31fc90: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A208u, 0x31FC8Cu, 0x31FC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FC94u;
label_31fc94:
    // 0x31fc94: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x31fc94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31fc98: 0x5460fffb  bnel        $v1, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x31FC98u;
    {
        const bool branch_taken_0x31fc98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x31fc98) {
            ctx->pc = 0x31FC9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31FC98u;
            // 0x31fc9c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31FC88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31fc88;
        }
    }
    ctx->pc = 0x31FCA0u;
    // 0x31fca0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x31fca0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fca4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x31fca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31fca8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31fca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31fcac: 0x3e00008  jr          $ra
    ctx->pc = 0x31FCACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31FCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FCACu;
        // 0x31fcb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31FCACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31FCB4u;
    // 0x31fcb4: 0x0  nop
    ctx->pc = 0x31fcb4u;
    // NOP
}
