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

// Function: sub_004F0450
// Address: 0x4f0450 - 0x4f0820
void sub_004F0450_0x4f0450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F0450_0x4f0450");
#endif

    switch (ctx->pc) {
        case 0x4f049cu: goto label_4f049c;
        case 0x4f04a8u: goto label_4f04a8;
        case 0x4f04c0u: goto label_4f04c0;
        case 0x4f0500u: goto label_4f0500;
        case 0x4f050cu: goto label_4f050c;
        case 0x4f0580u: goto label_4f0580;
        case 0x4f0598u: goto label_4f0598;
        case 0x4f05b0u: goto label_4f05b0;
        case 0x4f05c8u: goto label_4f05c8;
        case 0x4f0600u: goto label_4f0600;
        case 0x4f0614u: goto label_4f0614;
        case 0x4f0628u: goto label_4f0628;
        case 0x4f068cu: goto label_4f068c;
        case 0x4f06c0u: goto label_4f06c0;
        case 0x4f06d8u: goto label_4f06d8;
        case 0x4f0748u: goto label_4f0748;
        case 0x4f0788u: goto label_4f0788;
        case 0x4f0800u: goto label_4f0800;
        default: break;
    }

    ctx->pc = 0x4f0450u;

label_4f0450:
    // 0x4f0450: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x4f0450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x4f0454: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4f0454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4f0458: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x4f0458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x4f045c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4f045cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0460: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x4f0460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
    // 0x4f0464: 0x26630150  addiu       $v1, $s3, 0x150
    ctx->pc = 0x4f0464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 336));
    // 0x4f0468: 0xe7b40130  swc1        $f20, 0x130($sp)
    ctx->pc = 0x4f0468u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x4f046c: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x4f046cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    // 0x4f0470: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x4f0470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x4f0474: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4f0474u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0478: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x4f0478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x4f047c: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x4f047cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x4f0480: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x4f0480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x4f0484: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x4f0484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
    // 0x4f0488: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x4f0488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
    // 0x4f048c: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x4f048cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x4f0490: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x4f0490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x4f0494: 0xc13c034  jal         func_4F00D0
    ctx->pc = 0x4F0494u;
    SET_GPR_U32(ctx, 31, 0x4F049Cu);
    ctx->pc = 0x4F0498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0494u;
    // 0x4f0498: 0xafa30074  sw          $v1, 0x74($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F00D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F00D0u, 0x4F0494u, 0x4F049Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F049Cu;
label_4f049c:
    // 0x4f049c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4f049cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4f04a0: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4F04A0u;
    SET_GPR_U32(ctx, 31, 0x4F04A8u);
    ctx->pc = 0x4F04A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F04A0u;
    // 0x4f04a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4F04A0u, 0x4F04A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F04A8u;
