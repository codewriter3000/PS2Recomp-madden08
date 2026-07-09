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

// Function: FUN_00794770
// Address: 0x794770 - 0x794828
void FUN_00794770_0x794770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00794770_0x794770");
#endif

    switch (ctx->pc) {
        case 0x794770u: goto label_794770;
        case 0x794774u: goto label_794774;
        case 0x794778u: goto label_794778;
        case 0x79477cu: goto label_79477c;
        case 0x794780u: goto label_794780;
        case 0x794784u: goto label_794784;
        case 0x794788u: goto label_794788;
        case 0x79478cu: goto label_79478c;
        case 0x794790u: goto label_794790;
        case 0x794794u: goto label_794794;
        case 0x794798u: goto label_794798;
        case 0x79479cu: goto label_79479c;
        case 0x7947a0u: goto label_7947a0;
        case 0x7947a4u: goto label_7947a4;
        case 0x7947a8u: goto label_7947a8;
        case 0x7947acu: goto label_7947ac;
        case 0x7947b0u: goto label_7947b0;
        case 0x7947b4u: goto label_7947b4;
        case 0x7947b8u: goto label_7947b8;
        case 0x7947bcu: goto label_7947bc;
        case 0x7947c0u: goto label_7947c0;
        case 0x7947c4u: goto label_7947c4;
        case 0x7947c8u: goto label_7947c8;
        case 0x7947ccu: goto label_7947cc;
        case 0x7947d0u: goto label_7947d0;
        case 0x7947d4u: goto label_7947d4;
        case 0x7947d8u: goto label_7947d8;
        case 0x7947dcu: goto label_7947dc;
        case 0x7947e0u: goto label_7947e0;
        case 0x7947e4u: goto label_7947e4;
        case 0x7947e8u: goto label_7947e8;
        case 0x7947ecu: goto label_7947ec;
        case 0x7947f0u: goto label_7947f0;
        case 0x7947f4u: goto label_7947f4;
        case 0x7947f8u: goto label_7947f8;
        case 0x7947fcu: goto label_7947fc;
        case 0x794800u: goto label_794800;
        case 0x794804u: goto label_794804;
        case 0x794808u: goto label_794808;
        case 0x79480cu: goto label_79480c;
        case 0x794810u: goto label_794810;
        case 0x794814u: goto label_794814;
        case 0x794818u: goto label_794818;
        case 0x79481cu: goto label_79481c;
        case 0x794820u: goto label_794820;
        case 0x794824u: goto label_794824;
        default: break;
    }

    ctx->pc = 0x794770u;

label_794770:
    // 0x794770: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x794770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_794774:
    // 0x794774: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x794774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_794778:
    // 0x794778: 0x3c120095  lui         $s2, 0x95
    ctx->pc = 0x794778u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)149 << 16));
label_79477c:
    // 0x79477c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x79477cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_794780:
    // 0x794780: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x794780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_794784:
    // 0x794784: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x794784u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_794788:
    // 0x794788: 0x8e420440  lw          $v0, 0x440($s2)
    ctx->pc = 0x794788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1088)));
label_79478c:
    // 0x79478c: 0x240a02d  daddu       $s4, $s2, $zero
    ctx->pc = 0x79478cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_794790:
    // 0x794790: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x794790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_794794:
    // 0x794794: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x794794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_794798:
    // 0x794798: 0x1840001a  blez        $v0, . + 4 + (0x1A << 2)
label_79479c:
    if (ctx->pc == 0x79479Cu) {
        ctx->pc = 0x79479Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794798u;
        // 0x79479c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7947A0u;
        goto label_7947a0;
    }
    ctx->pc = 0x794798u;
    {
        const bool branch_taken_0x794798 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x79479Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794798u;
        // 0x79479c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794798) {
            ctx->pc = 0x794804u;
            goto label_794804;
        }
    }
    ctx->pc = 0x7947A0u;
label_7947a0:
    // 0x7947a0: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7947a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7947a4:
    // 0x7947a4: 0x24420444  addiu       $v0, $v0, 0x444
    ctx->pc = 0x7947a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1092));
label_7947a8:
    // 0x7947a8: 0x24530300  addiu       $s3, $v0, 0x300
    ctx->pc = 0x7947a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 768));
