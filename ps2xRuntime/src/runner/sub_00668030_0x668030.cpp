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

// Function: sub_00668030
// Address: 0x668030 - 0x668660
void sub_00668030_0x668030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00668030_0x668030");
#endif

    switch (ctx->pc) {
        case 0x6680e8u: goto label_6680e8;
        case 0x668104u: goto label_668104;
        case 0x668158u: goto label_668158;
        case 0x668180u: goto label_668180;
        case 0x668198u: goto label_668198;
        case 0x6681a4u: goto label_6681a4;
        case 0x6681fcu: goto label_6681fc;
        case 0x668290u: goto label_668290;
        case 0x6682ecu: goto label_6682ec;
        case 0x668308u: goto label_668308;
        case 0x668314u: goto label_668314;
        case 0x668328u: goto label_668328;
        case 0x668330u: goto label_668330;
        case 0x66833cu: goto label_66833c;
        case 0x668348u: goto label_668348;
        case 0x668350u: goto label_668350;
        case 0x6683dcu: goto label_6683dc;
        case 0x6683f4u: goto label_6683f4;
        case 0x668428u: goto label_668428;
        case 0x668440u: goto label_668440;
        case 0x66845cu: goto label_66845c;
        case 0x66847cu: goto label_66847c;
        case 0x66849cu: goto label_66849c;
        case 0x6684bcu: goto label_6684bc;
        case 0x668518u: goto label_668518;
        case 0x668590u: goto label_668590;
        case 0x6685c4u: goto label_6685c4;
        case 0x668618u: goto label_668618;
        default: break;
    }

    ctx->pc = 0x668030u;

    // 0x668030: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x668030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x668034: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x668034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x668038: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x668038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
    // 0x66803c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x66803cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x668040: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x668040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
    // 0x668044: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x668044u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668048: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x668048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
    // 0x66804c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x66804cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668050: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x668050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
    // 0x668054: 0x241103ff  addiu       $s1, $zero, 0x3FF
    ctx->pc = 0x668054u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x668058: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x668058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
    // 0x66805c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x66805cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668060: 0x7fbe0100  sq          $fp, 0x100($sp)
    ctx->pc = 0x668060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 30));
    // 0x668064: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x668064u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x668068: 0xafa200ec  sw          $v0, 0xEC($sp)
    ctx->pc = 0x668068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 2));
    // 0x66806c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x66806cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668070: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x668070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
    // 0x668074: 0x2ec2000d  sltiu       $v0, $s6, 0xD
    ctx->pc = 0x668074u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x668078: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x668078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
    // 0x66807c: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x66807cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
    // 0x668080: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x668080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x668084: 0xe7b40190  swc1        $f20, 0x190($sp)
    ctx->pc = 0x668084u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 400), bits); }
    // 0x668088: 0xafa800dc  sw          $t0, 0xDC($sp)
    ctx->pc = 0x668088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 8));
    // 0x66808c: 0xafa000c8  sw          $zero, 0xC8($sp)
    ctx->pc = 0x66808cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
    // 0x668090: 0xafa000e8  sw          $zero, 0xE8($sp)
    ctx->pc = 0x668090u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 0));
    // 0x668094: 0xafa300e0  sw          $v1, 0xE0($sp)
    ctx->pc = 0x668094u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 3));
    // 0x668098: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x668098u;
    {
        const bool branch_taken_0x668098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66809Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668098u;
        // 0x66809c: 0xafa300e4  sw          $v1, 0xE4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668098) {
            ctx->pc = 0x668114u;
            goto label_668114;
        }
    }
    ctx->pc = 0x6680A0u;
    // 0x6680a0: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x6680a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x6680a4: 0x161880  sll         $v1, $s6, 2
    ctx->pc = 0x6680a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x6680a8: 0x24423920  addiu       $v0, $v0, 0x3920
    ctx->pc = 0x6680a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14624));
    // 0x6680ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6680acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6680b0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6680b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6680b4: 0x800008  jr          $a0
    ctx->pc = 0x6680B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6680BCu: goto label_6680bc;
            case 0x6680D4u: goto label_6680d4;
            case 0x6680F0u: goto label_6680f0;
            case 0x668114u: goto label_668114;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6680B4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6680BCu;
label_6680bc:
    // 0x6680bc: 0x96040002  lhu         $a0, 0x2($s0)
    ctx->pc = 0x6680bcu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x6680c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6680c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6680c4: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x6680c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
    // 0x6680c8: 0x3084001f  andi        $a0, $a0, 0x1F
    ctx->pc = 0x6680c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
    // 0x6680cc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6680CCu;
    {
        const bool branch_taken_0x6680cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6680D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6680CCu;
        // 0x6680d0: 0x96100000  lhu         $s0, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6680cc) {
            ctx->pc = 0x6680E0u;
            goto label_6680e0;
        }
    }
    ctx->pc = 0x6680D4u;
label_6680d4:
    // 0x6680d4: 0x96040002  lhu         $a0, 0x2($s0)
    ctx->pc = 0x6680d4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x6680d8: 0x96100000  lhu         $s0, 0x0($s0)
    ctx->pc = 0x6680d8u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6680dc: 0x3084001f  andi        $a0, $a0, 0x1F
    ctx->pc = 0x6680dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
label_6680e0:
    // 0x6680e0: 0xc194700  jal         func_651C00
    ctx->pc = 0x6680E0u;
    SET_GPR_U32(ctx, 31, 0x6680E8u);
    ctx->pc = 0x6680E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6680E0u;
    // 0x6680e4: 0xafb000ec  sw          $s0, 0xEC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x6680E0u, 0x6680E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6680E8u;
