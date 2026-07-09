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

// Function: FUN_002c3280
// Address: 0x2c3280 - 0x2c34b0
void FUN_002c3280_0x2c3280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c3280_0x2c3280");
#endif

    switch (ctx->pc) {
        case 0x2c32c8u: goto label_2c32c8;
        case 0x2c32d0u: goto label_2c32d0;
        case 0x2c32d8u: goto label_2c32d8;
        case 0x2c3378u: goto label_2c3378;
        case 0x2c33e0u: goto label_2c33e0;
        case 0x2c3484u: goto label_2c3484;
        default: break;
    }

    ctx->pc = 0x2c3280u;

    // 0x2c3280: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2c3280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2c3284: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2c3284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2c3288: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2c3288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2c328c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2c328cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3290: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2c3290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2c3294: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x2c3294u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3298: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2c3298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2c329c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2c329cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c32a0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2c32a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x2c32a4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2c32a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c32a8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x2c32a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x2c32ac: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x2c32acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c32b0: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x2c32b0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x2c32b4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x2c32b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c32b8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x2c32b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x2c32bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c32bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c32c0: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C32C0u;
    SET_GPR_U32(ctx, 31, 0x2C32C8u);
    ctx->pc = 0x2C32C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C32C0u;
    // 0x2c32c4: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C32C0u, 0x2C32C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C32C8u;
label_2c32c8:
    // 0x2c32c8: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C32C8u;
    SET_GPR_U32(ctx, 31, 0x2C32D0u);
    ctx->pc = 0x2C32CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C32C8u;
    // 0x2c32cc: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C32C8u, 0x2C32D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C32D0u;
label_2c32d0:
    // 0x2c32d0: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C32D0u;
    SET_GPR_U32(ctx, 31, 0x2C32D8u);
    ctx->pc = 0x2C32D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C32D0u;
    // 0x2c32d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C32D0u, 0x2C32D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C32D8u;
label_2c32d8:
    // 0x2c32d8: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C32D8u;
    {
        const bool branch_taken_0x2c32d8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C32DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C32D8u;
        // 0x2c32dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c32d8) {
            ctx->pc = 0x2C32F4u;
            goto label_2c32f4;
        }
    }
    ctx->pc = 0x2C32E0u;
    // 0x2c32e0: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2c32e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x2c32e4: 0x3c02504c  lui         $v0, 0x504C
    ctx->pc = 0x2c32e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20556 << 16));
    // 0x2c32e8: 0x34425952  ori         $v0, $v0, 0x5952
    ctx->pc = 0x2c32e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22866);
    // 0x2c32ec: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c32ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c32f0: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c32f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c32f4:
    // 0x2c32f4: 0x10400061  beqz        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x2C32F4u;
    {
        const bool branch_taken_0x2c32f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C32F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C32F4u;
        // 0x2c32f8: 0x2e02001a  sltiu       $v0, $s0, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c32f4) {
            ctx->pc = 0x2C347Cu;
            goto label_2c347c;
        }
    }
    ctx->pc = 0x2C32FCu;
    // 0x2c32fc: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x2C32FCu;
    {
        const bool branch_taken_0x2c32fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C32FCu;
        // 0x2c3300: 0x2e220012  sltiu       $v0, $s1, 0x12 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c32fc) {
            ctx->pc = 0x2C347Cu;
            goto label_2c347c;
        }
    }
    ctx->pc = 0x2C3304u;
    // 0x2c3304: 0x1040005d  beqz        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x2C3304u;
    {
        const bool branch_taken_0x2c3304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3304) {
            ctx->pc = 0x2C347Cu;
            goto label_2c347c;
        }
    }
    ctx->pc = 0x2C330Cu;
    // 0x2c330c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2c330cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2c3310: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x2c3310u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2c3314: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2c3314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2c3318: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x2c3318u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2c331c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c331cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2c3320: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x2C3320u;
    {
        const bool branch_taken_0x2c3320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c3320) {
            ctx->pc = 0x2C3324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C3320u;
            // 0x2c3324: 0x8ce35368  lw          $v1, 0x5368($a3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 21352)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C3380u;
            goto label_2c3380;
        }
    }
    ctx->pc = 0x2C3328u;
    // 0x2c3328: 0x240200d8  addiu       $v0, $zero, 0xD8
    ctx->pc = 0x2c3328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    // 0x2c332c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x2c332cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2c3330: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x2c3330u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2c3334: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x2c3334u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2c3338: 0x24430208  addiu       $v1, $v0, 0x208
    ctx->pc = 0x2c3338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 520));
    // 0x2c333c: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x2c333cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x2c3340: 0x244217f8  addiu       $v0, $v0, 0x17F8
    ctx->pc = 0x2c3340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6136));
    // 0x2c3344: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x2c3344u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2c3348: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x2c3348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x2c334c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2c334cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2c3350: 0x1060004a  beqz        $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x2C3350u;
    {
        const bool branch_taken_0x2c3350 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3350u;
        // 0x2c3354: 0x442821  addu        $a1, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3350) {
            ctx->pc = 0x2C347Cu;
            goto label_2c347c;
        }
    }
    ctx->pc = 0x2C3358u;
    // 0x2c3358: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2c3358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2c335c: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x2C335Cu;
    {
        const bool branch_taken_0x2c335c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C335Cu;
        // 0x2c3360: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c335c) {
            ctx->pc = 0x2C347Cu;
            goto label_2c347c;
        }
    }
    ctx->pc = 0x2C3364u;
    // 0x2c3364: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2c3364u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3368: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2c3368u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c336c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x2c336cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3370: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x2C3370u;
    SET_GPR_U32(ctx, 31, 0x2C3378u);
    ctx->pc = 0x2C3374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3370u;
    // 0x2c3374: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x2C3370u, 0x2C3378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3378u;
