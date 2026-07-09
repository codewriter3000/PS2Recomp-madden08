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

// Function: sub_005F32C8
// Address: 0x5f32c8 - 0x5f3560
void sub_005F32C8_0x5f32c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F32C8_0x5f32c8");
#endif

    switch (ctx->pc) {
        case 0x5f32fcu: goto label_5f32fc;
        case 0x5f3340u: goto label_5f3340;
        case 0x5f3348u: goto label_5f3348;
        case 0x5f336cu: goto label_5f336c;
        case 0x5f33a4u: goto label_5f33a4;
        case 0x5f33d0u: goto label_5f33d0;
        case 0x5f33d8u: goto label_5f33d8;
        case 0x5f33fcu: goto label_5f33fc;
        case 0x5f3448u: goto label_5f3448;
        case 0x5f3468u: goto label_5f3468;
        case 0x5f3470u: goto label_5f3470;
        case 0x5f34c0u: goto label_5f34c0;
        case 0x5f34dcu: goto label_5f34dc;
        case 0x5f34f0u: goto label_5f34f0;
        case 0x5f3520u: goto label_5f3520;
        case 0x5f353cu: goto label_5f353c;
        default: break;
    }

    ctx->pc = 0x5f32c8u;

    // 0x5f32c8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5f32c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5f32cc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5f32ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5f32d0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5f32d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5f32d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5f32d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f32d8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5f32d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5f32dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5f32dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f32e0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5f32e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5f32e4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x5f32e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f32e8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5f32e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5f32ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f32ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f32f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f32f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f32f4: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x5F32F4u;
    SET_GPR_U32(ctx, 31, 0x5F32FCu);
    ctx->pc = 0x5F32F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F32F4u;
    // 0x5f32f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x5F32F4u, 0x5F32FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F32FCu;
label_5f32fc:
    // 0x5f32fc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5f32fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5f3300: 0x1222002e  beq         $s1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x5F3300u;
    {
        const bool branch_taken_0x5f3300 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F3304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3300u;
        // 0x5f3304: 0x2a220005  slti        $v0, $s1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3300) {
            ctx->pc = 0x5F33BCu;
            goto label_5f33bc;
        }
    }
    ctx->pc = 0x5F3308u;
    // 0x5f3308: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F3308u;
    {
        const bool branch_taken_0x5f3308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F330Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3308u;
        // 0x5f330c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3308) {
            ctx->pc = 0x5F3320u;
            goto label_5f3320;
        }
    }
    ctx->pc = 0x5F3310u;
    // 0x5f3310: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5F3310u;
    {
        const bool branch_taken_0x5f3310 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F3314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3310u;
        // 0x5f3314: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3310) {
            ctx->pc = 0x5F3334u;
            goto label_5f3334;
        }
    }
    ctx->pc = 0x5F3318u;
    // 0x5f3318: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x5F3318u;
    {
        const bool branch_taken_0x5f3318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F331Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3318u;
        // 0x5f331c: 0x8e0500bc  lw          $a1, 0xBC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3318) {
            ctx->pc = 0x5F3514u;
            goto label_5f3514;
        }
    }
    ctx->pc = 0x5F3320u;
label_5f3320:
    // 0x5f3320: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5f3320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5f3324: 0x1222004e  beq         $s1, $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x5F3324u;
    {
        const bool branch_taken_0x5f3324 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F3328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3324u;
        // 0x5f3328: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3324) {
            ctx->pc = 0x5F3460u;
            goto label_5f3460;
        }
    }
    ctx->pc = 0x5F332Cu;
    // 0x5f332c: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x5F332Cu;
    {
        const bool branch_taken_0x5f332c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F332Cu;
        // 0x5f3330: 0x8e0500bc  lw          $a1, 0xBC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f332c) {
            ctx->pc = 0x5F3514u;
            goto label_5f3514;
        }
    }
    ctx->pc = 0x5F3334u;
label_5f3334:
    // 0x5f3334: 0x26120044  addiu       $s2, $s0, 0x44
    ctx->pc = 0x5f3334u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x5f3338: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f3338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f333c: 0x0  nop
    ctx->pc = 0x5f333cu;
    // NOP
label_5f3340:
    // 0x5f3340: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F3340u;
    SET_GPR_U32(ctx, 31, 0x5F3348u);
    ctx->pc = 0x5F3344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3340u;
    // 0x5f3344: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F3340u, 0x5F3348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3348u;