label_4f04a8:
    // 0x4f04a8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4f04a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f04ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f04acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f04b0: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x4F04B0u;
    {
        const bool branch_taken_0x4f04b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F04B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F04B0u;
        // 0x4f04b4: 0xafa2007c  sw          $v0, 0x7C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f04b0) {
            ctx->pc = 0x4F04D0u;
            goto label_4f04d0;
        }
    }
    ctx->pc = 0x4F04B8u;
    // 0x4f04b8: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x4F04B8u;
    SET_GPR_U32(ctx, 31, 0x4F04C0u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x4F04B8u, 0x4F04C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F04C0u;
label_4f04c0:
    // 0x4f04c0: 0xafa0007c  sw          $zero, 0x7C($sp)
    ctx->pc = 0x4f04c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
    // 0x4f04c4: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x4f04c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x4f04c8: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x4f04c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x4f04cc: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x4f04ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
label_4f04d0:
    // 0x4f04d0: 0x266301b0  addiu       $v1, $s3, 0x1B0
    ctx->pc = 0x4f04d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x4f04d4: 0x8fa2007c  lw          $v0, 0x7C($sp)
    ctx->pc = 0x4f04d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x4f04d8: 0x27b40070  addiu       $s4, $sp, 0x70
    ctx->pc = 0x4f04d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x4f04dc: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x4F04DCu;
    {
        const bool branch_taken_0x4f04dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F04E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F04DCu;
        // 0x4f04e0: 0xafa30080  sw          $v1, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f04dc) {
            ctx->pc = 0x4F05E4u;
            goto label_4f05e4;
        }
    }
    ctx->pc = 0x4F04E4u;
    // 0x4f04e4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4f04e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4f04e8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4f04e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f04ec: 0x2450b5b8  addiu       $s0, $v0, -0x4A48
    ctx->pc = 0x4f04ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948280));
    // 0x4f04f0: 0x24120008  addiu       $s2, $zero, 0x8
    ctx->pc = 0x4f04f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4f04f4: 0x24160040  addiu       $s6, $zero, 0x40
    ctx->pc = 0x4f04f4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x4f04f8: 0x241e0020  addiu       $fp, $zero, 0x20
    ctx->pc = 0x4f04f8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x4f04fc: 0x24170080  addiu       $s7, $zero, 0x80
    ctx->pc = 0x4f04fcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_4f0500:
    // 0x4f0500: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x4f0500u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4f0504: 0xc13c0a4  jal         func_4F0290
    ctx->pc = 0x4F0504u;
    SET_GPR_U32(ctx, 31, 0x4F050Cu);
    ctx->pc = 0x4F0508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0504u;
    // 0x4f0508: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F0290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F0290u, 0x4F0504u, 0x4F050Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F050Cu;
label_4f050c:
    // 0x4f050c: 0x50400032  beql        $v0, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x4F050Cu;
    {
        const bool branch_taken_0x4f050c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f050c) {
            ctx->pc = 0x4F0510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F050Cu;
            // 0x4f0510: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F05D8u;
            goto label_4f05d8;
        }
    }
    ctx->pc = 0x4F0514u;
    // 0x4f0514: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x4f0514u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4f0518: 0x10b20017  beq         $a1, $s2, . + 4 + (0x17 << 2)
    ctx->pc = 0x4F0518u;
    {
        const bool branch_taken_0x4f0518 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 18));
        ctx->pc = 0x4F051Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0518u;
        // 0x4f051c: 0x2ca20009  sltiu       $v0, $a1, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0518) {
            ctx->pc = 0x4F0578u;
            goto label_4f0578;
        }
    }
    ctx->pc = 0x4F0520u;
    // 0x4f0520: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F0520u;
    {
        const bool branch_taken_0x4f0520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f0520) {
            ctx->pc = 0x4F0548u;
            goto label_4f0548;
        }
    }
    ctx->pc = 0x4F0528u;
    // 0x4f0528: 0x10a0002e  beqz        $a1, . + 4 + (0x2E << 2)
    ctx->pc = 0x4F0528u;
    {
        const bool branch_taken_0x4f0528 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F052Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0528u;
        // 0x4f052c: 0x2ca20003  sltiu       $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0528) {
            ctx->pc = 0x4F05E4u;
            goto label_4f05e4;
        }
    }
    ctx->pc = 0x4F0530u;
    // 0x4f0530: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4F0530u;
    {
        const bool branch_taken_0x4f0530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F0534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0530u;
        // 0x4f0534: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0530) {
            ctx->pc = 0x4F0578u;
            goto label_4f0578;
        }
    }
    ctx->pc = 0x4F0538u;
    // 0x4f0538: 0x10a3000f  beq         $a1, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x4F0538u;
    {
        const bool branch_taken_0x4f0538 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x4F053Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0538u;
        // 0x4f053c: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0538) {
            ctx->pc = 0x4F0578u;
            goto label_4f0578;
        }
    }
    ctx->pc = 0x4F0540u;
    // 0x4f0540: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x4F0540u;
    {
        const bool branch_taken_0x4f0540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0540u;
        // 0x4f0544: 0x151880  sll         $v1, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0540) {
            ctx->pc = 0x4F05ECu;
            goto label_4f05ec;
        }
    }
    ctx->pc = 0x4F0548u;