label_2c3378:
    // 0x2c3378: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x2C3378u;
    {
        const bool branch_taken_0x2c3378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3378) {
            ctx->pc = 0x2C347Cu;
            goto label_2c347c;
        }
    }
    ctx->pc = 0x2C3380u;
label_2c3380:
    // 0x2c3380: 0x2c62018f  sltiu       $v0, $v1, 0x18F
    ctx->pc = 0x2c3380u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)399) ? 1 : 0);
    // 0x2c3384: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x2C3384u;
    {
        const bool branch_taken_0x2c3384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3384u;
        // 0x2c3388: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3384) {
            ctx->pc = 0x2C347Cu;
            goto label_2c347c;
        }
    }
    ctx->pc = 0x2C338Cu;
    // 0x2c338c: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x2c338cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2c3390: 0x24e32de8  addiu       $v1, $a3, 0x2DE8
    ctx->pc = 0x2c3390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 11752));
    // 0x2c3394: 0x10a0002a  beqz        $a1, . + 4 + (0x2A << 2)
    ctx->pc = 0x2C3394u;
    {
        const bool branch_taken_0x2c3394 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3394u;
        // 0x2c3398: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3394) {
            ctx->pc = 0x2C3440u;
            goto label_2c3440;
        }
    }
    ctx->pc = 0x2C339Cu;
    // 0x2c339c: 0x8ce22de8  lw          $v0, 0x2DE8($a3)
    ctx->pc = 0x2c339cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11752)));
    // 0x2c33a0: 0x5450000f  bnel        $v0, $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x2C33A0u;
    {
        const bool branch_taken_0x2c33a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x2c33a0) {
            ctx->pc = 0x2C33A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C33A0u;
            // 0x2c33a4: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C33E0u;
            goto label_2c33e0;
        }
    }
    ctx->pc = 0x2C33A8u;
    // 0x2c33a8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2c33a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2c33ac: 0x5453000c  bnel        $v0, $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x2C33ACu;
    {
        const bool branch_taken_0x2c33ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x2c33ac) {
            ctx->pc = 0x2C33B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C33ACu;
            // 0x2c33b0: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C33E0u;
            goto label_2c33e0;
        }
    }
    ctx->pc = 0x2C33B4u;
    // 0x2c33b4: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x2c33b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x2c33b8: 0x54540009  bnel        $v0, $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C33B8u;
    {
        const bool branch_taken_0x2c33b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x2c33b8) {
            ctx->pc = 0x2C33BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C33B8u;
            // 0x2c33bc: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C33E0u;
            goto label_2c33e0;
        }
    }
    ctx->pc = 0x2C33C0u;
    // 0x2c33c0: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x2c33c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x2c33c4: 0x54510006  bnel        $v0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C33C4u;
    {
        const bool branch_taken_0x2c33c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x2c33c4) {
            ctx->pc = 0x2C33C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C33C4u;
            // 0x2c33c8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C33E0u;
            goto label_2c33e0;
        }
    }
    ctx->pc = 0x2C33CCu;
    // 0x2c33cc: 0x52060004  beql        $s0, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C33CCu;
    {
        const bool branch_taken_0x2c33cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 6));
        if (branch_taken_0x2c33cc) {
            ctx->pc = 0x2C33D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C33CCu;
            // 0x2c33d0: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C33E0u;
            goto label_2c33e0;
        }
    }
    ctx->pc = 0x2C33D4u;
    // 0x2c33d4: 0xacf02de8  sw          $s0, 0x2DE8($a3)
    ctx->pc = 0x2c33d4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11752), GPR_U32(ctx, 16));
    // 0x2c33d8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2C33D8u;
    {
        const bool branch_taken_0x2c33d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C33DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C33D8u;
        // 0x2c33dc: 0xe4740014  swc1        $f20, 0x14($v1) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c33d8) {
            ctx->pc = 0x2C3430u;
            goto label_2c3430;
        }
    }
    ctx->pc = 0x2C33E0u;
