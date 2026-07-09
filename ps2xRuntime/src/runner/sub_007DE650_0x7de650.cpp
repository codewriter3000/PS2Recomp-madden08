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

// Function: sub_007DE650
// Address: 0x7de650 - 0x7de768
void sub_007DE650_0x7de650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DE650_0x7de650");
#endif

    switch (ctx->pc) {
        case 0x7de6d0u: goto label_7de6d0;
        case 0x7de6f8u: goto label_7de6f8;
        case 0x7de710u: goto label_7de710;
        case 0x7de71cu: goto label_7de71c;
        case 0x7de72cu: goto label_7de72c;
        case 0x7de758u: goto label_7de758;
        default: break;
    }

    ctx->pc = 0x7de650u;

label_7de650:
    // 0x7de650: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7de650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7de654: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7de654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7de658: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7de658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7de65c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7de65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7de660: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7de660u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7de664: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7de664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7de668: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7de668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7de66c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7de66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7de670: 0x8e120054  lw          $s2, 0x54($s0)
    ctx->pc = 0x7de670u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x7de674: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x7de674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x7de678: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7DE678u;
    {
        const bool branch_taken_0x7de678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7DE67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE678u;
        // 0x7de67c: 0x8e030074  lw          $v1, 0x74($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de678) {
            ctx->pc = 0x7DE698u;
            goto label_7de698;
        }
    }
    ctx->pc = 0x7DE680u;
    // 0x7de680: 0x8e05007c  lw          $a1, 0x7C($s0)
    ctx->pc = 0x7de680u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x7de684: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x7de684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x7de688: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x7de688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7de68c: 0x658821  addu        $s1, $v1, $a1
    ctx->pc = 0x7de68cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7de690: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7DE690u;
    {
        const bool branch_taken_0x7de690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DE694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE690u;
        // 0x7de694: 0x222102a  slt         $v0, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de690) {
            ctx->pc = 0x7DE6ACu;
            goto label_7de6ac;
        }
    }
    ctx->pc = 0x7DE698u;
label_7de698:
    // 0x7de698: 0x8e05007c  lw          $a1, 0x7C($s0)
    ctx->pc = 0x7de698u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x7de69c: 0x8e020068  lw          $v0, 0x68($s0)
    ctx->pc = 0x7de69cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x7de6a0: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x7de6a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7de6a4: 0x658821  addu        $s1, $v1, $a1
    ctx->pc = 0x7de6a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7de6a8: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7de6a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7de6ac:
    // 0x7de6ac: 0x38510001  xori        $s1, $v0, 0x1
    ctx->pc = 0x7de6acu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x7de6b0: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x7de6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x7de6b4: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x7de6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x7de6b8: 0xae030074  sw          $v1, 0x74($s0)
    ctx->pc = 0x7de6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 3));
    // 0x7de6bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7de6bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7de6c0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7de6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7de6c4: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x7de6c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7de6c8: 0xc1f7914  jal         func_7DE450
    ctx->pc = 0x7DE6C8u;
    SET_GPR_U32(ctx, 31, 0x7DE6D0u);
    ctx->pc = 0x7DE6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE6C8u;
    // 0x7de6cc: 0xae02004c  sw          $v0, 0x4C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE450u, 0x7DE6C8u, 0x7DE6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE6D0u;
label_7de6d0:
    // 0x7de6d0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7de6d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7de6d4: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x7de6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7de6d8: 0x1053000e  beq         $v0, $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x7DE6D8u;
    {
        const bool branch_taken_0x7de6d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x7DE6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE6D8u;
        // 0x7de6dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de6d8) {
            ctx->pc = 0x7DE714u;
            goto label_7de714;
        }
    }
    ctx->pc = 0x7DE6E0u;
    // 0x7de6e0: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DE6E0u;
    {
        const bool branch_taken_0x7de6e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7de6e0) {
            ctx->pc = 0x7DE6F0u;
            goto label_7de6f0;
        }
    }
    ctx->pc = 0x7DE6E8u;
    // 0x7de6e8: 0x5060000e  beql        $v1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x7DE6E8u;
    {
        const bool branch_taken_0x7de6e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7de6e8) {
            ctx->pc = 0x7DE6ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DE6E8u;
            // 0x7de6ec: 0x8e050034  lw          $a1, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DE724u;
            goto label_7de724;
        }
    }
    ctx->pc = 0x7DE6F0u;
