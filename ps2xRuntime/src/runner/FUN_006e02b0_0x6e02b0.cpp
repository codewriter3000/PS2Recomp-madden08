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

// Function: FUN_006e02b0
// Address: 0x6e02b0 - 0x6e04f0
void FUN_006e02b0_0x6e02b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e02b0_0x6e02b0");
#endif

    switch (ctx->pc) {
        case 0x6e0308u: goto label_6e0308;
        case 0x6e0324u: goto label_6e0324;
        case 0x6e03ecu: goto label_6e03ec;
        case 0x6e0400u: goto label_6e0400;
        case 0x6e0420u: goto label_6e0420;
        case 0x6e0458u: goto label_6e0458;
        case 0x6e0468u: goto label_6e0468;
        case 0x6e04b4u: goto label_6e04b4;
        default: break;
    }

    ctx->pc = 0x6e02b0u;

    // 0x6e02b0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6e02b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6e02b4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6e02b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6e02b8: 0x8c42ade0  lw          $v0, -0x5220($v0)
    ctx->pc = 0x6e02b8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90ADE0u));
    // 0x6e02bc: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x6e02bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x6e02c0: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x6e02c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x6e02c4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6e02c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e02c8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x6e02c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x6e02cc: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x6e02ccu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6e02d0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x6e02d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x6e02d4: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x6e02d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x6e02d8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x6e02d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x6e02dc: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x6e02dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x6e02e0: 0xa7a00040  sh          $zero, 0x40($sp)
    ctx->pc = 0x6e02e0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 0));
    // 0x6e02e4: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x6e02e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x6e02e8: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x6e02e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x6e02ec: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6E02ECu;
    {
        const bool branch_taken_0x6e02ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E02F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E02ECu;
        // 0x6e02f0: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e02ec) {
            ctx->pc = 0x6E033Cu;
            goto label_6e033c;
        }
    }
    ctx->pc = 0x6E02F4u;
    // 0x6e02f4: 0x24027ff3  addiu       $v0, $zero, 0x7FF3
    ctx->pc = 0x6e02f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32755));
    // 0x6e02f8: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x6e02f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x6e02fc: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x6e02fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x6e0300: 0xc063156  jal         func_18C558
    ctx->pc = 0x6E0300u;
    SET_GPR_U32(ctx, 31, 0x6E0308u);
    ctx->pc = 0x6E0304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0300u;
    // 0x6e0304: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x6E0300u, 0x6E0308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0308u;
label_6e0308:
    // 0x6e0308: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6e0308u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e030c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e030cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e0310: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6e0310u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0314: 0x24a5c3e8  addiu       $a1, $a1, -0x3C18
    ctx->pc = 0x6e0314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951912));
    // 0x6e0318: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e0318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e031c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E031Cu;
    SET_GPR_U32(ctx, 31, 0x6E0324u);
    ctx->pc = 0x6E0320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E031Cu;
    // 0x6e0320: 0x27a60044  addiu       $a2, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E031Cu, 0x6E0324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0324u;
label_6e0324:
    // 0x6e0324: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x6e0324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x6e0328: 0x3c025941  lui         $v0, 0x5941
    ctx->pc = 0x6e0328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
    // 0x6e032c: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x6e032cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x6e0330: 0x721826  xor         $v1, $v1, $s2
    ctx->pc = 0x6e0330u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 18));
    // 0x6e0334: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6E0334u;
    {
        const bool branch_taken_0x6e0334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0334u;
        // 0x6e0338: 0x43880b  movn        $s1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0334) {
            ctx->pc = 0x6E0344u;
            goto label_6e0344;
        }
    }
    ctx->pc = 0x6E033Cu;
label_6e033c:
    // 0x6e033c: 0x3c115941  lui         $s1, 0x5941
    ctx->pc = 0x6e033cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)22849 << 16));
    // 0x6e0340: 0x36314c50  ori         $s1, $s1, 0x4C50
    ctx->pc = 0x6e0340u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)19536);
label_6e0344:
    // 0x6e0344: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6e0344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6e0348: 0x1242004f  beq         $s2, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x6E0348u;
    {
        const bool branch_taken_0x6e0348 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E034Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0348u;
        // 0x6e034c: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0348) {
            ctx->pc = 0x6E0488u;
            goto label_6e0488;
        }
    }
    ctx->pc = 0x6E0350u;
    // 0x6e0350: 0x9443d540  lhu         $v1, -0x2AC0($v0)
    ctx->pc = 0x6e0350u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294956352)));
    // 0x6e0354: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x6e0354u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0358: 0x16430005  bne         $s2, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E0358u;
    {
        const bool branch_taken_0x6e0358 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        ctx->pc = 0x6E035Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0358u;
        // 0x6e035c: 0x2450d540  addiu       $s0, $v0, -0x2AC0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0358) {
            ctx->pc = 0x6E0370u;
            goto label_6e0370;
        }
    }
    ctx->pc = 0x6E0360u;
    // 0x6e0360: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6e0360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6e0364: 0x8c42ade0  lw          $v0, -0x5220($v0)
    ctx->pc = 0x6e0364u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90ADE0u));
    // 0x6e0368: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x6E0368u;
    {
        const bool branch_taken_0x6e0368 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E036Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0368u;
        // 0x6e036c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0368) {
            ctx->pc = 0x6E048Cu;
            goto label_6e048c;
        }
    }
    ctx->pc = 0x6E0370u;
