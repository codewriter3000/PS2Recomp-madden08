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

// Function: sub_003207F0
// Address: 0x3207f0 - 0x3208c0
void sub_003207F0_0x3207f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003207F0_0x3207f0");
#endif

    switch (ctx->pc) {
        case 0x3207f0u: goto label_3207f0;
        case 0x3207f4u: goto label_3207f4;
        case 0x3207f8u: goto label_3207f8;
        case 0x3207fcu: goto label_3207fc;
        case 0x320800u: goto label_320800;
        case 0x320804u: goto label_320804;
        case 0x320808u: goto label_320808;
        case 0x32080cu: goto label_32080c;
        case 0x320810u: goto label_320810;
        case 0x320814u: goto label_320814;
        case 0x320818u: goto label_320818;
        case 0x32081cu: goto label_32081c;
        case 0x320820u: goto label_320820;
        case 0x320824u: goto label_320824;
        case 0x320828u: goto label_320828;
        case 0x32082cu: goto label_32082c;
        case 0x320830u: goto label_320830;
        case 0x320834u: goto label_320834;
        case 0x320838u: goto label_320838;
        case 0x32083cu: goto label_32083c;
        case 0x320840u: goto label_320840;
        case 0x320844u: goto label_320844;
        case 0x320848u: goto label_320848;
        case 0x32084cu: goto label_32084c;
        case 0x320850u: goto label_320850;
        case 0x320854u: goto label_320854;
        case 0x320858u: goto label_320858;
        case 0x32085cu: goto label_32085c;
        case 0x320860u: goto label_320860;
        case 0x320864u: goto label_320864;
        case 0x320868u: goto label_320868;
        case 0x32086cu: goto label_32086c;
        case 0x320870u: goto label_320870;
        case 0x320874u: goto label_320874;
        case 0x320878u: goto label_320878;
        case 0x32087cu: goto label_32087c;
        case 0x320880u: goto label_320880;
        case 0x320884u: goto label_320884;
        case 0x320888u: goto label_320888;
        case 0x32088cu: goto label_32088c;
        case 0x320890u: goto label_320890;
        case 0x320894u: goto label_320894;
        case 0x320898u: goto label_320898;
        case 0x32089cu: goto label_32089c;
        case 0x3208a0u: goto label_3208a0;
        case 0x3208a4u: goto label_3208a4;
        case 0x3208a8u: goto label_3208a8;
        case 0x3208acu: goto label_3208ac;
        case 0x3208b0u: goto label_3208b0;
        case 0x3208b4u: goto label_3208b4;
        case 0x3208b8u: goto label_3208b8;
        case 0x3208bcu: goto label_3208bc;
        default: break;
    }

    ctx->pc = 0x3207f0u;

label_3207f0:
    // 0x3207f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3207f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3207f4:
    // 0x3207f4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3207f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3207f8:
    // 0x3207f8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3207f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3207fc:
    // 0x3207fc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3207fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_320800:
    // 0x320800: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x320800u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_320804:
    // 0x320804: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x320804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_320808:
    // 0x320808: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x320808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32080c:
    // 0x32080c: 0x82620000  lb          $v0, 0x0($s3)
    ctx->pc = 0x32080cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_320810:
    // 0x320810: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_320814:
    if (ctx->pc == 0x320814u) {
        ctx->pc = 0x320814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320810u;
        // 0x320814: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x320818u;
        goto label_320818;
    }
    ctx->pc = 0x320810u;
    {
        const bool branch_taken_0x320810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x320814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320810u;
        // 0x320814: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320810) {
            ctx->pc = 0x320834u;
            goto label_320834;
        }
    }
    ctx->pc = 0x320818u;
label_320818:
    // 0x320818: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x320818u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_32081c:
    // 0x32081c: 0x24832cc8  addiu       $v1, $a0, 0x2CC8
    ctx->pc = 0x32081cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 11464));
label_320820:
    // 0x320820: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x320820u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_320824:
    // 0x320824: 0x94822cc8  lhu         $v0, 0x2CC8($a0)
    ctx->pc = 0x320824u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 11464)));
label_320828:
    // 0x320828: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x320828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_32082c:
    // 0x32082c: 0x1000001c  b           . + 4 + (0x1C << 2)
