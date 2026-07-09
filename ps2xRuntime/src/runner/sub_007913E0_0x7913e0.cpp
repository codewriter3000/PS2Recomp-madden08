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

// Function: sub_007913E0
// Address: 0x7913e0 - 0x791498
void sub_007913E0_0x7913e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007913E0_0x7913e0");
#endif

    switch (ctx->pc) {
        case 0x791458u: goto label_791458;
        case 0x791474u: goto label_791474;
        default: break;
    }

    ctx->pc = 0x7913e0u;

    // 0x7913e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7913e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7913e4: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x7913e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x7913e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7913e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7913ec: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7913ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7913f0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7913f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7913f4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7913F4u;
    {
        const bool branch_taken_0x7913f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7913F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7913F4u;
        // 0x7913f8: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7913f4) {
            ctx->pc = 0x791404u;
            goto label_791404;
        }
    }
    ctx->pc = 0x7913FCu;
    // 0x7913fc: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x7913FCu;
    {
        const bool branch_taken_0x7913fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x791400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7913FCu;
        // 0x791400: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7913fc) {
            ctx->pc = 0x791480u;
            goto label_791480;
        }
    }
    ctx->pc = 0x791404u;
label_791404:
    // 0x791404: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x791404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x791408: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x791408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79140c: 0x1443001b  bne         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x79140Cu;
    {
        const bool branch_taken_0x79140c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x791410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79140Cu;
        // 0x791410: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79140c) {
            ctx->pc = 0x79147Cu;
            goto label_79147c;
        }
    }
    ctx->pc = 0x791414u;
    // 0x791414: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x791414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x791418: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x791418u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x79141c: 0x244401f8  addiu       $a0, $v0, 0x1F8
    ctx->pc = 0x79141cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x791420: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x791420u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x791424: 0x8c820170  lw          $v0, 0x170($a0)
    ctx->pc = 0x791424u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x950368u));
    // 0x791428: 0x8ca33364  lw          $v1, 0x3364($a1)
    ctx->pc = 0x791428u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x913364u));
    // 0x79142c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x79142cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x791430: 0x2c4201f5  sltiu       $v0, $v0, 0x1F5
    ctx->pc = 0x791430u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)501) ? 1 : 0);
    // 0x791434: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x791434u;
    {
        const bool branch_taken_0x791434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x791438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791434u;
        // 0x791438: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791434) {
            ctx->pc = 0x79144Cu;
            goto label_79144c;
        }
    }
    ctx->pc = 0x79143Cu;
    // 0x79143c: 0x8c820170  lw          $v0, 0x170($a0)
    ctx->pc = 0x79143cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 368)));
    // 0x791440: 0x8ca33364  lw          $v1, 0x3364($a1)
    ctx->pc = 0x791440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 13156)));
    // 0x791444: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x791444u;
    {
        const bool branch_taken_0x791444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x791448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791444u;
        // 0x791448: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791444) {
            ctx->pc = 0x791480u;
            goto label_791480;
        }
    }
    ctx->pc = 0x79144Cu;
label_79144c:
    // 0x79144c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x79144cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x791450: 0xc207e04  jal         func_81F810
    ctx->pc = 0x791450u;
    SET_GPR_U32(ctx, 31, 0x791458u);
    ctx->pc = 0x791454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x791450u;
    // 0x791454: 0x8e04335c  lw          $a0, 0x335C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F810u, 0x791450u, 0x791458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x791458u;
label_791458:
    // 0x791458: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x791458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79145c: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x79145cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x791460: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x791460u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x791464: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x791464u;
    {
        const bool branch_taken_0x791464 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x791468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791464u;
        // 0x791468: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791464) {
            ctx->pc = 0x791480u;
            goto label_791480;
        }
    }
    ctx->pc = 0x79146Cu;
    // 0x79146c: 0xc207df0  jal         func_81F7C0
    ctx->pc = 0x79146Cu;
    SET_GPR_U32(ctx, 31, 0x791474u);
    ctx->pc = 0x791470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79146Cu;
    // 0x791470: 0x8e04335c  lw          $a0, 0x335C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x79146Cu, 0x791474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x791474u;
label_791474:
    // 0x791474: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x791474u;
    {
        const bool branch_taken_0x791474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x791478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791474u;
        // 0x791478: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791474) {
            ctx->pc = 0x791480u;
            goto label_791480;
        }
    }
    ctx->pc = 0x79147Cu;
label_79147c:
    // 0x79147c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x79147cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_791480:
    // 0x791480: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x791480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x791484: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x791484u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x791488: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x791488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x79148c: 0x3e00008  jr          $ra
    ctx->pc = 0x79148Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x791490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79148Cu;
        // 0x791490: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79148Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x791494u;
    // 0x791494: 0x0  nop
    ctx->pc = 0x791494u;
    // NOP
}
