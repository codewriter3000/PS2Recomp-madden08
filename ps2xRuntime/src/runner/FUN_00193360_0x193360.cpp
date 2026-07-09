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

// Function: FUN_00193360
// Address: 0x193360 - 0x1933d0
void FUN_00193360_0x193360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00193360_0x193360");
#endif

    switch (ctx->pc) {
        case 0x193388u: goto label_193388;
        case 0x1933a4u: goto label_1933a4;
        default: break;
    }

    ctx->pc = 0x193360u;

    // 0x193360: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x193360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x193364: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x193364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x193368: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x193368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x19336c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x19336cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x193370: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x193370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x193374: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x193374u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193378: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193378u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x19337c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19337cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x193380: 0xc06498e  jal         func_192638
    ctx->pc = 0x193380u;
    SET_GPR_U32(ctx, 31, 0x193388u);
    ctx->pc = 0x193384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193380u;
    // 0x193384: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193380u, 0x193388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193388u;
label_193388:
    // 0x193388: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x193388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x19338c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x19338cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193390: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x193390u;
    {
        const bool branch_taken_0x193390 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193390) {
            ctx->pc = 0x193394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193390u;
            // 0x193394: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1933B4u;
            goto label_1933b4;
        }
    }
    ctx->pc = 0x193398u;
    // 0x193398: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193398u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x19339c: 0xc06498e  jal         func_192638
    ctx->pc = 0x19339Cu;
    SET_GPR_U32(ctx, 31, 0x1933A4u);
    ctx->pc = 0x1933A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19339Cu;
    // 0x1933a0: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x19339Cu, 0x1933A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1933A4u;
label_1933a4:
    // 0x1933a4: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x1933a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1933a8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1933a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1933ac: 0x38510001  xori        $s1, $v0, 0x1
    ctx->pc = 0x1933acu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1933b0: 0xa2510000  sb          $s1, 0x0($s2)
    ctx->pc = 0x1933b0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
label_1933b4:
    // 0x1933b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1933b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1933b8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1933b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1933bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1933bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1933c0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1933c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1933c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1933c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1933c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1933C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1933CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1933C8u;
        // 0x1933cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1933C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1933D0u;
}
