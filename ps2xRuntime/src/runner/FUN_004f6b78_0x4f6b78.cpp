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

// Function: FUN_004f6b78
// Address: 0x4f6b78 - 0x4f6bc8
void FUN_004f6b78_0x4f6b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004f6b78_0x4f6b78");
#endif

    switch (ctx->pc) {
        case 0x4f6ba8u: goto label_4f6ba8;
        default: break;
    }

    ctx->pc = 0x4f6b78u;

    // 0x4f6b78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4f6b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4f6b7c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4f6b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4f6b80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4f6b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4f6b84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4f6b84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6b88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4f6b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4f6b8c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x4f6b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x4f6b90: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4f6b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4f6b94: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4f6b94u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f6b98: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F6B98u;
    {
        const bool branch_taken_0x4f6b98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4F6B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6B98u;
        // 0x4f6b9c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6b98) {
            ctx->pc = 0x4F6BB0u;
            goto label_4f6bb0;
        }
    }
    ctx->pc = 0x4F6BA0u;
    // 0x4f6ba0: 0xc147480  jal         func_51D200
    ctx->pc = 0x4F6BA0u;
    SET_GPR_U32(ctx, 31, 0x4F6BA8u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4F6BA0u, 0x4F6BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6BA8u;
label_4f6ba8:
    // 0x4f6ba8: 0x56020001  bnel        $s0, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x4F6BA8u;
    {
        const bool branch_taken_0x4f6ba8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f6ba8) {
            ctx->pc = 0x4F6BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F6BA8u;
            // 0x4f6bac: 0x8e110150  lw          $s1, 0x150($s0) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F6BB0u;
            goto label_4f6bb0;
        }
    }
    ctx->pc = 0x4F6BB0u;
label_4f6bb0:
    // 0x4f6bb0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4f6bb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6bb4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4f6bb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f6bb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4f6bb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f6bbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4f6bbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4f6bc0: 0x3e00008  jr          $ra
    ctx->pc = 0x4F6BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F6BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6BC0u;
        // 0x4f6bc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F6BC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F6BC8u;
}
