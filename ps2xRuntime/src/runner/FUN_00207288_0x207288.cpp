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

// Function: FUN_00207288
// Address: 0x207288 - 0x207500
void FUN_00207288_0x207288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00207288_0x207288");
#endif

    switch (ctx->pc) {
        case 0x2072ccu: goto label_2072cc;
        case 0x207314u: goto label_207314;
        case 0x207338u: goto label_207338;
        case 0x207340u: goto label_207340;
        case 0x20735cu: goto label_20735c;
        case 0x207378u: goto label_207378;
        case 0x2073b0u: goto label_2073b0;
        case 0x2073d4u: goto label_2073d4;
        case 0x207408u: goto label_207408;
        case 0x20743cu: goto label_20743c;
        case 0x207454u: goto label_207454;
        case 0x207478u: goto label_207478;
        case 0x2074a4u: goto label_2074a4;
        default: break;
    }

    ctx->pc = 0x207288u;

    // 0x207288: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x207288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x20728c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x20728cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x207290: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x207290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x207294: 0x24a57e10  addiu       $a1, $a1, 0x7E10
    ctx->pc = 0x207294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32272));
    // 0x207298: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x207298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x20729c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20729cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2072a0: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x2072a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x2072a4: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x2072a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2072a8: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x2072a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x2072ac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2072acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2072b0: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x2072b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x2072b4: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x2072b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x2072b8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2072b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2072bc: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x2072bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x2072c0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2072c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2072c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2072C4u;
    SET_GPR_U32(ctx, 31, 0x2072CCu);
    ctx->pc = 0x2072C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2072C4u;
    // 0x2072c8: 0xa3a00030  sb          $zero, 0x30($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2072C4u, 0x2072CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2072CCu;
label_2072cc:
    // 0x2072cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2072ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2072d0: 0x16000080  bnez        $s0, . + 4 + (0x80 << 2)
    ctx->pc = 0x2072D0u;
    {
        const bool branch_taken_0x2072d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2072D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2072D0u;
        // 0x2072d4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2072d0) {
            ctx->pc = 0x2074D4u;
            goto label_2074d4;
        }
    }
    ctx->pc = 0x2072D8u;
    // 0x2072d8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2072d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2072dc: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x2072dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2072e0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2072e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2072e4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x2072e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x2072e8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2072e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2072ec: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x2072ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x2072f0: 0x24a56fb0  addiu       $a1, $a1, 0x6FB0
    ctx->pc = 0x2072f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28592));
    // 0x2072f4: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x2072f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x2072f8: 0xa7a00024  sh          $zero, 0x24($sp)
    ctx->pc = 0x2072f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x2072fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2072fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207300: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x207300u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x207304: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x207304u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207308: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x207308u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20730c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20730Cu;
    SET_GPR_U32(ctx, 31, 0x207314u);
    ctx->pc = 0x207310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20730Cu;
    // 0x207310: 0x240903e0  addiu       $t1, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20730Cu, 0x207314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207314u;
label_207314:
    // 0x207314: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x207314u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207318: 0x1600005e  bnez        $s0, . + 4 + (0x5E << 2)
    ctx->pc = 0x207318u;
    {
        const bool branch_taken_0x207318 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20731Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207318u;
        // 0x20731c: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207318) {
            ctx->pc = 0x207494u;
            goto label_207494;
        }
    }
    ctx->pc = 0x207320u;
    // 0x207320: 0x3c17ffff  lui         $s7, 0xFFFF
    ctx->pc = 0x207320u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)65535 << 16));
    // 0x207324: 0x3c160013  lui         $s6, 0x13
    ctx->pc = 0x207324u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
    // 0x207328: 0x3c150013  lui         $s5, 0x13
    ctx->pc = 0x207328u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19 << 16));
    // 0x20732c: 0x3c140013  lui         $s4, 0x13
    ctx->pc = 0x20732cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19 << 16));
    // 0x207330: 0x3c130013  lui         $s3, 0x13
    ctx->pc = 0x207330u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)19 << 16));
    // 0x207334: 0x97a50000  lhu         $a1, 0x0($sp)
    ctx->pc = 0x207334u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_207338:
    // 0x207338: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x207338u;
    SET_GPR_U32(ctx, 31, 0x207340u);
    ctx->pc = 0x20733Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207338u;
    // 0x20733c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x207338u, 0x207340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207340u;
label_207340:
    // 0x207340: 0xa7a20024  sh          $v0, 0x24($sp)
    ctx->pc = 0x207340u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 2));
    // 0x207344: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x207344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207348: 0x26c57018  addiu       $a1, $s6, 0x7018
    ctx->pc = 0x207348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 28696));
    // 0x20734c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x20734cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207350: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x207350u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x207354: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x207354u;
    SET_GPR_U32(ctx, 31, 0x20735Cu);
    ctx->pc = 0x207358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207354u;
    // 0x207358: 0x27a80038  addiu       $t0, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x207354u, 0x20735Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20735Cu;
