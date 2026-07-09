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

// Function: sub_0057F3F0
// Address: 0x57f3f0 - 0x57f538
void sub_0057F3F0_0x57f3f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057F3F0_0x57f3f0");
#endif

    switch (ctx->pc) {
        case 0x57f420u: goto label_57f420;
        case 0x57f430u: goto label_57f430;
        case 0x57f438u: goto label_57f438;
        case 0x57f464u: goto label_57f464;
        case 0x57f488u: goto label_57f488;
        case 0x57f4c0u: goto label_57f4c0;
        case 0x57f4ccu: goto label_57f4cc;
        case 0x57f4d4u: goto label_57f4d4;
        case 0x57f4e8u: goto label_57f4e8;
        case 0x57f4f8u: goto label_57f4f8;
        default: break;
    }

    ctx->pc = 0x57f3f0u;

    // 0x57f3f0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x57f3f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x57f3f4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x57f3f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x57f3f8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x57f3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x57f3fc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x57f3fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x57f400: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x57f400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x57f404: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x57f404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x57f408: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x57f408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x57f40c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x57f40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x57f410: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x57f410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x57f414: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57f414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57f418: 0xc14fc8c  jal         func_53F230
    ctx->pc = 0x57F418u;
    SET_GPR_U32(ctx, 31, 0x57F420u);
    ctx->pc = 0x57F41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F418u;
    // 0x57f41c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F230u, 0x57F418u, 0x57F420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F420u;
label_57f420:
    // 0x57f420: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x57f420u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f424: 0x12c00038  beqz        $s6, . + 4 + (0x38 << 2)
    ctx->pc = 0x57F424u;
    {
        const bool branch_taken_0x57f424 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x57F428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F424u;
        // 0x57f428: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f424) {
            ctx->pc = 0x57F508u;
            goto label_57f508;
        }
    }
    ctx->pc = 0x57F42Cu;
    // 0x57f42c: 0x2457d6c0  addiu       $s7, $v0, -0x2940
    ctx->pc = 0x57f42cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956736));
label_57f430:
    // 0x57f430: 0xc14fc48  jal         func_53F120
    ctx->pc = 0x57F430u;
    SET_GPR_U32(ctx, 31, 0x57F438u);
    ctx->pc = 0x57F434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F430u;
    // 0x57f434: 0x328400ff  andi        $a0, $s4, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F120u, 0x57F430u, 0x57F438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F438u;
label_57f438:
    // 0x57f438: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x57f438u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f43c: 0x8e720004  lw          $s2, 0x4($s3)
    ctx->pc = 0x57f43cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x57f440: 0x92420f79  lbu         $v0, 0xF79($s2)
    ctx->pc = 0x57f440u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3961)));
    // 0x57f444: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x57F444u;
    {
        const bool branch_taken_0x57f444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57F448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F444u;
        // 0x57f448: 0x96750b1c  lhu         $s5, 0xB1C($s3) (Delay Slot)
        SET_GPR_U32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2844)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f444) {
            ctx->pc = 0x57F4F8u;
            goto label_57f4f8;
        }
    }
    ctx->pc = 0x57F44Cu;
    // 0x57f44c: 0x8e510d10  lw          $s1, 0xD10($s2)
    ctx->pc = 0x57f44cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3344)));
    // 0x57f450: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x57f450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x57f454: 0x50550015  beql        $v0, $s5, . + 4 + (0x15 << 2)
    ctx->pc = 0x57F454u;
    {
        const bool branch_taken_0x57f454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x57f454) {
            ctx->pc = 0x57F458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57F454u;
            // 0x57f458: 0x8e450d0c  lw          $a1, 0xD0C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3340)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57F4ACu;
            goto label_57f4ac;
        }
    }
    ctx->pc = 0x57F45Cu;
    // 0x57f45c: 0xc15fa0a  jal         func_57E828
    ctx->pc = 0x57F45Cu;
    SET_GPR_U32(ctx, 31, 0x57F464u);
    ctx->pc = 0x57F460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F45Cu;
    // 0x57f460: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57E828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E828u, 0x57F45Cu, 0x57F464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F464u;
label_57f464:
    // 0x57f464: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x57f464u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x57f468: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x57f468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x57f46c: 0x578021  addu        $s0, $v0, $s7
    ctx->pc = 0x57f46cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x57f470: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x57f470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x57f474: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x57F474u;
    {
        const bool branch_taken_0x57f474 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x57F478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F474u;
        // 0x57f478: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f474) {
            ctx->pc = 0x57F4A8u;
            goto label_57f4a8;
        }
    }
    ctx->pc = 0x57F47Cu;
    // 0x57f47c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x57f47cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x57f480: 0xc1d6270  jal         func_7589C0
    ctx->pc = 0x57F480u;
    SET_GPR_U32(ctx, 31, 0x57F488u);
    ctx->pc = 0x57F484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F480u;
    // 0x57f484: 0x8f8693a0  lw          $a2, -0x6C60($gp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939552)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7589C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7589C0u, 0x57F480u, 0x57F488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F488u;
