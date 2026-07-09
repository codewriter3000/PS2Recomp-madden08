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

// Function: sub_003078A8
// Address: 0x3078a8 - 0x3079e0
void sub_003078A8_0x3078a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003078A8_0x3078a8");
#endif

    switch (ctx->pc) {
        case 0x3078a8u: goto label_3078a8;
        case 0x3078acu: goto label_3078ac;
        case 0x3078b0u: goto label_3078b0;
        case 0x3078b4u: goto label_3078b4;
        case 0x3078b8u: goto label_3078b8;
        case 0x3078bcu: goto label_3078bc;
        case 0x3078c0u: goto label_3078c0;
        case 0x3078c4u: goto label_3078c4;
        case 0x3078c8u: goto label_3078c8;
        case 0x3078ccu: goto label_3078cc;
        case 0x3078d0u: goto label_3078d0;
        case 0x3078d4u: goto label_3078d4;
        case 0x3078d8u: goto label_3078d8;
        case 0x3078dcu: goto label_3078dc;
        case 0x3078e0u: goto label_3078e0;
        case 0x3078e4u: goto label_3078e4;
        case 0x3078e8u: goto label_3078e8;
        case 0x3078ecu: goto label_3078ec;
        case 0x3078f0u: goto label_3078f0;
        case 0x3078f4u: goto label_3078f4;
        case 0x3078f8u: goto label_3078f8;
        case 0x3078fcu: goto label_3078fc;
        case 0x307900u: goto label_307900;
        case 0x307904u: goto label_307904;
        case 0x307908u: goto label_307908;
        case 0x30790cu: goto label_30790c;
        case 0x307910u: goto label_307910;
        case 0x307914u: goto label_307914;
        case 0x307918u: goto label_307918;
        case 0x30791cu: goto label_30791c;
        case 0x307920u: goto label_307920;
        case 0x307924u: goto label_307924;
        case 0x307928u: goto label_307928;
        case 0x30792cu: goto label_30792c;
        case 0x307930u: goto label_307930;
        case 0x307934u: goto label_307934;
        case 0x307938u: goto label_307938;
        case 0x30793cu: goto label_30793c;
        case 0x307940u: goto label_307940;
        case 0x307944u: goto label_307944;
        case 0x307948u: goto label_307948;
        case 0x30794cu: goto label_30794c;
        case 0x307950u: goto label_307950;
        case 0x307954u: goto label_307954;
        case 0x307958u: goto label_307958;
        case 0x30795cu: goto label_30795c;
        case 0x307960u: goto label_307960;
        case 0x307964u: goto label_307964;
        case 0x307968u: goto label_307968;
        case 0x30796cu: goto label_30796c;
        case 0x307970u: goto label_307970;
        case 0x307974u: goto label_307974;
        case 0x307978u: goto label_307978;
        case 0x30797cu: goto label_30797c;
        case 0x307980u: goto label_307980;
        case 0x307984u: goto label_307984;
        case 0x307988u: goto label_307988;
        case 0x30798cu: goto label_30798c;
        case 0x307990u: goto label_307990;
        case 0x307994u: goto label_307994;
        case 0x307998u: goto label_307998;
        case 0x30799cu: goto label_30799c;
        case 0x3079a0u: goto label_3079a0;
        case 0x3079a4u: goto label_3079a4;
        case 0x3079a8u: goto label_3079a8;
        case 0x3079acu: goto label_3079ac;
        case 0x3079b0u: goto label_3079b0;
        case 0x3079b4u: goto label_3079b4;
        case 0x3079b8u: goto label_3079b8;
        case 0x3079bcu: goto label_3079bc;
        case 0x3079c0u: goto label_3079c0;
        case 0x3079c4u: goto label_3079c4;
        case 0x3079c8u: goto label_3079c8;
        case 0x3079ccu: goto label_3079cc;
        case 0x3079d0u: goto label_3079d0;
        case 0x3079d4u: goto label_3079d4;
        case 0x3079d8u: goto label_3079d8;
        case 0x3079dcu: goto label_3079dc;
        default: break;
    }

    ctx->pc = 0x3078a8u;

label_3078a8:
    // 0x3078a8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3078a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_3078ac:
    // 0x3078ac: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3078acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_3078b0:
    // 0x3078b0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3078b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_3078b4:
    // 0x3078b4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3078b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3078b8:
    // 0x3078b8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3078b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_3078bc:
    // 0x3078bc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3078bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3078c0:
    // 0x3078c0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3078c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_3078c4:
    // 0x3078c4: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3078c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_3078c8:
    // 0x3078c8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3078c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3078cc:
    // 0x3078cc: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x3078ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_3078d0:
    // 0x3078d0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3078d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_3078d4:
    // 0x3078d4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3078d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3078d8:
    // 0x3078d8: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x3078d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_3078dc:
    // 0x3078dc: 0x8c640028  lw          $a0, 0x28($v1)
    ctx->pc = 0x3078dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_3078e0:
    // 0x3078e0: 0x1880002b  blez        $a0, . + 4 + (0x2B << 2)
