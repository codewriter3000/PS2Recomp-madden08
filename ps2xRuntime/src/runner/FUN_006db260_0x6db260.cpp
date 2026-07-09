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

// Function: FUN_006db260
// Address: 0x6db260 - 0x6db418
void FUN_006db260_0x6db260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006db260_0x6db260");
#endif

    switch (ctx->pc) {
        case 0x6db2b4u: goto label_6db2b4;
        case 0x6db2dcu: goto label_6db2dc;
        case 0x6db2f0u: goto label_6db2f0;
        case 0x6db300u: goto label_6db300;
        case 0x6db324u: goto label_6db324;
        case 0x6db340u: goto label_6db340;
        case 0x6db35cu: goto label_6db35c;
        case 0x6db36cu: goto label_6db36c;
        case 0x6db37cu: goto label_6db37c;
        case 0x6db390u: goto label_6db390;
        case 0x6db3bcu: goto label_6db3bc;
        case 0x6db3dcu: goto label_6db3dc;
        default: break;
    }

    ctx->pc = 0x6db260u;

label_6db260:
    // 0x6db260: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6db260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6db264: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6db264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6db268: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6db268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6db26c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6db26cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db270: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x6db270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x6db274: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6db274u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db278: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x6db278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x6db27c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x6db27cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db280: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6db280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6db284: 0x30f700ff  andi        $s7, $a3, 0xFF
    ctx->pc = 0x6db284u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x6db288: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6db288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x6db28c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x6db28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x6db290: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x6db290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x6db294: 0x12c00055  beqz        $s6, . + 4 + (0x55 << 2)
    ctx->pc = 0x6DB294u;
    {
        const bool branch_taken_0x6db294 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB294u;
        // 0x6db298: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db294) {
            ctx->pc = 0x6DB3ECu;
            goto label_6db3ec;
        }
    }
    ctx->pc = 0x6DB29Cu;
    // 0x6db29c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x6db29cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x6db2a0: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x6db2a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x6db2a4: 0x52300052  beql        $s1, $s0, . + 4 + (0x52 << 2)
    ctx->pc = 0x6DB2A4u;
    {
        const bool branch_taken_0x6db2a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        if (branch_taken_0x6db2a4) {
            ctx->pc = 0x6DB2A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DB2A4u;
            // 0x6db2a8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DB3F0u;
            goto label_6db3f0;
        }
    }
    ctx->pc = 0x6DB2ACu;
    // 0x6db2ac: 0xc1b6c4e  jal         func_6DB138
    ctx->pc = 0x6DB2ACu;
    SET_GPR_U32(ctx, 31, 0x6DB2B4u);
    ctx->pc = 0x6DB138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB138u, 0x6DB2ACu, 0x6DB2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB2B4u;
label_6db2b4:
    // 0x6db2b4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x6db2b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db2b8: 0x52a0004d  beql        $s5, $zero, . + 4 + (0x4D << 2)
    ctx->pc = 0x6DB2B8u;
    {
        const bool branch_taken_0x6db2b8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x6db2b8) {
            ctx->pc = 0x6DB2BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DB2B8u;
            // 0x6db2bc: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DB3F0u;
            goto label_6db3f0;
        }
    }
    ctx->pc = 0x6DB2C0u;
    // 0x6db2c0: 0x16500016  bne         $s2, $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6DB2C0u;
    {
        const bool branch_taken_0x6db2c0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x6DB2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB2C0u;
        // 0x6db2c4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db2c0) {
            ctx->pc = 0x6DB31Cu;
            goto label_6db31c;
        }
    }
    ctx->pc = 0x6DB2C8u;
    // 0x6db2c8: 0x8ea40004  lw          $a0, 0x4($s5)
    ctx->pc = 0x6db2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x6db2cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6db2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6db2d0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6db2d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6db2d4: 0xc1f604c  jal         func_7D8130
    ctx->pc = 0x6DB2D4u;
    SET_GPR_U32(ctx, 31, 0x6DB2DCu);
    ctx->pc = 0x6DB2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB2D4u;
    // 0x6db2d8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8130u, 0x6DB2D4u, 0x6DB2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB2DCu;