label_4f0548:
    // 0x4f0548: 0x10b60017  beq         $a1, $s6, . + 4 + (0x17 << 2)
    ctx->pc = 0x4F0548u;
    {
        const bool branch_taken_0x4f0548 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 22));
        ctx->pc = 0x4F054Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0548u;
        // 0x4f054c: 0x2ca20041  sltiu       $v0, $a1, 0x41 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0548) {
            ctx->pc = 0x4F05A8u;
            goto label_4f05a8;
        }
    }
    ctx->pc = 0x4F0550u;
    // 0x4f0550: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F0550u;
    {
        const bool branch_taken_0x4f0550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f0550) {
            ctx->pc = 0x4F0568u;
            goto label_4f0568;
        }
    }
    ctx->pc = 0x4F0558u;
    // 0x4f0558: 0x10be000d  beq         $a1, $fp, . + 4 + (0xD << 2)
    ctx->pc = 0x4F0558u;
    {
        const bool branch_taken_0x4f0558 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 30));
        ctx->pc = 0x4F055Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0558u;
        // 0x4f055c: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0558) {
            ctx->pc = 0x4F0590u;
            goto label_4f0590;
        }
    }
    ctx->pc = 0x4F0560u;
    // 0x4f0560: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x4F0560u;
    {
        const bool branch_taken_0x4f0560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0560u;
        // 0x4f0564: 0x151880  sll         $v1, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0560) {
            ctx->pc = 0x4F05ECu;
            goto label_4f05ec;
        }
    }
    ctx->pc = 0x4F0568u;
label_4f0568:
    // 0x4f0568: 0x10b70015  beq         $a1, $s7, . + 4 + (0x15 << 2)
    ctx->pc = 0x4F0568u;
    {
        const bool branch_taken_0x4f0568 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 23));
        ctx->pc = 0x4F056Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0568u;
        // 0x4f056c: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0568) {
            ctx->pc = 0x4F05C0u;
            goto label_4f05c0;
        }
    }
    ctx->pc = 0x4F0570u;
    // 0x4f0570: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x4F0570u;
    {
        const bool branch_taken_0x4f0570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0570u;
        // 0x4f0574: 0x151880  sll         $v1, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0570) {
            ctx->pc = 0x4F05ECu;
            goto label_4f05ec;
        }
    }
    ctx->pc = 0x4F0578u;
label_4f0578:
    // 0x4f0578: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x4F0578u;
    SET_GPR_U32(ctx, 31, 0x4F0580u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x4F0578u, 0x4F0580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0580u;
label_4f0580:
    // 0x4f0580: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x4f0580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x4f0584: 0x34630080  ori         $v1, $v1, 0x80
    ctx->pc = 0x4f0584u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)128);
    // 0x4f0588: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x4F0588u;
    {
        const bool branch_taken_0x4f0588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F058Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0588u;
        // 0x4f058c: 0xac430010  sw          $v1, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0588) {
            ctx->pc = 0x4F05E4u;
            goto label_4f05e4;
        }
    }
    ctx->pc = 0x4F0590u;
label_4f0590:
    // 0x4f0590: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x4F0590u;
    SET_GPR_U32(ctx, 31, 0x4F0598u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x4F0590u, 0x4F0598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0598u;
label_4f0598:
    // 0x4f0598: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x4f0598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x4f059c: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x4f059cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x4f05a0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4F05A0u;
    {
        const bool branch_taken_0x4f05a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F05A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F05A0u;
        // 0x4f05a4: 0xac430010  sw          $v1, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f05a0) {
            ctx->pc = 0x4F05E4u;
            goto label_4f05e4;
        }
    }
    ctx->pc = 0x4F05A8u;