label_5f3348:
    // 0x5f3348: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5f3348u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f334c: 0x90c20b30  lbu         $v0, 0xB30($a2)
    ctx->pc = 0x5f334cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2864)));
    // 0x5f3350: 0x2442fff6  addiu       $v0, $v0, -0xA
    ctx->pc = 0x5f3350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x5f3354: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x5f3354u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5f3358: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x5F3358u;
    {
        const bool branch_taken_0x5f3358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f3358) {
            ctx->pc = 0x5F335Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F3358u;
            // 0x5f335c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F33A8u;
            goto label_5f33a8;
        }
    }
    ctx->pc = 0x5F3360u;
    // 0x5f3360: 0x8e0500bc  lw          $a1, 0xBC($s0)
    ctx->pc = 0x5f3360u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
    // 0x5f3364: 0xc17cd58  jal         func_5F3560
    ctx->pc = 0x5F3364u;
    SET_GPR_U32(ctx, 31, 0x5F336Cu);
    ctx->pc = 0x5F3368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3364u;
    // 0x5f3368: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F3560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F3560u, 0x5F3364u, 0x5F336Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F336Cu;
label_5f336c:
    // 0x5f336c: 0x8e0200bc  lw          $v0, 0xBC($s0)
    ctx->pc = 0x5f336cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
    // 0x5f3370: 0x8e0300b8  lw          $v1, 0xB8($s0)
    ctx->pc = 0x5f3370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x5f3374: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f3374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f3378: 0xae0200bc  sw          $v0, 0xBC($s0)
    ctx->pc = 0x5f3378u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 2));
    // 0x5f337c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f337cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f3380: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x5f3380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x5f3384: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5f3384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f3388: 0x2442ffd9  addiu       $v0, $v0, -0x27
    ctx->pc = 0x5f3388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967257));
    // 0x5f338c: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x5f338cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x5f3390: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F3390u;
    {
        const bool branch_taken_0x5f3390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3390u;
        // 0x5f3394: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3390) {
            ctx->pc = 0x5F33A4u;
            goto label_5f33a4;
        }
    }
    ctx->pc = 0x5F3398u;
    // 0x5f3398: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f3398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f339c: 0xc14fda0  jal         func_53F680
    ctx->pc = 0x5F339Cu;
    SET_GPR_U32(ctx, 31, 0x5F33A4u);
    ctx->pc = 0x5F33A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F339Cu;
    // 0x5f33a0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F680u, 0x5F339Cu, 0x5F33A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F33A4u;
label_5f33a4:
    // 0x5f33a4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5f33a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5f33a8:
    // 0x5f33a8: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x5f33a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5f33ac: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x5F33ACu;
    {
        const bool branch_taken_0x5f33ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F33B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F33ACu;
        // 0x5f33b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f33ac) {
            ctx->pc = 0x5F3340u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f3340;
        }
    }
    ctx->pc = 0x5F33B4u;
    // 0x5f33b4: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x5F33B4u;
    {
        const bool branch_taken_0x5f33b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F33B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F33B4u;
        // 0x5f33b8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f33b4) {
            ctx->pc = 0x5F3540u;
            goto label_5f3540;
        }
    }
    ctx->pc = 0x5F33BCu;
label_5f33bc:
    // 0x5f33bc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5f33bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f33c0: 0x26120044  addiu       $s2, $s0, 0x44
    ctx->pc = 0x5f33c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x5f33c4: 0x24140032  addiu       $s4, $zero, 0x32
    ctx->pc = 0x5f33c4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x5f33c8: 0x24130031  addiu       $s3, $zero, 0x31
    ctx->pc = 0x5f33c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x5f33cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f33ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5f33d0:
    // 0x5f33d0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F33D0u;
    SET_GPR_U32(ctx, 31, 0x5F33D8u);
    ctx->pc = 0x5F33D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F33D0u;
    // 0x5f33d4: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F33D0u, 0x5F33D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F33D8u;
label_5f33d8:
    // 0x5f33d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5f33d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f33dc: 0x90c20b30  lbu         $v0, 0xB30($a2)
    ctx->pc = 0x5f33dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2864)));
    // 0x5f33e0: 0x2442fff3  addiu       $v0, $v0, -0xD
    ctx->pc = 0x5f33e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967283));
    // 0x5f33e4: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x5f33e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5f33e8: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x5F33E8u;
    {
        const bool branch_taken_0x5f33e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f33e8) {
            ctx->pc = 0x5F33ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F33E8u;
            // 0x5f33ec: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F344Cu;
            goto label_5f344c;
        }
    }
    ctx->pc = 0x5F33F0u;
    // 0x5f33f0: 0x8e0500bc  lw          $a1, 0xBC($s0)
    ctx->pc = 0x5f33f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
    // 0x5f33f4: 0xc17cd58  jal         func_5F3560
    ctx->pc = 0x5F33F4u;
    SET_GPR_U32(ctx, 31, 0x5F33FCu);
    ctx->pc = 0x5F33F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F33F4u;
    // 0x5f33f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F3560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F3560u, 0x5F33F4u, 0x5F33FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F33FCu;
