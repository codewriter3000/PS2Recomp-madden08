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

// Function: sub_006B7388
// Address: 0x6b7388 - 0x6b74f0
void sub_006B7388_0x6b7388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B7388_0x6b7388");
#endif

    switch (ctx->pc) {
        case 0x6b73a4u: goto label_6b73a4;
        case 0x6b73fcu: goto label_6b73fc;
        case 0x6b742cu: goto label_6b742c;
        case 0x6b7460u: goto label_6b7460;
        case 0x6b746cu: goto label_6b746c;
        case 0x6b7484u: goto label_6b7484;
        case 0x6b748cu: goto label_6b748c;
        default: break;
    }

    ctx->pc = 0x6b7388u;

    // 0x6b7388: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6b7388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6b738c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6b738cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6b7390: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6b7390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6b7394: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6b7394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6b7398: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b7398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b739c: 0xc1adc42  jal         func_6B7108
    ctx->pc = 0x6B739Cu;
    SET_GPR_U32(ctx, 31, 0x6B73A4u);
    ctx->pc = 0x6B73A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B739Cu;
    // 0x6b73a0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B7108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B7108u, 0x6B739Cu, 0x6B73A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B73A4u;
label_6b73a4:
    // 0x6b73a4: 0x8f88b908  lw          $t0, -0x46F8($gp)
    ctx->pc = 0x6b73a4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b73a8: 0x2782b910  addiu       $v0, $gp, -0x46F0
    ctx->pc = 0x6b73a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294949136));
    // 0x6b73ac: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6b73acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6b73b0: 0x3c064c50  lui         $a2, 0x4C50
    ctx->pc = 0x6b73b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19536 << 16));
    // 0x6b73b4: 0x8d030010  lw          $v1, 0x10($t0)
    ctx->pc = 0x6b73b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x6b73b8: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x6b73b8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x6b73bc: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6b73bcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6b73c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6b73c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b73c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6b73c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6b73c8: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6b73c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6b73cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6b73ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b73d0: 0x34c64250  ori         $a2, $a2, 0x4250
    ctx->pc = 0x6b73d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16976);
    // 0x6b73d4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6b73d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b73d8: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x6b73d8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x6b73dc: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6b73dcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6b73e0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6b73e0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b73e4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6b73e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6b73e8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6b73e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6b73ec: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x6b73ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x6b73f0: 0x8d100024  lw          $s0, 0x24($t0)
    ctx->pc = 0x6b73f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
    // 0x6b73f4: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6B73F4u;
    SET_GPR_U32(ctx, 31, 0x6B73FCu);
    ctx->pc = 0x6B73F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B73F4u;
    // 0x6b73f8: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6B73F4u, 0x6B73FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B73FCu;
label_6b73fc:
    // 0x6b73fc: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6b73fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6b7400: 0x3c065f64  lui         $a2, 0x5F64
    ctx->pc = 0x6b7400u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24420 << 16));
    // 0x6b7404: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x6b7404u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x6b7408: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6b7408u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6b740c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6b740cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7410: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6b7410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7414: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6b7414u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6b7418: 0x34c6726f  ori         $a2, $a2, 0x726F
    ctx->pc = 0x6b7418u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29295);
    // 0x6b741c: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x6b741cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x6b7420: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6b7420u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6b7424: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6B7424u;
    SET_GPR_U32(ctx, 31, 0x6B742Cu);
    ctx->pc = 0x6B7428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7424u;
    // 0x6b7428: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6B7424u, 0x6B742Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B742Cu;
label_6b742c:
    // 0x6b742c: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6b742cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6b7430: 0x3c065453  lui         $a2, 0x5453
    ctx->pc = 0x6b7430u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21587 << 16));
    // 0x6b7434: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x6b7434u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x6b7438: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6b7438u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6b743c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6b743cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7440: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6b7440u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6b7444: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6b7444u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7448: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x6b7448u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x6b744c: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6b744cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6b7450: 0x34c64250  ori         $a2, $a2, 0x4250
    ctx->pc = 0x6b7450u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16976);
    // 0x6b7454: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6b7454u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7458: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6B7458u;
    SET_GPR_U32(ctx, 31, 0x6B7460u);
    ctx->pc = 0x6B745Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7458u;
    // 0x6b745c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6B7458u, 0x6B7460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7460u;
