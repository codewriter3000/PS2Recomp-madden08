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

// Function: sub_0077E300
// Address: 0x77e300 - 0x77e428
void sub_0077E300_0x77e300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077E300_0x77e300");
#endif

    switch (ctx->pc) {
        case 0x77e344u: goto label_77e344;
        case 0x77e350u: goto label_77e350;
        case 0x77e358u: goto label_77e358;
        case 0x77e368u: goto label_77e368;
        case 0x77e374u: goto label_77e374;
        case 0x77e398u: goto label_77e398;
        case 0x77e3a8u: goto label_77e3a8;
        case 0x77e3bcu: goto label_77e3bc;
        case 0x77e3f0u: goto label_77e3f0;
        default: break;
    }

    ctx->pc = 0x77e300u;

    // 0x77e300: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x77e300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x77e304: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x77e304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x77e308: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x77e308u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e30c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x77e30cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x77e310: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x77e310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x77e314: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x77e314u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77e318: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x77e318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x77e31c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x77e31cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e320: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x77e320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x77e324: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x77e324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x77e328: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x77e328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x77e32c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x77e32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x77e330: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x77e330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x77e334: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x77e334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x77e338: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x77e338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x77e33c: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x77E33Cu;
    SET_GPR_U32(ctx, 31, 0x77E344u);
    ctx->pc = 0x77E340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77E33Cu;
    // 0x77e340: 0xafa50004  sw          $a1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x77E33Cu, 0x77E344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77E344u;
label_77e344:
    // 0x77e344: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x77e344u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e348: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x77E348u;
    SET_GPR_U32(ctx, 31, 0x77E350u);
    ctx->pc = 0x77E34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77E348u;
    // 0x77e34c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x77E348u, 0x77E350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77E350u;
label_77e350:
    // 0x77e350: 0xc1f88cc  jal         func_7E2330
    ctx->pc = 0x77E350u;
    SET_GPR_U32(ctx, 31, 0x77E358u);
    ctx->pc = 0x77E354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77E350u;
    // 0x77e354: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2330u, 0x77E350u, 0x77E358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77E358u;
label_77e358:
    // 0x77e358: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x77e358u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e35c: 0x13c00022  beqz        $fp, . + 4 + (0x22 << 2)
    ctx->pc = 0x77E35Cu;
    {
        const bool branch_taken_0x77e35c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x77E360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E35Cu;
        // 0x77e360: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e35c) {
            ctx->pc = 0x77E3E8u;
            goto label_77e3e8;
        }
    }
    ctx->pc = 0x77E364u;
    // 0x77e364: 0x0  nop
    ctx->pc = 0x77e364u;
    // NOP
label_77e368:
    // 0x77e368: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x77e368u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x77e36c: 0xc1f88d2  jal         func_7E2348
    ctx->pc = 0x77E36Cu;
    SET_GPR_U32(ctx, 31, 0x77E374u);
    ctx->pc = 0x77E370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77E36Cu;
    // 0x77e370: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2348u, 0x77E36Cu, 0x77E374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77E374u;
label_77e374:
    // 0x77e374: 0x26170001  addiu       $s7, $s0, 0x1
    ctx->pc = 0x77e374u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x77e378: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x77e378u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e37c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x77e37cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e380: 0x96920002  lhu         $s2, 0x2($s4)
    ctx->pc = 0x77e380u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x77e384: 0x12400013  beqz        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x77E384u;
    {
        const bool branch_taken_0x77e384 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x77E388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E384u;
        // 0x77e388: 0x26b60040  addiu       $s6, $s5, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e384) {
            ctx->pc = 0x77E3D4u;
            goto label_77e3d4;
        }
    }
    ctx->pc = 0x77E38Cu;
    // 0x77e38c: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x77e38cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x77e390: 0x26312dd8  addiu       $s1, $s1, 0x2DD8
    ctx->pc = 0x77e390u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 11736));
    // 0x77e394: 0x96850004  lhu         $a1, 0x4($s4)
    ctx->pc = 0x77e394u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
label_77e398:
    // 0x77e398: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x77e398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e39c: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x77e39cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x77e3a0: 0xc1f88f4  jal         func_7E23D0
    ctx->pc = 0x77E3A0u;
    SET_GPR_U32(ctx, 31, 0x77E3A8u);
    ctx->pc = 0x77E3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77E3A0u;
    // 0x77e3a4: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E23D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E23D0u, 0x77E3A0u, 0x77E3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77E3A8u;
label_77e3a8:
    // 0x77e3a8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x77e3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x77e3ac: 0x2153806  srlv        $a3, $s5, $s0
    ctx->pc = 0x77e3acu;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 21), GPR_U32(ctx, 16) & 0x1F));
    // 0x77e3b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x77e3b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e3b4: 0xc1df862  jal         func_77E188
    ctx->pc = 0x77E3B4u;
    SET_GPR_U32(ctx, 31, 0x77E3BCu);
    ctx->pc = 0x77E3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77E3B4u;
    // 0x77e3b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77E188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77E188u, 0x77E3B4u, 0x77E3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77E3BCu;
label_77e3bc:
    // 0x77e3bc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x77e3bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x77e3c0: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x77E3C0u;
    {
        const bool branch_taken_0x77e3c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x77E3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E3C0u;
        // 0x77e3c4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e3c0) {
            ctx->pc = 0x77E3D4u;
            goto label_77e3d4;
        }
    }
    ctx->pc = 0x77E3C8u;
    // 0x77e3c8: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x77e3c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x77e3cc: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x77E3CCu;
    {
        const bool branch_taken_0x77e3cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x77e3cc) {
            ctx->pc = 0x77E3D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77E3CCu;
            // 0x77e3d0: 0x96850004  lhu         $a1, 0x4($s4) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77E398u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77e398;
        }
    }
    ctx->pc = 0x77E3D4u;
label_77e3d4:
    // 0x77e3d4: 0x2e0802d  daddu       $s0, $s7, $zero
    ctx->pc = 0x77e3d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e3d8: 0x21e102b  sltu        $v0, $s0, $fp
    ctx->pc = 0x77e3d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x77e3dc: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x77E3DCu;
    {
        const bool branch_taken_0x77e3dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77E3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E3DCu;
        // 0x77e3e0: 0x2c0a82d  daddu       $s5, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e3dc) {
            ctx->pc = 0x77E368u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77e368;
        }
    }
    ctx->pc = 0x77E3E4u;
    // 0x77e3e4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x77e3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_77e3e8:
    // 0x77e3e8: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x77E3E8u;
    SET_GPR_U32(ctx, 31, 0x77E3F0u);
    ctx->pc = 0x77E3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77E3E8u;
    // 0x77e3ec: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x77E3E8u, 0x77E3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77E3F0u;
label_77e3f0:
    // 0x77e3f0: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x77e3f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e3f4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x77e3f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x77e3f8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x77e3f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x77e3fc: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x77e3fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x77e400: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x77e400u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x77e404: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x77e404u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x77e408: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x77e408u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x77e40c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x77e40cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77e410: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x77e410u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77e414: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x77e414u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77e418: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x77e418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77e41c: 0x3e00008  jr          $ra
    ctx->pc = 0x77E41Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77E420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E41Cu;
        // 0x77e420: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77E41Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77E424u;
    // 0x77e424: 0x0  nop
    ctx->pc = 0x77e424u;
    // NOP
}
