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

// Function: FUN_005b60d0
// Address: 0x5b60d0 - 0x5b62e8
void FUN_005b60d0_0x5b60d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b60d0_0x5b60d0");
#endif

    switch (ctx->pc) {
        case 0x5b610cu: goto label_5b610c;
        case 0x5b611cu: goto label_5b611c;
        case 0x5b612cu: goto label_5b612c;
        case 0x5b614cu: goto label_5b614c;
        case 0x5b6158u: goto label_5b6158;
        case 0x5b6180u: goto label_5b6180;
        case 0x5b6194u: goto label_5b6194;
        case 0x5b6260u: goto label_5b6260;
        case 0x5b6274u: goto label_5b6274;
        case 0x5b6294u: goto label_5b6294;
        default: break;
    }

    ctx->pc = 0x5b60d0u;

    // 0x5b60d0: 0x27bdfc80  addiu       $sp, $sp, -0x380
    ctx->pc = 0x5b60d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966400));
    // 0x5b60d4: 0x7fb20350  sq          $s2, 0x350($sp)
    ctx->pc = 0x5b60d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 848), GPR_VEC(ctx, 18));
    // 0x5b60d8: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x5b60d8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5b60dc: 0x7fb00370  sq          $s0, 0x370($sp)
    ctx->pc = 0x5b60dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 880), GPR_VEC(ctx, 16));
    // 0x5b60e0: 0x7fb60310  sq          $s6, 0x310($sp)
    ctx->pc = 0x5b60e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 784), GPR_VEC(ctx, 22));
    // 0x5b60e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5b60e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b60e8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x5b60e8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b60ec: 0x7fb10360  sq          $s1, 0x360($sp)
    ctx->pc = 0x5b60ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 864), GPR_VEC(ctx, 17));
    // 0x5b60f0: 0x7fb30340  sq          $s3, 0x340($sp)
    ctx->pc = 0x5b60f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 832), GPR_VEC(ctx, 19));
    // 0x5b60f4: 0x7fb40330  sq          $s4, 0x330($sp)
    ctx->pc = 0x5b60f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 816), GPR_VEC(ctx, 20));
    // 0x5b60f8: 0x7fb50320  sq          $s5, 0x320($sp)
    ctx->pc = 0x5b60f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 800), GPR_VEC(ctx, 21));
    // 0x5b60fc: 0x7fb70300  sq          $s7, 0x300($sp)
    ctx->pc = 0x5b60fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 768), GPR_VEC(ctx, 23));
    // 0x5b6100: 0xffbf02f0  sd          $ra, 0x2F0($sp)
    ctx->pc = 0x5b6100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 752), GPR_U64(ctx, 31));
    // 0x5b6104: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5B6104u;
    SET_GPR_U32(ctx, 31, 0x5B610Cu);
    ctx->pc = 0x5B6108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6104u;
    // 0x5b6108: 0x241000ff  addiu       $s0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5B6104u, 0x5B610Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B610Cu;
label_5b610c:
    // 0x5b610c: 0x5050006c  beql        $v0, $s0, . + 4 + (0x6C << 2)
    ctx->pc = 0x5B610Cu;
    {
        const bool branch_taken_0x5b610c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x5b610c) {
            ctx->pc = 0x5B6110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B610Cu;
            // 0x5b6110: 0x7bb00370  lq          $s0, 0x370($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 880)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B62C0u;
            goto label_5b62c0;
        }
    }
    ctx->pc = 0x5B6114u;
    // 0x5b6114: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5B6114u;
    SET_GPR_U32(ctx, 31, 0x5B611Cu);
    ctx->pc = 0x5B6118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6114u;
    // 0x5b6118: 0x3a440001  xori        $a0, $s2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5B6114u, 0x5B611Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B611Cu;
