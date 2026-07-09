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

// Function: sub_00201428
// Address: 0x201428 - 0x2019e8
void sub_00201428_0x201428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00201428_0x201428");
#endif

    switch (ctx->pc) {
        case 0x201474u: goto label_201474;
        case 0x201490u: goto label_201490;
        case 0x2014e4u: goto label_2014e4;
        case 0x2014f8u: goto label_2014f8;
        case 0x201528u: goto label_201528;
        case 0x201554u: goto label_201554;
        case 0x2015a0u: goto label_2015a0;
        case 0x2015c8u: goto label_2015c8;
        case 0x2015d4u: goto label_2015d4;
        case 0x2015f0u: goto label_2015f0;
        case 0x201604u: goto label_201604;
        case 0x20163cu: goto label_20163c;
        case 0x2016a8u: goto label_2016a8;
        case 0x2016c0u: goto label_2016c0;
        case 0x2016e8u: goto label_2016e8;
        case 0x201710u: goto label_201710;
        case 0x201714u: goto label_201714;
        case 0x201724u: goto label_201724;
        case 0x20174cu: goto label_20174c;
        case 0x201768u: goto label_201768;
        case 0x20178cu: goto label_20178c;
        case 0x2017f8u: goto label_2017f8;
        case 0x201814u: goto label_201814;
        case 0x201838u: goto label_201838;
        case 0x2018d0u: goto label_2018d0;
        case 0x2018e8u: goto label_2018e8;
        case 0x20192cu: goto label_20192c;
        case 0x201944u: goto label_201944;
        case 0x201960u: goto label_201960;
        case 0x20196cu: goto label_20196c;
        case 0x201980u: goto label_201980;
        case 0x20199cu: goto label_20199c;
        case 0x2019b0u: goto label_2019b0;
        default: break;
    }

    ctx->pc = 0x201428u;

    // 0x201428: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x201428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x20142c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x20142cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201430: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x201430u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x201434: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x201434u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x201438: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x201438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x20143c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x20143cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201440: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x201440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x201444: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x201444u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x201448: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x201448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x20144c: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x20144cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x201450: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x201450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x201454: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x201454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x201458: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x201458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x20145c: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x20145cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x201460: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x201460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x201464: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x201464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x201468: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x201468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x20146c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x20146Cu;
    SET_GPR_U32(ctx, 31, 0x201474u);
    ctx->pc = 0x201470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20146Cu;
    // 0x201470: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x20146Cu, 0x201474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201474u;
label_201474:
    // 0x201474: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x201474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x201478: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x201478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x20147c: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x20147cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x201480: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x201480u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x201484: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x201484u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201488: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x201488u;
    SET_GPR_U32(ctx, 31, 0x201490u);
    ctx->pc = 0x20148Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201488u;
    // 0x20148c: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x201488u, 0x201490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201490u;
label_201490:
    // 0x201490: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x201490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x201494: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x201494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x201498: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x201498u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x20149c: 0x3c054950  lui         $a1, 0x4950
    ctx->pc = 0x20149cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18768 << 16));
    // 0x2014a0: 0xafb00024  sw          $s0, 0x24($sp)
    ctx->pc = 0x2014a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 16));
    // 0x2014a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2014a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2014a8: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x2014a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x2014ac: 0x34a5524f  ori         $a1, $a1, 0x524F
    ctx->pc = 0x2014acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21071);
    // 0x2014b0: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x2014b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x2014b4: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x2014b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x2014b8: 0xafa60038  sw          $a2, 0x38($sp)
    ctx->pc = 0x2014b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 6));
    // 0x2014bc: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x2014bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x2014c0: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x2014c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x2014c4: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x2014c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x2014c8: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x2014c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x2014cc: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x2014ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x2014d0: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x2014d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x2014d4: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x2014d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x2014d8: 0xa3a00021  sb          $zero, 0x21($sp)
    ctx->pc = 0x2014d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x2014dc: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2014DCu;
    SET_GPR_U32(ctx, 31, 0x2014E4u);
    ctx->pc = 0x2014E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2014DCu;
    // 0x2014e0: 0xa3a00020  sb          $zero, 0x20($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2014DCu, 0x2014E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2014E4u;
label_2014e4:
    // 0x2014e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2014e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2014e8: 0x16000020  bnez        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2014E8u;
    {
        const bool branch_taken_0x2014e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2014ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2014E8u;
        // 0x2014ec: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2014e8) {
            ctx->pc = 0x20156Cu;
            goto label_20156c;
        }
    }
    ctx->pc = 0x2014F0u;
    // 0x2014f0: 0xc080862  jal         func_202188
    ctx->pc = 0x2014F0u;
    SET_GPR_U32(ctx, 31, 0x2014F8u);
    ctx->pc = 0x2014F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2014F0u;
    // 0x2014f4: 0x27a40024  addiu       $a0, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202188u, 0x2014F0u, 0x2014F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2014F8u;
