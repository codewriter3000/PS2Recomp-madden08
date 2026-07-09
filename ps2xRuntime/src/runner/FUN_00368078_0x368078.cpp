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

// Function: FUN_00368078
// Address: 0x368078 - 0x3680b8
void FUN_00368078_0x368078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00368078_0x368078");
#endif

    switch (ctx->pc) {
        case 0x3680a0u: goto label_3680a0;
        default: break;
    }

    ctx->pc = 0x368078u;

    // 0x368078: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x368078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x36807c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x36807cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x368080: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x368080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x368084: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x368084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x368088: 0x3c066761  lui         $a2, 0x6761
    ctx->pc = 0x368088u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26465 << 16));
    // 0x36808c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x36808cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x368090: 0x34c66d65  ori         $a2, $a2, 0x6D65
    ctx->pc = 0x368090u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28005);
    // 0x368094: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x368094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x368098: 0xc0d441c  jal         func_351070
    ctx->pc = 0x368098u;
    SET_GPR_U32(ctx, 31, 0x3680A0u);
    ctx->pc = 0x36809Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368098u;
    // 0x36809c: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x351070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351070u, 0x368098u, 0x3680A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3680A0u;
label_3680a0:
    // 0x3680a0: 0x24430008  addiu       $v1, $v0, 0x8
    ctx->pc = 0x3680a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x3680a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3680a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3680a8: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x3680a8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x3680ac: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x3680acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3680b0: 0x3e00008  jr          $ra
    ctx->pc = 0x3680B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3680B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3680B0u;
        // 0x3680b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3680B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3680B8u;
}