label_3078e4:
    if (ctx->pc == 0x3078E4u) {
        ctx->pc = 0x3078E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3078E0u;
        // 0x3078e4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3078E8u;
        goto label_3078e8;
    }
    ctx->pc = 0x3078E0u;
    {
        const bool branch_taken_0x3078e0 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x3078E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3078E0u;
        // 0x3078e4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3078e0) {
            ctx->pc = 0x307990u;
            goto label_307990;
        }
    }
    ctx->pc = 0x3078E8u;
label_3078e8:
    // 0x3078e8: 0x3c150089  lui         $s5, 0x89
    ctx->pc = 0x3078e8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)137 << 16));
label_3078ec:
    // 0x3078ec: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x3078ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3078f0:
    // 0x3078f0: 0x103100  sll         $a2, $s0, 4
    ctx->pc = 0x3078f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_3078f4:
    // 0x3078f4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3078f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3078f8:
    // 0x3078f8: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x3078f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_3078fc:
    // 0x3078fc: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x3078fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_307900:
    // 0x307900: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x307900u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_307904:
    // 0x307904: 0xc0c81fc  jal         func_3207F0
label_307908:
    if (ctx->pc == 0x307908u) {
        ctx->pc = 0x307908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307904u;
        // 0x307908: 0x8cc50000  lw          $a1, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30790Cu;
        goto label_30790c;
    }
    ctx->pc = 0x307904u;
    SET_GPR_U32(ctx, 31, 0x30790Cu);
    ctx->pc = 0x307908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307904u;
    // 0x307908: 0x8cc50000  lw          $a1, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x307904u, 0x30790Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30790Cu;
label_30790c:
    // 0x30790c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x30790cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_307910:
    // 0x307910: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x307910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_307914:
    // 0x307914: 0xc0c1daa  jal         func_3076A8
label_307918:
    if (ctx->pc == 0x307918u) {
        ctx->pc = 0x307918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307914u;
        // 0x307918: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30791Cu;
        goto label_30791c;
    }
    ctx->pc = 0x307914u;
    SET_GPR_U32(ctx, 31, 0x30791Cu);
    ctx->pc = 0x307918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307914u;
    // 0x307918: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3076A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3076A8u, 0x307914u, 0x30791Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30791Cu;
label_30791c:
    // 0x30791c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x30791cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_307920:
    // 0x307920: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_307924:
    if (ctx->pc == 0x307924u) {
        ctx->pc = 0x307924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307920u;
        // 0x307924: 0x2c920001  sltiu       $s2, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x307928u;
        goto label_307928;
    }
    ctx->pc = 0x307920u;
    {
        const bool branch_taken_0x307920 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x307924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307920u;
        // 0x307924: 0x2c920001  sltiu       $s2, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x307920) {
            ctx->pc = 0x307940u;
            goto label_307940;
        }
    }
    ctx->pc = 0x307928u;
label_307928:
    // 0x307928: 0xc0c26ee  jal         func_309BB8
label_30792c:
    if (ctx->pc == 0x30792Cu) {
        ctx->pc = 0x307930u;
        goto label_307930;
    }
    ctx->pc = 0x307928u;
    SET_GPR_U32(ctx, 31, 0x307930u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x307928u, 0x307930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307930u;
label_307930:
    // 0x307930: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_307934:
    if (ctx->pc == 0x307934u) {
        ctx->pc = 0x307934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307930u;
        // 0x307934: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307938u;
        goto label_307938;
    }
    ctx->pc = 0x307930u;
    {
        const bool branch_taken_0x307930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x307934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307930u;
        // 0x307934: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307930) {
            ctx->pc = 0x307944u;
            goto label_307944;
        }
    }
    ctx->pc = 0x307938u;
label_307938:
    // 0x307938: 0xc0c26f2  jal         func_309BC8
label_30793c:
    if (ctx->pc == 0x30793Cu) {
        ctx->pc = 0x30793Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307938u;
        // 0x30793c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307940u;
        goto label_307940;
    }
    ctx->pc = 0x307938u;
    SET_GPR_U32(ctx, 31, 0x307940u);
    ctx->pc = 0x30793Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307938u;
    // 0x30793c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x307938u, 0x307940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307940u;
label_307940:
    // 0x307940: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x307940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_307944:
    // 0x307944: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x307944u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_307948:
    // 0x307948: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x307948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30794c:
    // 0x30794c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30794cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_307950:
    // 0x307950: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_307954:
    if (ctx->pc == 0x307954u) {
        ctx->pc = 0x307954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307950u;
        // 0x307954: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307958u;
        goto label_307958;
    }
    ctx->pc = 0x307950u;
    {
        const bool branch_taken_0x307950 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x307954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307950u;
        // 0x307954: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307950) {
            ctx->pc = 0x307968u;
            goto label_307968;
        }
    }
    ctx->pc = 0x307958u;
label_307958:
    // 0x307958: 0x8ea32cd4  lw          $v1, 0x2CD4($s5)
    ctx->pc = 0x307958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 11476)));
label_30795c:
    // 0x30795c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x30795cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_307960:
    // 0x307960: 0x40f809  jalr        $v0
