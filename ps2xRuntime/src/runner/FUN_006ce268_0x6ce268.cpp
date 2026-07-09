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

// Function: FUN_006ce268
// Address: 0x6ce268 - 0x6ce380
void FUN_006ce268_0x6ce268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ce268_0x6ce268");
#endif

    switch (ctx->pc) {
        case 0x6ce2e0u: goto label_6ce2e0;
        case 0x6ce2f0u: goto label_6ce2f0;
        case 0x6ce300u: goto label_6ce300;
        case 0x6ce318u: goto label_6ce318;
        case 0x6ce32cu: goto label_6ce32c;
        case 0x6ce33cu: goto label_6ce33c;
        case 0x6ce350u: goto label_6ce350;
        default: break;
    }

    ctx->pc = 0x6ce268u;

    // 0x6ce268: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6ce268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6ce26c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6ce26cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6ce270: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6ce270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6ce274: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x6ce274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x6ce278: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6ce278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6ce27c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6ce27cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce280: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6ce280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6ce284: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6ce284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6ce288: 0x10820020  beq         $a0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x6CE288u;
    {
        const bool branch_taken_0x6ce288 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CE28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE288u;
        // 0x6ce28c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce288) {
            ctx->pc = 0x6CE30Cu;
            goto label_6ce30c;
        }
    }
    ctx->pc = 0x6CE290u;
    // 0x6ce290: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x6ce290u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6ce294: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6CE294u;
    {
        const bool branch_taken_0x6ce294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6ce294) {
            ctx->pc = 0x6CE2B0u;
            goto label_6ce2b0;
        }
    }
    ctx->pc = 0x6CE29Cu;
    // 0x6ce29c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6ce29cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6ce2a0: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6CE2A0u;
    {
        const bool branch_taken_0x6ce2a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CE2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE2A0u;
        // 0x6ce2a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce2a0) {
            ctx->pc = 0x6CE2D8u;
            goto label_6ce2d8;
        }
    }
    ctx->pc = 0x6CE2A8u;
    // 0x6ce2a8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x6CE2A8u;
    {
        const bool branch_taken_0x6ce2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE2A8u;
        // 0x6ce2ac: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce2a8) {
            ctx->pc = 0x6CE368u;
            goto label_6ce368;
        }
    }
    ctx->pc = 0x6CE2B0u;
label_6ce2b0:
    // 0x6ce2b0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6ce2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6ce2b4: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x6ce2b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x6ce2b8: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6CE2B8u;
    {
        const bool branch_taken_0x6ce2b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6ce2b8) {
            ctx->pc = 0x6CE2E8u;
            goto label_6ce2e8;
        }
    }
    ctx->pc = 0x6CE2C0u;
    // 0x6ce2c0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6ce2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6ce2c4: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x6ce2c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x6ce2c8: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6CE2C8u;
    {
        const bool branch_taken_0x6ce2c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CE2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE2C8u;
        // 0x6ce2cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce2c8) {
            ctx->pc = 0x6CE2F8u;
            goto label_6ce2f8;
        }
    }
    ctx->pc = 0x6CE2D0u;
    // 0x6ce2d0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x6CE2D0u;
    {
        const bool branch_taken_0x6ce2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE2D0u;
        // 0x6ce2d4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce2d0) {
            ctx->pc = 0x6CE368u;
            goto label_6ce368;
        }
    }
    ctx->pc = 0x6CE2D8u;
label_6ce2d8:
    // 0x6ce2d8: 0xc1a8e1e  jal         func_6A3878
    ctx->pc = 0x6CE2D8u;
    SET_GPR_U32(ctx, 31, 0x6CE2E0u);
    ctx->pc = 0x6A3878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3878u, 0x6CE2D8u, 0x6CE2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE2E0u;
label_6ce2e0:
    // 0x6ce2e0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x6CE2E0u;
    {
        const bool branch_taken_0x6ce2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE2E0u;
        // 0x6ce2e4: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce2e0) {
            ctx->pc = 0x6CE360u;
            goto label_6ce360;
        }
    }
    ctx->pc = 0x6CE2E8u;
label_6ce2e8:
    // 0x6ce2e8: 0xc1b3890  jal         func_6CE240
    ctx->pc = 0x6CE2E8u;
    SET_GPR_U32(ctx, 31, 0x6CE2F0u);
    ctx->pc = 0x6CE240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CE240u, 0x6CE2E8u, 0x6CE2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE2F0u;