label_2014f8:
    // 0x2014f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2014f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2014fc: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2014FCu;
    {
        const bool branch_taken_0x2014fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x201500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2014FCu;
        // 0x201500: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2014fc) {
            ctx->pc = 0x20156Cu;
            goto label_20156c;
        }
    }
    ctx->pc = 0x201504u;
    // 0x201504: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x201504u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x201508: 0x8fa90024  lw          $t1, 0x24($sp)
    ctx->pc = 0x201508u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x20150c: 0x24a54790  addiu       $a1, $a1, 0x4790
    ctx->pc = 0x20150cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18320));
    // 0x201510: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201514: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x201514u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x201518: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x201518u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x20151c: 0x27a8002c  addiu       $t0, $sp, 0x2C
    ctx->pc = 0x20151cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x201520: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x201520u;
    SET_GPR_U32(ctx, 31, 0x201528u);
    ctx->pc = 0x201524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201520u;
    // 0x201524: 0x240a03ff  addiu       $t2, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x201520u, 0x201528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201528u;
label_201528:
    // 0x201528: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x201528u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20152c: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x20152Cu;
    {
        const bool branch_taken_0x20152c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x201530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20152Cu;
        // 0x201530: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20152c) {
            ctx->pc = 0x20156Cu;
            goto label_20156c;
        }
    }
    ctx->pc = 0x201534u;
    // 0x201534: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x201534u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x201538: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20153c: 0x24a54800  addiu       $a1, $a1, 0x4800
    ctx->pc = 0x20153cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18432));
    // 0x201540: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x201540u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x201544: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x201544u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201548: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x201548u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20154c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20154Cu;
    SET_GPR_U32(ctx, 31, 0x201554u);
    ctx->pc = 0x201550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20154Cu;
    // 0x201550: 0x24090005  addiu       $t1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20154Cu, 0x201554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201554u;
label_201554:
    // 0x201554: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x201554u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201558: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x201558u;
    {
        const bool branch_taken_0x201558 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20155Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201558u;
        // 0x20155c: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201558) {
            ctx->pc = 0x20156Cu;
            goto label_20156c;
        }
    }
    ctx->pc = 0x201560u;
    // 0x201560: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x201560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x201564: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x201564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201568: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x201568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_20156c:
    // 0x20156c: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x20156cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x201570: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x201570u;
    {
        const bool branch_taken_0x201570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x201570) {
            ctx->pc = 0x2016C0u;
            goto label_2016c0;
        }
    }
    ctx->pc = 0x201578u;
    // 0x201578: 0x1600003a  bnez        $s0, . + 4 + (0x3A << 2)
    ctx->pc = 0x201578u;
    {
        const bool branch_taken_0x201578 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20157Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201578u;
        // 0x20157c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201578) {
            ctx->pc = 0x201664u;
            goto label_201664;
        }
    }
    ctx->pc = 0x201580u;
    // 0x201580: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x201580u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x201584: 0x24a548d0  addiu       $a1, $a1, 0x48D0
    ctx->pc = 0x201584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18640));
    // 0x201588: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x201588u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20158c: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x20158cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x201590: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x201590u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x201594: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x201594u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201598: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x201598u;
    SET_GPR_U32(ctx, 31, 0x2015A0u);
    ctx->pc = 0x20159Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201598u;
    // 0x20159c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x201598u, 0x2015A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2015A0u;
label_2015a0:
    // 0x2015a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2015a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2015a4: 0x1600002f  bnez        $s0, . + 4 + (0x2F << 2)
    ctx->pc = 0x2015A4u;
    {
        const bool branch_taken_0x2015a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2015A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2015A4u;
        // 0x2015a8: 0x8fa30050  lw          $v1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2015a4) {
            ctx->pc = 0x201664u;
            goto label_201664;
        }
    }
    ctx->pc = 0x2015ACu;
    // 0x2015ac: 0x3c160011  lui         $s6, 0x11
    ctx->pc = 0x2015acu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)17 << 16));
    // 0x2015b0: 0x3c150013  lui         $s5, 0x13
    ctx->pc = 0x2015b0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19 << 16));
    // 0x2015b4: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2015b4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2015b8: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x2015b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2015bc: 0x2c710006  sltiu       $s1, $v1, 0x6
    ctx->pc = 0x2015bcu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2015c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2015c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2015c4: 0x0  nop
    ctx->pc = 0x2015c4u;
    // NOP
label_2015c8:
    // 0x2015c8: 0x26c55d50  addiu       $a1, $s6, 0x5D50
    ctx->pc = 0x2015c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 23888));
    // 0x2015cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2015CCu;
    SET_GPR_U32(ctx, 31, 0x2015D4u);
    ctx->pc = 0x2015D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2015CCu;
    // 0x2015d0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2015CCu, 0x2015D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2015D4u;