label_4f05a8:
    // 0x4f05a8: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x4F05A8u;
    SET_GPR_U32(ctx, 31, 0x4F05B0u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x4F05A8u, 0x4F05B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F05B0u;
label_4f05b0:
    // 0x4f05b0: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x4f05b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x4f05b4: 0x34630200  ori         $v1, $v1, 0x200
    ctx->pc = 0x4f05b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)512);
    // 0x4f05b8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4F05B8u;
    {
        const bool branch_taken_0x4f05b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F05BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F05B8u;
        // 0x4f05bc: 0xac430010  sw          $v1, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f05b8) {
            ctx->pc = 0x4F05E4u;
            goto label_4f05e4;
        }
    }
    ctx->pc = 0x4F05C0u;
label_4f05c0:
    // 0x4f05c0: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x4F05C0u;
    SET_GPR_U32(ctx, 31, 0x4F05C8u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x4F05C0u, 0x4F05C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F05C8u;
label_4f05c8:
    // 0x4f05c8: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x4f05c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x4f05cc: 0x34630400  ori         $v1, $v1, 0x400
    ctx->pc = 0x4f05ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1024);
    // 0x4f05d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4F05D0u;
    {
        const bool branch_taken_0x4f05d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F05D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F05D0u;
        // 0x4f05d4: 0xac430010  sw          $v1, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f05d0) {
            ctx->pc = 0x4F05E4u;
            goto label_4f05e4;
        }
    }
    ctx->pc = 0x4F05D8u;
label_4f05d8:
    // 0x4f05d8: 0x2e220009  sltiu       $v0, $s1, 0x9
    ctx->pc = 0x4f05d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x4f05dc: 0x1440ffc8  bnez        $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x4F05DCu;
    {
        const bool branch_taken_0x4f05dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F05E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F05DCu;
        // 0x4f05e0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f05dc) {
            ctx->pc = 0x4F0500u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4f0500;
        }
    }
    ctx->pc = 0x4F05E4u;
label_4f05e4:
    // 0x4f05e4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4f05e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4f05e8: 0x151880  sll         $v1, $s5, 2
    ctx->pc = 0x4f05e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_4f05ec:
    // 0x4f05ec: 0x2450b5b8  addiu       $s0, $v0, -0x4A48
    ctx->pc = 0x4f05ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948280));
    // 0x4f05f0: 0x7d8821  addu        $s1, $v1, $sp
    ctx->pc = 0x4f05f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x4f05f4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4f05f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f05f8: 0x24160008  addiu       $s6, $zero, 0x8
    ctx->pc = 0x4f05f8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4f05fc: 0x0  nop
    ctx->pc = 0x4f05fcu;
    // NOP
label_4f0600:
    // 0x4f0600: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4f0600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4f0604: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4f0604u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0608: 0x8fa50074  lw          $a1, 0x74($sp)
    ctx->pc = 0x4f0608u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x4f060c: 0xc13c08e  jal         func_4F0238
    ctx->pc = 0x4F060Cu;
    SET_GPR_U32(ctx, 31, 0x4F0614u);
    ctx->pc = 0x4F0610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F060Cu;
    // 0x4f0610: 0xafa00070  sw          $zero, 0x70($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F0238u, 0x4F060Cu, 0x4F0614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0614u;
label_4f0614:
    // 0x4f0614: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x4F0614u;
    {
        const bool branch_taken_0x4f0614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f0614) {
            ctx->pc = 0x4F0618u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F0614u;
            // 0x4f0618: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F0670u;
            goto label_4f0670;
        }
    }
    ctx->pc = 0x4F061Cu;
    // 0x4f061c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x4f061cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4f0620: 0xc13c0a4  jal         func_4F0290
    ctx->pc = 0x4F0620u;
    SET_GPR_U32(ctx, 31, 0x4F0628u);
    ctx->pc = 0x4F0624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0620u;
    // 0x4f0624: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F0290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F0290u, 0x4F0620u, 0x4F0628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0628u;