label_57f488:
    // 0x57f488: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x57f488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x57f48c: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x57f48cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x57f490: 0x9203000c  lbu         $v1, 0xC($s0)
    ctx->pc = 0x57f490u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x57f494: 0xa223000c  sb          $v1, 0xC($s1)
    ctx->pc = 0x57f494u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x57f498: 0x9202000d  lbu         $v0, 0xD($s0)
    ctx->pc = 0x57f498u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x57f49c: 0xa222000d  sb          $v0, 0xD($s1)
    ctx->pc = 0x57f49cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x57f4a0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x57f4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x57f4a4: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x57f4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_57f4a8:
    // 0x57f4a8: 0x8e450d0c  lw          $a1, 0xD0C($s2)
    ctx->pc = 0x57f4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3340)));
label_57f4ac:
    // 0x57f4ac: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x57f4acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x57f4b0: 0x50a20004  beql        $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x57F4B0u;
    {
        const bool branch_taken_0x57f4b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x57f4b0) {
            ctx->pc = 0x57F4B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57F4B0u;
            // 0x57f4b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57F4C4u;
            goto label_57f4c4;
        }
    }
    ctx->pc = 0x57F4B8u;
    // 0x57f4b8: 0xc1d6294  jal         func_758A50
    ctx->pc = 0x57F4B8u;
    SET_GPR_U32(ctx, 31, 0x57F4C0u);
    ctx->pc = 0x57F4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F4B8u;
    // 0x57f4bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758A50u, 0x57F4B8u, 0x57F4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F4C0u;
label_57f4c0:
    // 0x57f4c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x57f4c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_57f4c4:
    // 0x57f4c4: 0xc1dc8a8  jal         func_7722A0
    ctx->pc = 0x57F4C4u;
    SET_GPR_U32(ctx, 31, 0x57F4CCu);
    ctx->pc = 0x57F4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F4C4u;
    // 0x57f4c8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7722A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7722A0u, 0x57F4C4u, 0x57F4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F4CCu;
label_57f4cc:
    // 0x57f4cc: 0xc15fc7e  jal         func_57F1F8
    ctx->pc = 0x57F4CCu;
    SET_GPR_U32(ctx, 31, 0x57F4D4u);
    ctx->pc = 0x57F4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F4CCu;
    // 0x57f4d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57F1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F1F8u, 0x57F4CCu, 0x57F4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F4D4u;
label_57f4d4:
    // 0x57f4d4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x57f4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x57f4d8: 0x50550008  beql        $v0, $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x57F4D8u;
    {
        const bool branch_taken_0x57f4d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x57f4d8) {
            ctx->pc = 0x57F4DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57F4D8u;
            // 0x57f4dc: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57F4FCu;
            goto label_57f4fc;
        }
    }
    ctx->pc = 0x57F4E0u;
    // 0x57f4e0: 0xc15fb98  jal         func_57EE60
    ctx->pc = 0x57F4E0u;
    SET_GPR_U32(ctx, 31, 0x57F4E8u);
    ctx->pc = 0x57EE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57EE60u, 0x57F4E0u, 0x57F4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F4E8u;
label_57f4e8:
    // 0x57f4e8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x57F4E8u;
    {
        const bool branch_taken_0x57f4e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x57f4e8) {
            ctx->pc = 0x57F4ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57F4E8u;
            // 0x57f4ec: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57F4FCu;
            goto label_57f4fc;
        }
    }
    ctx->pc = 0x57F4F0u;
    // 0x57f4f0: 0xc15fa72  jal         func_57E9C8
    ctx->pc = 0x57F4F0u;
    SET_GPR_U32(ctx, 31, 0x57F4F8u);
    ctx->pc = 0x57F4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F4F0u;
    // 0x57f4f4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57E9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E9C8u, 0x57F4F0u, 0x57F4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F4F8u;
label_57f4f8:
    // 0x57f4f8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x57f4f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_57f4fc:
    // 0x57f4fc: 0x296102b  sltu        $v0, $s4, $s6
    ctx->pc = 0x57f4fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x57f500: 0x1440ffcb  bnez        $v0, . + 4 + (-0x35 << 2)
    ctx->pc = 0x57F500u;
    {
        const bool branch_taken_0x57f500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57f500) {
            ctx->pc = 0x57F430u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57f430;
        }
    }
    ctx->pc = 0x57F508u;
label_57f508:
    // 0x57f508: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x57f508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x57f50c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x57f50cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x57f510: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x57f510u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x57f514: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x57f514u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x57f518: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x57f518u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x57f51c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x57f51cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57f520: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x57f520u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57f524: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x57f524u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57f528: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57f528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57f52c: 0x3e00008  jr          $ra
    ctx->pc = 0x57F52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57F530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F52Cu;
        // 0x57f530: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57F52Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57F534u;
    // 0x57f534: 0x0  nop
    ctx->pc = 0x57f534u;
    // NOP
}