label_6680e8:
    // 0x6680e8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6680E8u;
    {
        const bool branch_taken_0x6680e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6680ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6680E8u;
        // 0x6680ec: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6680e8) {
            ctx->pc = 0x668114u;
            goto label_668114;
        }
    }
    ctx->pc = 0x6680F0u;
label_6680f0:
    // 0x6680f0: 0x96040002  lhu         $a0, 0x2($s0)
    ctx->pc = 0x6680f0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x6680f4: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x6680f4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6680f8: 0x3084001f  andi        $a0, $a0, 0x1F
    ctx->pc = 0x6680f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
    // 0x6680fc: 0xc194700  jal         func_651C00
    ctx->pc = 0x6680FCu;
    SET_GPR_U32(ctx, 31, 0x668104u);
    ctx->pc = 0x668100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6680FCu;
    // 0x668100: 0xafa300ec  sw          $v1, 0xEC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x6680FCu, 0x668104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668104u;
label_668104:
    // 0x668104: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x668104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x668108: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x668108u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66810c: 0x3f542  srl         $fp, $v1, 21
    ctx->pc = 0x66810cu;
    SET_GPR_S32(ctx, 30, (int32_t)SRL32(GPR_U32(ctx, 3), 21));
    // 0x668110: 0x33de0007  andi        $fp, $fp, 0x7
    ctx->pc = 0x668110u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)7);
label_668114:
    // 0x668114: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x668114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x668118: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x668118u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x66811c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x66811cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x668120: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x668120u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668124: 0x8fa200ec  lw          $v0, 0xEC($sp)
    ctx->pc = 0x668124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x668128: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x668128u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66812c: 0x27aa00d4  addiu       $t2, $sp, 0xD4
    ctx->pc = 0x66812cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x668130: 0x24a53428  addiu       $a1, $a1, 0x3428
    ctx->pc = 0x668130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13352));
    // 0x668134: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x668134u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x668138: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x668138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66813c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x66813cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x668140: 0x27a600c4  addiu       $a2, $sp, 0xC4
    ctx->pc = 0x668140u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x668144: 0x27a700c8  addiu       $a3, $sp, 0xC8
    ctx->pc = 0x668144u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x668148: 0x27a800cc  addiu       $t0, $sp, 0xCC
    ctx->pc = 0x668148u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x66814c: 0x27a900d0  addiu       $t1, $sp, 0xD0
    ctx->pc = 0x66814cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x668150: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x668150u;
    SET_GPR_U32(ctx, 31, 0x668158u);
    ctx->pc = 0x668154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668150u;
    // 0x668154: 0x27ab00d8  addiu       $t3, $sp, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x668150u, 0x668158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668158u;
label_668158:
    // 0x668158: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x668158u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x66815c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x66815cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668160: 0x16400028  bnez        $s2, . + 4 + (0x28 << 2)
    ctx->pc = 0x668160u;
    {
        const bool branch_taken_0x668160 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x668164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668160u;
        // 0x668164: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668160) {
            ctx->pc = 0x668204u;
            goto label_668204;
        }
    }
    ctx->pc = 0x668168u;
    // 0x668168: 0x83a60040  lb          $a2, 0x40($sp)
    ctx->pc = 0x668168u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x66816c: 0x14c00006  bnez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x66816Cu;
    {
        const bool branch_taken_0x66816c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x668170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66816Cu;
        // 0x668170: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66816c) {
            ctx->pc = 0x668188u;
            goto label_668188;
        }
    }
    ctx->pc = 0x668174u;
    // 0x668174: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x668174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668178: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x668178u;
    SET_GPR_U32(ctx, 31, 0x668180u);
    ctx->pc = 0x66817Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668178u;
    // 0x66817c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x668178u, 0x668180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668180u;
label_668180:
    // 0x668180: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x668180u;
    {
        const bool branch_taken_0x668180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x668184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668180u;
        // 0x668184: 0x8fa400d4  lw          $a0, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668180) {
            ctx->pc = 0x66819Cu;
            goto label_66819c;
        }
    }
    ctx->pc = 0x668188u;
label_668188:
    // 0x668188: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x668188u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66818c: 0x24a57b60  addiu       $a1, $a1, 0x7B60
    ctx->pc = 0x66818cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31584));
    // 0x668190: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x668190u;
    SET_GPR_U32(ctx, 31, 0x668198u);
    ctx->pc = 0x668194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668190u;
    // 0x668194: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x668190u, 0x668198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668198u;
label_668198:
    // 0x668198: 0x8fa400d4  lw          $a0, 0xD4($sp)
    ctx->pc = 0x668198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
label_66819c:
    // 0x66819c: 0xc073afc  jal         func_1CEBF0
    ctx->pc = 0x66819Cu;
    SET_GPR_U32(ctx, 31, 0x6681A4u);
    ctx->pc = 0x6681A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66819Cu;
    // 0x6681a0: 0x27a500d4  addiu       $a1, $sp, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEBF0u, 0x66819Cu, 0x6681A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6681A4u;
