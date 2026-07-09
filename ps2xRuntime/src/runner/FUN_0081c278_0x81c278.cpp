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

// Function: FUN_0081c278
// Address: 0x81c278 - 0x81c490
void FUN_0081c278_0x81c278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081c278_0x81c278");
#endif

    switch (ctx->pc) {
        case 0x81c2bcu: goto label_81c2bc;
        case 0x81c2c4u: goto label_81c2c4;
        case 0x81c2dcu: goto label_81c2dc;
        case 0x81c2e4u: goto label_81c2e4;
        case 0x81c2f0u: goto label_81c2f0;
        case 0x81c304u: goto label_81c304;
        case 0x81c314u: goto label_81c314;
        case 0x81c330u: goto label_81c330;
        case 0x81c338u: goto label_81c338;
        case 0x81c358u: goto label_81c358;
        case 0x81c36cu: goto label_81c36c;
        case 0x81c38cu: goto label_81c38c;
        case 0x81c398u: goto label_81c398;
        case 0x81c3e8u: goto label_81c3e8;
        case 0x81c414u: goto label_81c414;
        case 0x81c428u: goto label_81c428;
        case 0x81c44cu: goto label_81c44c;
        case 0x81c460u: goto label_81c460;
        default: break;
    }

    ctx->pc = 0x81c278u;

    // 0x81c278: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x81c278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x81c27c: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x81c27cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
    // 0x81c280: 0x3c160089  lui         $s6, 0x89
    ctx->pc = 0x81c280u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
    // 0x81c284: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x81c284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x81c288: 0x8ec2e050  lw          $v0, -0x1FB0($s6)
    ctx->pc = 0x81c288u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88E050u));
    // 0x81c28c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x81c28cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81c290: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x81c290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x81c294: 0xffb70080  sd          $s7, 0x80($sp)
    ctx->pc = 0x81c294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 23));
    // 0x81c298: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x81c298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x81c29c: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x81c29cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x81c2a0: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x81c2a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x81c2a4: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x81c2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x81c2a8: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x81C2A8u;
    {
        const bool branch_taken_0x81c2a8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x81C2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81C2A8u;
        // 0x81c2ac: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81c2a8) {
            ctx->pc = 0x81C2BCu;
            goto label_81c2bc;
        }
    }
    ctx->pc = 0x81C2B0u;
    // 0x81c2b0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x81c2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x81c2b4: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x81C2B4u;
    SET_GPR_U32(ctx, 31, 0x81C2BCu);
    ctx->pc = 0x81C2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81C2B4u;
    // 0x81c2b8: 0x24841fc8  addiu       $a0, $a0, 0x1FC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x81C2B4u, 0x81C2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81C2BCu;
label_81c2bc:
    // 0x81c2bc: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x81C2BCu;
    SET_GPR_U32(ctx, 31, 0x81C2C4u);
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x81C2BCu, 0x81C2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81C2C4u;
label_81c2c4:
    // 0x81c2c4: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x81c2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x81c2c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x81c2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x81c2cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x81C2CCu;
    {
        const bool branch_taken_0x81c2cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81C2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81C2CCu;
        // 0x81c2d0: 0xac83e080  sw          $v1, -0x1F80($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4294959232), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81c2cc) {
            ctx->pc = 0x81C2DCu;
            goto label_81c2dc;
        }
    }
    ctx->pc = 0x81C2D4u;
    // 0x81c2d4: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x81C2D4u;
    SET_GPR_U32(ctx, 31, 0x81C2DCu);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x81C2D4u, 0x81C2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81C2DCu;
label_81c2dc:
    // 0x81c2dc: 0xc206e14  jal         func_81B850
    ctx->pc = 0x81C2DCu;
    SET_GPR_U32(ctx, 31, 0x81C2E4u);
    ctx->pc = 0x81C2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81C2DCu;
    // 0x81c2e0: 0x3c130089  lui         $s3, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81B850u, 0x81C2DCu, 0x81C2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81C2E4u;
label_81c2e4:
    // 0x81c2e4: 0x8e64e06c  lw          $a0, -0x1F94($s3)
    ctx->pc = 0x81c2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294959212)));
    // 0x81c2e8: 0xc207dfc  jal         func_81F7F0
    ctx->pc = 0x81C2E8u;
    SET_GPR_U32(ctx, 31, 0x81C2F0u);
    ctx->pc = 0x81F7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7F0u, 0x81C2E8u, 0x81C2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81C2F0u;
