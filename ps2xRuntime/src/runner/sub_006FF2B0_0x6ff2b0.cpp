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

// Function: sub_006FF2B0
// Address: 0x6ff2b0 - 0x6ff520
void sub_006FF2B0_0x6ff2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FF2B0_0x6ff2b0");
#endif

    switch (ctx->pc) {
        case 0x6ff318u: goto label_6ff318;
        case 0x6ff32cu: goto label_6ff32c;
        case 0x6ff38cu: goto label_6ff38c;
        case 0x6ff3b0u: goto label_6ff3b0;
        case 0x6ff3d0u: goto label_6ff3d0;
        case 0x6ff4a8u: goto label_6ff4a8;
        case 0x6ff4f0u: goto label_6ff4f0;
        case 0x6ff500u: goto label_6ff500;
        default: break;
    }

    ctx->pc = 0x6ff2b0u;

    // 0x6ff2b0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6ff2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6ff2b4: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6ff2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6ff2b8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x6ff2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x6ff2bc: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x6ff2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6ff2c0: 0x9462e1e8  lhu         $v0, -0x1E18($v1)
    ctx->pc = 0x6ff2c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x86E1E8u));
    // 0x6ff2c4: 0x2474e1e8  addiu       $s4, $v1, -0x1E18
    ctx->pc = 0x6ff2c4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959592));
    // 0x6ff2c8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6ff2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6ff2cc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6ff2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6ff2d0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6ff2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6ff2d4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6ff2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6ff2d8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x6ff2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x6ff2dc: 0x1044001c  beq         $v0, $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x6FF2DCu;
    {
        const bool branch_taken_0x6ff2dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x6FF2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF2DCu;
        // 0x6ff2e0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff2dc) {
            ctx->pc = 0x6FF350u;
            goto label_6ff350;
        }
    }
    ctx->pc = 0x6FF2E4u;
    // 0x6ff2e4: 0x96820002  lhu         $v0, 0x2($s4)
    ctx->pc = 0x6ff2e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x6ff2e8: 0x10440019  beq         $v0, $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6FF2E8u;
    {
        const bool branch_taken_0x6ff2e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x6FF2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF2E8u;
        // 0x6ff2ec: 0x9462e1e8  lhu         $v0, -0x1E18($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294959592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff2e8) {
            ctx->pc = 0x6FF350u;
            goto label_6ff350;
        }
    }
    ctx->pc = 0x6FF2F0u;
    // 0x6ff2f0: 0x3c15008f  lui         $s5, 0x8F
    ctx->pc = 0x6ff2f0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)143 << 16));
    // 0x6ff2f4: 0x96840002  lhu         $a0, 0x2($s4)
    ctx->pc = 0x6ff2f4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x6ff2f8: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6ff2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6ff2fc: 0x246383b0  addiu       $v1, $v1, -0x7C50
    ctx->pc = 0x6ff2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935472));
    // 0x6ff300: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6ff300u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6ff304: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x6ff304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x6ff308: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x6ff308u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff30c: 0x2471fffc  addiu       $s1, $v1, -0x4
    ctx->pc = 0x6ff30cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x6ff310: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x6ff310u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff314: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6ff314u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6ff318:
    // 0x6ff318: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x6ff318u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6ff31c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6ff31cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff320: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ff320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff324: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6FF324u;
    SET_GPR_U32(ctx, 31, 0x6FF32Cu);
    ctx->pc = 0x6FF328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FF324u;
    // 0x6ff328: 0x26a533a0  addiu       $a1, $s5, 0x33A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 13216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6FF324u, 0x6FF32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF32Cu;
