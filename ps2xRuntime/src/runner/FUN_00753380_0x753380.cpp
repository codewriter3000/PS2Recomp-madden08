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

// Function: FUN_00753380
// Address: 0x753380 - 0x7533b8
void FUN_00753380_0x753380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00753380_0x753380");
#endif

    switch (ctx->pc) {
        case 0x753398u: goto label_753398;
        case 0x7533a0u: goto label_7533a0;
        case 0x7533a8u: goto label_7533a8;
        default: break;
    }

    ctx->pc = 0x753380u;

    // 0x753380: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x753380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x753384: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x753384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x753388: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x753388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75338c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x75338cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753390: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x753390u;
    SET_GPR_U32(ctx, 31, 0x753398u);
    ctx->pc = 0x753394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753390u;
    // 0x753394: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x753390u, 0x753398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753398u;
label_753398:
    // 0x753398: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x753398u;
    SET_GPR_U32(ctx, 31, 0x7533A0u);
    ctx->pc = 0x75339Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753398u;
    // 0x75339c: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x753398u, 0x7533A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7533A0u;
label_7533a0:
    // 0x7533a0: 0xc1d4cee  jal         func_7533B8
    ctx->pc = 0x7533A0u;
    SET_GPR_U32(ctx, 31, 0x7533A8u);
    ctx->pc = 0x7533A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7533A0u;
    // 0x7533a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7533B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7533B8u, 0x7533A0u, 0x7533A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7533A8u;
label_7533a8:
    // 0x7533a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7533a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7533ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7533acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7533b0: 0x3e00008  jr          $ra
    ctx->pc = 0x7533B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7533B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7533B0u;
        // 0x7533b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7533B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7533B8u;
}
