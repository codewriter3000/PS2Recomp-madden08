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

// Function: FUN_00440758
// Address: 0x440758 - 0x440860
void FUN_00440758_0x440758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00440758_0x440758");
#endif

    switch (ctx->pc) {
        case 0x440780u: goto label_440780;
        case 0x440790u: goto label_440790;
        case 0x4407b8u: goto label_4407b8;
        case 0x4407d4u: goto label_4407d4;
        case 0x4407e4u: goto label_4407e4;
        case 0x4407ecu: goto label_4407ec;
        case 0x4407f4u: goto label_4407f4;
        case 0x440810u: goto label_440810;
        case 0x44083cu: goto label_44083c;
        case 0x440844u: goto label_440844;
        default: break;
    }

    ctx->pc = 0x440758u;

    // 0x440758: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x440758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x44075c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x44075cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x440760: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x440760u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440764: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x440764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x440768: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x440768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x44076c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x44076cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x440770: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x440770u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x440774: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x440774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x440778: 0xc1c484a  jal         func_712128
    ctx->pc = 0x440778u;
    SET_GPR_U32(ctx, 31, 0x440780u);
    ctx->pc = 0x44077Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440778u;
    // 0x44077c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x440778u, 0x440780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440780u;
label_440780:
    // 0x440780: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x440780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x440784: 0x240502ee  addiu       $a1, $zero, 0x2EE
    ctx->pc = 0x440784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 750));
    // 0x440788: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x440788u;
    SET_GPR_U32(ctx, 31, 0x440790u);
    ctx->pc = 0x44078Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440788u;
    // 0x44078c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x440788u, 0x440790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440790u;
label_440790:
    // 0x440790: 0x9202002c  lbu         $v0, 0x2C($s0)
    ctx->pc = 0x440790u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x440794: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x440794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x440798: 0x1044002c  beq         $v0, $a0, . + 4 + (0x2C << 2)
    ctx->pc = 0x440798u;
    {
        const bool branch_taken_0x440798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x44079Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440798u;
        // 0x44079c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x440798) {
            ctx->pc = 0x44084Cu;
            goto label_44084c;
        }
    }
    ctx->pc = 0x4407A0u;
    // 0x4407a0: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x4407a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x4407a4: 0x38620001  xori        $v0, $v1, 0x1
    ctx->pc = 0x4407a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x4407a8: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4407A8u;
    {
        const bool branch_taken_0x4407a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4407ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4407A8u;
        // 0x4407ac: 0x2880b  movn        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4407a8) {
            ctx->pc = 0x4407C0u;
            goto label_4407c0;
        }
    }
    ctx->pc = 0x4407B0u;
    // 0x4407b0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4407B0u;
    SET_GPR_U32(ctx, 31, 0x4407B8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4407B0u, 0x4407B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4407B8u;
label_4407b8:
    // 0x4407b8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4407B8u;
    {
        const bool branch_taken_0x4407b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4407b8) {
            ctx->pc = 0x4407DCu;
            goto label_4407dc;
        }
    }
    ctx->pc = 0x4407C0u;
label_4407c0:
    // 0x4407c0: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x4407c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x4407c4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4407C4u;
    {
        const bool branch_taken_0x4407c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4407c4) {
            ctx->pc = 0x4407E4u;
            goto label_4407e4;
        }
    }
    ctx->pc = 0x4407CCu;
    // 0x4407cc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4407CCu;
    SET_GPR_U32(ctx, 31, 0x4407D4u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4407CCu, 0x4407D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4407D4u;
label_4407d4:
    // 0x4407d4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4407D4u;
    {
        const bool branch_taken_0x4407d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4407d4) {
            ctx->pc = 0x4407E4u;
            goto label_4407e4;
        }
    }
    ctx->pc = 0x4407DCu;
label_4407dc:
    // 0x4407dc: 0xc110180  jal         func_440600
    ctx->pc = 0x4407DCu;
    SET_GPR_U32(ctx, 31, 0x4407E4u);
    ctx->pc = 0x4407E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4407DCu;
    // 0x4407e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x440600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440600u, 0x4407DCu, 0x4407E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4407E4u;
label_4407e4:
    // 0x4407e4: 0xc11016a  jal         func_4405A8
    ctx->pc = 0x4407E4u;
    SET_GPR_U32(ctx, 31, 0x4407ECu);
    ctx->pc = 0x4407E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4407E4u;
    // 0x4407e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4405A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4405A8u, 0x4407E4u, 0x4407ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4407ECu;
label_4407ec:
    // 0x4407ec: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x4407ECu;
    SET_GPR_U32(ctx, 31, 0x4407F4u);
    ctx->pc = 0x4407F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4407ECu;
    // 0x4407f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x4407ECu, 0x4407F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4407F4u;
label_4407f4:
    // 0x4407f4: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x4407f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4407f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4407f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4407fc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x4407fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440800: 0x37a80004  ori         $t0, $sp, 0x4
    ctx->pc = 0x440800u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x440804: 0x37a90008  ori         $t1, $sp, 0x8
    ctx->pc = 0x440804u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x440808: 0xc11013c  jal         func_4404F0
    ctx->pc = 0x440808u;
    SET_GPR_U32(ctx, 31, 0x440810u);
    ctx->pc = 0x44080Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440808u;
    // 0x44080c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4404F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4404F0u, 0x440808u, 0x440810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440810u;
label_440810:
    // 0x440810: 0x93a50004  lbu         $a1, 0x4($sp)
    ctx->pc = 0x440810u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x440814: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x440814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440818: 0x93a60000  lbu         $a2, 0x0($sp)
    ctx->pc = 0x440818u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44081c: 0x93a70008  lbu         $a3, 0x8($sp)
    ctx->pc = 0x44081cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x440820: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x440820u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x440824: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x440824u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x440828: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x440828u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x44082c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x44082cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x440830: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x440830u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x440834: 0xc16a5f8  jal         func_5A97E0
    ctx->pc = 0x440834u;
    SET_GPR_U32(ctx, 31, 0x44083Cu);
    ctx->pc = 0x440838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440834u;
    // 0x440838: 0x30e700ff  andi        $a3, $a3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A97E0u, 0x440834u, 0x44083Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44083Cu;
label_44083c:
    // 0x44083c: 0xc157c2a  jal         func_55F0A8
    ctx->pc = 0x44083Cu;
    SET_GPR_U32(ctx, 31, 0x440844u);
    ctx->pc = 0x440840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44083Cu;
    // 0x440840: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F0A8u, 0x44083Cu, 0x440844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440844u;
label_440844:
    // 0x440844: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x440844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x440848: 0xa202002c  sb          $v0, 0x2C($s0)
    ctx->pc = 0x440848u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 2));
label_44084c:
    // 0x44084c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x44084cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x440850: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x440850u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x440854: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x440854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x440858: 0x3e00008  jr          $ra
    ctx->pc = 0x440858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44085Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440858u;
        // 0x44085c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x440858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x440860u;
}
