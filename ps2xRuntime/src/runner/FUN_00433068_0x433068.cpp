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

// Function: FUN_00433068
// Address: 0x433068 - 0x4331a0
void FUN_00433068_0x433068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00433068_0x433068");
#endif

    switch (ctx->pc) {
        case 0x4330c4u: goto label_4330c4;
        case 0x433108u: goto label_433108;
        case 0x43312cu: goto label_43312c;
        case 0x43313cu: goto label_43313c;
        case 0x433164u: goto label_433164;
        default: break;
    }

    ctx->pc = 0x433068u;

    // 0x433068: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x433068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x43306c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x43306cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x433070: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x433070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x433074: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x433074u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433078: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x433078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x43307c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x43307cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433080: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x433080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x433084: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x433084u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x433088: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x433088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x43308c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x43308cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433090: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x433090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x433094: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x433094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x433098: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x433098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43309c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x43309cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4330a0: 0x30f400ff  andi        $s4, $a3, 0xFF
    ctx->pc = 0x4330a0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x4330a4: 0x92440bfc  lbu         $a0, 0xBFC($s2)
    ctx->pc = 0x4330a4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3068)));
    // 0x4330a8: 0x90430020  lbu         $v1, 0x20($v0)
    ctx->pc = 0x4330a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x4330ac: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4330ACu;
    {
        const bool branch_taken_0x4330ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4330B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4330ACu;
        // 0x4330b0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4330ac) {
            ctx->pc = 0x4330C4u;
            goto label_4330c4;
        }
    }
    ctx->pc = 0x4330B4u;
    // 0x4330b4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x4330b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4330b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4330b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4330bc: 0xc10cbee  jal         func_432FB8
    ctx->pc = 0x4330BCu;
    SET_GPR_U32(ctx, 31, 0x4330C4u);
    ctx->pc = 0x4330C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4330BCu;
    // 0x4330c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x432FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x432FB8u, 0x4330BCu, 0x4330C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4330C4u;
label_4330c4:
    // 0x4330c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4330c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4330c8: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x4330c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4330cc: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x4330ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x4330d0: 0x2222004  sllv        $a0, $v0, $s1
    ctx->pc = 0x4330d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 17) & 0x1F));
    // 0x4330d4: 0x30630800  andi        $v1, $v1, 0x800
    ctx->pc = 0x4330d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x4330d8: 0xa41024  and         $v0, $a1, $a0
    ctx->pc = 0x4330d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x4330dc: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x4330dcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x4330e0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x4330e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4330e4: 0x10620025  beq         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x4330E4u;
    {
        const bool branch_taken_0x4330e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4330E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4330E4u;
        // 0x4330e8: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4330e4) {
            ctx->pc = 0x43317Cu;
            goto label_43317c;
        }
    }
    ctx->pc = 0x4330ECu;
    // 0x4330ec: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x4330ECu;
    {
        const bool branch_taken_0x4330ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4330F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4330ECu;
        // 0x4330f0: 0xa41025  or          $v0, $a1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4330ec) {
            ctx->pc = 0x43316Cu;
            goto label_43316c;
        }
    }
    ctx->pc = 0x4330F4u;
    // 0x4330f4: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x4330f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4330f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4330f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4330fc: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x4330fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x433100: 0xc10cc08  jal         func_433020
    ctx->pc = 0x433100u;
    SET_GPR_U32(ctx, 31, 0x433108u);
    ctx->pc = 0x433104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433100u;
    // 0x433104: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x433020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x433020u, 0x433100u, 0x433108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433108u;
label_433108:
    // 0x433108: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x433108u;
    {
        const bool branch_taken_0x433108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x43310Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433108u;
        // 0x43310c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x433108) {
            ctx->pc = 0x43317Cu;
            goto label_43317c;
        }
    }
    ctx->pc = 0x433110u;
    // 0x433110: 0x9202003a  lbu         $v0, 0x3A($s0)
    ctx->pc = 0x433110u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 58)));
    // 0x433114: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x433114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433118: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x433118u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43311c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x43311cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x433120: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x433120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x433124: 0xc10cbc8  jal         func_432F20
    ctx->pc = 0x433124u;
    SET_GPR_U32(ctx, 31, 0x43312Cu);
    ctx->pc = 0x433128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433124u;
    // 0x433128: 0xa202003a  sb          $v0, 0x3A($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x432F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x432F20u, 0x433124u, 0x43312Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43312Cu;
label_43312c:
    // 0x43312c: 0x92460bfc  lbu         $a2, 0xBFC($s2)
    ctx->pc = 0x43312cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3068)));
    // 0x433130: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x433130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433134: 0xc10cbee  jal         func_432FB8
    ctx->pc = 0x433134u;
    SET_GPR_U32(ctx, 31, 0x43313Cu);
    ctx->pc = 0x433138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433134u;
    // 0x433138: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x432FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x432FB8u, 0x433134u, 0x43313Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43313Cu;
label_43313c:
    // 0x43313c: 0x1280000e  beqz        $s4, . + 4 + (0xE << 2)
    ctx->pc = 0x43313Cu;
    {
        const bool branch_taken_0x43313c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x433140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43313Cu;
        // 0x433140: 0x3c030011  lui         $v1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43313c) {
            ctx->pc = 0x433178u;
            goto label_433178;
        }
    }
    ctx->pc = 0x433144u;
    // 0x433144: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x433144u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x433148: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x433148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x43314c: 0x24638640  addiu       $v1, $v1, -0x79C0
    ctx->pc = 0x43314cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936128));
    // 0x433150: 0x24a58308  addiu       $a1, $a1, -0x7CF8
    ctx->pc = 0x433150u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935304));
    // 0x433154: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x433154u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x433158: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x433158u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x43315c: 0xc10f640  jal         func_43D900
    ctx->pc = 0x43315Cu;
    SET_GPR_U32(ctx, 31, 0x433164u);
    ctx->pc = 0x433160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43315Cu;
    // 0x433160: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x43315Cu, 0x433164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433164u;
label_433164:
    // 0x433164: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x433164u;
    {
        const bool branch_taken_0x433164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x433168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433164u;
        // 0x433168: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x433164) {
            ctx->pc = 0x43317Cu;
            goto label_43317c;
        }
    }
    ctx->pc = 0x43316Cu;
label_43316c:
    // 0x43316c: 0x41027  nor         $v0, $zero, $a0
    ctx->pc = 0x43316cu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
    // 0x433170: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x433170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x433174: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x433174u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
label_433178:
    // 0x433178: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x433178u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_43317c:
    // 0x43317c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x43317cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x433180: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x433180u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x433184: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x433184u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x433188: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x433188u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43318c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x43318cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x433190: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x433190u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x433194: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x433194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x433198: 0x3e00008  jr          $ra
    ctx->pc = 0x433198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43319Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433198u;
        // 0x43319c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x433198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4331A0u;
}