label_6681a4:
    // 0x6681a4: 0x8fa400d4  lw          $a0, 0xD4($sp)
    ctx->pc = 0x6681a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x6681a8: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6681A8u;
    {
        const bool branch_taken_0x6681a8 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x6681ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6681A8u;
        // 0x6681ac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6681a8) {
            ctx->pc = 0x6681C4u;
            goto label_6681c4;
        }
    }
    ctx->pc = 0x6681B0u;
    // 0x6681b0: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x6681b0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6681b4: 0x0  nop
    ctx->pc = 0x6681b4u;
    // NOP
    // 0x6681b8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x6681b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x6681bc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6681BCu;
    {
        const bool branch_taken_0x6681bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6681bc) {
            ctx->pc = 0x6681E0u;
            goto label_6681e0;
        }
    }
    ctx->pc = 0x6681C4u;
label_6681c4:
    // 0x6681c4: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x6681c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x6681c8: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x6681c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x6681cc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6681ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6681d0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x6681d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6681d4: 0x0  nop
    ctx->pc = 0x6681d4u;
    // NOP
    // 0x6681d8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x6681d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x6681dc: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x6681dcu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_6681e0:
    // 0x6681e0: 0x3c013a83  lui         $at, 0x3A83
    ctx->pc = 0x6681e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14979 << 16));
    // 0x6681e4: 0x3421126f  ori         $at, $at, 0x126F
    ctx->pc = 0x6681e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4719);
    // 0x6681e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6681e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6681ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6681ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6681f0: 0x8fa500c8  lw          $a1, 0xC8($sp)
    ctx->pc = 0x6681f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x6681f4: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x6681F4u;
    SET_GPR_U32(ctx, 31, 0x6681FCu);
    ctx->pc = 0x6681F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6681F4u;
    // 0x6681f8: 0x46006502  mul.s       $f20, $f12, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x6681F4u, 0x6681FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6681FCu;
label_6681fc:
    // 0x6681fc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6681FCu;
    {
        const bool branch_taken_0x6681fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x668200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6681FCu;
        // 0x668200: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6681fc) {
            ctx->pc = 0x668230u;
            goto label_668230;
        }
    }
    ctx->pc = 0x668204u;
label_668204:
    // 0x668204: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x668204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x668208: 0x12420006  beq         $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x668208u;
    {
        const bool branch_taken_0x668208 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x66820Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668208u;
        // 0x66820c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668208) {
            ctx->pc = 0x668224u;
            goto label_668224;
        }
    }
    ctx->pc = 0x668210u;
    // 0x668210: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x668210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x668214: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x668214u;
    {
        const bool branch_taken_0x668214 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x668218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668214u;
        // 0x668218: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668214) {
            ctx->pc = 0x668224u;
            goto label_668224;
        }
    }
    ctx->pc = 0x66821Cu;
    // 0x66821c: 0x56420003  bnel        $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66821Cu;
    {
        const bool branch_taken_0x66821c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x66821c) {
            ctx->pc = 0x668220u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66821Cu;
            // 0x668220: 0x3900b  movn        $s2, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66822Cu;
            goto label_66822c;
        }
    }
    ctx->pc = 0x668224u;
label_668224:
    // 0x668224: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x668224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x668228: 0x3900b  movn        $s2, $zero, $v1
    ctx->pc = 0x668228u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_66822c:
    // 0x66822c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x66822cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_668230:
    // 0x668230: 0x564000fb  bnel        $s2, $zero, . + 4 + (0xFB << 2)
    ctx->pc = 0x668230u;
    {
        const bool branch_taken_0x668230 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x668230) {
            ctx->pc = 0x668234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668230u;
            // 0x668234: 0xa3a000c1  sb          $zero, 0xC1($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 193), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x668620u;
            goto label_668620;
        }
    }
    ctx->pc = 0x668238u;
    // 0x668238: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x668238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66823c: 0x16e2000a  bne         $s7, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x66823Cu;
    {
        const bool branch_taken_0x66823c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x668240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66823Cu;
        // 0x668240: 0x8fa200c4  lw          $v0, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66823c) {
            ctx->pc = 0x668268u;
            goto label_668268;
        }
    }
    ctx->pc = 0x668244u;
    // 0x668244: 0x10510008  beq         $v0, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x668244u;
    {
        const bool branch_taken_0x668244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x668248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668244u;
        // 0x668248: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668244) {
            ctx->pc = 0x668268u;
            goto label_668268;
        }
    }
    ctx->pc = 0x66824Cu;
    // 0x66824c: 0x12c20006  beq         $s6, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x66824Cu;
    {
        const bool branch_taken_0x66824c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x668250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66824Cu;
        // 0x668250: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66824c) {
            ctx->pc = 0x668268u;
            goto label_668268;
        }
    }
    ctx->pc = 0x668254u;
    // 0x668254: 0x12c20004  beq         $s6, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x668254u;
    {
        const bool branch_taken_0x668254 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x668258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668254u;
        // 0x668258: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668254) {
            ctx->pc = 0x668268u;
            goto label_668268;
        }
    }
    ctx->pc = 0x66825Cu;
    // 0x66825c: 0x3ac20001  xori        $v0, $s6, 0x1
    ctx->pc = 0x66825cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)1);
    // 0x668260: 0x2f6180a  movz        $v1, $s7, $s6
    ctx->pc = 0x668260u;
    if (GPR_U64(ctx, 22) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 23));
    // 0x668264: 0x62b80b  movn        $s7, $v1, $v0
    ctx->pc = 0x668264u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 3));
