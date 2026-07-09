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

// Function: sub_004716B0
// Address: 0x4716b0 - 0x471710
void sub_004716B0_0x4716b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004716B0_0x4716b0");
#endif

    switch (ctx->pc) {
        case 0x4716d0u: goto label_4716d0;
        case 0x4716ecu: goto label_4716ec;
        default: break;
    }

    ctx->pc = 0x4716b0u;

    // 0x4716b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4716b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4716b4: 0x8f8282c4  lw          $v0, -0x7D3C($gp)
    ctx->pc = 0x4716b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935236)));
    // 0x4716b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4716b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4716bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4716bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4716c0: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4716C0u;
    {
        const bool branch_taken_0x4716c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4716C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4716C0u;
        // 0x4716c4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4716c0) {
            ctx->pc = 0x4716F8u;
            goto label_4716f8;
        }
    }
    ctx->pc = 0x4716C8u;
    // 0x4716c8: 0xc11c594  jal         func_471650
    ctx->pc = 0x4716C8u;
    SET_GPR_U32(ctx, 31, 0x4716D0u);
    ctx->pc = 0x471650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471650u, 0x4716C8u, 0x4716D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4716D0u;
label_4716d0:
    // 0x4716d0: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x4716d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x4716d4: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x4716d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x4716d8: 0x24a55fb0  addiu       $a1, $a1, 0x5FB0
    ctx->pc = 0x4716d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24496));
    // 0x4716dc: 0x24c636a8  addiu       $a2, $a2, 0x36A8
    ctx->pc = 0x4716dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13992));
    // 0x4716e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4716e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4716e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4716E4u;
    SET_GPR_U32(ctx, 31, 0x4716ECu);
    ctx->pc = 0x4716E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4716E4u;
    // 0x4716e8: 0x26070001  addiu       $a3, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4716E4u, 0x4716ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4716ECu;
label_4716ec:
    // 0x4716ec: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x4716ecu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4716f0: 0xaf9082c4  sw          $s0, -0x7D3C($gp)
    ctx->pc = 0x4716f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935236), GPR_U32(ctx, 16));
    // 0x4716f4: 0xaf8382c8  sw          $v1, -0x7D38($gp)
    ctx->pc = 0x4716f4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935240), GPR_U32(ctx, 3));
label_4716f8:
    // 0x4716f8: 0x8f8282c8  lw          $v0, -0x7D38($gp)
    ctx->pc = 0x4716f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935240)));
    // 0x4716fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4716fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x471700: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x471700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x471704: 0x3e00008  jr          $ra
    ctx->pc = 0x471704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x471708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471704u;
        // 0x471708: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x471704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47170Cu;
    // 0x47170c: 0x0  nop
    ctx->pc = 0x47170cu;
    // NOP
}
