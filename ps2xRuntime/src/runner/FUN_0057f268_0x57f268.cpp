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

// Function: FUN_0057f268
// Address: 0x57f268 - 0x57f3f0
void FUN_0057f268_0x57f268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057f268_0x57f268");
#endif

    switch (ctx->pc) {
        case 0x57f2c0u: goto label_57f2c0;
        case 0x57f2d0u: goto label_57f2d0;
        case 0x57f2d8u: goto label_57f2d8;
        case 0x57f304u: goto label_57f304;
        case 0x57f330u: goto label_57f330;
        case 0x57f368u: goto label_57f368;
        case 0x57f374u: goto label_57f374;
        case 0x57f37cu: goto label_57f37c;
        case 0x57f390u: goto label_57f390;
        case 0x57f3a0u: goto label_57f3a0;
        default: break;
    }

    ctx->pc = 0x57f268u;

    // 0x57f268: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x57f268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x57f26c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x57f26cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x57f270: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x57f270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x57f274: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x57f274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57f278: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x57f278u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x57f27c: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x57f27cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x57f280: 0x241e0002  addiu       $fp, $zero, 0x2
    ctx->pc = 0x57f280u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x57f284: 0x2200b  movn        $a0, $zero, $v0
    ctx->pc = 0x57f284u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x57f288: 0xa2f00a  movz        $fp, $a1, $v0
    ctx->pc = 0x57f288u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 5));
    // 0x57f28c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x57f28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x57f290: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x57f290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x57f294: 0x9e182b  sltu        $v1, $a0, $fp
    ctx->pc = 0x57f294u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x57f298: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x57f298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x57f29c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x57f29cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x57f2a0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x57f2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x57f2a4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x57f2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x57f2a8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x57f2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x57f2ac: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x57f2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x57f2b0: 0x10600043  beqz        $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x57F2B0u;
    {
        const bool branch_taken_0x57f2b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x57F2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F2B0u;
        // 0x57f2b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f2b0) {
            ctx->pc = 0x57F3C0u;
            goto label_57f3c0;
        }
    }
    ctx->pc = 0x57F2B8u;
    // 0x57f2b8: 0x24970001  addiu       $s7, $a0, 0x1
    ctx->pc = 0x57f2b8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x57f2bc: 0x0  nop
    ctx->pc = 0x57f2bcu;
    // NOP
label_57f2c0:
    // 0x57f2c0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x57f2c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f2c4: 0x309600ff  andi        $s6, $a0, 0xFF
    ctx->pc = 0x57f2c4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x57f2c8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x57f2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f2cc: 0x0  nop
    ctx->pc = 0x57f2ccu;
    // NOP
label_57f2d0:
    // 0x57f2d0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x57F2D0u;
    SET_GPR_U32(ctx, 31, 0x57F2D8u);
    ctx->pc = 0x57F2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F2D0u;
    // 0x57f2d4: 0x32a5ffff  andi        $a1, $s5, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x57F2D0u, 0x57F2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F2D8u;
label_57f2d8:
    // 0x57f2d8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x57f2d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f2dc: 0x8e720004  lw          $s2, 0x4($s3)
    ctx->pc = 0x57f2dcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x57f2e0: 0x92420f79  lbu         $v0, 0xF79($s2)
    ctx->pc = 0x57f2e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3961)));
    // 0x57f2e4: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x57F2E4u;
    {
        const bool branch_taken_0x57f2e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57F2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F2E4u;
        // 0x57f2e8: 0x96740b1c  lhu         $s4, 0xB1C($s3) (Delay Slot)
        SET_GPR_U32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2844)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f2e4) {
            ctx->pc = 0x57F3A0u;
            goto label_57f3a0;
        }
    }
    ctx->pc = 0x57F2ECu;
    // 0x57f2ec: 0x8e510d10  lw          $s1, 0xD10($s2)
    ctx->pc = 0x57f2ecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3344)));
    // 0x57f2f0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x57f2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x57f2f4: 0x50540017  beql        $v0, $s4, . + 4 + (0x17 << 2)
    ctx->pc = 0x57F2F4u;
    {
        const bool branch_taken_0x57f2f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        if (branch_taken_0x57f2f4) {
            ctx->pc = 0x57F2F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57F2F4u;
            // 0x57f2f8: 0x8e450d0c  lw          $a1, 0xD0C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3340)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57F354u;
            goto label_57f354;
        }
    }
    ctx->pc = 0x57F2FCu;
    // 0x57f2fc: 0xc15fa0a  jal         func_57E828
    ctx->pc = 0x57F2FCu;
    SET_GPR_U32(ctx, 31, 0x57F304u);
    ctx->pc = 0x57F300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F2FCu;
    // 0x57f300: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57E828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E828u, 0x57F2FCu, 0x57F304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F304u;
label_57f304:
    // 0x57f304: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x57f304u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x57f308: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x57f308u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x57f30c: 0x2484d6c0  addiu       $a0, $a0, -0x2940
    ctx->pc = 0x57f30cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956736));
    // 0x57f310: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x57f310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x57f314: 0x448021  addu        $s0, $v0, $a0
    ctx->pc = 0x57f314u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x57f318: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x57f318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x57f31c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x57F31Cu;
    {
        const bool branch_taken_0x57f31c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x57F320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F31Cu;
        // 0x57f320: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f31c) {
            ctx->pc = 0x57F350u;
            goto label_57f350;
        }
    }
    ctx->pc = 0x57F324u;
    // 0x57f324: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x57f324u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x57f328: 0xc1d6270  jal         func_7589C0
    ctx->pc = 0x57F328u;
    SET_GPR_U32(ctx, 31, 0x57F330u);
    ctx->pc = 0x57F32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F328u;
    // 0x57f32c: 0x8f8693a0  lw          $a2, -0x6C60($gp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939552)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7589C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7589C0u, 0x57F328u, 0x57F330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F330u;
