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

// Function: FUN_00430628
// Address: 0x430628 - 0x430838
void FUN_00430628_0x430628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00430628_0x430628");
#endif

    switch (ctx->pc) {
        case 0x430658u: goto label_430658;
        case 0x43066cu: goto label_43066c;
        case 0x4307c4u: goto label_4307c4;
        case 0x43081cu: goto label_43081c;
        default: break;
    }

    ctx->pc = 0x430628u;

    // 0x430628: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x430628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x43062c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x43062cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430630: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x430630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x430634: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x430634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x430638: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x430638u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43063c: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x43063cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x430640: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x430640u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430644: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x430644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x430648: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x430648u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x43064c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43064cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x430650: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x430650u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x430654: 0x0  nop
    ctx->pc = 0x430654u;
    // NOP
label_430658:
    // 0x430658: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x430658u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x43065c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43065Cu;
    {
        const bool branch_taken_0x43065c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x430660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43065Cu;
        // 0x430660: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43065c) {
            ctx->pc = 0x43067Cu;
            goto label_43067c;
        }
    }
    ctx->pc = 0x430664u;
    // 0x430664: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x430664u;
    SET_GPR_U32(ctx, 31, 0x43066Cu);
    ctx->pc = 0x430668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430664u;
    // 0x430668: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x430664u, 0x43066Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43066Cu;
label_43066c:
    // 0x43066c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x43066cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430670: 0x90c20b30  lbu         $v0, 0xB30($a2)
    ctx->pc = 0x430670u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2864)));
    // 0x430674: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x430674u;
    {
        const bool branch_taken_0x430674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x430674) {
            ctx->pc = 0x430678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x430674u;
            // 0x430678: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x430658u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_430658;
        }
    }
    ctx->pc = 0x43067Cu;
label_43067c:
    // 0x43067c: 0x26233d70  addiu       $v1, $s1, 0x3D70
    ctx->pc = 0x43067cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 15728));
    // 0x430680: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x430680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x430684: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x430684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x430688: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x430688u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x43068c: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x43068Cu;
    {
        const bool branch_taken_0x43068c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x430690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43068Cu;
        // 0x430690: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43068c) {
            ctx->pc = 0x430728u;
            goto label_430728;
        }
    }
    ctx->pc = 0x430694u;
    // 0x430694: 0x1642000c  bne         $s2, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x430694u;
    {
        const bool branch_taken_0x430694 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x430698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430694u;
        // 0x430698: 0x8c62005c  lw          $v0, 0x5C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430694) {
            ctx->pc = 0x4306C8u;
            goto label_4306c8;
        }
    }
    ctx->pc = 0x43069Cu;
    // 0x43069c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x43069Cu;
    {
        const bool branch_taken_0x43069c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4306A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43069Cu;
        // 0x4306a0: 0x26243d70  addiu       $a0, $s1, 0x3D70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 15728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43069c) {
            ctx->pc = 0x4306D4u;
            goto label_4306d4;
        }
    }
    ctx->pc = 0x4306A4u;
    // 0x4306a4: 0xc4600048  lwc1        $f0, 0x48($v1)
    ctx->pc = 0x4306a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4306a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4306a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4306ac: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4306acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4306b0: 0xc4212f8c  lwc1        $f1, 0x2F8C($at)
    ctx->pc = 0x4306b0u;
    { uint32_t bits = FAST_READ32(0x912F8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4306b4: 0xac62005c  sw          $v0, 0x5C($v1)
    ctx->pc = 0x4306b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 92), GPR_U32(ctx, 2));
    // 0x4306b8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4306b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4306bc: 0xac60004c  sw          $zero, 0x4C($v1)
    ctx->pc = 0x4306bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 76), GPR_U32(ctx, 0));
    // 0x4306c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4306C0u;
    {
        const bool branch_taken_0x4306c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4306C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4306C0u;
        // 0x4306c4: 0xe4600048  swc1        $f0, 0x48($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4306c0) {
            ctx->pc = 0x4306D4u;
            goto label_4306d4;
        }
    }
    ctx->pc = 0x4306C8u;
label_4306c8:
    // 0x4306c8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4306C8u;
    {
        const bool branch_taken_0x4306c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4306c8) {
            ctx->pc = 0x4306CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4306C8u;
            // 0x4306cc: 0xac60005c  sw          $zero, 0x5C($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 92), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4306D0u;
            goto label_4306d0;
        }
    }
    ctx->pc = 0x4306D0u;
label_4306d0:
    // 0x4306d0: 0x26243d70  addiu       $a0, $s1, 0x3D70
    ctx->pc = 0x4306d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 15728));