label_6e0370:
    // 0x6e0370: 0x26020014  addiu       $v0, $s0, 0x14
    ctx->pc = 0x6e0370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x6e0374: 0x26030018  addiu       $v1, $s0, 0x18
    ctx->pc = 0x6e0374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x6e0378: 0x26070016  addiu       $a3, $s0, 0x16
    ctx->pc = 0x6e0378u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 22));
    // 0x6e037c: 0x2608001a  addiu       $t0, $s0, 0x1A
    ctx->pc = 0x6e037cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 26));
    // 0x6e0380: 0x2609001c  addiu       $t1, $s0, 0x1C
    ctx->pc = 0x6e0380u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x6e0384: 0x260a0028  addiu       $t2, $s0, 0x28
    ctx->pc = 0x6e0384u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x6e0388: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x6e0388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x6e038c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e038cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e0390: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x6e0390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x6e0394: 0x24a5c408  addiu       $a1, $a1, -0x3BF8
    ctx->pc = 0x6e0394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951944));
    // 0x6e0398: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x6e0398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
    // 0x6e039c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e039cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e03a0: 0xafaa0028  sw          $t2, 0x28($sp)
    ctx->pc = 0x6e03a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 10));
    // 0x6e03a4: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x6e03a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x6e03a8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6e03a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6e03ac: 0x26070008  addiu       $a3, $s0, 0x8
    ctx->pc = 0x6e03acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x6e03b0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x6e03b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x6e03b4: 0x2608000c  addiu       $t0, $s0, 0xC
    ctx->pc = 0x6e03b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x6e03b8: 0xafb10030  sw          $s1, 0x30($sp)
    ctx->pc = 0x6e03b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 17));
    // 0x6e03bc: 0x27a9004c  addiu       $t1, $sp, 0x4C
    ctx->pc = 0x6e03bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x6e03c0: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x6e03c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x6e03c4: 0x27aa0050  addiu       $t2, $sp, 0x50
    ctx->pc = 0x6e03c4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x6e03c8: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x6e03c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x6e03cc: 0x27ab0054  addiu       $t3, $sp, 0x54
    ctx->pc = 0x6e03ccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x6e03d0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x6e03d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x6e03d4: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x6e03d4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x6e03d8: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x6e03d8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
    // 0x6e03dc: 0xa200001a  sb          $zero, 0x1A($s0)
    ctx->pc = 0x6e03dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x6e03e0: 0xa200001b  sb          $zero, 0x1B($s0)
    ctx->pc = 0x6e03e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 27), (uint8_t)GPR_U32(ctx, 0));
    // 0x6e03e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E03E4u;
    SET_GPR_U32(ctx, 31, 0x6E03ECu);
    ctx->pc = 0x6E03E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E03E4u;
    // 0x6e03e8: 0xafb20038  sw          $s2, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E03E4u, 0x6E03ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E03ECu;
label_6e03ec:
    // 0x6e03ec: 0x3c054154  lui         $a1, 0x4154
    ctx->pc = 0x6e03ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16724 << 16));
    // 0x6e03f0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6e03f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e03f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e03f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e03f8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x6E03F8u;
    SET_GPR_U32(ctx, 31, 0x6E0400u);
    ctx->pc = 0x6E03FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E03F8u;
    // 0x6e03fc: 0x34a54650  ori         $a1, $a1, 0x4650 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18000);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x6E03F8u, 0x6E0400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0400u;
label_6e0400:
    // 0x6e0400: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6E0400u;
    {
        const bool branch_taken_0x6e0400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E0404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0400u;
        // 0x6e0404: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0400) {
            ctx->pc = 0x6E0434u;
            goto label_6e0434;
        }
    }
    ctx->pc = 0x6E0408u;
    // 0x6e0408: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e0408u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e040c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e040cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0410: 0x24a5c500  addiu       $a1, $a1, -0x3B00
    ctx->pc = 0x6e0410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952192));
    // 0x6e0414: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x6e0414u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6e0418: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E0418u;
    SET_GPR_U32(ctx, 31, 0x6E0420u);
    ctx->pc = 0x6E041Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0418u;
    // 0x6e041c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E0418u, 0x6E0420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0420u;