label_6ce2f0:
    // 0x6ce2f0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x6CE2F0u;
    {
        const bool branch_taken_0x6ce2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE2F0u;
        // 0x6ce2f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce2f0) {
            ctx->pc = 0x6CE364u;
            goto label_6ce364;
        }
    }
    ctx->pc = 0x6CE2F8u;
label_6ce2f8:
    // 0x6ce2f8: 0xc187750  jal         func_61DD40
    ctx->pc = 0x6CE2F8u;
    SET_GPR_U32(ctx, 31, 0x6CE300u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x6CE2F8u, 0x6CE300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE300u;
label_6ce300:
    // 0x6ce300: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6ce300u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ce304: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x6CE304u;
    {
        const bool branch_taken_0x6ce304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE304u;
        // 0x6ce308: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce304) {
            ctx->pc = 0x6CE360u;
            goto label_6ce360;
        }
    }
    ctx->pc = 0x6CE30Cu;
label_6ce30c:
    // 0x6ce30c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ce30cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce310: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x6CE310u;
    SET_GPR_U32(ctx, 31, 0x6CE318u);
    ctx->pc = 0x6CE314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE310u;
    // 0x6ce314: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6CE310u, 0x6CE318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE318u;
label_6ce318:
    // 0x6ce318: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x6ce318u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6ce31c: 0x10510005  beq         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6CE31Cu;
    {
        const bool branch_taken_0x6ce31c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x6ce31c) {
            ctx->pc = 0x6CE334u;
            goto label_6ce334;
        }
    }
    ctx->pc = 0x6CE324u;
    // 0x6ce324: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x6CE324u;
    SET_GPR_U32(ctx, 31, 0x6CE32Cu);
    ctx->pc = 0x6CE328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE324u;
    // 0x6ce328: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6CE324u, 0x6CE32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE32Cu;
label_6ce32c:
    // 0x6ce32c: 0x5051000b  beql        $v0, $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x6CE32Cu;
    {
        const bool branch_taken_0x6ce32c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x6ce32c) {
            ctx->pc = 0x6CE330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6CE32Cu;
            // 0x6ce330: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6CE35Cu;
            goto label_6ce35c;
        }
    }
    ctx->pc = 0x6CE334u;
label_6ce334:
    // 0x6ce334: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x6CE334u;
    SET_GPR_U32(ctx, 31, 0x6CE33Cu);
    ctx->pc = 0x6CE338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE334u;
    // 0x6ce338: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6CE334u, 0x6CE33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE33Cu;
label_6ce33c:
    // 0x6ce33c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6ce33cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce340: 0x56110007  bnel        $s0, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6CE340u;
    {
        const bool branch_taken_0x6ce340 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x6ce340) {
            ctx->pc = 0x6CE344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6CE340u;
            // 0x6ce344: 0xae530000  sw          $s3, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6CE360u;
            goto label_6ce360;
        }
    }
    ctx->pc = 0x6CE348u;
    // 0x6ce348: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x6CE348u;
    SET_GPR_U32(ctx, 31, 0x6CE350u);
    ctx->pc = 0x6CE34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE348u;
    // 0x6ce34c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6CE348u, 0x6CE350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE350u;
label_6ce350:
    // 0x6ce350: 0x50500003  beql        $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6CE350u;
    {
        const bool branch_taken_0x6ce350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x6ce350) {
            ctx->pc = 0x6CE354u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6CE350u;
            // 0x6ce354: 0xae530000  sw          $s3, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6CE360u;
            goto label_6ce360;
        }
    }
    ctx->pc = 0x6CE358u;
    // 0x6ce358: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x6ce358u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6ce35c:
    // 0x6ce35c: 0xae530000  sw          $s3, 0x0($s2)
    ctx->pc = 0x6ce35cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 19));
label_6ce360:
    // 0x6ce360: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ce360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6ce364:
    // 0x6ce364: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6ce364u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6ce368:
    // 0x6ce368: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6ce368u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ce36c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6ce36cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ce370: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6ce370u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ce374: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ce374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ce378: 0x3e00008  jr          $ra
    ctx->pc = 0x6CE378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CE37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE378u;
        // 0x6ce37c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CE378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CE380u;
}
