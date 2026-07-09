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

// Function: sub_001F9360
// Address: 0x1f9360 - 0x1f9480
void sub_001F9360_0x1f9360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F9360_0x1f9360");
#endif

    switch (ctx->pc) {
        case 0x1f93b4u: goto label_1f93b4;
        case 0x1f93d4u: goto label_1f93d4;
        case 0x1f9400u: goto label_1f9400;
        case 0x1f9458u: goto label_1f9458;
        default: break;
    }

    ctx->pc = 0x1f9360u;

    // 0x1f9360: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1f9360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1f9364: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1f9364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f9368: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1f9368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1f936c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x1f936cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f9370: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1f9370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1f9374: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1f9374u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9378: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1f9378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x1f937c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1f937cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9380: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1f9380u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9384: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1f9384u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1f9388: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1f9388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1f938c: 0x24a5d1d8  addiu       $a1, $a1, -0x2E28
    ctx->pc = 0x1f938cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955480));
    // 0x1f9390: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x1f9390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x1f9394: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f9394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9398: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f9398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f939c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f939cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f93a0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1f93a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1f93a4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f93a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f93a8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1f93a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1f93ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F93ACu;
    SET_GPR_U32(ctx, 31, 0x1F93B4u);
    ctx->pc = 0x1F93B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F93ACu;
    // 0x1f93b0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F93ACu, 0x1F93B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F93B4u;
label_1f93b4:
    // 0x1f93b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f93b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f93b8: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1F93B8u;
    {
        const bool branch_taken_0x1f93b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F93BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F93B8u;
        // 0x1f93bc: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f93b8) {
            ctx->pc = 0x1F941Cu;
            goto label_1f941c;
        }
    }
    ctx->pc = 0x1F93C0u;
    // 0x1f93c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f93c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f93c4: 0x24a51ec0  addiu       $a1, $a1, 0x1EC0
    ctx->pc = 0x1f93c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7872));
    // 0x1f93c8: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1f93c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1f93cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F93CCu;
    SET_GPR_U32(ctx, 31, 0x1F93D4u);
    ctx->pc = 0x1F93D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F93CCu;
    // 0x1f93d0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F93CCu, 0x1F93D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F93D4u;
label_1f93d4:
    // 0x1f93d4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f93d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f93d8: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F93D8u;
    {
        const bool branch_taken_0x1f93d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F93DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F93D8u;
        // 0x1f93dc: 0x8fa90000  lw          $t1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f93d8) {
            ctx->pc = 0x1F941Cu;
            goto label_1f941c;
        }
    }
    ctx->pc = 0x1F93E0u;
    // 0x1f93e0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f93e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f93e4: 0x24a51ef8  addiu       $a1, $a1, 0x1EF8
    ctx->pc = 0x1f93e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7928));
    // 0x1f93e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f93e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f93ec: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x1f93ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x1f93f0: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x1f93f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1f93f4: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x1f93f4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x1f93f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F93F8u;
    SET_GPR_U32(ctx, 31, 0x1F9400u);
    ctx->pc = 0x1F93FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F93F8u;
    // 0x1f93fc: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F93F8u, 0x1F9400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9400u;
label_1f9400:
    // 0x1f9400: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1f9400u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f9404: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1f9404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f9408: 0x16420004  bne         $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F9408u;
    {
        const bool branch_taken_0x1f9408 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F940Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9408u;
        // 0x1f940c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9408) {
            ctx->pc = 0x1F941Cu;
            goto label_1f941c;
        }
    }
    ctx->pc = 0x1F9410u;
    // 0x1f9410: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x1f9410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1f9414: 0x2621026  xor         $v0, $s3, $v0
    ctx->pc = 0x1f9414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ GPR_U64(ctx, 2));
    // 0x1f9418: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x1f9418u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_1f941c:
    // 0x1f941c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F941Cu;
    {
        const bool branch_taken_0x1f941c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F941Cu;
        // 0x1f9420: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f941c) {
            ctx->pc = 0x1F942Cu;
            goto label_1f942c;
        }
    }
    ctx->pc = 0x1F9424u;
    // 0x1f9424: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1F9424u;
    {
        const bool branch_taken_0x1f9424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9424u;
        // 0x1f9428: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9424) {
            ctx->pc = 0x1F9434u;
            goto label_1f9434;
        }
    }
    ctx->pc = 0x1F942Cu;
label_1f942c:
    // 0x1f942c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f942cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f9430: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1f9430u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_1f9434:
    // 0x1f9434: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1F9434u;
    {
        const bool branch_taken_0x1f9434 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9434u;
        // 0x1f9438: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9434) {
            ctx->pc = 0x1F9460u;
            goto label_1f9460;
        }
    }
    ctx->pc = 0x1F943Cu;
    // 0x1f943c: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1f943cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1f9440: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f9440u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f9444: 0x24a51f50  addiu       $a1, $a1, 0x1F50
    ctx->pc = 0x1f9444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8016));
    // 0x1f9448: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1f9448u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f944c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1f944cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9450: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F9450u;
    SET_GPR_U32(ctx, 31, 0x1F9458u);
    ctx->pc = 0x1F9454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9450u;
    // 0x1f9454: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F9450u, 0x1F9458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9458u;
label_1f9458:
    // 0x1f9458: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f9458u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f945c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1f945cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1f9460:
    // 0x1f9460: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1f9460u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9464: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1f9464u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f9468: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1f9468u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f946c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1f946cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f9470: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f9470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f9474: 0x3e00008  jr          $ra
    ctx->pc = 0x1F9474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F9478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9474u;
        // 0x1f9478: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F9474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F947Cu;
    // 0x1f947c: 0x0  nop
    ctx->pc = 0x1f947cu;
    // NOP
}