label_2c33e0:
    // 0x2c33e0: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x2c33e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x2c33e4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2C33E4u;
    {
        const bool branch_taken_0x2c33e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C33E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C33E4u;
        // 0x2c33e8: 0x24630018  addiu       $v1, $v1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c33e4) {
            ctx->pc = 0x2C3440u;
            goto label_2c3440;
        }
    }
    ctx->pc = 0x2C33ECu;
    // 0x2c33ec: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c33ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c33f0: 0x0  nop
    ctx->pc = 0x2c33f0u;
    // NOP
    // 0x2c33f4: 0x5450fffa  bnel        $v0, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2C33F4u;
    {
        const bool branch_taken_0x2c33f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x2c33f4) {
            ctx->pc = 0x2C33F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C33F4u;
            // 0x2c33f8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C33E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c33e0;
        }
    }
    ctx->pc = 0x2C33FCu;
    // 0x2c33fc: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2c33fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2c3400: 0x5453fff7  bnel        $v0, $s3, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2C3400u;
    {
        const bool branch_taken_0x2c3400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x2c3400) {
            ctx->pc = 0x2C3404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C3400u;
            // 0x2c3404: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C33E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c33e0;
        }
    }
    ctx->pc = 0x2C3408u;
    // 0x2c3408: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x2c3408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x2c340c: 0x5454fff4  bnel        $v0, $s4, . + 4 + (-0xC << 2)
    ctx->pc = 0x2C340Cu;
    {
        const bool branch_taken_0x2c340c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x2c340c) {
            ctx->pc = 0x2C3410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C340Cu;
            // 0x2c3410: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C33E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c33e0;
        }
    }
    ctx->pc = 0x2C3414u;
    // 0x2c3414: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x2c3414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x2c3418: 0x5451fff1  bnel        $v0, $s1, . + 4 + (-0xF << 2)
    ctx->pc = 0x2C3418u;
    {
        const bool branch_taken_0x2c3418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x2c3418) {
            ctx->pc = 0x2C341Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C3418u;
            // 0x2c341c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C33E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c33e0;
        }
    }
    ctx->pc = 0x2C3420u;
    // 0x2c3420: 0x5206ffef  beql        $s0, $a2, . + 4 + (-0x11 << 2)
    ctx->pc = 0x2C3420u;
    {
        const bool branch_taken_0x2c3420 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 6));
        if (branch_taken_0x2c3420) {
            ctx->pc = 0x2C3424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C3420u;
            // 0x2c3424: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C33E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c33e0;
        }
    }
    ctx->pc = 0x2C3428u;
    // 0x2c3428: 0xe4740014  swc1        $f20, 0x14($v1)
    ctx->pc = 0x2c3428u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
    // 0x2c342c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2c342cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2c3430:
    // 0x2c3430: 0xac750004  sw          $s5, 0x4($v1)
    ctx->pc = 0x2c3430u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 21));
    // 0x2c3434: 0xac730008  sw          $s3, 0x8($v1)
    ctx->pc = 0x2c3434u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 19));
    // 0x2c3438: 0xac74000c  sw          $s4, 0xC($v1)
    ctx->pc = 0x2c3438u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 20));
    // 0x2c343c: 0xac710010  sw          $s1, 0x10($v1)
    ctx->pc = 0x2c343cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 17));