label_668268:
    // 0x668268: 0x564000ed  bnel        $s2, $zero, . + 4 + (0xED << 2)
    ctx->pc = 0x668268u;
    {
        const bool branch_taken_0x668268 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x668268) {
            ctx->pc = 0x66826Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668268u;
            // 0x66826c: 0xa3a000c1  sb          $zero, 0xC1($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 193), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x668620u;
            goto label_668620;
        }
    }
    ctx->pc = 0x668270u;
    // 0x668270: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x668270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x668274: 0x16e20013  bne         $s7, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x668274u;
    {
        const bool branch_taken_0x668274 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x668278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668274u;
        // 0x668278: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668274) {
            ctx->pc = 0x6682C4u;
            goto label_6682c4;
        }
    }
    ctx->pc = 0x66827Cu;
    // 0x66827c: 0x8fa700dc  lw          $a3, 0xDC($sp)
    ctx->pc = 0x66827cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x668280: 0x24a534e0  addiu       $a1, $a1, 0x34E0
    ctx->pc = 0x668280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13536));
    // 0x668284: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x668284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668288: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x668288u;
    SET_GPR_U32(ctx, 31, 0x668290u);
    ctx->pc = 0x66828Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668288u;
    // 0x66828c: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x668288u, 0x668290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668290u;
label_668290:
    // 0x668290: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x668290u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668294: 0x1240000b  beqz        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x668294u;
    {
        const bool branch_taken_0x668294 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x668298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668294u;
        // 0x668298: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668294) {
            ctx->pc = 0x6682C4u;
            goto label_6682c4;
        }
    }
    ctx->pc = 0x66829Cu;
    // 0x66829c: 0x12420006  beq         $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x66829Cu;
    {
        const bool branch_taken_0x66829c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x6682A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66829Cu;
        // 0x6682a0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66829c) {
            ctx->pc = 0x6682B8u;
            goto label_6682b8;
        }
    }
    ctx->pc = 0x6682A4u;
    // 0x6682a4: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x6682a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x6682a8: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6682A8u;
    {
        const bool branch_taken_0x6682a8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x6682ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6682A8u;
        // 0x6682ac: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6682a8) {
            ctx->pc = 0x6682B8u;
            goto label_6682b8;
        }
    }
    ctx->pc = 0x6682B0u;
    // 0x6682b0: 0x56420003  bnel        $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6682B0u;
    {
        const bool branch_taken_0x6682b0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x6682b0) {
            ctx->pc = 0x6682B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6682B0u;
            // 0x6682b4: 0x3900b  movn        $s2, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6682C0u;
            goto label_6682c0;
        }
    }
    ctx->pc = 0x6682B8u;
label_6682b8:
    // 0x6682b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6682b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6682bc: 0x3900b  movn        $s2, $zero, $v1
    ctx->pc = 0x6682bcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_6682c0:
    // 0x6682c0: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x6682c0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6682c4:
    // 0x6682c4: 0x164000d6  bnez        $s2, . + 4 + (0xD6 << 2)
    ctx->pc = 0x6682C4u;
    {
        const bool branch_taken_0x6682c4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x6682C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6682C4u;
        // 0x6682c8: 0xa3a000c1  sb          $zero, 0xC1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 193), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6682c4) {
            ctx->pc = 0x668620u;
            goto label_668620;
        }
    }
    ctx->pc = 0x6682CCu;
    // 0x6682cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6682ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6682d0: 0x16e20022  bne         $s7, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x6682D0u;
    {
        const bool branch_taken_0x6682d0 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x6682D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6682D0u;
        // 0x6682d4: 0x8fa300e8  lw          $v1, 0xE8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6682d0) {
            ctx->pc = 0x66835Cu;
            goto label_66835c;
        }
    }
    ctx->pc = 0x6682D8u;
    // 0x6682d8: 0x14770020  bne         $v1, $s7, . + 4 + (0x20 << 2)
    ctx->pc = 0x6682D8u;
    {
        const bool branch_taken_0x6682d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 23));
        ctx->pc = 0x6682DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6682D8u;
        // 0x6682dc: 0x8fa400ec  lw          $a0, 0xEC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6682d8) {
            ctx->pc = 0x66835Cu;
            goto label_66835c;
        }
    }
    ctx->pc = 0x6682E0u;
    // 0x6682e0: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x6682e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x6682e4: 0xc19938c  jal         func_664E30
    ctx->pc = 0x6682E4u;
    SET_GPR_U32(ctx, 31, 0x6682ECu);
    ctx->pc = 0x6682E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6682E4u;
    // 0x6682e8: 0x27a600c1  addiu       $a2, $sp, 0xC1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 193));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664E30u, 0x6682E4u, 0x6682ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6682ECu;
label_6682ec:
    // 0x6682ec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6682ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6682f0: 0x56400019  bnel        $s2, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x6682F0u;
    {
        const bool branch_taken_0x6682f0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x6682f0) {
            ctx->pc = 0x6682F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6682F0u;
            // 0x6682f4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x668358u;
            goto label_668358;
        }
    }
    ctx->pc = 0x6682F8u;
    // 0x6682f8: 0x27b10070  addiu       $s1, $sp, 0x70
    ctx->pc = 0x6682f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x6682fc: 0x93a400c0  lbu         $a0, 0xC0($sp)
    ctx->pc = 0x6682fcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x668300: 0xc199264  jal         func_664990
    ctx->pc = 0x668300u;
    SET_GPR_U32(ctx, 31, 0x668308u);
    ctx->pc = 0x668304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668300u;
    // 0x668304: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664990u, 0x668300u, 0x668308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668308u;
label_668308:
    // 0x668308: 0x93a400c0  lbu         $a0, 0xC0($sp)
    ctx->pc = 0x668308u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x66830c: 0xc199272  jal         func_6649C8
    ctx->pc = 0x66830Cu;
    SET_GPR_U32(ctx, 31, 0x668314u);
    ctx->pc = 0x668310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66830Cu;
    // 0x668310: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6649C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6649C8u, 0x66830Cu, 0x668314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668314u;
