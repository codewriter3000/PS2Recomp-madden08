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

// Function: sub_001FF260
// Address: 0x1ff260 - 0x1ff398
void sub_001FF260_0x1ff260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FF260_0x1ff260");
#endif

    switch (ctx->pc) {
        case 0x1ff290u: goto label_1ff290;
        case 0x1ff2c0u: goto label_1ff2c0;
        case 0x1ff2d0u: goto label_1ff2d0;
        case 0x1ff2e0u: goto label_1ff2e0;
        case 0x1ff338u: goto label_1ff338;
        case 0x1ff350u: goto label_1ff350;
        default: break;
    }

    ctx->pc = 0x1ff260u;

    // 0x1ff260: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1ff260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1ff264: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ff264u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff268: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1ff268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1ff26c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1ff26cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ff270: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1ff270u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff274: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x1ff274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x1ff278: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x1ff278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x1ff27c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1ff27cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff280: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x1ff280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x1ff284: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1ff284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1ff288: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1FF288u;
    SET_GPR_U32(ctx, 31, 0x1FF290u);
    ctx->pc = 0x1FF28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF288u;
    // 0x1ff28c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1FF288u, 0x1FF290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF290u;
label_1ff290:
    // 0x1ff290: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ff290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ff294: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ff294u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ff298: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ff298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ff29c: 0x24a53f18  addiu       $a1, $a1, 0x3F18
    ctx->pc = 0x1ff29cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16152));
    // 0x1ff2a0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1ff2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1ff2a4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1ff2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ff2a8: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1ff2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1ff2ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ff2acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff2b0: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x1ff2b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ff2b4: 0x240803ff  addiu       $t0, $zero, 0x3FF
    ctx->pc = 0x1ff2b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1ff2b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FF2B8u;
    SET_GPR_U32(ctx, 31, 0x1FF2C0u);
    ctx->pc = 0x1FF2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF2B8u;
    // 0x1ff2bc: 0x240903f1  addiu       $t1, $zero, 0x3F1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FF2B8u, 0x1FF2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF2C0u;
label_1ff2c0:
    // 0x1ff2c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ff2c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff2c4: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1FF2C4u;
    {
        const bool branch_taken_0x1ff2c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF2C4u;
        // 0x1ff2c8: 0x3c110011  lui         $s1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff2c4) {
            ctx->pc = 0x1FF2F4u;
            goto label_1ff2f4;
        }
    }
    ctx->pc = 0x1FF2CCu;
    // 0x1ff2cc: 0x0  nop
    ctx->pc = 0x1ff2ccu;
    // NOP
label_1ff2d0:
    // 0x1ff2d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ff2d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff2d4: 0x26255d50  addiu       $a1, $s1, 0x5D50
    ctx->pc = 0x1ff2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 23888));
    // 0x1ff2d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FF2D8u;
    SET_GPR_U32(ctx, 31, 0x1FF2E0u);
    ctx->pc = 0x1FF2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF2D8u;
    // 0x1ff2dc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FF2D8u, 0x1FF2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF2E0u;
label_1ff2e0:
    // 0x1ff2e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ff2e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff2e4: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FF2E4u;
    {
        const bool branch_taken_0x1ff2e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF2E4u;
        // 0x1ff2e8: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff2e4) {
            ctx->pc = 0x1FF2F4u;
            goto label_1ff2f4;
        }
    }
    ctx->pc = 0x1FF2ECu;
    // 0x1ff2ec: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x1FF2ECu;
    {
        const bool branch_taken_0x1ff2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF2ECu;
        // 0x1ff2f0: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff2ec) {
            ctx->pc = 0x1FF2D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ff2d0;
        }
    }
    ctx->pc = 0x1FF2F4u;