label_6e0420:
    // 0x6e0420: 0x97a30040  lhu         $v1, 0x40($sp)
    ctx->pc = 0x6e0420u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6e0424: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6e0424u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0428: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x6e0428u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6e042c: 0xa203001b  sb          $v1, 0x1B($s0)
    ctx->pc = 0x6e042cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 27), (uint8_t)GPR_U32(ctx, 3));
    // 0x6e0430: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x6e0430u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6e0434:
    // 0x6e0434: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x6e0434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x6e0438: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x6e0438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x6e043c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6e043cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e0440: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x6e0440u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x6e0444: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x6e0444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6e0448: 0x14640009  bne         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6E0448u;
    {
        const bool branch_taken_0x6e0448 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x6E044Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0448u;
        // 0x6e044c: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0448) {
            ctx->pc = 0x6E0470u;
            goto label_6e0470;
        }
    }
    ctx->pc = 0x6E0450u;
    // 0x6e0450: 0xc1b813c  jal         func_6E04F0
    ctx->pc = 0x6E0450u;
    SET_GPR_U32(ctx, 31, 0x6E0458u);
    ctx->pc = 0x6E0454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0450u;
    // 0x6e0454: 0x8fa40054  lw          $a0, 0x54($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E04F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E04F0u, 0x6E0450u, 0x6E0458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0458u;
label_6e0458:
    // 0x6e0458: 0x8fa4004c  lw          $a0, 0x4C($sp)
    ctx->pc = 0x6e0458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x6e045c: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x6e045cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6e0460: 0xc1b8142  jal         func_6E0508
    ctx->pc = 0x6E0460u;
    SET_GPR_U32(ctx, 31, 0x6E0468u);
    ctx->pc = 0x6E0464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0460u;
    // 0x6e0464: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0508u, 0x6E0460u, 0x6E0468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0468u;
label_6e0468:
    // 0x6e0468: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6E0468u;
    {
        const bool branch_taken_0x6e0468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E046Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0468u;
        // 0x6e046c: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0468) {
            ctx->pc = 0x6E0478u;
            goto label_6e0478;
        }
    }
    ctx->pc = 0x6E0470u;
label_6e0470:
    // 0x6e0470: 0x24020966  addiu       $v0, $zero, 0x966
    ctx->pc = 0x6e0470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2406));
    // 0x6e0474: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x6e0474u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_6e0478:
    // 0x6e0478: 0x52600015  beql        $s3, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x6E0478u;
    {
        const bool branch_taken_0x6e0478 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e0478) {
            ctx->pc = 0x6E047Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E0478u;
            // 0x6e047c: 0xa692d540  sh          $s2, -0x2AC0($s4) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 20), 4294956352), (uint16_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E04D0u;
            goto label_6e04d0;
        }
    }
    ctx->pc = 0x6E0480u;
    // 0x6e0480: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6E0480u;
    {
        const bool branch_taken_0x6e0480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0480u;
        // 0x6e0484: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0480) {
            ctx->pc = 0x6E04D4u;
            goto label_6e04d4;
        }
    }
    ctx->pc = 0x6E0488u;
label_6e0488:
    // 0x6e0488: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6e0488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6e048c:
    // 0x6e048c: 0x1662000b  bne         $s3, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6E048Cu;
    {
        const bool branch_taken_0x6e048c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E0490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E048Cu;
        // 0x6e0490: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e048c) {
            ctx->pc = 0x6E04BCu;
            goto label_6e04bc;
        }
    }
    ctx->pc = 0x6E0494u;
    // 0x6e0494: 0x1242000b  beq         $s2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6E0494u;
    {
        const bool branch_taken_0x6e0494 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E0498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0494u;
        // 0x6e0498: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0494) {
            ctx->pc = 0x6E04C4u;
            goto label_6e04c4;
        }
    }
    ctx->pc = 0x6E049Cu;
    // 0x6e049c: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x6e049cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x6e04a0: 0x24a5c538  addiu       $a1, $a1, -0x3AC8
    ctx->pc = 0x6e04a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952248));
    // 0x6e04a4: 0x24c6d548  addiu       $a2, $a2, -0x2AB8
    ctx->pc = 0x6e04a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956360));
    // 0x6e04a8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6e04a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e04ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E04ACu;
    SET_GPR_U32(ctx, 31, 0x6E04B4u);
    ctx->pc = 0x6E04B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E04ACu;
    // 0x6e04b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E04ACu, 0x6E04B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E04B4u;
label_6e04b4:
    // 0x6e04b4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6E04B4u;
    {
        const bool branch_taken_0x6e04b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E04B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E04B4u;
        // 0x6e04b8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e04b4) {
            ctx->pc = 0x6E04D4u;
            goto label_6e04d4;
        }
    }
    ctx->pc = 0x6E04BCu;
label_6e04bc:
    // 0x6e04bc: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E04BCu;
    {
        const bool branch_taken_0x6e04bc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E04C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E04BCu;
        // 0x6e04c0: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e04bc) {
            ctx->pc = 0x6E04D4u;
            goto label_6e04d4;
        }
    }
    ctx->pc = 0x6E04C4u;
label_6e04c4:
    // 0x6e04c4: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6e04c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6e04c8: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6e04c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6e04cc: 0xa462d540  sh          $v0, -0x2AC0($v1)
    ctx->pc = 0x6e04ccu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x86D540u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86D540u, _value); } while (0);
label_6e04d0:
    // 0x6e04d0: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x6e04d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_6e04d4:
    // 0x6e04d4: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x6e04d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6e04d8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x6e04d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6e04dc: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x6e04dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6e04e0: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x6e04e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6e04e4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x6e04e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6e04e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6E04E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E04ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E04E8u;
        // 0x6e04ec: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E04E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E04F0u;
}