label_5b611c:
    // 0x5b611c: 0x10500067  beq         $v0, $s0, . + 4 + (0x67 << 2)
    ctx->pc = 0x5B611Cu;
    {
        const bool branch_taken_0x5b611c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x5B6120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B611Cu;
        // 0x5b6120: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b611c) {
            ctx->pc = 0x5B62BCu;
            goto label_5b62bc;
        }
    }
    ctx->pc = 0x5B6124u;
    // 0x5b6124: 0xc16a79e  jal         func_5A9E78
    ctx->pc = 0x5B6124u;
    SET_GPR_U32(ctx, 31, 0x5B612Cu);
    ctx->pc = 0x5B6128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6124u;
    // 0x5b6128: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E78u, 0x5B6124u, 0x5B612Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B612Cu;
label_5b612c:
    // 0x5b612c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5b612cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b6130: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x5b6130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x5b6134: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x5b6134u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5b6138: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x5b6138u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b613c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b613cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b6140: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x5b6140u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5b6144: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5B6144u;
    SET_GPR_U32(ctx, 31, 0x5B614Cu);
    ctx->pc = 0x5B6148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6144u;
    // 0x5b6148: 0x12b840  sll         $s7, $s2, 1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5B6144u, 0x5B614Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B614Cu;
label_5b614c:
    // 0x5b614c: 0x12800039  beqz        $s4, . + 4 + (0x39 << 2)
    ctx->pc = 0x5B614Cu;
    {
        const bool branch_taken_0x5b614c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B614Cu;
        // 0x5b6150: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b614c) {
            ctx->pc = 0x5B6234u;
            goto label_5b6234;
        }
    }
    ctx->pc = 0x5B6154u;
    // 0x5b6154: 0x0  nop
    ctx->pc = 0x5b6154u;
    // NOP
label_5b6158:
    // 0x5b6158: 0x12360032  beq         $s1, $s6, . + 4 + (0x32 << 2)
    ctx->pc = 0x5B6158u;
    {
        const bool branch_taken_0x5b6158 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 22));
        ctx->pc = 0x5B615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6158u;
        // 0x5b615c: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6158) {
            ctx->pc = 0x5B6224u;
            goto label_5b6224;
        }
    }
    ctx->pc = 0x5B6160u;
    // 0x5b6160: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x5b6160u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x5b6164: 0x8e102828  lw          $s0, 0x2828($s0)
    ctx->pc = 0x5b6164u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x912828u));
    // 0x5b6168: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5b6168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5b616c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5b616cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b6170: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x5b6170u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5b6174: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x5b6174u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x5b6178: 0xc16b5ca  jal         func_5AD728
    ctx->pc = 0x5B6178u;
    SET_GPR_U32(ctx, 31, 0x5B6180u);
    ctx->pc = 0x5B617Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6178u;
    // 0x5b617c: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD728u, 0x5B6178u, 0x5B6180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6180u;
label_5b6180:
    // 0x5b6180: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x5b6180u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5b6184: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5b6184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b6188: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5b6188u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b618c: 0xc1bcce4  jal         func_6F3390
    ctx->pc = 0x5B618Cu;
    SET_GPR_U32(ctx, 31, 0x5B6194u);
    ctx->pc = 0x5B6190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B618Cu;
    // 0x5b6190: 0x27a700d0  addiu       $a3, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3390u, 0x5B618Cu, 0x5B6194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6194u;
label_5b6194:
    // 0x5b6194: 0x8fa302b0  lw          $v1, 0x2B0($sp)
    ctx->pc = 0x5b6194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x5b6198: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x5b6198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x5b619c: 0x2c620023  sltiu       $v0, $v1, 0x23
    ctx->pc = 0x5b619cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)35) ? 1 : 0);
    // 0x5b61a0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5B61A0u;
    {
        const bool branch_taken_0x5b61a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B61A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B61A0u;
        // 0x5b61a4: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b61a0) {
            ctx->pc = 0x5B61E4u;
            goto label_5b61e4;
        }
    }
    ctx->pc = 0x5B61A8u;
    // 0x5b61a8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5b61a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5b61ac: 0x2442ac00  addiu       $v0, $v0, -0x5400
    ctx->pc = 0x5b61acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945792));
    // 0x5b61b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5b61b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5b61b4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5b61b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5b61b8: 0x800008  jr          $a0
    ctx->pc = 0x5B61B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5B61C0u: goto label_5b61c0;
            case 0x5B61CCu: goto label_5b61cc;
            case 0x5B61D8u: goto label_5b61d8;
            case 0x5B61E4u: goto label_5b61e4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B61B8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5B61C0u;
