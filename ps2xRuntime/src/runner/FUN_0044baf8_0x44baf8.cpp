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

// Function: FUN_0044baf8
// Address: 0x44baf8 - 0x44bb3c
void FUN_0044baf8_0x44baf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044baf8_0x44baf8");
#endif

    switch (ctx->pc) {
        case 0x44bb1cu: goto label_44bb1c;
        case 0x44bb28u: goto label_44bb28;
        default: break;
    }

    ctx->pc = 0x44baf8u;

    // 0x44baf8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44baf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x44bafc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44bafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x44bb00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44bb00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44bb04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44bb04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44bb08: 0x8e0400d0  lw          $a0, 0xD0($s0)
    ctx->pc = 0x44bb08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x44bb0c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x44BB0Cu;
    {
        const bool branch_taken_0x44bb0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x44bb0c) {
            ctx->pc = 0x44BB20u;
            goto label_44bb20;
        }
    }
    ctx->pc = 0x44BB14u;
    // 0x44bb14: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x44BB14u;
    SET_GPR_U32(ctx, 31, 0x44BB1Cu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x44BB14u, 0x44BB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BB1Cu;
label_44bb1c:
    // 0x44bb1c: 0xae0000d0  sw          $zero, 0xD0($s0)
    ctx->pc = 0x44bb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 208), GPR_U32(ctx, 0));
label_44bb20:
    // 0x44bb20: 0xc0cccfc  jal         func_3333F0
    ctx->pc = 0x44BB20u;
    SET_GPR_U32(ctx, 31, 0x44BB28u);
    ctx->pc = 0x44BB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BB20u;
    // 0x44bb24: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3333F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3333F0u, 0x44BB20u, 0x44BB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BB28u;
label_44bb28:
    // 0x44bb28: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x44bb28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x44bb2c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44bb2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44bb30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44bb30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44bb34: 0x3e00008  jr          $ra
    ctx->pc = 0x44BB34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44BB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BB34u;
        // 0x44bb38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BB34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44BB3Cu;
}
