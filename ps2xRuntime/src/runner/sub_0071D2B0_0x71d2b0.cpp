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

// Function: sub_0071D2B0
// Address: 0x71d2b0 - 0x71d308
void sub_0071D2B0_0x71d2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0071D2B0_0x71d2b0");
#endif

    switch (ctx->pc) {
        case 0x71d2c8u: goto label_71d2c8;
        case 0x71d2d0u: goto label_71d2d0;
        case 0x71d2dcu: goto label_71d2dc;
        default: break;
    }

    ctx->pc = 0x71d2b0u;

    // 0x71d2b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x71d2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x71d2b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x71d2b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x71d2b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x71d2b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71d2bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x71d2bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x71d2c0: 0xc178416  jal         func_5E1058
    ctx->pc = 0x71D2C0u;
    SET_GPR_U32(ctx, 31, 0x71D2C8u);
    ctx->pc = 0x71D2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71D2C0u;
    // 0x71d2c4: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x71D2C0u, 0x71D2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D2C8u;
label_71d2c8:
    // 0x71d2c8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x71D2C8u;
    SET_GPR_U32(ctx, 31, 0x71D2D0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71D2C8u, 0x71D2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D2D0u;
label_71d2d0:
    // 0x71d2d0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x71d2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x71d2d4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x71D2D4u;
    SET_GPR_U32(ctx, 31, 0x71D2DCu);
    ctx->pc = 0x71D2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71D2D4u;
    // 0x71d2d8: 0x3a28021  addu        $s0, $sp, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x71D2D4u, 0x71D2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D2DCu;
label_71d2dc:
    // 0x71d2dc: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x71d2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x71d2e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x71d2e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x71d2e4: 0x3a51821  addu        $v1, $sp, $a1
    ctx->pc = 0x71d2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 5)));
    // 0x71d2e8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x71d2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x71d2ec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x71d2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x71d2f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x71d2f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x71d2f4: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x71d2f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x71d2f8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x71d2f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x71d2fc: 0x3e00008  jr          $ra
    ctx->pc = 0x71D2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71D300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D2FCu;
        // 0x71d300: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71D2FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71D304u;
    // 0x71d304: 0x0  nop
    ctx->pc = 0x71d304u;
    // NOP
}