label_6ff32c:
    // 0x6ff32c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x6ff32cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x6ff330: 0x92830004  lbu         $v1, 0x4($s4)
    ctx->pc = 0x6ff330u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x6ff334: 0x2673000c  addiu       $s3, $s3, 0xC
    ctx->pc = 0x6ff334u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
    // 0x6ff338: 0x92820005  lbu         $v0, 0x5($s4)
    ctx->pc = 0x6ff338u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x6ff33c: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x6ff33cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x6ff340: 0xae23fffc  sw          $v1, -0x4($s1)
    ctx->pc = 0x6ff340u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294967292), GPR_U32(ctx, 3));
    // 0x6ff344: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x6ff344u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x6ff348: 0x641fff3  bgez        $s2, . + 4 + (-0xD << 2)
    ctx->pc = 0x6FF348u;
    {
        const bool branch_taken_0x6ff348 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x6FF34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF348u;
        // 0x6ff34c: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff348) {
            ctx->pc = 0x6FF318u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ff318;
        }
    }
    ctx->pc = 0x6FF350u;
label_6ff350:
    // 0x6ff350: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6ff350u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6ff354: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6ff354u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6ff358: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6ff358u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ff35c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6ff35cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ff360: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6ff360u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ff364: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x6ff364u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ff368: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ff368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ff36c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF36Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF36Cu;
        // 0x6ff370: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF36Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF374u;
    // 0x6ff374: 0x0  nop
    ctx->pc = 0x6ff374u;
    // NOP
    // 0x6ff378: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ff378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ff37c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6ff37cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6ff380: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ff380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ff384: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6FF384u;
    SET_GPR_U32(ctx, 31, 0x6FF38Cu);
    ctx->pc = 0x6FF388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FF384u;
    // 0x6ff388: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6FF384u, 0x6FF38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF38Cu;
label_6ff38c:
    // 0x6ff38c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ff38cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ff390: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ff390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ff394: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF394u;
        // 0x6ff398: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF39Cu;
    // 0x6ff39c: 0x0  nop
    ctx->pc = 0x6ff39cu;
    // NOP
    // 0x6ff3a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ff3a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ff3a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ff3a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ff3a8: 0xc1bfd60  jal         func_6FF580
    ctx->pc = 0x6FF3A8u;
    SET_GPR_U32(ctx, 31, 0x6FF3B0u);
    ctx->pc = 0x6FF580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FF580u, 0x6FF3A8u, 0x6FF3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF3B0u;
label_6ff3b0:
    // 0x6ff3b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ff3b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ff3b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF3B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF3B4u;
        // 0x6ff3b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF3B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF3BCu;
    // 0x6ff3bc: 0x0  nop
    ctx->pc = 0x6ff3bcu;
    // NOP
    // 0x6ff3c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ff3c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ff3c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ff3c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ff3c8: 0xc1bfd48  jal         func_6FF520
    ctx->pc = 0x6FF3C8u;
    SET_GPR_U32(ctx, 31, 0x6FF3D0u);
    ctx->pc = 0x6FF520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FF520u, 0x6FF3C8u, 0x6FF3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF3D0u;