label_5f33fc:
    // 0x5f33fc: 0x8e0200bc  lw          $v0, 0xBC($s0)
    ctx->pc = 0x5f33fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
    // 0x5f3400: 0x8e0300b8  lw          $v1, 0xB8($s0)
    ctx->pc = 0x5f3400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x5f3404: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f3404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f3408: 0xae0200bc  sw          $v0, 0xBC($s0)
    ctx->pc = 0x5f3408u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 2));
    // 0x5f340c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f340cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f3410: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x5f3410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x5f3414: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x5f3414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f3418: 0x2462ffd1  addiu       $v0, $v1, -0x2F
    ctx->pc = 0x5f3418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967249));
    // 0x5f341c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5f341cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5f3420: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F3420u;
    {
        const bool branch_taken_0x5f3420 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f3420) {
            ctx->pc = 0x5F3424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F3420u;
            // 0x5f3424: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F343Cu;
            goto label_5f343c;
        }
    }
    ctx->pc = 0x5F3428u;
    // 0x5f3428: 0x50740004  beql        $v1, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F3428u;
    {
        const bool branch_taken_0x5f3428 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        if (branch_taken_0x5f3428) {
            ctx->pc = 0x5F342Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F3428u;
            // 0x5f342c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F343Cu;
            goto label_5f343c;
        }
    }
    ctx->pc = 0x5F3430u;
    // 0x5f3430: 0x54730006  bnel        $v1, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F3430u;
    {
        const bool branch_taken_0x5f3430 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        if (branch_taken_0x5f3430) {
            ctx->pc = 0x5F3434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F3430u;
            // 0x5f3434: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F344Cu;
            goto label_5f344c;
        }
    }
    ctx->pc = 0x5F3438u;
    // 0x5f3438: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f3438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5f343c:
    // 0x5f343c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f343cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3440: 0xc14fda0  jal         func_53F680
    ctx->pc = 0x5F3440u;
    SET_GPR_U32(ctx, 31, 0x5F3448u);
    ctx->pc = 0x5F3444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3440u;
    // 0x5f3444: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F680u, 0x5F3440u, 0x5F3448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3448u;
label_5f3448:
    // 0x5f3448: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5f3448u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5f344c:
    // 0x5f344c: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x5f344cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5f3450: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x5F3450u;
    {
        const bool branch_taken_0x5f3450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F3454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3450u;
        // 0x5f3454: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3450) {
            ctx->pc = 0x5F33D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f33d0;
        }
    }
    ctx->pc = 0x5F3458u;
    // 0x5f3458: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x5F3458u;
    {
        const bool branch_taken_0x5f3458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F345Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3458u;
        // 0x5f345c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3458) {
            ctx->pc = 0x5F3540u;
            goto label_5f3540;
        }
    }
    ctx->pc = 0x5F3460u;
label_5f3460:
    // 0x5f3460: 0x26120044  addiu       $s2, $s0, 0x44
    ctx->pc = 0x5f3460u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x5f3464: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f3464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5f3468:
    // 0x5f3468: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F3468u;
    SET_GPR_U32(ctx, 31, 0x5F3470u);
    ctx->pc = 0x5F346Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3468u;
    // 0x5f346c: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F3468u, 0x5F3470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3470u;
label_5f3470:
    // 0x5f3470: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5f3470u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3474: 0x90c40b30  lbu         $a0, 0xB30($a2)
    ctx->pc = 0x5f3474u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2864)));
    // 0x5f3478: 0x2482fff0  addiu       $v0, $a0, -0x10
    ctx->pc = 0x5f3478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
    // 0x5f347c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x5f347cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5f3480: 0x5040001f  beql        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x5F3480u;
    {
        const bool branch_taken_0x5f3480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f3480) {
            ctx->pc = 0x5F3484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F3480u;
            // 0x5f3484: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F3500u;
            goto label_5f3500;
        }
    }
    ctx->pc = 0x5F3488u;
    // 0x5f3488: 0x8e0200b8  lw          $v0, 0xB8($s0)
    ctx->pc = 0x5f3488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x5f348c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f348cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f3490: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x5f3490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x5f3494: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5f3494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f3498: 0x2463ffe1  addiu       $v1, $v1, -0x1F
    ctx->pc = 0x5f3498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967265));
    // 0x5f349c: 0x2c630004  sltiu       $v1, $v1, 0x4
    ctx->pc = 0x5f349cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x5f34a0: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x5F34A0u;
    {
        const bool branch_taken_0x5f34a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F34A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F34A0u;
        // 0x5f34a4: 0x2482ffef  addiu       $v0, $a0, -0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967279));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f34a0) {
            ctx->pc = 0x5F34E4u;
            goto label_5f34e4;
        }
    }
    ctx->pc = 0x5F34A8u;
    // 0x5f34a8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5f34a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5f34ac: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x5F34ACu;
    {
        const bool branch_taken_0x5f34ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f34ac) {
            ctx->pc = 0x5F34B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F34ACu;
            // 0x5f34b0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F3500u;
            goto label_5f3500;
        }
    }
    ctx->pc = 0x5F34B4u;
    // 0x5f34b4: 0x8e0500bc  lw          $a1, 0xBC($s0)
    ctx->pc = 0x5f34b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
    // 0x5f34b8: 0xc17cd58  jal         func_5F3560
    ctx->pc = 0x5F34B8u;
    SET_GPR_U32(ctx, 31, 0x5F34C0u);
    ctx->pc = 0x5F34BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F34B8u;
    // 0x5f34bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F3560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F3560u, 0x5F34B8u, 0x5F34C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F34C0u;