label_20735c:
    // 0x20735c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20735cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207360: 0x16000047  bnez        $s0, . + 4 + (0x47 << 2)
    ctx->pc = 0x207360u;
    {
        const bool branch_taken_0x207360 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x207364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207360u;
        // 0x207364: 0x8fa70038  lw          $a3, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207360) {
            ctx->pc = 0x207480u;
            goto label_207480;
        }
    }
    ctx->pc = 0x207368u;
    // 0x207368: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x207368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20736c: 0x26a5ae40  addiu       $a1, $s5, -0x51C0
    ctx->pc = 0x20736cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294946368));
    // 0x207370: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x207370u;
    SET_GPR_U32(ctx, 31, 0x207378u);
    ctx->pc = 0x207374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207370u;
    // 0x207374: 0x27a60032  addiu       $a2, $sp, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x207370u, 0x207378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207378u;
label_207378:
    // 0x207378: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x207378u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20737c: 0x16000040  bnez        $s0, . + 4 + (0x40 << 2)
    ctx->pc = 0x20737Cu;
    {
        const bool branch_taken_0x20737c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x207380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20737Cu;
        // 0x207380: 0x97a20032  lhu         $v0, 0x32($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 50)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20737c) {
            ctx->pc = 0x207480u;
            goto label_207480;
        }
    }
    ctx->pc = 0x207384u;
    // 0x207384: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x207384u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x207388: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x207388u;
    {
        const bool branch_taken_0x207388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20738Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207388u;
        // 0x20738c: 0x8fa60038  lw          $a2, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207388) {
            ctx->pc = 0x207480u;
            goto label_207480;
        }
    }
    ctx->pc = 0x207390u;
    // 0x207390: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x207390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207394: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x207394u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x207398: 0x2685ae78  addiu       $a1, $s4, -0x5188
    ctx->pc = 0x207398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294946424));
    // 0x20739c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20739cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2073a0: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2073a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2073a4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2073a4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2073a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2073A8u;
    SET_GPR_U32(ctx, 31, 0x2073B0u);
    ctx->pc = 0x2073ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2073A8u;
    // 0x2073ac: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2073A8u, 0x2073B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2073B0u;
label_2073b0:
    // 0x2073b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2073b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2073b4: 0x56000032  bnel        $s0, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x2073B4u;
    {
        const bool branch_taken_0x2073b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2073b4) {
            ctx->pc = 0x2073B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2073B4u;
            // 0x2073b8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x207480u;
            goto label_207480;
        }
    }
    ctx->pc = 0x2073BCu;
    // 0x2073bc: 0x8fa80038  lw          $t0, 0x38($sp)
    ctx->pc = 0x2073bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2073c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2073c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2073c4: 0x2665af28  addiu       $a1, $s3, -0x50D8
    ctx->pc = 0x2073c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294946600));
    // 0x2073c8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2073c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2073cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2073CCu;
    SET_GPR_U32(ctx, 31, 0x2073D4u);
    ctx->pc = 0x2073D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2073CCu;
    // 0x2073d0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2073CCu, 0x2073D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2073D4u;
label_2073d4:
    // 0x2073d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2073d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2073d8: 0x16000029  bnez        $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2073D8u;
    {
        const bool branch_taken_0x2073d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2073DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2073D8u;
        // 0x2073dc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2073d8) {
            ctx->pc = 0x207480u;
            goto label_207480;
        }
    }
    ctx->pc = 0x2073E0u;
    // 0x2073e0: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x2073e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2073e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2073e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2073e8: 0x14620025  bne         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x2073E8u;
    {
        const bool branch_taken_0x2073e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2073ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2073E8u;
        // 0x2073ec: 0x8fa2003c  lw          $v0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2073e8) {
            ctx->pc = 0x207480u;
            goto label_207480;
        }
    }
    ctx->pc = 0x2073F0u;
    // 0x2073f0: 0x97a30034  lhu         $v1, 0x34($sp)
    ctx->pc = 0x2073f0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x2073f4: 0x571024  and         $v0, $v0, $s7
    ctx->pc = 0x2073f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 23));
    // 0x2073f8: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x2073f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2073fc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2073fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x207400: 0xc19471a  jal         func_651C68
    ctx->pc = 0x207400u;
    SET_GPR_U32(ctx, 31, 0x207408u);
    ctx->pc = 0x207404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207400u;
    // 0x207404: 0xafa2003c  sw          $v0, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x207400u, 0x207408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207408u;