label_2015d4:
    // 0x2015d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2015d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2015d8: 0x16000022  bnez        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x2015D8u;
    {
        const bool branch_taken_0x2015d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2015DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2015D8u;
        // 0x2015dc: 0x8fa70034  lw          $a3, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2015d8) {
            ctx->pc = 0x201664u;
            goto label_201664;
        }
    }
    ctx->pc = 0x2015E0u;
    // 0x2015e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2015e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2015e4: 0x26a5dcf0  addiu       $a1, $s5, -0x2310
    ctx->pc = 0x2015e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294958320));
    // 0x2015e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2015E8u;
    SET_GPR_U32(ctx, 31, 0x2015F0u);
    ctx->pc = 0x2015ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2015E8u;
    // 0x2015ec: 0x27a60038  addiu       $a2, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2015E8u, 0x2015F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2015F0u;
label_2015f0:
    // 0x2015f0: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2015F0u;
    {
        const bool branch_taken_0x2015f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2015f0) {
            ctx->pc = 0x2015F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2015F0u;
            // 0x2015f4: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2015F8u;
            goto label_2015f8;
        }
    }
    ctx->pc = 0x2015F8u;
label_2015f8:
    // 0x2015f8: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x2015f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x2015fc: 0xc07bc2a  jal         func_1EF0A8
    ctx->pc = 0x2015FCu;
    SET_GPR_U32(ctx, 31, 0x201604u);
    ctx->pc = 0x201600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2015FCu;
    // 0x201600: 0x27a5003c  addiu       $a1, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF0A8u, 0x2015FCu, 0x201604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201604u;
label_201604:
    // 0x201604: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x201604u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x201608: 0x10740014  beq         $v1, $s4, . + 4 + (0x14 << 2)
    ctx->pc = 0x201608u;
    {
        const bool branch_taken_0x201608 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x20160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201608u;
        // 0x20160c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201608) {
            ctx->pc = 0x20165Cu;
            goto label_20165c;
        }
    }
    ctx->pc = 0x201610u;
    // 0x201610: 0x10730012  beq         $v1, $s3, . + 4 + (0x12 << 2)
    ctx->pc = 0x201610u;
    {
        const bool branch_taken_0x201610 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        ctx->pc = 0x201614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201610u;
        // 0x201614: 0x8fa2003c  lw          $v0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201610) {
            ctx->pc = 0x20165Cu;
            goto label_20165c;
        }
    }
    ctx->pc = 0x201618u;
    // 0x201618: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x201618u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x20161c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x20161Cu;
    {
        const bool branch_taken_0x20161c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20161c) {
            ctx->pc = 0x20165Cu;
            goto label_20165c;
        }
    }
    ctx->pc = 0x201624u;
    // 0x201624: 0x1620000d  bnez        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x201624u;
    {
        const bool branch_taken_0x201624 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x201628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201624u;
        // 0x201628: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201624) {
            ctx->pc = 0x20165Cu;
            goto label_20165c;
        }
    }
    ctx->pc = 0x20162Cu;
    // 0x20162c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x20162Cu;
    {
        const bool branch_taken_0x20162c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x201630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20162Cu;
        // 0x201630: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20162c) {
            ctx->pc = 0x20165Cu;
            goto label_20165c;
        }
    }
    ctx->pc = 0x201634u;
    // 0x201634: 0xc07bf32  jal         func_1EFCC8
    ctx->pc = 0x201634u;
    SET_GPR_U32(ctx, 31, 0x20163Cu);
    ctx->pc = 0x201638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201634u;
    // 0x201638: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EFCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EFCC8u, 0x201634u, 0x20163Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20163Cu;
label_20163c:
    // 0x20163c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20163cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201640: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x201640u;
    {
        const bool branch_taken_0x201640 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x201644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201640u;
        // 0x201644: 0x8fa30040  lw          $v1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201640) {
            ctx->pc = 0x201664u;
            goto label_201664;
        }
    }
    ctx->pc = 0x201648u;
    // 0x201648: 0x72102a  slt         $v0, $v1, $s2
    ctx->pc = 0x201648u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x20164c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20164Cu;
    {
        const bool branch_taken_0x20164c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x201650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20164Cu;
        // 0x201650: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20164c) {
            ctx->pc = 0x20165Cu;
            goto label_20165c;
        }
    }
    ctx->pc = 0x201654u;
    // 0x201654: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x201654u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201658: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x201658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
label_20165c:
    // 0x20165c: 0x1200ffda  beqz        $s0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x20165Cu;
    {
        const bool branch_taken_0x20165c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x201660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20165Cu;
        // 0x201660: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20165c) {
            ctx->pc = 0x2015C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2015c8;
        }
    }
    ctx->pc = 0x201664u;