label_81c2f0:
    // 0x81c2f0: 0x8e63e06c  lw          $v1, -0x1F94($s3)
    ctx->pc = 0x81c2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294959212)));
    // 0x81c2f4: 0x1462005b  bne         $v1, $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x81C2F4u;
    {
        const bool branch_taken_0x81c2f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x81C2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81C2F4u;
        // 0x81c2f8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81c2f4) {
            ctx->pc = 0x81C464u;
            goto label_81c464;
        }
    }
    ctx->pc = 0x81C2FCu;
    // 0x81c2fc: 0xc206f72  jal         func_81BDC8
    ctx->pc = 0x81C2FCu;
    SET_GPR_U32(ctx, 31, 0x81C304u);
    ctx->pc = 0x81C300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81C2FCu;
    // 0x81c300: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81BDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81BDC8u, 0x81C2FCu, 0x81C304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81C304u;
label_81c304:
    // 0x81c304: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x81C304u;
    {
        const bool branch_taken_0x81c304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x81C308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81C304u;
        // 0x81c308: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81c304) {
            ctx->pc = 0x81C41Cu;
            goto label_81c41c;
        }
    }
    ctx->pc = 0x81C30Cu;
    // 0x81c30c: 0xc20858a  jal         func_821628
    ctx->pc = 0x81C30Cu;
    SET_GPR_U32(ctx, 31, 0x81C314u);
    ctx->pc = 0x81C310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81C30Cu;
    // 0x81c310: 0x3c110089  lui         $s1, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821628u, 0x81C30Cu, 0x81C314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81C314u;
label_81c314:
    // 0x81c314: 0x8e22e090  lw          $v0, -0x1F70($s1)
    ctx->pc = 0x81c314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294959248)));
    // 0x81c318: 0x441002c  bgez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x81C318u;
    {
        const bool branch_taken_0x81c318 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x81C31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81C318u;
        // 0x81c31c: 0x3c150096  lui         $s5, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81c318) {
            ctx->pc = 0x81C3CCu;
            goto label_81c3cc;
        }
    }
    ctx->pc = 0x81C320u;
    // 0x81c320: 0x3c140096  lui         $s4, 0x96
    ctx->pc = 0x81c320u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)150 << 16));
    // 0x81c324: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x81C324u;
    {
        const bool branch_taken_0x81c324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81C328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81C324u;
        // 0x81c328: 0x3c170089  lui         $s7, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81c324) {
            ctx->pc = 0x81C354u;
            goto label_81c354;
        }
    }
    ctx->pc = 0x81C32Cu;
    // 0x81c32c: 0x0  nop
    ctx->pc = 0x81c32cu;
    // NOP
label_81c330:
    // 0x81c330: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x81c330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x81c334: 0x0  nop
    ctx->pc = 0x81c334u;
    // NOP
label_81c338:
    // 0x81c338: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x81c338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x81c33c: 0x0  nop
    ctx->pc = 0x81c33cu;
    // NOP
    // 0x81c340: 0x0  nop
    ctx->pc = 0x81c340u;
    // NOP
    // 0x81c344: 0x0  nop
    ctx->pc = 0x81c344u;
    // NOP
    // 0x81c348: 0x0  nop
    ctx->pc = 0x81c348u;
    // NOP
    // 0x81c34c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x81C34Cu;
    {
        const bool branch_taken_0x81c34c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x81c34c) {
            ctx->pc = 0x81C338u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_81c338;
        }
    }
    ctx->pc = 0x81C354u;
label_81c354:
    // 0x81c354: 0x26b05050  addiu       $s0, $s5, 0x5050
    ctx->pc = 0x81c354u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 20560));
label_81c358:
    // 0x81c358: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x81c358u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x81c35c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x81c35cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81c360: 0x34a5059a  ori         $a1, $a1, 0x59A
    ctx->pc = 0x81c360u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1434);
    // 0x81c364: 0xc20871c  jal         func_821C70
    ctx->pc = 0x81C364u;
    SET_GPR_U32(ctx, 31, 0x81C36Cu);
    ctx->pc = 0x81C368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81C364u;
    // 0x81c368: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821C70u, 0x81C364u, 0x81C36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81C36Cu;
