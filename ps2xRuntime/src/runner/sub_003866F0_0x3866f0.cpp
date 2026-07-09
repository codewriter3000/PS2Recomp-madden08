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

// Function: sub_003866F0
// Address: 0x3866f0 - 0x3867a8
void sub_003866F0_0x3866f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003866F0_0x3866f0");
#endif

    switch (ctx->pc) {
        case 0x3866f0u: goto label_3866f0;
        case 0x3866f4u: goto label_3866f4;
        case 0x3866f8u: goto label_3866f8;
        case 0x3866fcu: goto label_3866fc;
        case 0x386700u: goto label_386700;
        case 0x386704u: goto label_386704;
        case 0x386708u: goto label_386708;
        case 0x38670cu: goto label_38670c;
        case 0x386710u: goto label_386710;
        case 0x386714u: goto label_386714;
        case 0x386718u: goto label_386718;
        case 0x38671cu: goto label_38671c;
        case 0x386720u: goto label_386720;
        case 0x386724u: goto label_386724;
        case 0x386728u: goto label_386728;
        case 0x38672cu: goto label_38672c;
        case 0x386730u: goto label_386730;
        case 0x386734u: goto label_386734;
        case 0x386738u: goto label_386738;
        case 0x38673cu: goto label_38673c;
        case 0x386740u: goto label_386740;
        case 0x386744u: goto label_386744;
        case 0x386748u: goto label_386748;
        case 0x38674cu: goto label_38674c;
        case 0x386750u: goto label_386750;
        case 0x386754u: goto label_386754;
        case 0x386758u: goto label_386758;
        case 0x38675cu: goto label_38675c;
        case 0x386760u: goto label_386760;
        case 0x386764u: goto label_386764;
        case 0x386768u: goto label_386768;
        case 0x38676cu: goto label_38676c;
        case 0x386770u: goto label_386770;
        case 0x386774u: goto label_386774;
        case 0x386778u: goto label_386778;
        case 0x38677cu: goto label_38677c;
        case 0x386780u: goto label_386780;
        case 0x386784u: goto label_386784;
        case 0x386788u: goto label_386788;
        case 0x38678cu: goto label_38678c;
        case 0x386790u: goto label_386790;
        case 0x386794u: goto label_386794;
        case 0x386798u: goto label_386798;
        case 0x38679cu: goto label_38679c;
        case 0x3867a0u: goto label_3867a0;
        case 0x3867a4u: goto label_3867a4;
        default: break;
    }

    ctx->pc = 0x3866f0u;

label_3866f0:
    // 0x3866f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3866f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3866f4:
    // 0x3866f4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3866f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3866f8:
    // 0x3866f8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3866f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3866fc:
    // 0x3866fc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3866fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_386700:
    // 0x386700: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x386700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_386704:
    // 0x386704: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x386704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_386708:
    // 0x386708: 0xc115ad6  jal         func_456B58
label_38670c:
    if (ctx->pc == 0x38670Cu) {
        ctx->pc = 0x38670Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386708u;
        // 0x38670c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386710u;
        goto label_386710;
    }
    ctx->pc = 0x386708u;
    SET_GPR_U32(ctx, 31, 0x386710u);
    ctx->pc = 0x38670Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386708u;
    // 0x38670c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x386708u, 0x386710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386710u;
label_386710:
    // 0x386710: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x386710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_386714:
    // 0x386714: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x386714u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_386718:
    // 0x386718: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x386718u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_38671c:
    // 0x38671c: 0xa0f809  jalr        $a1
label_386720:
    if (ctx->pc == 0x386720u) {
        ctx->pc = 0x386720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38671Cu;
        // 0x386720: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386724u;
        goto label_386724;
    }
    ctx->pc = 0x38671Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x386724u);
        ctx->pc = 0x386720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38671Cu;
        // 0x386720: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38671Cu, 0x386724u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386724u;
label_386724:
    // 0x386724: 0x8e300020  lw          $s0, 0x20($s1)
    ctx->pc = 0x386724u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_386728:
    // 0x386728: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x386728u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38672c:
    // 0x38672c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38672cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_386730:
    // 0x386730: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x386730u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_386734:
    // 0x386734: 0xc0e1922  jal         func_386488
label_386738:
    if (ctx->pc == 0x386738u) {
        ctx->pc = 0x386738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386734u;
        // 0x386738: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38673Cu;
        goto label_38673c;
    }
    ctx->pc = 0x386734u;
    SET_GPR_U32(ctx, 31, 0x38673Cu);
    ctx->pc = 0x386738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386734u;
    // 0x386738: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386488u, 0x386734u, 0x38673Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38673Cu;
label_38673c:
    // 0x38673c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38673cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_386740:
    // 0x386740: 0xc0e1940  jal         func_386500
label_386744:
    if (ctx->pc == 0x386744u) {
        ctx->pc = 0x386744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386740u;
        // 0x386744: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386748u;
        goto label_386748;
    }
    ctx->pc = 0x386740u;
    SET_GPR_U32(ctx, 31, 0x386748u);
    ctx->pc = 0x386744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386740u;
    // 0x386744: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386500u, 0x386740u, 0x386748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386748u;
label_386748:
    // 0x386748: 0x8e470004  lw          $a3, 0x4($s2)
    ctx->pc = 0x386748u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_38674c:
    // 0x38674c: 0x26230018  addiu       $v1, $s1, 0x18
    ctx->pc = 0x38674cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_386750:
    // 0x386750: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x386750u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_386754:
    // 0x386754: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x386754u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
label_386758:
    // 0x386758: 0x84e40040  lh          $a0, 0x40($a3)
    ctx->pc = 0x386758u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 64)));
label_38675c:
    // 0x38675c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x38675cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_386760:
    // 0x386760: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x386760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_386764:
    // 0x386764: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x386764u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_386768:
    // 0x386768: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x386768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_38676c:
    // 0x38676c: 0x25080b80  addiu       $t0, $t0, 0xB80
    ctx->pc = 0x38676cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2944));
label_386770:
    // 0x386770: 0x8ce30044  lw          $v1, 0x44($a3)
    ctx->pc = 0x386770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 68)));
label_386774:
    // 0x386774: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x386774u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_386778:
    // 0x386778: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x386778u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38677c:
    // 0x38677c: 0x60f809  jalr        $v1
label_386780:
    if (ctx->pc == 0x386780u) {
        ctx->pc = 0x386780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38677Cu;
        // 0x386780: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386784u;
        goto label_386784;
    }
    ctx->pc = 0x38677Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x386784u);
        ctx->pc = 0x386780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38677Cu;
        // 0x386780: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38677Cu, 0x386784u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386784u;
label_386784:
    // 0x386784: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x386784u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
label_386788:
    // 0x386788: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x386788u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_38678c:
    // 0x38678c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x38678cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_386790:
    // 0x386790: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x386790u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_386794:
    // 0x386794: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x386794u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_386798:
    // 0x386798: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x386798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_38679c:
    // 0x38679c: 0x3e00008  jr          $ra
label_3867a0:
    if (ctx->pc == 0x3867A0u) {
        ctx->pc = 0x3867A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38679Cu;
        // 0x3867a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3867A4u;
        goto label_3867a4;
    }
    ctx->pc = 0x38679Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3867A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38679Cu;
        // 0x3867a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38679Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3867A4u;
label_3867a4:
    // 0x3867a4: 0x0  nop
    ctx->pc = 0x3867a4u;
    // NOP
}