label_1ff2f4:
    // 0x1ff2f4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FF2F4u;
    {
        const bool branch_taken_0x1ff2f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF2F4u;
        // 0x1ff2f8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff2f4) {
            ctx->pc = 0x1FF318u;
            goto label_1ff318;
        }
    }
    ctx->pc = 0x1FF2FCu;
    // 0x1ff2fc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ff2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ff300: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FF300u;
    {
        const bool branch_taken_0x1ff300 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FF304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF300u;
        // 0x1ff304: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff300) {
            ctx->pc = 0x1FF318u;
            goto label_1ff318;
        }
    }
    ctx->pc = 0x1FF308u;
    // 0x1ff308: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FF308u;
    {
        const bool branch_taken_0x1ff308 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FF30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF308u;
        // 0x1ff30c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff308) {
            ctx->pc = 0x1FF318u;
            goto label_1ff318;
        }
    }
    ctx->pc = 0x1FF310u;
    // 0x1ff310: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FF310u;
    {
        const bool branch_taken_0x1ff310 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FF314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF310u;
        // 0x1ff314: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff310) {
            ctx->pc = 0x1FF320u;
            goto label_1ff320;
        }
    }
    ctx->pc = 0x1FF318u;
label_1ff318:
    // 0x1ff318: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ff318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ff31c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ff31cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ff320:
    // 0x1ff320: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FF320u;
    {
        const bool branch_taken_0x1ff320 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FF324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF320u;
        // 0x1ff324: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff320) {
            ctx->pc = 0x1FF340u;
            goto label_1ff340;
        }
    }
    ctx->pc = 0x1FF328u;
    // 0x1ff328: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FF328u;
    {
        const bool branch_taken_0x1ff328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF328u;
        // 0x1ff32c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff328) {
            ctx->pc = 0x1FF350u;
            goto label_1ff350;
        }
    }
    ctx->pc = 0x1FF330u;
    // 0x1ff330: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FF330u;
    SET_GPR_U32(ctx, 31, 0x1FF338u);
    ctx->pc = 0x1FF334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF330u;
    // 0x1ff334: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FF330u, 0x1FF338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF338u;
label_1ff338:
    // 0x1ff338: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FF338u;
    {
        const bool branch_taken_0x1ff338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF338u;
        // 0x1ff33c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff338) {
            ctx->pc = 0x1FF350u;
            goto label_1ff350;
        }
    }
    ctx->pc = 0x1FF340u;
label_1ff340:
    // 0x1ff340: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FF340u;
    {
        const bool branch_taken_0x1ff340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff340) {
            ctx->pc = 0x1FF350u;
            goto label_1ff350;
        }
    }
    ctx->pc = 0x1FF348u;
    // 0x1ff348: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FF348u;
    SET_GPR_U32(ctx, 31, 0x1FF350u);
    ctx->pc = 0x1FF34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF348u;
    // 0x1ff34c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FF348u, 0x1FF350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF350u;
label_1ff350:
    // 0x1ff350: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FF350u;
    {
        const bool branch_taken_0x1ff350 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF350u;
        // 0x1ff354: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff350) {
            ctx->pc = 0x1FF378u;
            goto label_1ff378;
        }
    }
    ctx->pc = 0x1FF358u;
    // 0x1ff358: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FF358u;
    {
        const bool branch_taken_0x1ff358 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF358u;
        // 0x1ff35c: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff358) {
            ctx->pc = 0x1FF374u;
            goto label_1ff374;
        }
    }
    ctx->pc = 0x1FF360u;
    // 0x1ff360: 0x242001b  divu        $zero, $s2, $v0
    ctx->pc = 0x1ff360u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,18); } }
    // 0x1ff364: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FF364u;
    {
        const bool branch_taken_0x1ff364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff364) {
            ctx->pc = 0x1FF368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF364u;
            // 0x1ff368: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF36Cu;
            goto label_1ff36c;
        }
    }
    ctx->pc = 0x1FF36Cu;
label_1ff36c:
    // 0x1ff36c: 0x1812  mflo        $v1
    ctx->pc = 0x1ff36cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1ff370: 0xae630008  sw          $v1, 0x8($s3)
    ctx->pc = 0x1ff370u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 3));
label_1ff374:
    // 0x1ff374: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ff374u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ff378:
    // 0x1ff378: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x1ff378u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ff37c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x1ff37cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ff380: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x1ff380u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ff384: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1ff384u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ff388: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1ff388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ff38c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FF38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FF390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF38Cu;
        // 0x1ff390: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FF38Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FF394u;
    // 0x1ff394: 0x0  nop
    ctx->pc = 0x1ff394u;
    // NOP
}