label_81c36c:
    // 0x81c36c: 0x4430013  bgezl       $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x81C36Cu;
    {
        const bool branch_taken_0x81c36c = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x81c36c) {
            ctx->pc = 0x81C370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81C36Cu;
            // 0x81c370: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x81C3BCu;
            goto label_81c3bc;
        }
    }
    ctx->pc = 0x81C374u;
    // 0x81c374: 0x8ec2e050  lw          $v0, -0x1FB0($s6)
    ctx->pc = 0x81c374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294959184)));
    // 0x81c378: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x81C378u;
    {
        const bool branch_taken_0x81c378 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x81C37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81C378u;
        // 0x81c37c: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81c378) {
            ctx->pc = 0x81C390u;
            goto label_81c390;
        }
    }
    ctx->pc = 0x81C380u;
    // 0x81c380: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x81c380u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x81c384: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x81C384u;
    SET_GPR_U32(ctx, 31, 0x81C38Cu);
    ctx->pc = 0x81C388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81C384u;
    // 0x81c388: 0x24841fe0  addiu       $a0, $a0, 0x1FE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x81C384u, 0x81C38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81C38Cu;
label_81c38c:
    // 0x81c38c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x81c38cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_81c390:
    // 0x81c390: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x81c390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x81c394: 0x0  nop
    ctx->pc = 0x81c394u;
    // NOP
label_81c398:
    // 0x81c398: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x81c398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x81c39c: 0x0  nop
    ctx->pc = 0x81c39cu;
    // NOP
    // 0x81c3a0: 0x0  nop
    ctx->pc = 0x81c3a0u;
    // NOP
    // 0x81c3a4: 0x0  nop
    ctx->pc = 0x81c3a4u;
    // NOP
    // 0x81c3a8: 0x0  nop
    ctx->pc = 0x81c3a8u;
    // NOP
    // 0x81c3ac: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x81C3ACu;
    {
        const bool branch_taken_0x81c3ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x81c3ac) {
            ctx->pc = 0x81C398u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_81c398;
        }
    }
    ctx->pc = 0x81C3B4u;
    // 0x81c3b4: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x81C3B4u;
    {
        const bool branch_taken_0x81c3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81C3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81C3B4u;
        // 0x81c3b8: 0x26b05050  addiu       $s0, $s5, 0x5050 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 20560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81c3b4) {
            ctx->pc = 0x81C358u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_81c358;
        }
    }
    ctx->pc = 0x81C3BCu;
label_81c3bc:
    // 0x81c3bc: 0x1040ffdc  beqz        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x81C3BCu;
    {
        const bool branch_taken_0x81c3bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81C3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81C3BCu;
        // 0x81c3c0: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81c3bc) {
            ctx->pc = 0x81C330u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_81c330;
        }
    }
    ctx->pc = 0x81C3C4u;
    // 0x81c3c4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x81C3C4u;
    {
        const bool branch_taken_0x81c3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81C3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81C3C4u;
        // 0x81c3c8: 0xae20e090  sw          $zero, -0x1F70($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4294959248), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81c3c4) {
            ctx->pc = 0x81C3D4u;
            goto label_81c3d4;
        }
    }
    ctx->pc = 0x81C3CCu;
label_81c3cc:
    // 0x81c3cc: 0x3c140096  lui         $s4, 0x96
    ctx->pc = 0x81c3ccu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)150 << 16));
    // 0x81c3d0: 0x3c170089  lui         $s7, 0x89
    ctx->pc = 0x81c3d0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)137 << 16));
label_81c3d4:
    // 0x81c3d4: 0x26905090  addiu       $s0, $s4, 0x5090
    ctx->pc = 0x81c3d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 20624));
    // 0x81c3d8: 0xae925090  sw          $s2, 0x5090($s4)
    ctx->pc = 0x81c3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20624), GPR_U32(ctx, 18));
    // 0x81c3dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x81c3dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81c3e0: 0xc20855e  jal         func_821578
    ctx->pc = 0x81C3E0u;
    SET_GPR_U32(ctx, 31, 0x81C3E8u);
    ctx->pc = 0x81C3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81C3E0u;
    // 0x81c3e4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821578u, 0x81C3E0u, 0x81C3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81C3E8u;