label_4306d4:
    // 0x4306d4: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x4306d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x4306d8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4306d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4306dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4306dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4306e0: 0xc4810048  lwc1        $f1, 0x48($a0)
    ctx->pc = 0x4306e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4306e4: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x4306e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4306e8: 0x46000869  min.s       $f1, $f1, $f0
    ctx->pc = 0x4306e8u;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
    // 0x4306ec: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x4306ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4306f0: 0x0  nop
    ctx->pc = 0x4306f0u;
    // NOP
    // 0x4306f4: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x4306F4u;
    {
        const bool branch_taken_0x4306f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4306F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4306F4u;
        // 0x4306f8: 0xe4810048  swc1        $f1, 0x48($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4306f4) {
            ctx->pc = 0x430728u;
            goto label_430728;
        }
    }
    ctx->pc = 0x4306FCu;
    // 0x4306fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4306fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x430700: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x430700u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x430704: 0xa0c20214  sb          $v0, 0x214($a2)
    ctx->pc = 0x430704u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x430708: 0xacc3020c  sw          $v1, 0x20C($a2)
    ctx->pc = 0x430708u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 524), GPR_U32(ctx, 3));
    // 0x43070c: 0xa0c20215  sb          $v0, 0x215($a2)
    ctx->pc = 0x43070cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 533), (uint8_t)GPR_U32(ctx, 2));
    // 0x430710: 0xacc30210  sw          $v1, 0x210($a2)
    ctx->pc = 0x430710u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 528), GPR_U32(ctx, 3));
    // 0x430714: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x430714u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x430718: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x430718u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x43071c: 0xc4800048  lwc1        $f0, 0x48($a0)
    ctx->pc = 0x43071cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x430720: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x430720u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x430724: 0xe4c00208  swc1        $f0, 0x208($a2)
    ctx->pc = 0x430724u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 520), bits); }
label_430728:
    // 0x430728: 0x26223d70  addiu       $v0, $s1, 0x3D70
    ctx->pc = 0x430728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 15728));
    // 0x43072c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x43072cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x430730: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x430730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x430734: 0x1464003a  bne         $v1, $a0, . + 4 + (0x3A << 2)
    ctx->pc = 0x430734u;
    {
        const bool branch_taken_0x430734 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x430738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430734u;
        // 0x430738: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430734) {
            ctx->pc = 0x430820u;
            goto label_430820;
        }
    }
    ctx->pc = 0x43073Cu;
    // 0x43073c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x43073cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x430740: 0x2643fffe  addiu       $v1, $s2, -0x2
    ctx->pc = 0x430740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967294));
    // 0x430744: 0x2c620036  sltiu       $v0, $v1, 0x36
    ctx->pc = 0x430744u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)54) ? 1 : 0);
    // 0x430748: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x430748u;
    {
        const bool branch_taken_0x430748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43074Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430748u;
        // 0x43074c: 0x46006b06  mov.s       $f12, $f13 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x430748) {
            ctx->pc = 0x430820u;
            goto label_430820;
        }
    }
    ctx->pc = 0x430750u;
    // 0x430750: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x430750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x430754: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x430754u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x430758: 0x24428490  addiu       $v0, $v0, -0x7B70
    ctx->pc = 0x430758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935696));
    // 0x43075c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x43075cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x430760: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x430760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x430764: 0x800008  jr          $a0
    ctx->pc = 0x430764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x43076Cu: goto label_43076c;
            case 0x43077Cu: goto label_43077c;
            case 0x43078Cu: goto label_43078c;
            case 0x43079Cu: goto label_43079c;
            case 0x4307ACu: goto label_4307ac;
            case 0x4307B4u: goto label_4307b4;
            case 0x4307BCu: goto label_4307bc;
            case 0x43081Cu: goto label_43081c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x430764u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x43076Cu;
label_43076c:
    // 0x43076c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x43076cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x430770: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x430770u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x430774: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x430774u;
    {
        const bool branch_taken_0x430774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x430774) {
            ctx->pc = 0x4307CCu;
            goto label_4307cc;
        }
    }
    ctx->pc = 0x43077Cu;
label_43077c:
    // 0x43077c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x43077cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x430780: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x430780u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x430784: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x430784u;
    {
        const bool branch_taken_0x430784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x430784) {
            ctx->pc = 0x4307CCu;
            goto label_4307cc;
        }
    }
    ctx->pc = 0x43078Cu;