label_201664:
    // 0x201664: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x201664u;
    {
        const bool branch_taken_0x201664 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x201668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201664u;
        // 0x201668: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201664) {
            ctx->pc = 0x201688u;
            goto label_201688;
        }
    }
    ctx->pc = 0x20166Cu;
    // 0x20166c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x20166cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x201670: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x201670u;
    {
        const bool branch_taken_0x201670 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x201674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201670u;
        // 0x201674: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201670) {
            ctx->pc = 0x201688u;
            goto label_201688;
        }
    }
    ctx->pc = 0x201678u;
    // 0x201678: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x201678u;
    {
        const bool branch_taken_0x201678 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x20167Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201678u;
        // 0x20167c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201678) {
            ctx->pc = 0x201688u;
            goto label_201688;
        }
    }
    ctx->pc = 0x201680u;
    // 0x201680: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x201680u;
    {
        const bool branch_taken_0x201680 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x201684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201680u;
        // 0x201684: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201680) {
            ctx->pc = 0x201690u;
            goto label_201690;
        }
    }
    ctx->pc = 0x201688u;
label_201688:
    // 0x201688: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x201688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20168c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20168cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_201690:
    // 0x201690: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x201690u;
    {
        const bool branch_taken_0x201690 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x201694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201690u;
        // 0x201694: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201690) {
            ctx->pc = 0x2016B0u;
            goto label_2016b0;
        }
    }
    ctx->pc = 0x201698u;
    // 0x201698: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x201698u;
    {
        const bool branch_taken_0x201698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20169Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201698u;
        // 0x20169c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201698) {
            ctx->pc = 0x2016C0u;
            goto label_2016c0;
        }
    }
    ctx->pc = 0x2016A0u;
    // 0x2016a0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2016A0u;
    SET_GPR_U32(ctx, 31, 0x2016A8u);
    ctx->pc = 0x2016A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2016A0u;
    // 0x2016a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2016A0u, 0x2016A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2016A8u;
label_2016a8:
    // 0x2016a8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2016A8u;
    {
        const bool branch_taken_0x2016a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2016ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2016A8u;
        // 0x2016ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2016a8) {
            ctx->pc = 0x2016C0u;
            goto label_2016c0;
        }
    }
    ctx->pc = 0x2016B0u;
label_2016b0:
    // 0x2016b0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2016B0u;
    {
        const bool branch_taken_0x2016b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2016b0) {
            ctx->pc = 0x2016C0u;
            goto label_2016c0;
        }
    }
    ctx->pc = 0x2016B8u;
    // 0x2016b8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2016B8u;
    SET_GPR_U32(ctx, 31, 0x2016C0u);
    ctx->pc = 0x2016BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2016B8u;
    // 0x2016bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2016B8u, 0x2016C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2016C0u;
label_2016c0:
    // 0x2016c0: 0x56000072  bnel        $s0, $zero, . + 4 + (0x72 << 2)
    ctx->pc = 0x2016C0u;
    {
        const bool branch_taken_0x2016c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2016c0) {
            ctx->pc = 0x2016C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2016C0u;
            // 0x2016c4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20188Cu;
            goto label_20188c;
        }
    }
    ctx->pc = 0x2016C8u;
    // 0x2016c8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x2016c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x2016cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2016ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2016d0: 0x24a549c0  addiu       $a1, $a1, 0x49C0
    ctx->pc = 0x2016d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18880));
    // 0x2016d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2016d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2016d8: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x2016d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x2016dc: 0x27a80021  addiu       $t0, $sp, 0x21
    ctx->pc = 0x2016dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 33));
    // 0x2016e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2016E0u;
    SET_GPR_U32(ctx, 31, 0x2016E8u);
    ctx->pc = 0x2016E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2016E0u;
    // 0x2016e4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2016E0u, 0x2016E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2016E8u;
label_2016e8:
    // 0x2016e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2016e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2016ec: 0x16000067  bnez        $s0, . + 4 + (0x67 << 2)
    ctx->pc = 0x2016ECu;
    {
        const bool branch_taken_0x2016ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2016F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2016ECu;
        // 0x2016f0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2016ec) {
            ctx->pc = 0x20188Cu;
            goto label_20188c;
        }
    }
    ctx->pc = 0x2016F4u;
    // 0x2016f4: 0x3c140011  lui         $s4, 0x11
    ctx->pc = 0x2016f4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)17 << 16));
    // 0x2016f8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2016f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2016fc: 0x24150017  addiu       $s5, $zero, 0x17
    ctx->pc = 0x2016fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x201700: 0x3c1e0013  lui         $fp, 0x13
    ctx->pc = 0x201700u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)19 << 16));
    // 0x201704: 0x3c170013  lui         $s7, 0x13
    ctx->pc = 0x201704u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)19 << 16));
    // 0x201708: 0x3c160013  lui         $s6, 0x13
    ctx->pc = 0x201708u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
    // 0x20170c: 0x24730001  addiu       $s3, $v1, 0x1
    ctx->pc = 0x20170cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_201710:
    // 0x201710: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_201714:
    // 0x201714: 0x26855d50  addiu       $a1, $s4, 0x5D50
    ctx->pc = 0x201714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 23888));
    // 0x201718: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x201718u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20171c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20171Cu;
    SET_GPR_U32(ctx, 31, 0x201724u);
    ctx->pc = 0x201720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20171Cu;
    // 0x201720: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20171Cu, 0x201724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201724u;