label_5f34c0:
    // 0x5f34c0: 0x8e0200bc  lw          $v0, 0xBC($s0)
    ctx->pc = 0x5f34c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
    // 0x5f34c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f34c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f34c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f34c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f34cc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5f34ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f34d0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f34d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f34d4: 0xc14fda0  jal         func_53F680
    ctx->pc = 0x5F34D4u;
    SET_GPR_U32(ctx, 31, 0x5F34DCu);
    ctx->pc = 0x5F34D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F34D4u;
    // 0x5f34d8: 0xae0200bc  sw          $v0, 0xBC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F680u, 0x5F34D4u, 0x5F34DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F34DCu;
label_5f34dc:
    // 0x5f34dc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5F34DCu;
    {
        const bool branch_taken_0x5f34dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F34E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F34DCu;
        // 0x5f34e0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f34dc) {
            ctx->pc = 0x5F3500u;
            goto label_5f3500;
        }
    }
    ctx->pc = 0x5F34E4u;
label_5f34e4:
    // 0x5f34e4: 0x8e0500bc  lw          $a1, 0xBC($s0)
    ctx->pc = 0x5f34e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
    // 0x5f34e8: 0xc17cd58  jal         func_5F3560
    ctx->pc = 0x5F34E8u;
    SET_GPR_U32(ctx, 31, 0x5F34F0u);
    ctx->pc = 0x5F34ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F34E8u;
    // 0x5f34ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F3560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F3560u, 0x5F34E8u, 0x5F34F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F34F0u;
label_5f34f0:
    // 0x5f34f0: 0x8e0200bc  lw          $v0, 0xBC($s0)
    ctx->pc = 0x5f34f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
    // 0x5f34f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f34f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f34f8: 0xae0200bc  sw          $v0, 0xBC($s0)
    ctx->pc = 0x5f34f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 2));
    // 0x5f34fc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5f34fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5f3500:
    // 0x5f3500: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x5f3500u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5f3504: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x5F3504u;
    {
        const bool branch_taken_0x5f3504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F3508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3504u;
        // 0x5f3508: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3504) {
            ctx->pc = 0x5F3468u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f3468;
        }
    }
    ctx->pc = 0x5F350Cu;
    // 0x5f350c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5F350Cu;
    {
        const bool branch_taken_0x5f350c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F350Cu;
        // 0x5f3510: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f350c) {
            ctx->pc = 0x5F3540u;
            goto label_5f3540;
        }
    }
    ctx->pc = 0x5F3514u;
label_5f3514:
    // 0x5f3514: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f3514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3518: 0xc17cd58  jal         func_5F3560
    ctx->pc = 0x5F3518u;
    SET_GPR_U32(ctx, 31, 0x5F3520u);
    ctx->pc = 0x5F351Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3518u;
    // 0x5f351c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F3560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F3560u, 0x5F3518u, 0x5F3520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3520u;
label_5f3520:
    // 0x5f3520: 0x8e0200bc  lw          $v0, 0xBC($s0)
    ctx->pc = 0x5f3520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
    // 0x5f3524: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f3524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f3528: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f3528u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f352c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f352cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f3530: 0xae0200bc  sw          $v0, 0xBC($s0)
    ctx->pc = 0x5f3530u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 2));
    // 0x5f3534: 0xc14fda0  jal         func_53F680
    ctx->pc = 0x5F3534u;
    SET_GPR_U32(ctx, 31, 0x5F353Cu);
    ctx->pc = 0x5F3538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3534u;
    // 0x5f3538: 0x92460002  lbu         $a2, 0x2($s2) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F680u, 0x5F3534u, 0x5F353Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F353Cu;
label_5f353c:
    // 0x5f353c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5f353cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5f3540:
    // 0x5f3540: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5f3540u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f3544: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5f3544u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f3548: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5f3548u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f354c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5f354cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f3550: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f3550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f3554: 0x3e00008  jr          $ra
    ctx->pc = 0x5F3554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F3558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3554u;
        // 0x5f3558: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F3554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F355Cu;
    // 0x5f355c: 0x0  nop
    ctx->pc = 0x5f355cu;
    // NOP
}