label_668314:
    // 0x668314: 0x27b000a0  addiu       $s0, $sp, 0xA0
    ctx->pc = 0x668314u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x668318: 0x93a400c1  lbu         $a0, 0xC1($sp)
    ctx->pc = 0x668318u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 193)));
    // 0x66831c: 0x93a500c0  lbu         $a1, 0xC0($sp)
    ctx->pc = 0x66831cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x668320: 0xc19915e  jal         func_664578
    ctx->pc = 0x668320u;
    SET_GPR_U32(ctx, 31, 0x668328u);
    ctx->pc = 0x668324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668320u;
    // 0x668324: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664578u, 0x668320u, 0x668328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668328u;
label_668328:
    // 0x668328: 0xc199518  jal         func_665460
    ctx->pc = 0x668328u;
    SET_GPR_U32(ctx, 31, 0x668330u);
    ctx->pc = 0x66832Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668328u;
    // 0x66832c: 0x8fa400ec  lw          $a0, 0xEC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x665460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665460u, 0x668328u, 0x668330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668330u;
label_668330:
    // 0x668330: 0x93a400c0  lbu         $a0, 0xC0($sp)
    ctx->pc = 0x668330u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x668334: 0xc199124  jal         func_664490
    ctx->pc = 0x668334u;
    SET_GPR_U32(ctx, 31, 0x66833Cu);
    ctx->pc = 0x668338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668334u;
    // 0x668338: 0xafa200e4  sw          $v0, 0xE4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664490u, 0x668334u, 0x66833Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66833Cu;
label_66833c:
    // 0x66833c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x66833cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668340: 0xc1eba58  jal         func_7AE960
    ctx->pc = 0x668340u;
    SET_GPR_U32(ctx, 31, 0x668348u);
    ctx->pc = 0x668344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668340u;
    // 0x668344: 0xafa200e0  sw          $v0, 0xE0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE960u, 0x668340u, 0x668348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668348u;
label_668348:
    // 0x668348: 0xc1eba58  jal         func_7AE960
    ctx->pc = 0x668348u;
    SET_GPR_U32(ctx, 31, 0x668350u);
    ctx->pc = 0x66834Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668348u;
    // 0x66834c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE960u, 0x668348u, 0x668350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668350u;
label_668350:
    // 0x668350: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x668350u;
    {
        const bool branch_taken_0x668350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x668350) {
            ctx->pc = 0x66835Cu;
            goto label_66835c;
        }
    }
    ctx->pc = 0x668358u;
label_668358:
    // 0x668358: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x668358u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_66835c:
    // 0x66835c: 0x564000b1  bnel        $s2, $zero, . + 4 + (0xB1 << 2)
    ctx->pc = 0x66835Cu;
    {
        const bool branch_taken_0x66835c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x66835c) {
            ctx->pc = 0x668360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66835Cu;
            // 0x668360: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x668624u;
            goto label_668624;
        }
    }
    ctx->pc = 0x668364u;
    // 0x668364: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x668364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x668368: 0x56e200ae  bnel        $s7, $v0, . + 4 + (0xAE << 2)
    ctx->pc = 0x668368u;
    {
        const bool branch_taken_0x668368 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        if (branch_taken_0x668368) {
            ctx->pc = 0x66836Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x668368u;
            // 0x66836c: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x668624u;
            goto label_668624;
        }
    }
    ctx->pc = 0x668370u;
    // 0x668370: 0x2ec2000d  sltiu       $v0, $s6, 0xD
    ctx->pc = 0x668370u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x668374: 0x104000ab  beqz        $v0, . + 4 + (0xAB << 2)
    ctx->pc = 0x668374u;
    {
        const bool branch_taken_0x668374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x668378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668374u;
        // 0x668378: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668374) {
            ctx->pc = 0x668624u;
            goto label_668624;
        }
    }
    ctx->pc = 0x66837Cu;
    // 0x66837c: 0x161880  sll         $v1, $s6, 2
    ctx->pc = 0x66837cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x668380: 0x24423960  addiu       $v0, $v0, 0x3960
    ctx->pc = 0x668380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14688));
    // 0x668384: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x668384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x668388: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x668388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x66838c: 0x800008  jr          $a0
    ctx->pc = 0x66838Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x668394u: goto label_668394;
            case 0x6683B4u: goto label_6683b4;
            case 0x6683D4u: goto label_6683d4;
            case 0x668420u: goto label_668420;
            case 0x6684C4u: goto label_6684c4;
            case 0x6684D4u: goto label_6684d4;
            case 0x6684E4u: goto label_6684e4;
            case 0x6685CCu: goto label_6685cc;
            case 0x6685DCu: goto label_6685dc;
            case 0x6685ECu: goto label_6685ec;
            case 0x6685FCu: goto label_6685fc;
            case 0x668624u: goto label_668624;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66838Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x668394u;
label_668394:
    // 0x668394: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x668394u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x668398: 0x8fa900d0  lw          $t1, 0xD0($sp)
    ctx->pc = 0x668398u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x66839c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x66839cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6683a0: 0x24a53518  addiu       $a1, $a1, 0x3518
    ctx->pc = 0x6683a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13592));
    // 0x6683a4: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x6683a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6683a8: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x6683a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6683ac: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x6683ACu;
    {
        const bool branch_taken_0x6683ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6683B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6683ACu;
        // 0x6683b0: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6683ac) {
            ctx->pc = 0x668584u;
            goto label_668584;
        }
    }
    ctx->pc = 0x6683B4u;