label_201724:
    // 0x201724: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x201724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201728: 0x16000046  bnez        $s0, . + 4 + (0x46 << 2)
    ctx->pc = 0x201728u;
    {
        const bool branch_taken_0x201728 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20172Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201728u;
        // 0x20172c: 0x93a20021  lbu         $v0, 0x21($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 33)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201728) {
            ctx->pc = 0x201844u;
            goto label_201844;
        }
    }
    ctx->pc = 0x201730u;
    // 0x201730: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x201730u;
    {
        const bool branch_taken_0x201730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x201734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201730u;
        // 0x201734: 0x8fa70034  lw          $a3, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201730) {
            ctx->pc = 0x2017C8u;
            goto label_2017c8;
        }
    }
    ctx->pc = 0x201738u;
    // 0x201738: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20173c: 0x8fa80050  lw          $t0, 0x50($sp)
    ctx->pc = 0x20173cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x201740: 0x27c5c9e0  addiu       $a1, $fp, -0x3620
    ctx->pc = 0x201740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294953440));
    // 0x201744: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x201744u;
    SET_GPR_U32(ctx, 31, 0x20174Cu);
    ctx->pc = 0x201748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201744u;
    // 0x201748: 0x27a60044  addiu       $a2, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x201744u, 0x20174Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20174Cu;
label_20174c:
    // 0x20174c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20174cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201750: 0x1600003c  bnez        $s0, . + 4 + (0x3C << 2)
    ctx->pc = 0x201750u;
    {
        const bool branch_taken_0x201750 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x201754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201750u;
        // 0x201754: 0x8fa70034  lw          $a3, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201750) {
            ctx->pc = 0x201844u;
            goto label_201844;
        }
    }
    ctx->pc = 0x201758u;
    // 0x201758: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20175c: 0x26e5dcf0  addiu       $a1, $s7, -0x2310
    ctx->pc = 0x20175cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294958320));
    // 0x201760: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x201760u;
    SET_GPR_U32(ctx, 31, 0x201768u);
    ctx->pc = 0x201764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201760u;
    // 0x201764: 0x27a60038  addiu       $a2, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x201760u, 0x201768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201768u;
label_201768:
    // 0x201768: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x201768u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20176c: 0x16150003  bne         $s0, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x20176Cu;
    {
        const bool branch_taken_0x20176c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 21));
        if (branch_taken_0x20176c) {
            ctx->pc = 0x20177Cu;
            goto label_20177c;
        }
    }
    ctx->pc = 0x201774u;
    // 0x201774: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x201774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x201778: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x201778u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20177c:
    // 0x20177c: 0x16000031  bnez        $s0, . + 4 + (0x31 << 2)
    ctx->pc = 0x20177Cu;
    {
        const bool branch_taken_0x20177c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x201780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20177Cu;
        // 0x201780: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20177c) {
            ctx->pc = 0x201844u;
            goto label_201844;
        }
    }
    ctx->pc = 0x201784u;
    // 0x201784: 0xc07bc2a  jal         func_1EF0A8
    ctx->pc = 0x201784u;
    SET_GPR_U32(ctx, 31, 0x20178Cu);
    ctx->pc = 0x201788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201784u;
    // 0x201788: 0x27a5003c  addiu       $a1, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF0A8u, 0x201784u, 0x20178Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20178Cu;
label_20178c:
    // 0x20178c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20178cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201790: 0x1600002c  bnez        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x201790u;
    {
        const bool branch_taken_0x201790 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x201794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201790u;
        // 0x201794: 0x8fa30038  lw          $v1, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201790) {
            ctx->pc = 0x201844u;
            goto label_201844;
        }
    }
    ctx->pc = 0x201798u;
    // 0x201798: 0x10720010  beq         $v1, $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x201798u;
    {
        const bool branch_taken_0x201798 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x20179Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201798u;
        // 0x20179c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201798) {
            ctx->pc = 0x2017DCu;
            goto label_2017dc;
        }
    }
    ctx->pc = 0x2017A0u;
    // 0x2017a0: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2017A0u;
    {
        const bool branch_taken_0x2017a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2017A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2017A0u;
        // 0x2017a4: 0x8fa2003c  lw          $v0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2017a0) {
            ctx->pc = 0x2017DCu;
            goto label_2017dc;
        }
    }
    ctx->pc = 0x2017A8u;
    // 0x2017a8: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x2017A8u;
    {
        const bool branch_taken_0x2017a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2017a8) {
            ctx->pc = 0x2017ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2017A8u;
            // 0x2017ac: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2017DCu;
            goto label_2017dc;
        }
    }
    ctx->pc = 0x2017B0u;
    // 0x2017b0: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x2017b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x2017b4: 0x2c420023  sltiu       $v0, $v0, 0x23
    ctx->pc = 0x2017b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)35) ? 1 : 0);
    // 0x2017b8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2017B8u;
    {
        const bool branch_taken_0x2017b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2017b8) {
            ctx->pc = 0x2017DCu;
            goto label_2017dc;
        }
    }
    ctx->pc = 0x2017C0u;
    // 0x2017c0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2017C0u;
    {
        const bool branch_taken_0x2017c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2017C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2017C0u;
        // 0x2017c4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2017c0) {
            ctx->pc = 0x2017DCu;
            goto label_2017dc;
        }
    }
    ctx->pc = 0x2017C8u;