label_81c3e8:
    // 0x81c3e8: 0x26f1f240  addiu       $s1, $s7, -0xDC0
    ctx->pc = 0x81c3e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), 4294963776));
    // 0x81c3ec: 0x26a45050  addiu       $a0, $s5, 0x5050
    ctx->pc = 0x81c3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 20560));
    // 0x81c3f0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x81c3f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81c3f4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x81c3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x81c3f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x81c3f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81c3fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x81c3fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81c400: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x81c400u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x81c404: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x81c404u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81c408: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x81c408u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x81c40c: 0xc208794  jal         func_821E50
    ctx->pc = 0x81C40Cu;
    SET_GPR_U32(ctx, 31, 0x81C414u);
    ctx->pc = 0x81C410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81C40Cu;
    // 0x81c410: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821E50u, 0x81C40Cu, 0x81C414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81C414u;
label_81c414:
    // 0x81c414: 0x4430009  bgezl       $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x81C414u;
    {
        const bool branch_taken_0x81c414 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x81c414) {
            ctx->pc = 0x81C418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81C414u;
            // 0x81c418: 0x8ec2e050  lw          $v0, -0x1FB0($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294959184)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x81C43Cu;
            goto label_81c43c;
        }
    }
    ctx->pc = 0x81C41Cu;
label_81c41c:
    // 0x81c41c: 0x8e64e06c  lw          $a0, -0x1F94($s3)
    ctx->pc = 0x81c41cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294959212)));
    // 0x81c420: 0xc207df0  jal         func_81F7C0
    ctx->pc = 0x81C420u;
    SET_GPR_U32(ctx, 31, 0x81C428u);
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x81C420u, 0x81C428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81C428u;
label_81c428:
    // 0x81c428: 0x3a440008  xori        $a0, $s2, 0x8
    ctx->pc = 0x81c428u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)8);
    // 0x81c42c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x81c42cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x81c430: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x81c430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x81c434: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x81C434u;
    {
        const bool branch_taken_0x81c434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81C438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81C434u;
        // 0x81c438: 0x64100a  movz        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81c434) {
            ctx->pc = 0x81C464u;
            goto label_81c464;
        }
    }
    ctx->pc = 0x81C43Cu;
label_81c43c:
    // 0x81c43c: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x81C43Cu;
    {
        const bool branch_taken_0x81c43c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x81C440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81C43Cu;
        // 0x81c440: 0x3c040090  lui         $a0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81c43c) {
            ctx->pc = 0x81C44Cu;
            goto label_81c44c;
        }
    }
    ctx->pc = 0x81C444u;
    // 0x81c444: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x81C444u;
    SET_GPR_U32(ctx, 31, 0x81C44Cu);
    ctx->pc = 0x81C448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81C444u;
    // 0x81c448: 0x24842000  addiu       $a0, $a0, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x81C444u, 0x81C44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81C44Cu;
label_81c44c:
    // 0x81c44c: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x81c44cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x81c450: 0x8e64e06c  lw          $a0, -0x1F94($s3)
    ctx->pc = 0x81c450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294959212)));
    // 0x81c454: 0x2221025  or          $v0, $s1, $v0
    ctx->pc = 0x81c454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x81c458: 0xc207df0  jal         func_81F7C0
    ctx->pc = 0x81C458u;
    SET_GPR_U32(ctx, 31, 0x81C460u);
    ctx->pc = 0x81C45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81C458u;
    // 0x81c45c: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x81C458u, 0x81C460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81C460u;
label_81c460:
    // 0x81c460: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x81c460u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_81c464:
    // 0x81c464: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x81c464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x81c468: 0xdfb70080  ld          $s7, 0x80($sp)
    ctx->pc = 0x81c468u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x81c46c: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x81c46cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x81c470: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x81c470u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x81c474: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x81c474u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x81c478: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x81c478u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x81c47c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x81c47cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x81c480: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x81c480u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81c484: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x81c484u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81c488: 0x3e00008  jr          $ra
    ctx->pc = 0x81C488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81C48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81C488u;
        // 0x81c48c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81C488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81C490u;
}