label_6db2dc:
    // 0x6db2dc: 0x8ea30008  lw          $v1, 0x8($s5)
    ctx->pc = 0x6db2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x6db2e0: 0x10600043  beqz        $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x6DB2E0u;
    {
        const bool branch_taken_0x6db2e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB2E0u;
        // 0x6db2e4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db2e0) {
            ctx->pc = 0x6DB3F0u;
            goto label_6db3f0;
        }
    }
    ctx->pc = 0x6DB2E8u;
    // 0x6db2e8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6db2e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db2ec: 0x0  nop
    ctx->pc = 0x6db2ecu;
    // NOP
label_6db2f0:
    // 0x6db2f0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6db2f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db2f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6db2f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db2f8: 0xc1b6c98  jal         func_6DB260
    ctx->pc = 0x6DB2F8u;
    SET_GPR_U32(ctx, 31, 0x6DB300u);
    ctx->pc = 0x6DB2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB2F8u;
    // 0x6db2fc: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB260u;
    goto label_6db260;
    ctx->pc = 0x6DB300u;
label_6db300:
    // 0x6db300: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6db300u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6db304: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x6db304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x6db308: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x6db308u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6db30c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x6DB30Cu;
    {
        const bool branch_taken_0x6db30c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DB310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB30Cu;
        // 0x6db310: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db30c) {
            ctx->pc = 0x6DB2F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6db2f0;
        }
    }
    ctx->pc = 0x6DB314u;
    // 0x6db314: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x6DB314u;
    {
        const bool branch_taken_0x6db314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB314u;
        // 0x6db318: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db314) {
            ctx->pc = 0x6DB3F0u;
            goto label_6db3f0;
        }
    }
    ctx->pc = 0x6DB31Cu;
label_6db31c:
    // 0x6db31c: 0xc1b6c6e  jal         func_6DB1B8
    ctx->pc = 0x6DB31Cu;
    SET_GPR_U32(ctx, 31, 0x6DB324u);
    ctx->pc = 0x6DB320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB31Cu;
    // 0x6db320: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB1B8u, 0x6DB31Cu, 0x6DB324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB324u;
label_6db324:
    // 0x6db324: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6db324u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db328: 0x5660002e  bnel        $s3, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x6DB328u;
    {
        const bool branch_taken_0x6db328 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x6db328) {
            ctx->pc = 0x6DB32Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DB328u;
            // 0x6db32c: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DB3E4u;
            goto label_6db3e4;
        }
    }
    ctx->pc = 0x6DB330u;
    // 0x6db330: 0x8ea40010  lw          $a0, 0x10($s5)
    ctx->pc = 0x6db330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x6db334: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x6db334u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6db338: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x6DB338u;
    SET_GPR_U32(ctx, 31, 0x6DB340u);
    ctx->pc = 0x6DB33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB338u;
    // 0x6db33c: 0x8ed40000  lw          $s4, 0x0($s6) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x6DB338u, 0x6DB340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB340u;
label_6db340:
    // 0x6db340: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6db340u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db344: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6db344u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6db348: 0xae720000  sw          $s2, 0x0($s3)
    ctx->pc = 0x6db348u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 18));
    // 0x6db34c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6db34cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db350: 0xae700004  sw          $s0, 0x4($s3)
    ctx->pc = 0x6db350u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
    // 0x6db354: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x6DB354u;
    SET_GPR_U32(ctx, 31, 0x6DB35Cu);
    ctx->pc = 0x6DB358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB354u;
    // 0x6db358: 0x8ea40010  lw          $a0, 0x10($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x6DB354u, 0x6DB35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB35Cu;
label_6db35c:
    // 0x6db35c: 0x8f83c1d0  lw          $v1, -0x3E30($gp)
    ctx->pc = 0x6db35cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951376)));
    // 0x6db360: 0x63a00b  movn        $s4, $v1, $v1
    ctx->pc = 0x6db360u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
    // 0x6db364: 0xc1f1bde  jal         func_7C6F78
    ctx->pc = 0x6DB364u;
    SET_GPR_U32(ctx, 31, 0x6DB36Cu);
    ctx->pc = 0x6DB368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB364u;
    // 0x6db368: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6F78u, 0x6DB364u, 0x6DB36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB36Cu;
label_6db36c:
    // 0x6db36c: 0x8ea40004  lw          $a0, 0x4($s5)
    ctx->pc = 0x6db36cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x6db370: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6db370u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db374: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x6DB374u;
    SET_GPR_U32(ctx, 31, 0x6DB37Cu);
    ctx->pc = 0x6DB378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB374u;
    // 0x6db378: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x6DB374u, 0x6DB37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB37Cu;