label_2017c8:
    // 0x2017c8: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x2017c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x2017cc: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x2017ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2017d0: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x2017d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x2017d4: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x2017d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2017d8: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x2017d8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_2017dc:
    // 0x2017dc: 0x16000019  bnez        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2017DCu;
    {
        const bool branch_taken_0x2017dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2017dc) {
            ctx->pc = 0x201844u;
            goto label_201844;
        }
    }
    ctx->pc = 0x2017E4u;
    // 0x2017e4: 0x12200015  beqz        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x2017E4u;
    {
        const bool branch_taken_0x2017e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2017E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2017E4u;
        // 0x2017e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2017e4) {
            ctx->pc = 0x20183Cu;
            goto label_20183c;
        }
    }
    ctx->pc = 0x2017ECu;
    // 0x2017ec: 0x26855d50  addiu       $a1, $s4, 0x5D50
    ctx->pc = 0x2017ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 23888));
    // 0x2017f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2017F0u;
    SET_GPR_U32(ctx, 31, 0x2017F8u);
    ctx->pc = 0x2017F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2017F0u;
    // 0x2017f4: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2017F0u, 0x2017F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2017F8u;
label_2017f8:
    // 0x2017f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2017f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2017fc: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2017FCu;
    {
        const bool branch_taken_0x2017fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x201800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2017FCu;
        // 0x201800: 0x8fa4002c  lw          $a0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2017fc) {
            ctx->pc = 0x201844u;
            goto label_201844;
        }
    }
    ctx->pc = 0x201804u;
    // 0x201804: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x201804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x201808: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x201808u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x20180c: 0xc0807e2  jal         func_201F88
    ctx->pc = 0x20180Cu;
    SET_GPR_U32(ctx, 31, 0x201814u);
    ctx->pc = 0x201810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20180Cu;
    // 0x201810: 0x27a7004c  addiu       $a3, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F88u, 0x20180Cu, 0x201814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201814u;
label_201814:
    // 0x201814: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x201814u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201818: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x201818u;
    {
        const bool branch_taken_0x201818 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20181Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201818u;
        // 0x20181c: 0x8fa60034  lw          $a2, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201818) {
            ctx->pc = 0x201844u;
            goto label_201844;
        }
    }
    ctx->pc = 0x201820u;
    // 0x201820: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201824: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x201824u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x201828: 0x26c54ab8  addiu       $a1, $s6, 0x4AB8
    ctx->pc = 0x201828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 19128));
    // 0x20182c: 0x8fa8004c  lw          $t0, 0x4C($sp)
    ctx->pc = 0x20182cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x201830: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x201830u;
    SET_GPR_U32(ctx, 31, 0x201838u);
    ctx->pc = 0x201834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201830u;
    // 0x201834: 0x8fa90028  lw          $t1, 0x28($sp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x201830u, 0x201838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201838u;
label_201838:
    // 0x201838: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x201838u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20183c:
    // 0x20183c: 0x1200ffb5  beqz        $s0, . + 4 + (-0x4B << 2)
    ctx->pc = 0x20183Cu;
    {
        const bool branch_taken_0x20183c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x201840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20183Cu;
        // 0x201840: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20183c) {
            ctx->pc = 0x201714u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_201714;
        }
    }
    ctx->pc = 0x201844u;
label_201844:
    // 0x201844: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x201844u;
    {
        const bool branch_taken_0x201844 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x201848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201844u;
        // 0x201848: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201844) {
            ctx->pc = 0x201864u;
            goto label_201864;
        }
    }
    ctx->pc = 0x20184Cu;
    // 0x20184c: 0x12150005  beq         $s0, $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x20184Cu;
    {
        const bool branch_taken_0x20184c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 21));
        ctx->pc = 0x201850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20184Cu;
        // 0x201850: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20184c) {
            ctx->pc = 0x201864u;
            goto label_201864;
        }
    }
    ctx->pc = 0x201854u;
    // 0x201854: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x201854u;
    {
        const bool branch_taken_0x201854 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x201858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201854u;
        // 0x201858: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201854) {
            ctx->pc = 0x201864u;
            goto label_201864;
        }
    }
    ctx->pc = 0x20185Cu;
    // 0x20185c: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x20185Cu;
    {
        const bool branch_taken_0x20185c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x20185c) {
            ctx->pc = 0x201868u;
            goto label_201868;
        }
    }
    ctx->pc = 0x201864u;