label_207408:
    // 0x207408: 0x8fa4003c  lw          $a0, 0x3C($sp)
    ctx->pc = 0x207408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x20740c: 0x3c03ffe0  lui         $v1, 0xFFE0
    ctx->pc = 0x20740cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65504 << 16));
    // 0x207410: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x207410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x207414: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x207414u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x207418: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x207418u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x20741c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x20741cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x207420: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x207420u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x207424: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x207424u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x207428: 0xafa4003c  sw          $a0, 0x3C($sp)
    ctx->pc = 0x207428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 4));
    // 0x20742c: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x20742cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x207430: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x207430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x207434: 0xc19a944  jal         func_66A510
    ctx->pc = 0x207434u;
    SET_GPR_U32(ctx, 31, 0x20743Cu);
    ctx->pc = 0x207438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207434u;
    // 0x207438: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66A510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66A510u, 0x207434u, 0x20743Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20743Cu;
label_20743c:
    // 0x20743c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20743cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207440: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x207440u;
    {
        const bool branch_taken_0x207440 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x207444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207440u;
        // 0x207444: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207440) {
            ctx->pc = 0x207480u;
            goto label_207480;
        }
    }
    ctx->pc = 0x207448u;
    // 0x207448: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x207448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20744c: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x20744Cu;
    SET_GPR_U32(ctx, 31, 0x207454u);
    ctx->pc = 0x207450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20744Cu;
    // 0x207450: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x20744Cu, 0x207454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207454u;
label_207454:
    // 0x207454: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x207454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x207458: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x207458u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x20745c: 0x8fa60034  lw          $a2, 0x34($sp)
    ctx->pc = 0x20745cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x207460: 0x2404002f  addiu       $a0, $zero, 0x2F
    ctx->pc = 0x207460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x207464: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x207464u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x207468: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x207468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x20746c: 0xafa60014  sw          $a2, 0x14($sp)
    ctx->pc = 0x20746cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
    // 0x207470: 0xc197a10  jal         func_65E840
    ctx->pc = 0x207470u;
    SET_GPR_U32(ctx, 31, 0x207478u);
    ctx->pc = 0x207474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207470u;
    // 0x207474: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x207470u, 0x207478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207478u;
label_207478:
    // 0x207478: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x207478u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20747c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x20747cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_207480:
    // 0x207480: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x207480u;
    {
        const bool branch_taken_0x207480 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x207484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207480u;
        // 0x207484: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207480) {
            ctx->pc = 0x207494u;
            goto label_207494;
        }
    }
    ctx->pc = 0x207488u;
    // 0x207488: 0x1200ffab  beqz        $s0, . + 4 + (-0x55 << 2)
    ctx->pc = 0x207488u;
    {
        const bool branch_taken_0x207488 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20748Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207488u;
        // 0x20748c: 0x97a50000  lhu         $a1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207488) {
            ctx->pc = 0x207338u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_207338;
        }
    }
    ctx->pc = 0x207490u;
    // 0x207490: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x207490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_207494:
    // 0x207494: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x207494u;
    {
        const bool branch_taken_0x207494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x207494) {
            ctx->pc = 0x2074A4u;
            goto label_2074a4;
        }
    }
    ctx->pc = 0x20749Cu;
    // 0x20749c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x20749Cu;
    SET_GPR_U32(ctx, 31, 0x2074A4u);
    ctx->pc = 0x2074A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20749Cu;
    // 0x2074a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x20749Cu, 0x2074A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2074A4u;
label_2074a4:
    // 0x2074a4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2074A4u;
    {
        const bool branch_taken_0x2074a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2074A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2074A4u;
        // 0x2074a8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2074a4) {
            ctx->pc = 0x2074C8u;
            goto label_2074c8;
        }
    }
    ctx->pc = 0x2074ACu;
    // 0x2074ac: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2074acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2074b0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2074B0u;
    {
        const bool branch_taken_0x2074b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2074B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2074B0u;
        // 0x2074b4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2074b0) {
            ctx->pc = 0x2074C8u;
            goto label_2074c8;
        }
    }
    ctx->pc = 0x2074B8u;
    // 0x2074b8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2074B8u;
    {
        const bool branch_taken_0x2074b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2074BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2074B8u;
        // 0x2074bc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2074b8) {
            ctx->pc = 0x2074C8u;
            goto label_2074c8;
        }
    }
    ctx->pc = 0x2074C0u;
    // 0x2074c0: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2074C0u;
    {
        const bool branch_taken_0x2074c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2074c0) {
            ctx->pc = 0x2074C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2074C0u;
            // 0x2074c4: 0x3800b  movn        $s0, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2074D0u;
            goto label_2074d0;
        }
    }
    ctx->pc = 0x2074C8u;
label_2074c8:
    // 0x2074c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2074c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2074cc: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x2074ccu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_2074d0:
    // 0x2074d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2074d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2074d4:
    // 0x2074d4: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x2074d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2074d8: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x2074d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2074dc: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x2074dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2074e0: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x2074e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2074e4: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x2074e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2074e8: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x2074e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2074ec: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2074ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2074f0: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x2074f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2074f4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2074f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2074f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2074F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2074FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2074F8u;
        // 0x2074fc: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2074F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207500u;
}
