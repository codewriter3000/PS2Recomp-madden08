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

// Function: FUN_00784788
// Address: 0x784788 - 0x784810
void FUN_00784788_0x784788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00784788_0x784788");
#endif

    switch (ctx->pc) {
        case 0x7847b8u: goto label_7847b8;
        case 0x784804u: goto label_784804;
        default: break;
    }

    ctx->pc = 0x784788u;

    // 0x784788: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x784788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x78478c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x78478cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x784790: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x784790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x784794: 0x24a8029c  addiu       $t0, $a1, 0x29C
    ctx->pc = 0x784794u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 668));
    // 0x784798: 0x1061821  addu        $v1, $t0, $a2
    ctx->pc = 0x784798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x78479c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x78479cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7847a0: 0x80640000  lb          $a0, 0x0($v1)
    ctx->pc = 0x7847a0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7847a4: 0x1482000c  bne         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7847A4u;
    {
        const bool branch_taken_0x7847a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7847A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7847A4u;
        // 0x7847a8: 0x1061021  addu        $v0, $t0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7847a4) {
            ctx->pc = 0x7847D8u;
            goto label_7847d8;
        }
    }
    ctx->pc = 0x7847ACu;
    // 0x7847ac: 0x24a70018  addiu       $a3, $a1, 0x18
    ctx->pc = 0x7847acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
    // 0x7847b0: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x7847b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x7847b4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x7847b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7847b8:
    // 0x7847b8: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x7847b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x7847bc: 0xdc430000  ld          $v1, 0x0($v0)
    ctx->pc = 0x7847bcu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7847c0: 0x3303c  dsll32      $a2, $v1, 0
    ctx->pc = 0x7847c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 0));
    // 0x7847c4: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x7847c4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x7847c8: 0x1061021  addu        $v0, $t0, $a2
    ctx->pc = 0x7847c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x7847cc: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x7847ccu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7847d0: 0x5064fff9  beql        $v1, $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7847D0u;
    {
        const bool branch_taken_0x7847d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x7847d0) {
            ctx->pc = 0x7847D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7847D0u;
            // 0x7847d4: 0x610c0  sll         $v0, $a2, 3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7847B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7847b8;
        }
    }
    ctx->pc = 0x7847D8u;
label_7847d8:
    // 0x7847d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7847d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7847dc: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x7847dcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7847e0: 0x14640006  bne         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7847E0u;
    {
        const bool branch_taken_0x7847e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x7847E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7847E0u;
        // 0x7847e4: 0x618c0  sll         $v1, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7847e0) {
            ctx->pc = 0x7847FCu;
            goto label_7847fc;
        }
    }
    ctx->pc = 0x7847E8u;
    // 0x7847e8: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x7847e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7847ec: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x7847ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x7847f0: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x7847f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x7847f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7847F4u;
    {
        const bool branch_taken_0x7847f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7847F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7847F4u;
        // 0x7847f8: 0x821021  addu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7847f4) {
            ctx->pc = 0x784804u;
            goto label_784804;
        }
    }
    ctx->pc = 0x7847FCu;
label_7847fc:
    // 0x7847fc: 0xc1eb51a  jal         func_7AD468
    ctx->pc = 0x7847FCu;
    SET_GPR_U32(ctx, 31, 0x784804u);
    ctx->pc = 0x7AD468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD468u, 0x7847FCu, 0x784804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784804u;
label_784804:
    // 0x784804: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x784804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x784808: 0x3e00008  jr          $ra
    ctx->pc = 0x784808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78480Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784808u;
        // 0x78480c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x784808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x784810u;
}
