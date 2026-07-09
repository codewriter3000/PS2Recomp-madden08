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

// Function: FUN_00476050
// Address: 0x476050 - 0x476088
void FUN_00476050_0x476050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00476050_0x476050");
#endif

    switch (ctx->pc) {
        case 0x476064u: goto label_476064;
        case 0x476078u: goto label_476078;
        default: break;
    }

    ctx->pc = 0x476050u;

    // 0x476050: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x476050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x476054: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x476054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x476058: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x476058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47605c: 0xc11bfbc  jal         func_46FEF0
    ctx->pc = 0x47605Cu;
    SET_GPR_U32(ctx, 31, 0x476064u);
    ctx->pc = 0x476060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47605Cu;
    // 0x476060: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FEF0u, 0x47605Cu, 0x476064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476064u;
label_476064:
    // 0x476064: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x476064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x476068: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x476068u;
    {
        const bool branch_taken_0x476068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x476068) {
            ctx->pc = 0x47606Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x476068u;
            // 0x47606c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47607Cu;
            goto label_47607c;
        }
    }
    ctx->pc = 0x476070u;
    // 0x476070: 0xc11d858  jal         func_476160
    ctx->pc = 0x476070u;
    SET_GPR_U32(ctx, 31, 0x476078u);
    ctx->pc = 0x476074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476070u;
    // 0x476074: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476160u, 0x476070u, 0x476078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476078u;
label_476078:
    // 0x476078: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x476078u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_47607c:
    // 0x47607c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47607cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x476080: 0x3e00008  jr          $ra
    ctx->pc = 0x476080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x476084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476080u;
        // 0x476084: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x476080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x476088u;
}