label_43078c:
    // 0x43078c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x43078cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x430790: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x430790u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x430794: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x430794u;
    {
        const bool branch_taken_0x430794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x430794) {
            ctx->pc = 0x4307CCu;
            goto label_4307cc;
        }
    }
    ctx->pc = 0x43079Cu;
label_43079c:
    // 0x43079c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x43079cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4307a0: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4307a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4307a4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4307A4u;
    {
        const bool branch_taken_0x4307a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4307a4) {
            ctx->pc = 0x4307CCu;
            goto label_4307cc;
        }
    }
    ctx->pc = 0x4307ACu;
label_4307ac:
    // 0x4307ac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4307ACu;
    {
        const bool branch_taken_0x4307ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4307B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4307ACu;
        // 0x4307b0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4307ac) {
            ctx->pc = 0x4307CCu;
            goto label_4307cc;
        }
    }
    ctx->pc = 0x4307B4u;
label_4307b4:
    // 0x4307b4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4307B4u;
    {
        const bool branch_taken_0x4307b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4307B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4307B4u;
        // 0x4307b8: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4307b4) {
            ctx->pc = 0x4307CCu;
            goto label_4307cc;
        }
    }
    ctx->pc = 0x4307BCu;
label_4307bc:
    // 0x4307bc: 0xc10beec  jal         func_42FBB0
    ctx->pc = 0x4307BCu;
    SET_GPR_U32(ctx, 31, 0x4307C4u);
    ctx->pc = 0x4307C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4307BCu;
    // 0x4307c0: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42FBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42FBB0u, 0x4307BCu, 0x4307C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4307C4u;
label_4307c4:
    // 0x4307c4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x4307C4u;
    {
        const bool branch_taken_0x4307c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4307C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4307C4u;
        // 0x4307c8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4307c4) {
            ctx->pc = 0x430820u;
            goto label_430820;
        }
    }
    ctx->pc = 0x4307CCu;
label_4307cc:
    // 0x4307cc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4307ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4307d0: 0x0  nop
    ctx->pc = 0x4307d0u;
    // NOP
    // 0x4307d4: 0x46006832  c.eq.s      $f13, $f0
    ctx->pc = 0x4307d4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4307d8: 0x0  nop
    ctx->pc = 0x4307d8u;
    // NOP
    // 0x4307dc: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4307DCu;
    {
        const bool branch_taken_0x4307dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4307dc) {
            ctx->pc = 0x4307E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4307DCu;
            // 0x4307e0: 0x46006b47  neg.s       $f13, $f13 (Delay Slot)
            ctx->f[13] = FPU_NEG_S(ctx->f[13]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4307F8u;
            goto label_4307f8;
        }
    }
    ctx->pc = 0x4307E4u;
    // 0x4307e4: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x4307e4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4307e8: 0x0  nop
    ctx->pc = 0x4307e8u;
    // NOP
    // 0x4307ec: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x4307ECu;
    {
        const bool branch_taken_0x4307ec = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4307F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4307ECu;
        // 0x4307f0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4307ec) {
            ctx->pc = 0x430820u;
            goto label_430820;
        }
    }
    ctx->pc = 0x4307F4u;
    // 0x4307f4: 0x46006b47  neg.s       $f13, $f13
    ctx->pc = 0x4307f4u;
    ctx->f[13] = FPU_NEG_S(ctx->f[13]);
label_4307f8:
    // 0x4307f8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4307f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4307fc: 0xc4202f94  lwc1        $f0, 0x2F94($at)
    ctx->pc = 0x4307fcu;
    { uint32_t bits = FAST_READ32(0x912F94u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x430800: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x430800u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x430804: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x430804u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x430808: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x430808u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x43080c: 0x46006b42  mul.s       $f13, $f13, $f0
    ctx->pc = 0x43080cu;
    ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[0]);
    // 0x430810: 0x46016302  mul.s       $f12, $f12, $f1
    ctx->pc = 0x430810u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x430814: 0xc10be58  jal         func_42F960
    ctx->pc = 0x430814u;
    SET_GPR_U32(ctx, 31, 0x43081Cu);
    ctx->pc = 0x430818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430814u;
    // 0x430818: 0x46016b42  mul.s       $f13, $f13, $f1 (Delay Slot)
    ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x42F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42F960u, 0x430814u, 0x43081Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43081Cu;
label_43081c:
    // 0x43081c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x43081cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_430820:
    // 0x430820: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x430820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x430824: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x430824u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x430828: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x430828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43082c: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x43082cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x430830: 0x3e00008  jr          $ra
    ctx->pc = 0x430830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x430834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430830u;
        // 0x430834: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x430830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x430838u;
}