label_7947ac:
    // 0x7947ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7947acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7947b0:
    // 0x7947b0: 0x96040002  lhu         $a0, 0x2($s0)
    ctx->pc = 0x7947b0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_7947b4:
    // 0x7947b4: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x7947b4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_7947b8:
    // 0x7947b8: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x7947b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_7947bc:
    // 0x7947bc: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x7947bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_7947c0:
    // 0x7947c0: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_7947c4:
    if (ctx->pc == 0x7947C4u) {
        ctx->pc = 0x7947C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7947C0u;
        // 0x7947c4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7947C8u;
        goto label_7947c8;
    }
    ctx->pc = 0x7947C0u;
    {
        const bool branch_taken_0x7947c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7947C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7947C0u;
        // 0x7947c4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7947c0) {
            ctx->pc = 0x7947E0u;
            goto label_7947e0;
        }
    }
    ctx->pc = 0x7947C8u;
label_7947c8:
    // 0x7947c8: 0x8c46005c  lw          $a2, 0x5C($v0)
    ctx->pc = 0x7947c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_7947cc:
    // 0x7947cc: 0x8c420058  lw          $v0, 0x58($v0)
    ctx->pc = 0x7947ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
label_7947d0:
    // 0x7947d0: 0x40f809  jalr        $v0
label_7947d4:
    if (ctx->pc == 0x7947D4u) {
        ctx->pc = 0x7947D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7947D0u;
        // 0x7947d4: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7947D8u;
        goto label_7947d8;
    }
    ctx->pc = 0x7947D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7947D8u);
        ctx->pc = 0x7947D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7947D0u;
        // 0x7947d4: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7947D0u, 0x7947D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7947D8u;
label_7947d8:
    // 0x7947d8: 0x10000006  b           . + 4 + (0x6 << 2)
label_7947dc:
    if (ctx->pc == 0x7947DCu) {
        ctx->pc = 0x7947DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7947D8u;
        // 0x7947dc: 0x8e420440  lw          $v0, 0x440($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1088)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7947E0u;
        goto label_7947e0;
    }
    ctx->pc = 0x7947D8u;
    {
        const bool branch_taken_0x7947d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7947DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7947D8u;
        // 0x7947dc: 0x8e420440  lw          $v0, 0x440($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1088)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7947d8) {
            ctx->pc = 0x7947F4u;
            goto label_7947f4;
        }
    }
    ctx->pc = 0x7947E0u;
label_7947e0:
    // 0x7947e0: 0x8c45005c  lw          $a1, 0x5C($v0)
    ctx->pc = 0x7947e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_7947e4:
    // 0x7947e4: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x7947e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_7947e8:
    // 0x7947e8: 0x40f809  jalr        $v0
label_7947ec:
    if (ctx->pc == 0x7947ECu) {
        ctx->pc = 0x7947ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7947E8u;
        // 0x7947ec: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7947F0u;
        goto label_7947f0;
    }
    ctx->pc = 0x7947E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7947F0u);
        ctx->pc = 0x7947ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7947E8u;
        // 0x7947ec: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7947E8u, 0x7947F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7947F0u;
label_7947f0:
    // 0x7947f0: 0x8e420440  lw          $v0, 0x440($s2)
    ctx->pc = 0x7947f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1088)));
label_7947f4:
    // 0x7947f4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7947f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7947f8:
    // 0x7947f8: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x7947f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_7947fc:
    // 0x7947fc: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_794800:
    if (ctx->pc == 0x794800u) {
        ctx->pc = 0x794800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7947FCu;
        // 0x794800: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x794804u;
        goto label_794804;
    }
    ctx->pc = 0x7947FCu;
    {
        const bool branch_taken_0x7947fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x794800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7947FCu;
        // 0x794800: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7947fc) {
            ctx->pc = 0x7947B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7947b0;
        }
    }
    ctx->pc = 0x794804u;
label_794804:
    // 0x794804: 0xae800440  sw          $zero, 0x440($s4)
    ctx->pc = 0x794804u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 1088), GPR_U32(ctx, 0));
label_794808:
    // 0x794808: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x794808u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_79480c:
    // 0x79480c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x79480cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_794810:
    // 0x794810: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x794810u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_794814:
    // 0x794814: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x794814u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_794818:
    // 0x794818: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x794818u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_79481c:
    // 0x79481c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79481cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_794820:
    // 0x794820: 0x3e00008  jr          $ra
label_794824:
    if (ctx->pc == 0x794824u) {
        ctx->pc = 0x794824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794820u;
        // 0x794824: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x794828u;
        goto label_fallthrough_0x794820;
    }
    ctx->pc = 0x794820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x794824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794820u;
        // 0x794824: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x794820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x794820:
    ctx->pc = 0x794828u;
}