label_4f0628:
    // 0x4f0628: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4F0628u;
    {
        const bool branch_taken_0x4f0628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F062Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0628u;
        // 0x4f062c: 0x8fa2007c  lw          $v0, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0628) {
            ctx->pc = 0x4F064Cu;
            goto label_4f064c;
        }
    }
    ctx->pc = 0x4F0630u;
    // 0x4f0630: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4F0630u;
    {
        const bool branch_taken_0x4f0630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0630u;
        // 0x4f0634: 0x8fa30070  lw          $v1, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0630) {
            ctx->pc = 0x4F0668u;
            goto label_4f0668;
        }
    }
    ctx->pc = 0x4F0638u;
    // 0x4f0638: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4f0638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4f063c: 0x1056000f  beq         $v0, $s6, . + 4 + (0xF << 2)
    ctx->pc = 0x4F063Cu;
    {
        const bool branch_taken_0x4f063c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x4F0640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F063Cu;
        // 0x4f0640: 0xafa30078  sw          $v1, 0x78($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f063c) {
            ctx->pc = 0x4F067Cu;
            goto label_4f067c;
        }
    }
    ctx->pc = 0x4F0644u;
    // 0x4f0644: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4F0644u;
    {
        const bool branch_taken_0x4f0644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0644u;
        // 0x4f0648: 0x2c420009  sltiu       $v0, $v0, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0644) {
            ctx->pc = 0x4F067Cu;
            goto label_4f067c;
        }
    }
    ctx->pc = 0x4F064Cu;
label_4f064c:
    // 0x4f064c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x4F064Cu;
    {
        const bool branch_taken_0x4f064c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f064c) {
            ctx->pc = 0x4F0650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F064Cu;
            // 0x4f0650: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F0670u;
            goto label_4f0670;
        }
    }
    ctx->pc = 0x4F0654u;
    // 0x4f0654: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x4f0654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4f0658: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x4f0658u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x4f065c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x4f065cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x4f0660: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4F0660u;
    {
        const bool branch_taken_0x4f0660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0660u;
        // 0x4f0664: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0660) {
            ctx->pc = 0x4F066Cu;
            goto label_4f066c;
        }
    }
    ctx->pc = 0x4F0668u;
label_4f0668:
    // 0x4f0668: 0xafa30078  sw          $v1, 0x78($sp)
    ctx->pc = 0x4f0668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
label_4f066c:
    // 0x4f066c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x4f066cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_4f0670:
    // 0x4f0670: 0x2e420009  sltiu       $v0, $s2, 0x9
    ctx->pc = 0x4f0670u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x4f0674: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x4F0674u;
    {
        const bool branch_taken_0x4f0674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F0678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0674u;
        // 0x4f0678: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0674) {
            ctx->pc = 0x4F0600u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4f0600;
        }
    }
    ctx->pc = 0x4F067Cu;
label_4f067c:
    // 0x4f067c: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F067Cu;
    {
        const bool branch_taken_0x4f067c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F067Cu;
        // 0x4f0680: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f067c) {
            ctx->pc = 0x4F069Cu;
            goto label_4f069c;
        }
    }
    ctx->pc = 0x4F0684u;
    // 0x4f0684: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4F0684u;
    SET_GPR_U32(ctx, 31, 0x4F068Cu);
    ctx->pc = 0x4F0688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0684u;
    // 0x4f0688: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4F0684u, 0x4F068Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F068Cu;
label_4f068c:
    // 0x4f068c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4f068cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4f0690: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x4f0690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x4f0694: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x4f0694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4f0698: 0xafa30078  sw          $v1, 0x78($sp)
    ctx->pc = 0x4f0698u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