label_7de6f0:
    // 0x7de6f0: 0xc1f7ee0  jal         func_7DFB80
    ctx->pc = 0x7DE6F0u;
    SET_GPR_U32(ctx, 31, 0x7DE6F8u);
    ctx->pc = 0x7DE6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE6F0u;
    // 0x7de6f4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFB80u, 0x7DE6F0u, 0x7DE6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE6F8u;
label_7de6f8:
    // 0x7de6f8: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x7de6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7de6fc: 0x10530002  beq         $v0, $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x7DE6FCu;
    {
        const bool branch_taken_0x7de6fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x7DE700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE6FCu;
        // 0x7de700: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de6fc) {
            ctx->pc = 0x7DE708u;
            goto label_7de708;
        }
    }
    ctx->pc = 0x7DE704u;
    // 0x7de704: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x7de704u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_7de708:
    // 0x7de708: 0xc1f7ee8  jal         func_7DFBA0
    ctx->pc = 0x7DE708u;
    SET_GPR_U32(ctx, 31, 0x7DE710u);
    ctx->pc = 0x7DE70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE708u;
    // 0x7de70c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFBA0u, 0x7DE708u, 0x7DE710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE710u;
label_7de710:
    // 0x7de710: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7de710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7de714:
    // 0x7de714: 0xc1f79da  jal         func_7DE768
    ctx->pc = 0x7DE714u;
    SET_GPR_U32(ctx, 31, 0x7DE71Cu);
    ctx->pc = 0x7DE718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE714u;
    // 0x7de718: 0x8c850034  lw          $a1, 0x34($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE768u, 0x7DE714u, 0x7DE71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE71Cu;
label_7de71c:
    // 0x7de71c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7DE71Cu;
    {
        const bool branch_taken_0x7de71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DE720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE71Cu;
        // 0x7de720: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de71c) {
            ctx->pc = 0x7DE730u;
            goto label_7de730;
        }
    }
    ctx->pc = 0x7DE724u;
label_7de724:
    // 0x7de724: 0xc1f7a26  jal         func_7DE898
    ctx->pc = 0x7DE724u;
    SET_GPR_U32(ctx, 31, 0x7DE72Cu);
    ctx->pc = 0x7DE728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE724u;
    // 0x7de728: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE898u, 0x7DE724u, 0x7DE72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE72Cu;
label_7de72c:
    // 0x7de72c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7de72cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7de730:
    // 0x7de730: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7de730u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7de734: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7de734u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7de738: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7de738u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7de73c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7de73cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7de740: 0x3e00008  jr          $ra
    ctx->pc = 0x7DE740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DE744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE740u;
        // 0x7de744: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DE740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DE748u;
    // 0x7de748: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7de748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7de74c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7de74cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7de750: 0xc1f7994  jal         func_7DE650
    ctx->pc = 0x7DE750u;
    SET_GPR_U32(ctx, 31, 0x7DE758u);
    ctx->pc = 0x7DE754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE750u;
    // 0x7de754: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE650u;
    goto label_7de650;
    ctx->pc = 0x7DE758u;
label_7de758:
    // 0x7de758: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7de758u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7de75c: 0x3e00008  jr          $ra
    ctx->pc = 0x7DE75Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DE760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE75Cu;
        // 0x7de760: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DE75Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DE764u;
    // 0x7de764: 0x0  nop
    ctx->pc = 0x7de764u;
    // NOP
}