label_2c3440:
    // 0x2c3440: 0x8ce25368  lw          $v0, 0x5368($a3)
    ctx->pc = 0x2c3440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 21352)));
    // 0x2c3444: 0x1482000d  bne         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2C3444u;
    {
        const bool branch_taken_0x2c3444 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C3448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3444u;
        // 0x2c3448: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3444) {
            ctx->pc = 0x2C347Cu;
            goto label_2c347c;
        }
    }
    ctx->pc = 0x2C344Cu;
    // 0x2c344c: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x2c344cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2c3450: 0x24422de8  addiu       $v0, $v0, 0x2DE8
    ctx->pc = 0x2c3450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11752));
    // 0x2c3454: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x2c3454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x2c3458: 0xe4540014  swc1        $f20, 0x14($v0)
    ctx->pc = 0x2c3458u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x2c345c: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x2c345cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x2c3460: 0xac550004  sw          $s5, 0x4($v0)
    ctx->pc = 0x2c3460u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 21));
    // 0x2c3464: 0xac530008  sw          $s3, 0x8($v0)
    ctx->pc = 0x2c3464u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 19));
    // 0x2c3468: 0xac54000c  sw          $s4, 0xC($v0)
    ctx->pc = 0x2c3468u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 20));
    // 0x2c346c: 0xac510010  sw          $s1, 0x10($v0)
    ctx->pc = 0x2c346cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 17));
    // 0x2c3470: 0x8ce35368  lw          $v1, 0x5368($a3)
    ctx->pc = 0x2c3470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 21352)));
    // 0x2c3474: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2c3474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2c3478: 0xace35368  sw          $v1, 0x5368($a3)
    ctx->pc = 0x2c3478u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 21352), GPR_U32(ctx, 3));
label_2c347c:
    // 0x2c347c: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C347Cu;
    SET_GPR_U32(ctx, 31, 0x2C3484u);
    ctx->pc = 0x2C3480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C347Cu;
    // 0x2c3480: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C347Cu, 0x2C3484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3484u;
label_2c3484:
    // 0x2c3484: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2c3484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2c3488: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2c3488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c348c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2c348cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c3490: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2c3490u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c3494: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2c3494u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c3498: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2c3498u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c349c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x2c349cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c34a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c34a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c34a4: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x2c34a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2c34a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2C34A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C34ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C34A8u;
        // 0x2c34ac: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C34A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C34B0u;
}