label_5b61c0:
    // 0x5b61c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b61c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b61c4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5B61C4u;
    {
        const bool branch_taken_0x5b61c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B61C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B61C4u;
        // 0x5b61c8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b61c4) {
            ctx->pc = 0x5B61E8u;
            goto label_5b61e8;
        }
    }
    ctx->pc = 0x5B61CCu;
label_5b61cc:
    // 0x5b61cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b61ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b61d0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5B61D0u;
    {
        const bool branch_taken_0x5b61d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B61D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B61D0u;
        // 0x5b61d4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b61d0) {
            ctx->pc = 0x5B61E8u;
            goto label_5b61e8;
        }
    }
    ctx->pc = 0x5B61D8u;
label_5b61d8:
    // 0x5b61d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b61d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b61dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5B61DCu;
    {
        const bool branch_taken_0x5b61dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B61E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B61DCu;
        // 0x5b61e0: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b61dc) {
            ctx->pc = 0x5B61E8u;
            goto label_5b61e8;
        }
    }
    ctx->pc = 0x5B61E4u;
label_5b61e4:
    // 0x5b61e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5b61e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5b61e8:
    // 0x5b61e8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5B61E8u;
    {
        const bool branch_taken_0x5b61e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B61ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B61E8u;
        // 0x5b61ec: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b61e8) {
            ctx->pc = 0x5B6224u;
            goto label_5b6224;
        }
    }
    ctx->pc = 0x5B61F0u;
    // 0x5b61f0: 0x131980  sll         $v1, $s3, 6
    ctx->pc = 0x5b61f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x5b61f4: 0x2a23021  addu        $a2, $s5, $v0
    ctx->pc = 0x5b61f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x5b61f8: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x5b61f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5b61fc: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x5b61fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x5b6200: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x5b6200u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5b6204: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5b6204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5b6208: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x5b6208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x5b620c: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x5b620cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x5b6210: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x5b6210u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
    // 0x5b6214: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B6214u;
    {
        const bool branch_taken_0x5b6214 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x5B6218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6214u;
        // 0x5b6218: 0xacc40000  sw          $a0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6214) {
            ctx->pc = 0x5B6224u;
            goto label_5b6224;
        }
    }
    ctx->pc = 0x5B621Cu;
    // 0x5b621c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x5b621cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x5b6220: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x5b6220u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_5b6224:
    // 0x5b6224: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5b6224u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5b6228: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x5b6228u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x5b622c: 0x1440ffca  bnez        $v0, . + 4 + (-0x36 << 2)
    ctx->pc = 0x5B622Cu;
    {
        const bool branch_taken_0x5b622c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B6230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B622Cu;
        // 0x5b6230: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b622c) {
            ctx->pc = 0x5B6158u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b6158;
        }
    }
    ctx->pc = 0x5B6234u;
label_5b6234:
    // 0x5b6234: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5b6234u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5b6238: 0x2442018  mult        $a0, $s2, $a0
    ctx->pc = 0x5b6238u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5b623c: 0x2f22821  addu        $a1, $s7, $s2
    ctx->pc = 0x5b623cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
    // 0x5b6240: 0x2463e378  addiu       $v1, $v1, -0x1C88
    ctx->pc = 0x5b6240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959992));
    // 0x5b6244: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5b6244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5b6248: 0x24422830  addiu       $v0, $v0, 0x2830
    ctx->pc = 0x5b6248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10288));
    // 0x5b624c: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x5b624cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b6250: 0xa29821  addu        $s3, $a1, $v0
    ctx->pc = 0x5b6250u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x5b6254: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5b6254u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b6258: 0x839021  addu        $s2, $a0, $v1
    ctx->pc = 0x5b6258u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5b625c: 0x0  nop
    ctx->pc = 0x5b625cu;
    // NOP