label_6683b4:
    // 0x6683b4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6683b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6683b8: 0x8fa900cc  lw          $t1, 0xCC($sp)
    ctx->pc = 0x6683b8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x6683bc: 0x8faa00d0  lw          $t2, 0xD0($sp)
    ctx->pc = 0x6683bcu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6683c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6683c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6683c4: 0x24a53560  addiu       $a1, $a1, 0x3560
    ctx->pc = 0x6683c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13664));
    // 0x6683c8: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x6683c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6683cc: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x6683CCu;
    {
        const bool branch_taken_0x6683cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6683D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6683CCu;
        // 0x6683d0: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6683cc) {
            ctx->pc = 0x668474u;
            goto label_668474;
        }
    }
    ctx->pc = 0x6683D4u;
label_6683d4:
    // 0x6683d4: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x6683D4u;
    SET_GPR_U32(ctx, 31, 0x6683DCu);
    ctx->pc = 0x6683D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6683D4u;
    // 0x6683d8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x6683D4u, 0x6683DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6683DCu;
label_6683dc:
    // 0x6683dc: 0x3405811e  ori         $a1, $zero, 0x811E
    ctx->pc = 0x6683dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33054);
    // 0x6683e0: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x6683e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x6683e4: 0x34a58000  ori         $a1, $a1, 0x8000
    ctx->pc = 0x6683e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32768);
    // 0x6683e8: 0x52ff8  dsll        $a1, $a1, 31
    ctx->pc = 0x6683e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 31);
    // 0x6683ec: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x6683ECu;
    SET_GPR_U32(ctx, 31, 0x6683F4u);
    ctx->pc = 0x6683F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6683ECu;
    // 0x6683f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x6683ECu, 0x6683F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6683F4u;
label_6683f4:
    // 0x6683f4: 0x4430005  bgezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6683F4u;
    {
        const bool branch_taken_0x6683f4 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x6683f4) {
            ctx->pc = 0x6683F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6683F4u;
            // 0x6683f8: 0x3c10008d  lui         $s0, 0x8D (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66840Cu;
            goto label_66840c;
        }
    }
    ctx->pc = 0x6683FCu;
    // 0x6683fc: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x6683fcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x668400: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x668400u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x668404: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x668404u;
    {
        const bool branch_taken_0x668404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x668408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668404u;
        // 0x668408: 0x261035a8  addiu       $s0, $s0, 0x35A8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 13736));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668404) {
            ctx->pc = 0x668454u;
            goto label_668454;
        }
    }
    ctx->pc = 0x66840Cu;
label_66840c:
    // 0x66840c: 0x3c013a83  lui         $at, 0x3A83
    ctx->pc = 0x66840cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14979 << 16));
    // 0x668410: 0x3421126f  ori         $at, $at, 0x126F
    ctx->pc = 0x668410u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4719);
    // 0x668414: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x668414u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x668418: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x668418u;
    {
        const bool branch_taken_0x668418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66841Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668418u;
        // 0x66841c: 0x261035e8  addiu       $s0, $s0, 0x35E8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 13800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668418) {
            ctx->pc = 0x668494u;
            goto label_668494;
        }
    }
    ctx->pc = 0x668420u;
label_668420:
    // 0x668420: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x668420u;
    SET_GPR_U32(ctx, 31, 0x668428u);
    ctx->pc = 0x668424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668420u;
    // 0x668424: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x668420u, 0x668428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668428u;
label_668428:
    // 0x668428: 0x3405811e  ori         $a1, $zero, 0x811E
    ctx->pc = 0x668428u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33054);
    // 0x66842c: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x66842cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x668430: 0x34a58000  ori         $a1, $a1, 0x8000
    ctx->pc = 0x668430u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32768);
    // 0x668434: 0x52ff8  dsll        $a1, $a1, 31
    ctx->pc = 0x668434u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 31);
    // 0x668438: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x668438u;
    SET_GPR_U32(ctx, 31, 0x668440u);
    ctx->pc = 0x66843Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668438u;
    // 0x66843c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x668438u, 0x668440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668440u;
label_668440:
    // 0x668440: 0x4410010  bgez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x668440u;
    {
        const bool branch_taken_0x668440 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x668444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668440u;
        // 0x668444: 0x3c10008d  lui         $s0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668440) {
            ctx->pc = 0x668484u;
            goto label_668484;
        }
    }
    ctx->pc = 0x668448u;
    // 0x668448: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x668448u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x66844c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x66844cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x668450: 0x26103628  addiu       $s0, $s0, 0x3628
    ctx->pc = 0x668450u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 13864));
label_668454:
    // 0x668454: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x668454u;
    SET_GPR_U32(ctx, 31, 0x66845Cu);
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x668454u, 0x66845Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66845Cu;
label_66845c:
    // 0x66845c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x66845cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668460: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x668460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668464: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x668464u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668468: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x668468u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66846c: 0x3c0482d  daddu       $t1, $fp, $zero
    ctx->pc = 0x66846cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668470: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x668470u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_668474:
    // 0x668474: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x668474u;
    SET_GPR_U32(ctx, 31, 0x66847Cu);
    ctx->pc = 0x668478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668474u;
    // 0x668478: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x668474u, 0x66847Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66847Cu;