label_57f330:
    // 0x57f330: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x57f330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x57f334: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x57f334u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x57f338: 0x9203000c  lbu         $v1, 0xC($s0)
    ctx->pc = 0x57f338u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x57f33c: 0xa223000c  sb          $v1, 0xC($s1)
    ctx->pc = 0x57f33cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x57f340: 0x9202000d  lbu         $v0, 0xD($s0)
    ctx->pc = 0x57f340u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x57f344: 0xa222000d  sb          $v0, 0xD($s1)
    ctx->pc = 0x57f344u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x57f348: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x57f348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x57f34c: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x57f34cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_57f350:
    // 0x57f350: 0x8e450d0c  lw          $a1, 0xD0C($s2)
    ctx->pc = 0x57f350u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3340)));
label_57f354:
    // 0x57f354: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x57f354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x57f358: 0x50a20004  beql        $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x57F358u;
    {
        const bool branch_taken_0x57f358 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x57f358) {
            ctx->pc = 0x57F35Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57F358u;
            // 0x57f35c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57F36Cu;
            goto label_57f36c;
        }
    }
    ctx->pc = 0x57F360u;
    // 0x57f360: 0xc1d6294  jal         func_758A50
    ctx->pc = 0x57F360u;
    SET_GPR_U32(ctx, 31, 0x57F368u);
    ctx->pc = 0x57F364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F360u;
    // 0x57f364: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758A50u, 0x57F360u, 0x57F368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F368u;
label_57f368:
    // 0x57f368: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x57f368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_57f36c:
    // 0x57f36c: 0xc1dc8a8  jal         func_7722A0
    ctx->pc = 0x57F36Cu;
    SET_GPR_U32(ctx, 31, 0x57F374u);
    ctx->pc = 0x57F370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F36Cu;
    // 0x57f370: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7722A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7722A0u, 0x57F36Cu, 0x57F374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F374u;
label_57f374:
    // 0x57f374: 0xc15fc7e  jal         func_57F1F8
    ctx->pc = 0x57F374u;
    SET_GPR_U32(ctx, 31, 0x57F37Cu);
    ctx->pc = 0x57F378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F374u;
    // 0x57f378: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57F1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F1F8u, 0x57F374u, 0x57F37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F37Cu;
label_57f37c:
    // 0x57f37c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x57f37cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x57f380: 0x50540008  beql        $v0, $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x57F380u;
    {
        const bool branch_taken_0x57f380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        if (branch_taken_0x57f380) {
            ctx->pc = 0x57F384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57F380u;
            // 0x57f384: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57F3A4u;
            goto label_57f3a4;
        }
    }
    ctx->pc = 0x57F388u;
    // 0x57f388: 0xc15fb98  jal         func_57EE60
    ctx->pc = 0x57F388u;
    SET_GPR_U32(ctx, 31, 0x57F390u);
    ctx->pc = 0x57EE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57EE60u, 0x57F388u, 0x57F390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F390u;
label_57f390:
    // 0x57f390: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x57F390u;
    {
        const bool branch_taken_0x57f390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x57f390) {
            ctx->pc = 0x57F394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57F390u;
            // 0x57f394: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57F3A4u;
            goto label_57f3a4;
        }
    }
    ctx->pc = 0x57F398u;
    // 0x57f398: 0xc15fa72  jal         func_57E9C8
    ctx->pc = 0x57F398u;
    SET_GPR_U32(ctx, 31, 0x57F3A0u);
    ctx->pc = 0x57F39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F398u;
    // 0x57f39c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57E9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E9C8u, 0x57F398u, 0x57F3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F3A0u;
label_57f3a0:
    // 0x57f3a0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x57f3a0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_57f3a4:
    // 0x57f3a4: 0x2ea2000b  sltiu       $v0, $s5, 0xB
    ctx->pc = 0x57f3a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x57f3a8: 0x1440ffc9  bnez        $v0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x57F3A8u;
    {
        const bool branch_taken_0x57f3a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57F3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F3A8u;
        // 0x57f3ac: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f3a8) {
            ctx->pc = 0x57F2D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57f2d0;
        }
    }
    ctx->pc = 0x57F3B0u;
    // 0x57f3b0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x57f3b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f3b4: 0x9e102b  sltu        $v0, $a0, $fp
    ctx->pc = 0x57f3b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x57f3b8: 0x1440ffc1  bnez        $v0, . + 4 + (-0x3F << 2)
    ctx->pc = 0x57F3B8u;
    {
        const bool branch_taken_0x57f3b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57F3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F3B8u;
        // 0x57f3bc: 0x24970001  addiu       $s7, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f3b8) {
            ctx->pc = 0x57F2C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57f2c0;
        }
    }
    ctx->pc = 0x57F3C0u;
label_57f3c0:
    // 0x57f3c0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x57f3c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x57f3c4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x57f3c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x57f3c8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x57f3c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x57f3cc: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x57f3ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x57f3d0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x57f3d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x57f3d4: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x57f3d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x57f3d8: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x57f3d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57f3dc: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x57f3dcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57f3e0: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x57f3e0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57f3e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57f3e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57f3e8: 0x3e00008  jr          $ra
    ctx->pc = 0x57F3E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57F3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F3E8u;
        // 0x57f3ec: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57F3E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57F3F0u;
}