label_320830:
    if (ctx->pc == 0x320830u) {
        ctx->pc = 0x320830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32082Cu;
        // 0x320830: 0xa4822cc8  sh          $v0, 0x2CC8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x320834u;
        goto label_320834;
    }
    ctx->pc = 0x32082Cu;
    {
        const bool branch_taken_0x32082c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x320830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32082Cu;
        // 0x320830: 0xa4822cc8  sh          $v0, 0x2CC8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32082c) {
            ctx->pc = 0x3208A0u;
            goto label_3208a0;
        }
    }
    ctx->pc = 0x320834u;
label_320834:
    // 0x320834: 0xc1eb99e  jal         func_7AE678
label_320838:
    if (ctx->pc == 0x320838u) {
        ctx->pc = 0x320838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320834u;
        // 0x320838: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32083Cu;
        goto label_32083c;
    }
    ctx->pc = 0x320834u;
    SET_GPR_U32(ctx, 31, 0x32083Cu);
    ctx->pc = 0x320838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320834u;
    // 0x320838: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x320834u, 0x32083Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32083Cu;
label_32083c:
    // 0x32083c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x32083cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_320840:
    // 0x320840: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x320840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_320844:
    // 0x320844: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x320844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_320848:
    // 0x320848: 0x8c642cd4  lw          $a0, 0x2CD4($v1)
    ctx->pc = 0x320848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11476)));
label_32084c:
    // 0x32084c: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x32084cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
label_320850:
    // 0x320850: 0x2630000c  addiu       $s0, $s1, 0xC
    ctx->pc = 0x320850u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_320854:
    // 0x320854: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x320854u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
label_320858:
    // 0x320858: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x320858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_32085c:
    // 0x32085c: 0x40f809  jalr        $v0
label_320860:
    if (ctx->pc == 0x320860u) {
        ctx->pc = 0x320860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32085Cu;
        // 0x320860: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x320864u;
        goto label_320864;
    }
    ctx->pc = 0x32085Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x320864u);
        ctx->pc = 0x320860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32085Cu;
        // 0x320860: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32085Cu, 0x320864u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x320864u;
label_320864:
    // 0x320864: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x320864u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_320868:
    // 0x320868: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x320868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32086c:
    // 0x32086c: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x32086cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
label_320870:
    // 0x320870: 0x2610fff7  addiu       $s0, $s0, -0x9
    ctx->pc = 0x320870u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967287));
label_320874:
    // 0x320874: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x320874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_320878:
    // 0x320878: 0x26260001  addiu       $a2, $s1, 0x1
    ctx->pc = 0x320878u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_32087c:
    // 0x32087c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x32087cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_320880:
    // 0x320880: 0xa4500004  sh          $s0, 0x4($v0)
    ctx->pc = 0x320880u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 16));
label_320884:
    // 0x320884: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x320884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_320888:
    // 0x320888: 0xa4710002  sh          $s1, 0x2($v1)
    ctx->pc = 0x320888u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 17));
label_32088c:
    // 0x32088c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x32088cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_320890:
    // 0x320890: 0xa4400006  sh          $zero, 0x6($v0)
    ctx->pc = 0x320890u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 0));
label_320894:
    // 0x320894: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x320894u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_320898:
    // 0x320898: 0xc1eb55c  jal         func_7AD570
label_32089c:
    if (ctx->pc == 0x32089Cu) {
        ctx->pc = 0x32089Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320898u;
        // 0x32089c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3208A0u;
        goto label_3208a0;
    }
    ctx->pc = 0x320898u;
    SET_GPR_U32(ctx, 31, 0x3208A0u);
    ctx->pc = 0x32089Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320898u;
    // 0x32089c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x320898u, 0x3208A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3208A0u;
label_3208a0:
    // 0x3208a0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3208a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3208a4:
    // 0x3208a4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3208a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3208a8:
    // 0x3208a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3208a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3208ac:
    // 0x3208ac: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3208acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3208b0:
    // 0x3208b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3208b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3208b4:
    // 0x3208b4: 0x3e00008  jr          $ra
label_3208b8:
    if (ctx->pc == 0x3208B8u) {
        ctx->pc = 0x3208B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3208B4u;
        // 0x3208b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3208BCu;
        goto label_3208bc;
    }
    ctx->pc = 0x3208B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3208B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3208B4u;
        // 0x3208b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3208B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3208BCu;
label_3208bc:
    // 0x3208bc: 0x0  nop
    ctx->pc = 0x3208bcu;
    // NOP
}