label_66847c:
    // 0x66847c: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x66847Cu;
    {
        const bool branch_taken_0x66847c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x668480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66847Cu;
        // 0x668480: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66847c) {
            ctx->pc = 0x668628u;
            goto label_668628;
        }
    }
    ctx->pc = 0x668484u;
label_668484:
    // 0x668484: 0x3c013a83  lui         $at, 0x3A83
    ctx->pc = 0x668484u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14979 << 16));
    // 0x668488: 0x3421126f  ori         $at, $at, 0x126F
    ctx->pc = 0x668488u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4719);
    // 0x66848c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x66848cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x668490: 0x26103668  addiu       $s0, $s0, 0x3668
    ctx->pc = 0x668490u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 13928));
label_668494:
    // 0x668494: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x668494u;
    SET_GPR_U32(ctx, 31, 0x66849Cu);
    ctx->pc = 0x668498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668494u;
    // 0x668498: 0x460ca302  mul.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x668494u, 0x66849Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66849Cu;
label_66849c:
    // 0x66849c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x66849cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6684a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6684a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6684a4: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x6684a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6684a8: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x6684a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6684ac: 0x3c0482d  daddu       $t1, $fp, $zero
    ctx->pc = 0x6684acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6684b0: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x6684b0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6684b4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6684B4u;
    SET_GPR_U32(ctx, 31, 0x6684BCu);
    ctx->pc = 0x6684B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6684B4u;
    // 0x6684b8: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6684B4u, 0x6684BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6684BCu;
label_6684bc:
    // 0x6684bc: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x6684BCu;
    {
        const bool branch_taken_0x6684bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6684C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6684BCu;
        // 0x6684c0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6684bc) {
            ctx->pc = 0x668628u;
            goto label_668628;
        }
    }
    ctx->pc = 0x6684C4u;
label_6684c4:
    // 0x6684c4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6684c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6684c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6684c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6684cc: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x6684CCu;
    {
        const bool branch_taken_0x6684cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6684D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6684CCu;
        // 0x6684d0: 0x24a536a8  addiu       $a1, $a1, 0x36A8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13992));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6684cc) {
            ctx->pc = 0x668608u;
            goto label_668608;
        }
    }
    ctx->pc = 0x6684D4u;
label_6684d4:
    // 0x6684d4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6684d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6684d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6684d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6684dc: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x6684DCu;
    {
        const bool branch_taken_0x6684dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6684E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6684DCu;
        // 0x6684e0: 0x24a536e0  addiu       $a1, $a1, 0x36E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6684dc) {
            ctx->pc = 0x668608u;
            goto label_668608;
        }
    }
    ctx->pc = 0x6684E4u;
label_6684e4:
    // 0x6684e4: 0x8fa300e0  lw          $v1, 0xE0($sp)
    ctx->pc = 0x6684e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6684e8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x6684e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6684ec: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6684ECu;
    {
        const bool branch_taken_0x6684ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6684F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6684ECu;
        // 0x6684f0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6684ec) {
            ctx->pc = 0x668520u;
            goto label_668520;
        }
    }
    ctx->pc = 0x6684F4u;
    // 0x6684f4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6684f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6684f8: 0x8fa800d8  lw          $t0, 0xD8($sp)
    ctx->pc = 0x6684f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x6684fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6684fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668500: 0x24a53700  addiu       $a1, $a1, 0x3700
    ctx->pc = 0x668500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14080));
    // 0x668504: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x668504u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668508: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x668508u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66850c: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x66850cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x668510: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x668510u;
    SET_GPR_U32(ctx, 31, 0x668518u);
    ctx->pc = 0x668514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668510u;
    // 0x668514: 0x27aa0070  addiu       $t2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x668510u, 0x668518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668518u;
label_668518:
    // 0x668518: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x668518u;
    {
        const bool branch_taken_0x668518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66851Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668518u;
        // 0x66851c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668518) {
            ctx->pc = 0x668628u;
            goto label_668628;
        }
    }
    ctx->pc = 0x668520u;
label_668520:
    // 0x668520: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x668520u;
    {
        const bool branch_taken_0x668520 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x668524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668520u;
        // 0x668524: 0x8fa300e4  lw          $v1, 0xE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668520) {
            ctx->pc = 0x66853Cu;
            goto label_66853c;
        }
    }
    ctx->pc = 0x668528u;
    // 0x668528: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x668528u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66852c: 0x8fa800d8  lw          $t0, 0xD8($sp)
    ctx->pc = 0x66852cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x668530: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x668530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668534: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x668534u;
    {
        const bool branch_taken_0x668534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x668538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668534u;
        // 0x668538: 0x24a53738  addiu       $a1, $a1, 0x3738 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668534) {
            ctx->pc = 0x668578u;
            goto label_668578;
        }
    }
    ctx->pc = 0x66853Cu;
label_66853c:
    // 0x66853c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x66853cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x668540: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x668540u;
    {
        const bool branch_taken_0x668540 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x668544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668540u;
        // 0x668544: 0x8fa300e4  lw          $v1, 0xE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668540) {
            ctx->pc = 0x66855Cu;
            goto label_66855c;
        }
    }
    ctx->pc = 0x668548u;
    // 0x668548: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x668548u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66854c: 0x8fa800d8  lw          $t0, 0xD8($sp)
    ctx->pc = 0x66854cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x668550: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x668550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668554: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x668554u;
    {
        const bool branch_taken_0x668554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x668558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668554u;
        // 0x668558: 0x24a53778  addiu       $a1, $a1, 0x3778 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668554) {
            ctx->pc = 0x668578u;
            goto label_668578;
        }
    }
    ctx->pc = 0x66855Cu;