label_201864:
    // 0x201864: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x201864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_201868:
    // 0x201868: 0x14720003  bne         $v1, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x201868u;
    {
        const bool branch_taken_0x201868 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x20186Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201868u;
        // 0x20186c: 0x260182d  daddu       $v1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201868) {
            ctx->pc = 0x201878u;
            goto label_201878;
        }
    }
    ctx->pc = 0x201870u;
    // 0x201870: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x201870u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x201874: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x201874u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_201878:
    // 0x201878: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x201878u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x20187c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20187Cu;
    {
        const bool branch_taken_0x20187c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20187c) {
            ctx->pc = 0x20188Cu;
            goto label_20188c;
        }
    }
    ctx->pc = 0x201884u;
    // 0x201884: 0x1200ffa2  beqz        $s0, . + 4 + (-0x5E << 2)
    ctx->pc = 0x201884u;
    {
        const bool branch_taken_0x201884 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x201888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201884u;
        // 0x201888: 0x24730001  addiu       $s3, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201884) {
            ctx->pc = 0x201710u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_201710;
        }
    }
    ctx->pc = 0x20188Cu;
label_20188c:
    // 0x20188c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20188Cu;
    {
        const bool branch_taken_0x20188c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x201890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20188Cu;
        // 0x201890: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20188c) {
            ctx->pc = 0x2018B0u;
            goto label_2018b0;
        }
    }
    ctx->pc = 0x201894u;
    // 0x201894: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x201894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x201898: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x201898u;
    {
        const bool branch_taken_0x201898 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x20189Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201898u;
        // 0x20189c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201898) {
            ctx->pc = 0x2018B0u;
            goto label_2018b0;
        }
    }
    ctx->pc = 0x2018A0u;
    // 0x2018a0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2018A0u;
    {
        const bool branch_taken_0x2018a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2018A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2018A0u;
        // 0x2018a4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2018a0) {
            ctx->pc = 0x2018B0u;
            goto label_2018b0;
        }
    }
    ctx->pc = 0x2018A8u;
    // 0x2018a8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2018A8u;
    {
        const bool branch_taken_0x2018a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2018ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2018A8u;
        // 0x2018ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2018a8) {
            ctx->pc = 0x2018B8u;
            goto label_2018b8;
        }
    }
    ctx->pc = 0x2018B0u;
label_2018b0:
    // 0x2018b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2018b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2018b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2018b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2018b8:
    // 0x2018b8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2018B8u;
    {
        const bool branch_taken_0x2018b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2018BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2018B8u;
        // 0x2018bc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2018b8) {
            ctx->pc = 0x2018D8u;
            goto label_2018d8;
        }
    }
    ctx->pc = 0x2018C0u;
    // 0x2018c0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2018C0u;
    {
        const bool branch_taken_0x2018c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2018C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2018C0u;
        // 0x2018c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2018c0) {
            ctx->pc = 0x2018E8u;
            goto label_2018e8;
        }
    }
    ctx->pc = 0x2018C8u;
    // 0x2018c8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2018C8u;
    SET_GPR_U32(ctx, 31, 0x2018D0u);
    ctx->pc = 0x2018CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2018C8u;
    // 0x2018cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2018C8u, 0x2018D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2018D0u;
label_2018d0:
    // 0x2018d0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2018D0u;
    {
        const bool branch_taken_0x2018d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2018D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2018D0u;
        // 0x2018d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2018d0) {
            ctx->pc = 0x2018E8u;
            goto label_2018e8;
        }
    }
    ctx->pc = 0x2018D8u;
label_2018d8:
    // 0x2018d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2018D8u;
    {
        const bool branch_taken_0x2018d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2018d8) {
            ctx->pc = 0x2018E8u;
            goto label_2018e8;
        }
    }
    ctx->pc = 0x2018E0u;
    // 0x2018e0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2018E0u;
    SET_GPR_U32(ctx, 31, 0x2018E8u);
    ctx->pc = 0x2018E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2018E0u;
    // 0x2018e4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2018E0u, 0x2018E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2018E8u;
label_2018e8:
    // 0x2018e8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2018E8u;
    {
        const bool branch_taken_0x2018e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2018ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2018E8u;
        // 0x2018ec: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2018e8) {
            ctx->pc = 0x20190Cu;
            goto label_20190c;
        }
    }
    ctx->pc = 0x2018F0u;
    // 0x2018f0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2018f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2018f4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2018F4u;
    {
        const bool branch_taken_0x2018f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2018F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2018F4u;
        // 0x2018f8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2018f4) {
            ctx->pc = 0x20190Cu;
            goto label_20190c;
        }
    }
    ctx->pc = 0x2018FCu;
    // 0x2018fc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2018FCu;
    {
        const bool branch_taken_0x2018fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x201900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2018FCu;
        // 0x201900: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2018fc) {
            ctx->pc = 0x20190Cu;
            goto label_20190c;
        }
    }
    ctx->pc = 0x201904u;
    // 0x201904: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x201904u;
    {
        const bool branch_taken_0x201904 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x201908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201904u;
        // 0x201908: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201904) {
            ctx->pc = 0x201914u;
            goto label_201914;
        }
    }
    ctx->pc = 0x20190Cu;