label_4f069c:
    // 0x4f069c: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x4f069cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x4f06a0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4f06a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f06a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f06a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f06a8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x4f06a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x4f06ac: 0x8fa30074  lw          $v1, 0x74($sp)
    ctx->pc = 0x4f06acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x4f06b0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x4f06b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4f06b4: 0x90670018  lbu         $a3, 0x18($v1)
    ctx->pc = 0x4f06b4u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x4f06b8: 0xc182ab4  jal         func_60AAD0
    ctx->pc = 0x4F06B8u;
    SET_GPR_U32(ctx, 31, 0x4F06C0u);
    ctx->pc = 0x4F06BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F06B8u;
    // 0x4f06bc: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60AAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60AAD0u, 0x4F06B8u, 0x4F06C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F06C0u;
label_4f06c0:
    // 0x4f06c0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4f06c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4f06c4: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4f06c4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x4f06c8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4f06c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f06cc: 0x8fa70080  lw          $a3, 0x80($sp)
    ctx->pc = 0x4f06ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4f06d0: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x4F06D0u;
    SET_GPR_U32(ctx, 31, 0x4F06D8u);
    ctx->pc = 0x4F06D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F06D0u;
    // 0x4f06d4: 0x24050041  addiu       $a1, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x4F06D0u, 0x4F06D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F06D8u;
label_4f06d8:
    // 0x4f06d8: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x4f06d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x4f06dc: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x4f06dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x4f06e0: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x4f06e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x4f06e4: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x4f06e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x4f06e8: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x4f06e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4f06ec: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x4f06ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4f06f0: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x4f06f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4f06f4: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x4f06f4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4f06f8: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x4f06f8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4f06fc: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x4f06fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4f0700: 0xc7b40130  lwc1        $f20, 0x130($sp)
    ctx->pc = 0x4f0700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f0704: 0x3e00008  jr          $ra
    ctx->pc = 0x4F0704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F0708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0704u;
        // 0x4f0708: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F0704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F070Cu;
    // 0x4f070c: 0x0  nop
    ctx->pc = 0x4f070cu;
    // NOP
    // 0x4f0710: 0x8c83031c  lw          $v1, 0x31C($a0)
    ctx->pc = 0x4f0710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4f0714: 0x24870150  addiu       $a3, $a0, 0x150
    ctx->pc = 0x4f0714u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
    // 0x4f0718: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4f0718u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f071c: 0x24890154  addiu       $t1, $a0, 0x154
    ctx->pc = 0x4f071cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 340));
    // 0x4f0720: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x4f0720u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4f0724: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4f0724u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0728: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x4f0728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f072c: 0x211c2  srl         $v0, $v0, 7
    ctx->pc = 0x4f072cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 7));
    // 0x4f0730: 0xa0e20018  sb          $v0, 0x18($a3)
    ctx->pc = 0x4f0730u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x4f0734: 0x8c83031c  lw          $v1, 0x31C($a0)
    ctx->pc = 0x4f0734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4f0738: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x4f0738u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4f073c: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x4f073cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x4f0740: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x4f0740u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x4f0744: 0x0  nop
    ctx->pc = 0x4f0744u;
    // NOP