label_66855c:
    // 0x66855c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66855cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x668560: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x668560u;
    {
        const bool branch_taken_0x668560 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x668564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668560u;
        // 0x668564: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668560) {
            ctx->pc = 0x668598u;
            goto label_668598;
        }
    }
    ctx->pc = 0x668568u;
    // 0x668568: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x668568u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66856c: 0x8fa800d8  lw          $t0, 0xD8($sp)
    ctx->pc = 0x66856cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x668570: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x668570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668574: 0x24a537b0  addiu       $a1, $a1, 0x37B0
    ctx->pc = 0x668574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14256));
label_668578:
    // 0x668578: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x668578u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66857c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x66857cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668580: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x668580u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_668584:
    // 0x668584: 0x27aa0090  addiu       $t2, $sp, 0x90
    ctx->pc = 0x668584u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x668588: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x668588u;
    SET_GPR_U32(ctx, 31, 0x668590u);
    ctx->pc = 0x66858Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668588u;
    // 0x66858c: 0x27ab0070  addiu       $t3, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x668588u, 0x668590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668590u;
label_668590:
    // 0x668590: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x668590u;
    {
        const bool branch_taken_0x668590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x668594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668590u;
        // 0x668594: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668590) {
            ctx->pc = 0x668628u;
            goto label_668628;
        }
    }
    ctx->pc = 0x668598u;
label_668598:
    // 0x668598: 0x27a20070  addiu       $v0, $sp, 0x70
    ctx->pc = 0x668598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x66859c: 0x8fa800d8  lw          $t0, 0xD8($sp)
    ctx->pc = 0x66859cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x6685a0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6685a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6685a4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6685a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6685a8: 0x24a537e0  addiu       $a1, $a1, 0x37E0
    ctx->pc = 0x6685a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14304));
    // 0x6685ac: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x6685acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6685b0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x6685b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6685b4: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x6685b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6685b8: 0x27aa00a0  addiu       $t2, $sp, 0xA0
    ctx->pc = 0x6685b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x6685bc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6685BCu;
    SET_GPR_U32(ctx, 31, 0x6685C4u);
    ctx->pc = 0x6685C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6685BCu;
    // 0x6685c0: 0x27ab0090  addiu       $t3, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6685BCu, 0x6685C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6685C4u;
label_6685c4:
    // 0x6685c4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6685C4u;
    {
        const bool branch_taken_0x6685c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6685C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6685C4u;
        // 0x6685c8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6685c4) {
            ctx->pc = 0x668628u;
            goto label_668628;
        }
    }
    ctx->pc = 0x6685CCu;
label_6685cc:
    // 0x6685cc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6685ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6685d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6685d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6685d4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6685D4u;
    {
        const bool branch_taken_0x6685d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6685D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6685D4u;
        // 0x6685d8: 0x24a53818  addiu       $a1, $a1, 0x3818 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6685d4) {
            ctx->pc = 0x668608u;
            goto label_668608;
        }
    }
    ctx->pc = 0x6685DCu;
label_6685dc:
    // 0x6685dc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6685dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6685e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6685e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6685e4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6685E4u;
    {
        const bool branch_taken_0x6685e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6685E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6685E4u;
        // 0x6685e8: 0x24a53848  addiu       $a1, $a1, 0x3848 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6685e4) {
            ctx->pc = 0x668608u;
            goto label_668608;
        }
    }
    ctx->pc = 0x6685ECu;
label_6685ec:
    // 0x6685ec: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6685ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6685f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6685f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6685f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6685F4u;
    {
        const bool branch_taken_0x6685f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6685F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6685F4u;
        // 0x6685f8: 0x24a53888  addiu       $a1, $a1, 0x3888 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14472));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6685f4) {
            ctx->pc = 0x668608u;
            goto label_668608;
        }
    }
    ctx->pc = 0x6685FCu;
label_6685fc:
    // 0x6685fc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6685fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x668600: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x668600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668604: 0x24a538c0  addiu       $a1, $a1, 0x38C0
    ctx->pc = 0x668604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14528));
label_668608:
    // 0x668608: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x668608u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66860c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x66860cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x668610: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x668610u;
    SET_GPR_U32(ctx, 31, 0x668618u);
    ctx->pc = 0x668614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x668610u;
    // 0x668614: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x668610u, 0x668618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x668618u;
label_668618:
    // 0x668618: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x668618u;
    {
        const bool branch_taken_0x668618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66861Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668618u;
        // 0x66861c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x668618) {
            ctx->pc = 0x668628u;
            goto label_668628;
        }
    }
    ctx->pc = 0x668620u;
label_668620:
    // 0x668620: 0xa2600000  sb          $zero, 0x0($s3)
    ctx->pc = 0x668620u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
label_668624:
    // 0x668624: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x668624u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_668628:
    // 0x668628: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x668628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x66862c: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x66862cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x668630: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x668630u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x668634: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x668634u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x668638: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x668638u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x66863c: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x66863cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x668640: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x668640u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x668644: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x668644u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x668648: 0x7bbe0100  lq          $fp, 0x100($sp)
    ctx->pc = 0x668648u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x66864c: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x66864cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x668650: 0xc7b40190  lwc1        $f20, 0x190($sp)
    ctx->pc = 0x668650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x668654: 0x3e00008  jr          $ra
    ctx->pc = 0x668654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x668658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x668654u;
        // 0x668658: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x668654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66865Cu;
    // 0x66865c: 0x0  nop
    ctx->pc = 0x66865cu;
    // NOP
}