label_307964:
    if (ctx->pc == 0x307964u) {
        ctx->pc = 0x307968u;
        goto label_307968;
    }
    ctx->pc = 0x307960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x307968u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x307960u, 0x307968u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x307968u;
label_307968:
    // 0x307968: 0x52400003  beql        $s2, $zero, . + 4 + (0x3 << 2)
label_30796c:
    if (ctx->pc == 0x30796Cu) {
        ctx->pc = 0x30796Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307968u;
        // 0x30796c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307970u;
        goto label_307970;
    }
    ctx->pc = 0x307968u;
    {
        const bool branch_taken_0x307968 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x307968) {
            ctx->pc = 0x30796Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x307968u;
            // 0x30796c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x307978u;
            goto label_307978;
        }
    }
    ctx->pc = 0x307970u;
label_307970:
    // 0x307970: 0x10000007  b           . + 4 + (0x7 << 2)
label_307974:
    if (ctx->pc == 0x307974u) {
        ctx->pc = 0x307974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307970u;
        // 0x307974: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307978u;
        goto label_307978;
    }
    ctx->pc = 0x307970u;
    {
        const bool branch_taken_0x307970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307970u;
        // 0x307974: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307970) {
            ctx->pc = 0x307990u;
            goto label_307990;
        }
    }
    ctx->pc = 0x307978u;
label_307978:
    // 0x307978: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x307978u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_30797c:
    // 0x30797c: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x30797cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_307980:
    // 0x307980: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x307980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_307984:
    // 0x307984: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x307984u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_307988:
    // 0x307988: 0x5440ffd9  bnel        $v0, $zero, . + 4 + (-0x27 << 2)
label_30798c:
    if (ctx->pc == 0x30798Cu) {
        ctx->pc = 0x30798Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307988u;
        // 0x30798c: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307990u;
        goto label_307990;
    }
    ctx->pc = 0x307988u;
    {
        const bool branch_taken_0x307988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x307988) {
            ctx->pc = 0x30798Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x307988u;
            // 0x30798c: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3078F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3078f0;
        }
    }
    ctx->pc = 0x307990u;
label_307990:
    // 0x307990: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x307990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_307994:
    // 0x307994: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_307998:
    if (ctx->pc == 0x307998u) {
        ctx->pc = 0x307998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307994u;
        // 0x307998: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30799Cu;
        goto label_30799c;
    }
    ctx->pc = 0x307994u;
    {
        const bool branch_taken_0x307994 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x307998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307994u;
        // 0x307998: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307994) {
            ctx->pc = 0x3079B8u;
            goto label_3079b8;
        }
    }
    ctx->pc = 0x30799Cu;
label_30799c:
    // 0x30799c: 0xc0c26ee  jal         func_309BB8
label_3079a0:
    if (ctx->pc == 0x3079A0u) {
        ctx->pc = 0x3079A4u;
        goto label_3079a4;
    }
    ctx->pc = 0x30799Cu;
    SET_GPR_U32(ctx, 31, 0x3079A4u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x30799Cu, 0x3079A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3079A4u;
label_3079a4:
    // 0x3079a4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_3079a8:
    if (ctx->pc == 0x3079A8u) {
        ctx->pc = 0x3079A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3079A4u;
        // 0x3079a8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3079ACu;
        goto label_3079ac;
    }
    ctx->pc = 0x3079A4u;
    {
        const bool branch_taken_0x3079a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3079A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3079A4u;
        // 0x3079a8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3079a4) {
            ctx->pc = 0x3079B8u;
            goto label_3079b8;
        }
    }
    ctx->pc = 0x3079ACu;
label_3079ac:
    // 0x3079ac: 0xc0c26f2  jal         func_309BC8
label_3079b0:
    if (ctx->pc == 0x3079B0u) {
        ctx->pc = 0x3079B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3079ACu;
        // 0x3079b0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3079B4u;
        goto label_3079b4;
    }
    ctx->pc = 0x3079ACu;
    SET_GPR_U32(ctx, 31, 0x3079B4u);
    ctx->pc = 0x3079B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3079ACu;
    // 0x3079b0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x3079ACu, 0x3079B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3079B4u;
label_3079b4:
    // 0x3079b4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3079b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3079b8:
    // 0x3079b8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3079b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3079bc:
    // 0x3079bc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3079bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3079c0:
    // 0x3079c0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3079c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3079c4:
    // 0x3079c4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3079c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3079c8:
    // 0x3079c8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3079c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3079cc:
    // 0x3079cc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3079ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3079d0:
    // 0x3079d0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3079d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3079d4:
    // 0x3079d4: 0x3e00008  jr          $ra
label_3079d8:
    if (ctx->pc == 0x3079D8u) {
        ctx->pc = 0x3079D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3079D4u;
        // 0x3079d8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3079DCu;
        goto label_3079dc;
    }
    ctx->pc = 0x3079D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3079D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3079D4u;
        // 0x3079d8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3079D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3079DCu;
label_3079dc:
    // 0x3079dc: 0x0  nop
    ctx->pc = 0x3079dcu;
    // NOP
}
