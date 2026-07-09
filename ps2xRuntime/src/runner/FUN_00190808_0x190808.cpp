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

// Function: FUN_00190808
// Address: 0x190808 - 0x190940
void FUN_00190808_0x190808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00190808_0x190808");
#endif

    switch (ctx->pc) {
        case 0x190844u: goto label_190844;
        case 0x190858u: goto label_190858;
        case 0x190870u: goto label_190870;
        case 0x190878u: goto label_190878;
        case 0x190880u: goto label_190880;
        case 0x190890u: goto label_190890;
        case 0x1908a0u: goto label_1908a0;
        case 0x1908b8u: goto label_1908b8;
        case 0x1908d0u: goto label_1908d0;
        case 0x1908e4u: goto label_1908e4;
        case 0x1908f4u: goto label_1908f4;
        case 0x190910u: goto label_190910;
        case 0x190918u: goto label_190918;
        default: break;
    }

    ctx->pc = 0x190808u;

    // 0x190808: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x190808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x19080c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x19080cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x190810: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x190810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
    // 0x190814: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x190814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
    // 0x190818: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x190818u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19081c: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x19081cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
    // 0x190820: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x190820u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190824: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x190824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
    // 0x190828: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x190828u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19082c: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x19082cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
    // 0x190830: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x190830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
    // 0x190834: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x190834u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190838: 0xffbf0170  sd          $ra, 0x170($sp)
    ctx->pc = 0x190838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 31));
    // 0x19083c: 0xc0865a0  jal         func_219680
    ctx->pc = 0x19083Cu;
    SET_GPR_U32(ctx, 31, 0x190844u);
    ctx->pc = 0x190840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19083Cu;
    // 0x190840: 0xafa20160  sw          $v0, 0x160($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219680u, 0x19083Cu, 0x190844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190844u;
label_190844:
    // 0x190844: 0x3c054b53  lui         $a1, 0x4B53
    ctx->pc = 0x190844u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19283 << 16));
    // 0x190848: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x190848u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19084c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19084cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190850: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x190850u;
    SET_GPR_U32(ctx, 31, 0x190858u);
    ctx->pc = 0x190854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190850u;
    // 0x190854: 0x34a54346  ori         $a1, $a1, 0x4346 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17222);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x190850u, 0x190858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190858u;
label_190858:
    // 0x190858: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x190858u;
    {
        const bool branch_taken_0x190858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19085Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190858u;
        // 0x19085c: 0x3c054b53  lui         $a1, 0x4B53 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19283 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190858) {
            ctx->pc = 0x190870u;
            goto label_190870;
        }
    }
    ctx->pc = 0x190860u;
    // 0x190860: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x190860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190864: 0x34a54346  ori         $a1, $a1, 0x4346
    ctx->pc = 0x190864u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17222);
    // 0x190868: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x190868u;
    SET_GPR_U32(ctx, 31, 0x190870u);
    ctx->pc = 0x19086Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190868u;
    // 0x19086c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x190868u, 0x190870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190870u;
label_190870:
    // 0x190870: 0xc0641b8  jal         func_1906E0
    ctx->pc = 0x190870u;
    SET_GPR_U32(ctx, 31, 0x190878u);
    ctx->pc = 0x190874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190870u;
    // 0x190874: 0x96240000  lhu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1906E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1906E0u, 0x190870u, 0x190878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190878u;
label_190878:
    // 0x190878: 0xc076f9e  jal         func_1DBE78
    ctx->pc = 0x190878u;
    SET_GPR_U32(ctx, 31, 0x190880u);
    ctx->pc = 0x19087Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190878u;
    // 0x19087c: 0xafa20160  sw          $v0, 0x160($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBE78u, 0x190878u, 0x190880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190880u;
label_190880:
    // 0x190880: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x190880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x190884: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x190884u;
    {
        const bool branch_taken_0x190884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x190888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190884u;
        // 0x190888: 0x27b30160  addiu       $s3, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190884) {
            ctx->pc = 0x1908C8u;
            goto label_1908c8;
        }
    }
    ctx->pc = 0x19088Cu;
    // 0x19088c: 0x97a60160  lhu         $a2, 0x160($sp)
    ctx->pc = 0x19088cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 352)));
label_190890:
    // 0x190890: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x190890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190894: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x190894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190898: 0xc06405c  jal         func_190170
    ctx->pc = 0x190898u;
    SET_GPR_U32(ctx, 31, 0x1908A0u);
    ctx->pc = 0x19089Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190898u;
    // 0x19089c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190170u, 0x190898u, 0x1908A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1908A0u;