label_6b7460:
    // 0x6b7460: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6b7460u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7464: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6B7464u;
    SET_GPR_U32(ctx, 31, 0x6B746Cu);
    ctx->pc = 0x6B7468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7464u;
    // 0x6b7468: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6B7464u, 0x6B746Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B746Cu;
label_6b746c:
    // 0x6b746c: 0x8f87b908  lw          $a3, -0x46F8($gp)
    ctx->pc = 0x6b746cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b7470: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6b7470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7474: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6b7474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7478: 0x2646ffff  addiu       $a2, $s2, -0x1
    ctx->pc = 0x6b7478u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x6b747c: 0xc1bcc96  jal         func_6F3258
    ctx->pc = 0x6B747Cu;
    SET_GPR_U32(ctx, 31, 0x6B7484u);
    ctx->pc = 0x6B7480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B747Cu;
    // 0x6b7480: 0x24e72ec0  addiu       $a3, $a3, 0x2EC0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3258u, 0x6B747Cu, 0x6B7484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7484u;
label_6b7484:
    // 0x6b7484: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x6B7484u;
    SET_GPR_U32(ctx, 31, 0x6B748Cu);
    ctx->pc = 0x6B7488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7484u;
    // 0x6b7488: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x6B7484u, 0x6B748Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B748Cu;
label_6b748c:
    // 0x6b748c: 0x8f82b908  lw          $v0, -0x46F8($gp)
    ctx->pc = 0x6b748cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b7490: 0x8c4330a0  lw          $v1, 0x30A0($v0)
    ctx->pc = 0x6b7490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12448)));
    // 0x6b7494: 0x2463ffe1  addiu       $v1, $v1, -0x1F
    ctx->pc = 0x6b7494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967265));
    // 0x6b7498: 0x2c62000c  sltiu       $v0, $v1, 0xC
    ctx->pc = 0x6b7498u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x6b749c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6B749Cu;
    {
        const bool branch_taken_0x6b749c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B74A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B749Cu;
        // 0x6b74a0: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b749c) {
            ctx->pc = 0x6B74D4u;
            goto label_6b74d4;
        }
    }
    ctx->pc = 0x6B74A4u;
    // 0x6b74a4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6b74a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6b74a8: 0x24424ed0  addiu       $v0, $v0, 0x4ED0
    ctx->pc = 0x6b74a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20176));
    // 0x6b74ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6b74acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b74b0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6b74b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b74b4: 0x800008  jr          $a0
    ctx->pc = 0x6B74B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6B74BCu: goto label_6b74bc;
            case 0x6B74C8u: goto label_6b74c8;
            case 0x6B74D4u: goto label_6b74d4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B74B4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6B74BCu;
label_6b74bc:
    // 0x6b74bc: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b74bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b74c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6B74C0u;
    {
        const bool branch_taken_0x6b74c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B74C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B74C0u;
        // 0x6b74c4: 0x24020022  addiu       $v0, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b74c0) {
            ctx->pc = 0x6B74D0u;
            goto label_6b74d0;
        }
    }
    ctx->pc = 0x6B74C8u;
label_6b74c8:
    // 0x6b74c8: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b74c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b74cc: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x6b74ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_6b74d0:
    // 0x6b74d0: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x6b74d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_6b74d4:
    // 0x6b74d4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6b74d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b74d8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6b74d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b74dc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6b74dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b74e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b74e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b74e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6B74E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B74E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B74E4u;
        // 0x6b74e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B74E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B74ECu;
    // 0x6b74ec: 0x0  nop
    ctx->pc = 0x6b74ecu;
    // NOP
}
