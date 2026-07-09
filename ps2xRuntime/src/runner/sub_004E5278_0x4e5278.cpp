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

// Function: sub_004E5278
// Address: 0x4e5278 - 0x4e53d8
void sub_004E5278_0x4e5278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E5278_0x4e5278");
#endif

    switch (ctx->pc) {
        case 0x4e529cu: goto label_4e529c;
        case 0x4e52c4u: goto label_4e52c4;
        case 0x4e52d8u: goto label_4e52d8;
        case 0x4e52ecu: goto label_4e52ec;
        case 0x4e52fcu: goto label_4e52fc;
        case 0x4e5354u: goto label_4e5354;
        case 0x4e5380u: goto label_4e5380;
        case 0x4e5398u: goto label_4e5398;
        case 0x4e53acu: goto label_4e53ac;
        default: break;
    }

    ctx->pc = 0x4e5278u;

    // 0x4e5278: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4e5278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4e527c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4e527cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4e5280: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4e5280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4e5284: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4e5284u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5288: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4e5288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4e528c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4e528cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4e5290: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e5290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e5294: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4E5294u;
    SET_GPR_U32(ctx, 31, 0x4E529Cu);
    ctx->pc = 0x4E5298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5294u;
    // 0x4e5298: 0x2412002a  addiu       $s2, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4E5294u, 0x4E529Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E529Cu;
label_4e529c:
    // 0x4e529c: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x4e529cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x4e52a0: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E52A0u;
    {
        const bool branch_taken_0x4e52a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4E52A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E52A0u;
        // 0x4e52a4: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e52a0) {
            ctx->pc = 0x4E52B4u;
            goto label_4e52b4;
        }
    }
    ctx->pc = 0x4E52A8u;
    // 0x4e52a8: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x4e52a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x4e52ac: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E52ACu;
    {
        const bool branch_taken_0x4e52ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e52ac) {
            ctx->pc = 0x4E52BCu;
            goto label_4e52bc;
        }
    }
    ctx->pc = 0x4E52B4u;
label_4e52b4:
    // 0x4e52b4: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x4E52B4u;
    {
        const bool branch_taken_0x4e52b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E52B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E52B4u;
        // 0x4e52b8: 0x24120063  addiu       $s2, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e52b4) {
            ctx->pc = 0x4E53B4u;
            goto label_4e53b4;
        }
    }
    ctx->pc = 0x4E52BCu;
label_4e52bc:
    // 0x4e52bc: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4E52BCu;
    SET_GPR_U32(ctx, 31, 0x4E52C4u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4E52BCu, 0x4E52C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E52C4u;
label_4e52c4:
    // 0x4e52c4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4e52c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4e52c8: 0x14430036  bne         $v0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x4E52C8u;
    {
        const bool branch_taken_0x4e52c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4e52c8) {
            ctx->pc = 0x4E53A4u;
            goto label_4e53a4;
        }
    }
    ctx->pc = 0x4E52D0u;
    // 0x4e52d0: 0xc147480  jal         func_51D200
    ctx->pc = 0x4E52D0u;
    SET_GPR_U32(ctx, 31, 0x4E52D8u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4E52D0u, 0x4E52D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E52D8u;
label_4e52d8:
    // 0x4e52d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4e52d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e52dc: 0x52710025  beql        $s3, $s1, . + 4 + (0x25 << 2)
    ctx->pc = 0x4E52DCu;
    {
        const bool branch_taken_0x4e52dc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 17));
        if (branch_taken_0x4e52dc) {
            ctx->pc = 0x4E52E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E52DCu;
            // 0x4e52e0: 0x24120063  addiu       $s2, $zero, 0x63 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E5374u;
            goto label_4e5374;
        }
    }
    ctx->pc = 0x4E52E4u;
    // 0x4e52e4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4E52E4u;
    SET_GPR_U32(ctx, 31, 0x4E52ECu);
    ctx->pc = 0x4E52E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E52E4u;
    // 0x4e52e8: 0x92700001  lbu         $s0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4E52E4u, 0x4E52ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E52ECu;
label_4e52ec:
    // 0x4e52ec: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4E52ECu;
    {
        const bool branch_taken_0x4e52ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4e52ec) {
            ctx->pc = 0x4E531Cu;
            goto label_4e531c;
        }
    }
    ctx->pc = 0x4E52F4u;
    // 0x4e52f4: 0xc18a838  jal         func_62A0E0
    ctx->pc = 0x4E52F4u;
    SET_GPR_U32(ctx, 31, 0x4E52FCu);
    ctx->pc = 0x62A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62A0E0u, 0x4E52F4u, 0x4E52FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E52FCu;