label_1908a0:
    // 0x1908a0: 0x26100080  addiu       $s0, $s0, 0x80
    ctx->pc = 0x1908a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x1908a4: 0x8f84d6c4  lw          $a0, -0x293C($gp)
    ctx->pc = 0x1908a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956740)));
    // 0x1908a8: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x1908a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x1908ac: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x1908acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x1908b0: 0xc077504  jal         func_1DD410
    ctx->pc = 0x1908B0u;
    SET_GPR_U32(ctx, 31, 0x1908B8u);
    ctx->pc = 0x1908B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1908B0u;
    // 0x1908b4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD410u, 0x1908B0u, 0x1908B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1908B8u;
label_1908b8:
    // 0x1908b8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x1908b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1908bc: 0x243182b  sltu        $v1, $s2, $v1
    ctx->pc = 0x1908bcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1908c0: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x1908C0u;
    {
        const bool branch_taken_0x1908c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1908C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1908C0u;
        // 0x1908c4: 0x97a60160  lhu         $a2, 0x160($sp) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1908c0) {
            ctx->pc = 0x190890u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_190890;
        }
    }
    ctx->pc = 0x1908C8u;
label_1908c8:
    // 0x1908c8: 0xc0771a8  jal         func_1DC6A0
    ctx->pc = 0x1908C8u;
    SET_GPR_U32(ctx, 31, 0x1908D0u);
    ctx->pc = 0x1DC6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC6A0u, 0x1908C8u, 0x1908D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1908D0u;
label_1908d0:
    // 0x1908d0: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x1908D0u;
    {
        const bool branch_taken_0x1908d0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1908D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1908D0u;
        // 0x1908d4: 0x3c054b53  lui         $a1, 0x4B53 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19283 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1908d0) {
            ctx->pc = 0x1908E4u;
            goto label_1908e4;
        }
    }
    ctx->pc = 0x1908D8u;
    // 0x1908d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1908d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1908dc: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1908DCu;
    SET_GPR_U32(ctx, 31, 0x1908E4u);
    ctx->pc = 0x1908E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1908DCu;
    // 0x1908e0: 0x34a54346  ori         $a1, $a1, 0x4346 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17222);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1908DCu, 0x1908E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1908E4u;
label_1908e4:
    // 0x1908e4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1908e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1908e8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1908e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1908ec: 0xc070c30  jal         func_1C30C0
    ctx->pc = 0x1908ECu;
    SET_GPR_U32(ctx, 31, 0x1908F4u);
    ctx->pc = 0x1908F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1908ECu;
    // 0x1908f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C30C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C30C0u, 0x1908ECu, 0x1908F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1908F4u;
label_1908f4:
    // 0x1908f4: 0x8fa40160  lw          $a0, 0x160($sp)
    ctx->pc = 0x1908f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1908f8: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x1908f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x1908fc: 0x3c065448  lui         $a2, 0x5448
    ctx->pc = 0x1908fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21576 << 16));
    // 0x190900: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x190900u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190904: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x190904u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x190908: 0xc19297e  jal         func_64A5F8
    ctx->pc = 0x190908u;
    SET_GPR_U32(ctx, 31, 0x190910u);
    ctx->pc = 0x19090Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190908u;
    // 0x19090c: 0x34c64344  ori         $a2, $a2, 0x4344 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17220);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64A5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64A5F8u, 0x190908u, 0x190910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190910u;
label_190910:
    // 0x190910: 0xc18f378  jal         func_63CDE0
    ctx->pc = 0x190910u;
    SET_GPR_U32(ctx, 31, 0x190918u);
    ctx->pc = 0x190914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190910u;
    // 0x190914: 0x8fa40160  lw          $a0, 0x160($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63CDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CDE0u, 0x190910u, 0x190918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190918u;
label_190918:
    // 0x190918: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x190918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x19091c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19091cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x190920: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x190920u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x190924: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x190924u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x190928: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x190928u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x19092c: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x19092cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x190930: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x190930u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x190934: 0xdfbf0170  ld          $ra, 0x170($sp)
    ctx->pc = 0x190934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x190938: 0x3e00008  jr          $ra
    ctx->pc = 0x190938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19093Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190938u;
        // 0x19093c: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190940u;
}