label_6db37c:
    // 0x6db37c: 0x222882b  sltu        $s1, $s1, $v0
    ctx->pc = 0x6db37cu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6db380: 0x12e00010  beqz        $s7, . + 4 + (0x10 << 2)
    ctx->pc = 0x6DB380u;
    {
        const bool branch_taken_0x6db380 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB380u;
        // 0x6db384: 0x211a00b  movn        $s4, $s0, $s1 (Delay Slot)
        if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db380) {
            ctx->pc = 0x6DB3C4u;
            goto label_6db3c4;
        }
    }
    ctx->pc = 0x6DB388u;
    // 0x6db388: 0xc1f633e  jal         func_7D8CF8
    ctx->pc = 0x6DB388u;
    SET_GPR_U32(ctx, 31, 0x6DB390u);
    ctx->pc = 0x6DB38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB388u;
    // 0x6db38c: 0x8ea40004  lw          $a0, 0x4($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8CF8u, 0x6DB388u, 0x6DB390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB390u;
label_6db390:
    // 0x6db390: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6DB390u;
    {
        const bool branch_taken_0x6db390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DB394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB390u;
        // 0x6db394: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db390) {
            ctx->pc = 0x6DB3C8u;
            goto label_6db3c8;
        }
    }
    ctx->pc = 0x6DB398u;
    // 0x6db398: 0xa260000c  sb          $zero, 0xC($s3)
    ctx->pc = 0x6db398u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x6db39c: 0x3c08006e  lui         $t0, 0x6E
    ctx->pc = 0x6db39cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)110 << 16));
    // 0x6db3a0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6db3a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db3a4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6db3a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db3a8: 0x8ea40004  lw          $a0, 0x4($s5)
    ctx->pc = 0x6db3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x6db3ac: 0x2508b1f8  addiu       $t0, $t0, -0x4E08
    ctx->pc = 0x6db3acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294947320));
    // 0x6db3b0: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x6db3b0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db3b4: 0xc1f5c90  jal         func_7D7240
    ctx->pc = 0x6DB3B4u;
    SET_GPR_U32(ctx, 31, 0x6DB3BCu);
    ctx->pc = 0x6DB3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB3B4u;
    // 0x6db3b8: 0x24070064  addiu       $a3, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7240u, 0x6DB3B4u, 0x6DB3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB3BCu;
label_6db3bc:
    // 0x6db3bc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6DB3BCu;
    {
        const bool branch_taken_0x6db3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB3BCu;
        // 0x6db3c0: 0xae620008  sw          $v0, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db3bc) {
            ctx->pc = 0x6DB3ECu;
            goto label_6db3ec;
        }
    }
    ctx->pc = 0x6DB3C4u;
label_6db3c4:
    // 0x6db3c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6db3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6db3c8:
    // 0x6db3c8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6db3c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db3cc: 0xa262000c  sb          $v0, 0xC($s3)
    ctx->pc = 0x6db3ccu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x6db3d0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6db3d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db3d4: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x6DB3D4u;
    SET_GPR_U32(ctx, 31, 0x6DB3DCu);
    ctx->pc = 0x6DB3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB3D4u;
    // 0x6db3d8: 0x8ea40004  lw          $a0, 0x4($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x6DB3D4u, 0x6DB3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB3DCu;
label_6db3dc:
    // 0x6db3dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6DB3DCu;
    {
        const bool branch_taken_0x6db3dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB3DCu;
        // 0x6db3e0: 0xae620008  sw          $v0, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db3dc) {
            ctx->pc = 0x6DB3ECu;
            goto label_6db3ec;
        }
    }
    ctx->pc = 0x6DB3E4u;
label_6db3e4:
    // 0x6db3e4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6db3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6db3e8: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x6db3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
label_6db3ec:
    // 0x6db3ec: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6db3ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_6db3f0:
    // 0x6db3f0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6db3f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6db3f4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6db3f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6db3f8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6db3f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6db3fc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x6db3fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6db400: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x6db400u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6db404: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x6db404u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6db408: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x6db408u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6db40c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6db40cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6db410: 0x3e00008  jr          $ra
    ctx->pc = 0x6DB410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DB414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB410u;
        // 0x6db414: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DB410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DB418u;
}