label_6ff3d0:
    // 0x6ff3d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ff3d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ff3d4: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF3D4u;
        // 0x6ff3d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF3D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF3DCu;
    // 0x6ff3dc: 0x0  nop
    ctx->pc = 0x6ff3dcu;
    // NOP
    // 0x6ff3e0: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF3E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF3E0u;
        // 0x6ff3e4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF3E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF3E8u;
    // 0x6ff3e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF3E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF3E8u;
        // 0x6ff3ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF3E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF3F0u;
    // 0x6ff3f0: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF3F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF3F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF3F8u;
    // 0x6ff3f8: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x6ff3f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6ff3fc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x6ff3fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6ff400: 0x460000b  bltz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x6FF400u;
    {
        const bool branch_taken_0x6ff400 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x6FF404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF400u;
        // 0x6ff404: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff400) {
            ctx->pc = 0x6FF430u;
            goto label_6ff430;
        }
    }
    ctx->pc = 0x6FF408u;
    // 0x6ff408: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x6ff408u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6ff40c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6FF40Cu;
    {
        const bool branch_taken_0x6ff40c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FF410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF40Cu;
        // 0x6ff410: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff40c) {
            ctx->pc = 0x6FF430u;
            goto label_6ff430;
        }
    }
    ctx->pc = 0x6FF414u;
    // 0x6ff414: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x6ff414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6ff418: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x6ff418u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6ff41c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6ff41cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6ff420: 0x244283c0  addiu       $v0, $v0, -0x7C40
    ctx->pc = 0x6ff420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935488));
    // 0x6ff424: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6ff424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6ff428: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6ff428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6ff42c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6ff42cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6ff430:
    // 0x6ff430: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF430u;
        // 0x6ff434: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF438u;
    // 0x6ff438: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6ff438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6ff43c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6ff43cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6ff440: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6ff440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6ff444: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6ff444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6ff448: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6ff448u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6ff44c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6ff44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6ff450: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x6ff450u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6ff454: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6ff454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6ff458: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6ff458u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff45c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6ff45cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6ff460: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6ff460u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff464: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6ff464u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6ff468: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ff468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff46c: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6ff46cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6ff470: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6ff470u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6ff474: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6ff474u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6ff478: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6ff478u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6ff47c: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6ff47cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6ff480: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6ff480u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6ff484: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6ff484u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ff488: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6ff488u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ff48c: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6ff48cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6ff490: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6ff490u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6ff494: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6ff494u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6ff498: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6ff498u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6ff49c: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6ff49cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6ff4a0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FF4A0u;
    SET_GPR_U32(ctx, 31, 0x6FF4A8u);
    ctx->pc = 0x6FF4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FF4A0u;
    // 0x6ff4a4: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FF4A0u, 0x6FF4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF4A8u;
label_6ff4a8:
    // 0x6ff4a8: 0x6000011  bltz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6FF4A8u;
    {
        const bool branch_taken_0x6ff4a8 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6FF4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF4A8u;
        // 0x6ff4ac: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff4a8) {
            ctx->pc = 0x6FF4F0u;
            goto label_6ff4f0;
        }
    }
    ctx->pc = 0x6FF4B0u;
    // 0x6ff4b0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6FF4B0u;
    {
        const bool branch_taken_0x6ff4b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FF4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF4B0u;
        // 0x6ff4b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff4b0) {
            ctx->pc = 0x6FF4F4u;
            goto label_6ff4f4;
        }
    }
    ctx->pc = 0x6FF4B8u;
    // 0x6ff4b8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6ff4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6ff4bc: 0x1602000e  bne         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6FF4BCu;
    {
        const bool branch_taken_0x6ff4bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6FF4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF4BCu;
        // 0x6ff4c0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff4bc) {
            ctx->pc = 0x6FF4F8u;
            goto label_6ff4f8;
        }
    }
    ctx->pc = 0x6FF4C4u;
    // 0x6ff4c4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x6ff4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6ff4c8: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6ff4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6ff4cc: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x6ff4ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6ff4d0: 0x246383c0  addiu       $v1, $v1, -0x7C40
    ctx->pc = 0x6ff4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935488));
    // 0x6ff4d4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6ff4d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6ff4d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6ff4d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff4dc: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6ff4dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6ff4e0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x6ff4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6ff4e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6ff4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6ff4e8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FF4E8u;
    SET_GPR_U32(ctx, 31, 0x6FF4F0u);
    ctx->pc = 0x6FF4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FF4E8u;
    // 0x6ff4ec: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FF4E8u, 0x6FF4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF4F0u;
label_6ff4f0:
    // 0x6ff4f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6ff4f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6ff4f4:
    // 0x6ff4f4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6ff4f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6ff4f8:
    // 0x6ff4f8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FF4F8u;
    SET_GPR_U32(ctx, 31, 0x6FF500u);
    ctx->pc = 0x6FF4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FF4F8u;
    // 0x6ff4fc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FF4F8u, 0x6FF500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF500u;
label_6ff500:
    // 0x6ff500: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6ff500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6ff504: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6ff504u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ff508: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6ff508u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ff50c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6ff50cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ff510: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6ff510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ff514: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF514u;
        // 0x6ff518: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF51Cu;
    // 0x6ff51c: 0x0  nop
    ctx->pc = 0x6ff51cu;
    // NOP
}