label_20190c:
    // 0x20190c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20190cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x201910: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x201910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_201914:
    // 0x201914: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x201914u;
    {
        const bool branch_taken_0x201914 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x201918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201914u;
        // 0x201918: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201914) {
            ctx->pc = 0x201934u;
            goto label_201934;
        }
    }
    ctx->pc = 0x20191Cu;
    // 0x20191c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20191Cu;
    {
        const bool branch_taken_0x20191c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x201920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20191Cu;
        // 0x201920: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20191c) {
            ctx->pc = 0x201944u;
            goto label_201944;
        }
    }
    ctx->pc = 0x201924u;
    // 0x201924: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x201924u;
    SET_GPR_U32(ctx, 31, 0x20192Cu);
    ctx->pc = 0x201928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201924u;
    // 0x201928: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x201924u, 0x20192Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20192Cu;
label_20192c:
    // 0x20192c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20192Cu;
    {
        const bool branch_taken_0x20192c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20192Cu;
        // 0x201930: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20192c) {
            ctx->pc = 0x201944u;
            goto label_201944;
        }
    }
    ctx->pc = 0x201934u;
label_201934:
    // 0x201934: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x201934u;
    {
        const bool branch_taken_0x201934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x201934) {
            ctx->pc = 0x201944u;
            goto label_201944;
        }
    }
    ctx->pc = 0x20193Cu;
    // 0x20193c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x20193Cu;
    SET_GPR_U32(ctx, 31, 0x201944u);
    ctx->pc = 0x201940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20193Cu;
    // 0x201940: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x20193Cu, 0x201944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201944u;
label_201944:
    // 0x201944: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x201944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x201948: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x201948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x20194c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x20194cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x201950: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x201950u;
    {
        const bool branch_taken_0x201950 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x201950) {
            ctx->pc = 0x201954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x201950u;
            // 0x201954: 0x3c054950  lui         $a1, 0x4950 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18768 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x201974u;
            goto label_201974;
        }
    }
    ctx->pc = 0x201958u;
    // 0x201958: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x201958u;
    SET_GPR_U32(ctx, 31, 0x201960u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x201958u, 0x201960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201960u;
label_201960:
    // 0x201960: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x201960u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x201964: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x201964u;
    SET_GPR_U32(ctx, 31, 0x20196Cu);
    ctx->pc = 0x201968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201964u;
    // 0x201968: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x201964u, 0x20196Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20196Cu;
label_20196c:
    // 0x20196c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20196cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201970: 0x3c054950  lui         $a1, 0x4950
    ctx->pc = 0x201970u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18768 << 16));
label_201974:
    // 0x201974: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201978: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x201978u;
    SET_GPR_U32(ctx, 31, 0x201980u);
    ctx->pc = 0x20197Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201978u;
    // 0x20197c: 0x34a5524f  ori         $a1, $a1, 0x524F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21071);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x201978u, 0x201980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201980u;
label_201980:
    // 0x201980: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x201980u;
    {
        const bool branch_taken_0x201980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x201984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201980u;
        // 0x201984: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201980) {
            ctx->pc = 0x2019B4u;
            goto label_2019b4;
        }
    }
    ctx->pc = 0x201988u;
    // 0x201988: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x201988u;
    {
        const bool branch_taken_0x201988 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20198Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201988u;
        // 0x20198c: 0x3c054950  lui         $a1, 0x4950 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201988) {
            ctx->pc = 0x2019A4u;
            goto label_2019a4;
        }
    }
    ctx->pc = 0x201990u;
    // 0x201990: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201994: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x201994u;
    SET_GPR_U32(ctx, 31, 0x20199Cu);
    ctx->pc = 0x201998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201994u;
    // 0x201998: 0x34a5524f  ori         $a1, $a1, 0x524F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21071);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x201994u, 0x20199Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20199Cu;
label_20199c:
    // 0x20199c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20199Cu;
    {
        const bool branch_taken_0x20199c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2019A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20199Cu;
        // 0x2019a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20199c) {
            ctx->pc = 0x2019B0u;
            goto label_2019b0;
        }
    }
    ctx->pc = 0x2019A4u;
label_2019a4:
    // 0x2019a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2019a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2019a8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2019A8u;
    SET_GPR_U32(ctx, 31, 0x2019B0u);
    ctx->pc = 0x2019ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2019A8u;
    // 0x2019ac: 0x34a5524f  ori         $a1, $a1, 0x524F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21071);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2019A8u, 0x2019B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2019B0u;
label_2019b0:
    // 0x2019b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2019b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2019b4:
    // 0x2019b4: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x2019b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2019b8: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x2019b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2019bc: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x2019bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2019c0: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x2019c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2019c4: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x2019c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2019c8: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x2019c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2019cc: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x2019ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2019d0: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x2019d0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2019d4: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x2019d4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2019d8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2019d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2019dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2019DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2019E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2019DCu;
        // 0x2019e0: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2019DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2019E4u;
    // 0x2019e4: 0x0  nop
    ctx->pc = 0x2019e4u;
    // NOP
}