label_4f0748:
    // 0x4f0748: 0x8c82031c  lw          $v0, 0x31C($a0)
    ctx->pc = 0x4f0748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4f074c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x4f074cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x4f0750: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x4f0750u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4f0754: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x4f0754u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x4f0758: 0x8c82031c  lw          $v0, 0x31C($a0)
    ctx->pc = 0x4f0758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4f075c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x4f075cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x4f0760: 0x90430005  lbu         $v1, 0x5($v0)
    ctx->pc = 0x4f0760u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x4f0764: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x4f0764u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x4f0768: 0x2cc20003  sltiu       $v0, $a2, 0x3
    ctx->pc = 0x4f0768u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4f076c: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x4f076cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x4f0770: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x4F0770u;
    {
        const bool branch_taken_0x4f0770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F0774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0770u;
        // 0x4f0774: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0770) {
            ctx->pc = 0x4F0748u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4f0748;
        }
    }
    ctx->pc = 0x4F0778u;
    // 0x4f0778: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x4f0778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x4f077c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F077Cu;
    {
        const bool branch_taken_0x4f077c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F077Cu;
        // 0x4f0780: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f077c) {
            ctx->pc = 0x4F07A4u;
            goto label_4f07a4;
        }
    }
    ctx->pc = 0x4F0784u;
    // 0x4f0784: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x4f0784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_4f0788:
    // 0x4f0788: 0x2ca20003  sltiu       $v0, $a1, 0x3
    ctx->pc = 0x4f0788u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4f078c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F078Cu;
    {
        const bool branch_taken_0x4f078c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F078Cu;
        // 0x4f0790: 0x510c0  sll         $v0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f078c) {
            ctx->pc = 0x4F07A8u;
            goto label_4f07a8;
        }
    }
    ctx->pc = 0x4F0794u;
    // 0x4f0794: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x4f0794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x4f0798: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4f0798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f079c: 0x5460fffa  bnel        $v1, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4F079Cu;
    {
        const bool branch_taken_0x4f079c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f079c) {
            ctx->pc = 0x4F07A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F079Cu;
            // 0x4f07a0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F0788u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4f0788;
        }
    }
    ctx->pc = 0x4F07A4u;
label_4f07a4:
    // 0x4f07a4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x4f07a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4f07a8:
    // 0x4f07a8: 0x51000001  beql        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4F07A8u;
    {
        const bool branch_taken_0x4f07a8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f07a8) {
            ctx->pc = 0x4F07ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F07A8u;
            // 0x4f07ac: 0xace00004  sw          $zero, 0x4($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F07B0u;
            goto label_4f07b0;
        }
    }
    ctx->pc = 0x4F07B0u;
label_4f07b0:
    // 0x4f07b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f07b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f07b4: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4f07b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4f07b8: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4f07b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4f07bc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f07bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f07c0: 0xa0820214  sb          $v0, 0x214($a0)
    ctx->pc = 0x4f07c0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4f07c4: 0xc48101cc  lwc1        $f1, 0x1CC($a0)
    ctx->pc = 0x4f07c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f07c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4f07c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f07cc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4f07ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4f07d0: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4f07d0u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f07d4: 0x8c8301d0  lw          $v1, 0x1D0($a0)
    ctx->pc = 0x4f07d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 464)));
    // 0x4f07d8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4f07d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4f07dc: 0xac83020c  sw          $v1, 0x20C($a0)
    ctx->pc = 0x4f07dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 524), GPR_U32(ctx, 3));
    // 0x4f07e0: 0xac830210  sw          $v1, 0x210($a0)
    ctx->pc = 0x4f07e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 528), GPR_U32(ctx, 3));
    // 0x4f07e4: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4f07e4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4f07e8: 0x3e00008  jr          $ra
    ctx->pc = 0x4F07E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F07ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F07E8u;
        // 0x4f07ec: 0xe4810208  swc1        $f1, 0x208($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 520), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F07E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F07F0u;
    // 0x4f07f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4f07f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4f07f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4f07f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4f07f8: 0xc13c114  jal         func_4F0450
    ctx->pc = 0x4F07F8u;
    SET_GPR_U32(ctx, 31, 0x4F0800u);
    ctx->pc = 0x4F0450u;
    goto label_4f0450;
    ctx->pc = 0x4F0800u;
label_4f0800:
    // 0x4f0800: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4f0800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4f0804: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4f0804u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0808: 0x3e00008  jr          $ra
    ctx->pc = 0x4F0808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F080Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0808u;
        // 0x4f080c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F0808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F0810u;
    // 0x4f0810: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x4f0810u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x4f0814: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x4f0814u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x4f0818: 0x3e00008  jr          $ra
    ctx->pc = 0x4F0818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F081Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0818u;
        // 0x4f081c: 0xa0820001  sb          $v0, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F0818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F0820u;
}