label_5b6260:
    // 0x5b6260: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x5b6260u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5b6264: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5B6264u;
    {
        const bool branch_taken_0x5b6264 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6264u;
        // 0x5b6268: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6264) {
            ctx->pc = 0x5B628Cu;
            goto label_5b628c;
        }
    }
    ctx->pc = 0x5B626Cu;
    // 0x5b626c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5B626Cu;
    SET_GPR_U32(ctx, 31, 0x5B6274u);
    ctx->pc = 0x5B6270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B626Cu;
    // 0x5b6270: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5B626Cu, 0x5B6274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6274u;
label_5b6274:
    // 0x5b6274: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5b6274u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5b6278: 0x111980  sll         $v1, $s1, 6
    ctx->pc = 0x5b6278u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 6));
    // 0x5b627c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5b627cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5b6280: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x5b6280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x5b6284: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5B6284u;
    {
        const bool branch_taken_0x5b6284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6284u;
        // 0x5b6288: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6284) {
            ctx->pc = 0x5B6294u;
            goto label_5b6294;
        }
    }
    ctx->pc = 0x5B628Cu;
label_5b628c:
    // 0x5b628c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5B628Cu;
    SET_GPR_U32(ctx, 31, 0x5B6294u);
    ctx->pc = 0x5B6290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B628Cu;
    // 0x5b6290: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5B628Cu, 0x5B6294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6294u;
label_5b6294:
    // 0x5b6294: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x5b6294u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x5b6298: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5b6298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5b629c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5b629cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5b62a0: 0xa2600000  sb          $zero, 0x0($s3)
    ctx->pc = 0x5b62a0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b62a4: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x5b62a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x5b62a8: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x5b62a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x5b62ac: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x5b62acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x5b62b0: 0x2e220003  sltiu       $v0, $s1, 0x3
    ctx->pc = 0x5b62b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5b62b4: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x5B62B4u;
    {
        const bool branch_taken_0x5b62b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B62B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B62B4u;
        // 0x5b62b8: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b62b4) {
            ctx->pc = 0x5B6260u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b6260;
        }
    }
    ctx->pc = 0x5B62BCu;
label_5b62bc:
    // 0x5b62bc: 0x7bb00370  lq          $s0, 0x370($sp)
    ctx->pc = 0x5b62bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 880)));
label_5b62c0:
    // 0x5b62c0: 0x7bb10360  lq          $s1, 0x360($sp)
    ctx->pc = 0x5b62c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 864)));
    // 0x5b62c4: 0x7bb20350  lq          $s2, 0x350($sp)
    ctx->pc = 0x5b62c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 848)));
    // 0x5b62c8: 0x7bb30340  lq          $s3, 0x340($sp)
    ctx->pc = 0x5b62c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 832)));
    // 0x5b62cc: 0x7bb40330  lq          $s4, 0x330($sp)
    ctx->pc = 0x5b62ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 816)));
    // 0x5b62d0: 0x7bb50320  lq          $s5, 0x320($sp)
    ctx->pc = 0x5b62d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 800)));
    // 0x5b62d4: 0x7bb60310  lq          $s6, 0x310($sp)
    ctx->pc = 0x5b62d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x5b62d8: 0x7bb70300  lq          $s7, 0x300($sp)
    ctx->pc = 0x5b62d8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 768)));
    // 0x5b62dc: 0xdfbf02f0  ld          $ra, 0x2F0($sp)
    ctx->pc = 0x5b62dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 752)));
    // 0x5b62e0: 0x3e00008  jr          $ra
    ctx->pc = 0x5B62E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B62E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B62E0u;
        // 0x5b62e4: 0x27bd0380  addiu       $sp, $sp, 0x380 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 896));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B62E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B62E8u;
}