label_4e52fc:
    // 0x4e52fc: 0x92630002  lbu         $v1, 0x2($s3)
    ctx->pc = 0x4e52fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x4e5300: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x4e5300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x4e5304: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x4e5304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x4e5308: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4e5308u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4e530c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x4e530cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4e5310: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4e5310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4e5314: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x4e5314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x4e5318: 0xa2900b  movn        $s2, $a1, $v0
    ctx->pc = 0x4e5318u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 5));
label_4e531c:
    // 0x4e531c: 0x12200016  beqz        $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x4E531Cu;
    {
        const bool branch_taken_0x4e531c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E531Cu;
        // 0x4e5320: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e531c) {
            ctx->pc = 0x4E5378u;
            goto label_4e5378;
        }
    }
    ctx->pc = 0x4E5324u;
    // 0x4e5324: 0xc66001b4  lwc1        $f0, 0x1B4($s3)
    ctx->pc = 0x4e5324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e5328: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4e5328u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4e532c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e532cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e5330: 0xc62201b4  lwc1        $f2, 0x1B4($s1)
    ctx->pc = 0x4e5330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4e5334: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4e5334u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4e5338: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4e5338u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e533c: 0x0  nop
    ctx->pc = 0x4e533cu;
    // NOP
    // 0x4e5340: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4E5340u;
    {
        const bool branch_taken_0x4e5340 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e5340) {
            ctx->pc = 0x4E5344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E5340u;
            // 0x4e5344: 0x24120063  addiu       $s2, $zero, 0x63 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E5348u;
            goto label_4e5348;
        }
    }
    ctx->pc = 0x4E5348u;
label_4e5348:
    // 0x4e5348: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x4e5348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4e534c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4E534Cu;
    SET_GPR_U32(ctx, 31, 0x4E5354u);
    ctx->pc = 0x4E5350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E534Cu;
    // 0x4e5350: 0x266401b0  addiu       $a0, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4E534Cu, 0x4E5354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5354u;
label_4e5354:
    // 0x4e5354: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x4e5354u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x4e5358: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e5358u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e535c: 0x0  nop
    ctx->pc = 0x4e535cu;
    // NOP
    // 0x4e5360: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e5360u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e5364: 0x0  nop
    ctx->pc = 0x4e5364u;
    // NOP
    // 0x4e5368: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4E5368u;
    {
        const bool branch_taken_0x4e5368 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E536Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5368u;
        // 0x4e536c: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5368) {
            ctx->pc = 0x4E5378u;
            goto label_4e5378;
        }
    }
    ctx->pc = 0x4E5370u;
    // 0x4e5370: 0x24120063  addiu       $s2, $zero, 0x63
    ctx->pc = 0x4e5370u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_4e5374:
    // 0x4e5374: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x4e5374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_4e5378:
    // 0x4e5378: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4E5378u;
    SET_GPR_U32(ctx, 31, 0x4E5380u);
    ctx->pc = 0x4E537Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5378u;
    // 0x4e537c: 0x24100063  addiu       $s0, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4E5378u, 0x4E5380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5380u;
label_4e5380:
    // 0x4e5380: 0x8e65031c  lw          $a1, 0x31C($s3)
    ctx->pc = 0x4e5380u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4e5384: 0x202900b  movn        $s2, $s0, $v0
    ctx->pc = 0x4e5384u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 16));
    // 0x4e5388: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e5388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e538c: 0x2406002e  addiu       $a2, $zero, 0x2E
    ctx->pc = 0x4e538cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x4e5390: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4E5390u;
    SET_GPR_U32(ctx, 31, 0x4E5398u);
    ctx->pc = 0x4E5394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5390u;
    // 0x4e5394: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4E5390u, 0x4E5398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5398u;
label_4e5398:
    // 0x4e5398: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x4e5398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x4e539c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4E539Cu;
    {
        const bool branch_taken_0x4e539c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E53A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E539Cu;
        // 0x4e53a0: 0x202900b  movn        $s2, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e539c) {
            ctx->pc = 0x4E53B4u;
            goto label_4e53b4;
        }
    }
    ctx->pc = 0x4E53A4u;
label_4e53a4:
    // 0x4e53a4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4E53A4u;
    SET_GPR_U32(ctx, 31, 0x4E53ACu);
    ctx->pc = 0x4E53A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E53A4u;
    // 0x4e53a8: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4E53A4u, 0x4E53ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E53ACu;
label_4e53ac:
    // 0x4e53ac: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x4e53acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x4e53b0: 0x62900b  movn        $s2, $v1, $v0
    ctx->pc = 0x4e53b0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_4e53b4:
    // 0x4e53b4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4e53b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e53b8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4e53b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e53bc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4e53bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e53c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4e53c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e53c4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4e53c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e53c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e53c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e53cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4E53CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E53D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E53CCu;
        // 0x4e53d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E53CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E53D4u;
    // 0x4e53d4: 0x0  nop
    ctx->pc = 0x4e53d4u;
    // NOP
}
