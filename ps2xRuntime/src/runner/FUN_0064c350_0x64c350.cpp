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

// Function: FUN_0064c350
// Address: 0x64c350 - 0x64d0b8
void FUN_0064c350_0x64c350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0064c350_0x64c350");
#endif

    switch (ctx->pc) {
        case 0x64c394u: goto label_64c394;
        case 0x64c3ccu: goto label_64c3cc;
        case 0x64c3e4u: goto label_64c3e4;
        case 0x64c3f8u: goto label_64c3f8;
        case 0x64c40cu: goto label_64c40c;
        case 0x64c420u: goto label_64c420;
        case 0x64c434u: goto label_64c434;
        case 0x64c448u: goto label_64c448;
        case 0x64c484u: goto label_64c484;
        case 0x64c628u: goto label_64c628;
        case 0x64c640u: goto label_64c640;
        case 0x64c668u: goto label_64c668;
        case 0x64c6a8u: goto label_64c6a8;
        case 0x64c760u: goto label_64c760;
        case 0x64c798u: goto label_64c798;
        case 0x64c7b8u: goto label_64c7b8;
        case 0x64c8e8u: goto label_64c8e8;
        case 0x64c998u: goto label_64c998;
        case 0x64c9f4u: goto label_64c9f4;
        case 0x64ca20u: goto label_64ca20;
        case 0x64cb58u: goto label_64cb58;
        case 0x64cc40u: goto label_64cc40;
        case 0x64ccc0u: goto label_64ccc0;
        case 0x64cd08u: goto label_64cd08;
        case 0x64cdb8u: goto label_64cdb8;
        case 0x64ce00u: goto label_64ce00;
        case 0x64cf00u: goto label_64cf00;
        default: break;
    }

    ctx->pc = 0x64c350u;

    // 0x64c350: 0x27bdf1c0  addiu       $sp, $sp, -0xE40
    ctx->pc = 0x64c350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294963648));
    // 0x64c354: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64c354u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64c358: 0xafa40d24  sw          $a0, 0xD24($sp)
    ctx->pc = 0x64c358u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3364), GPR_U32(ctx, 4));
    // 0x64c35c: 0x24a52b10  addiu       $a1, $a1, 0x2B10
    ctx->pc = 0x64c35cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11024));
    // 0x64c360: 0x7fb40df0  sq          $s4, 0xDF0($sp)
    ctx->pc = 0x64c360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3568), GPR_VEC(ctx, 20));
    // 0x64c364: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64c364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64c368: 0x7fb00e30  sq          $s0, 0xE30($sp)
    ctx->pc = 0x64c368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3632), GPR_VEC(ctx, 16));
    // 0x64c36c: 0x7fb10e20  sq          $s1, 0xE20($sp)
    ctx->pc = 0x64c36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3616), GPR_VEC(ctx, 17));
    // 0x64c370: 0x7fb20e10  sq          $s2, 0xE10($sp)
    ctx->pc = 0x64c370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3600), GPR_VEC(ctx, 18));
    // 0x64c374: 0x7fb30e00  sq          $s3, 0xE00($sp)
    ctx->pc = 0x64c374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3584), GPR_VEC(ctx, 19));
    // 0x64c378: 0x7fb50de0  sq          $s5, 0xDE0($sp)
    ctx->pc = 0x64c378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3552), GPR_VEC(ctx, 21));
    // 0x64c37c: 0x7fb60dd0  sq          $s6, 0xDD0($sp)
    ctx->pc = 0x64c37cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3536), GPR_VEC(ctx, 22));
    // 0x64c380: 0x7fb70dc0  sq          $s7, 0xDC0($sp)
    ctx->pc = 0x64c380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3520), GPR_VEC(ctx, 23));
    // 0x64c384: 0x7fbe0db0  sq          $fp, 0xDB0($sp)
    ctx->pc = 0x64c384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3504), GPR_VEC(ctx, 30));
    // 0x64c388: 0xffbf0da0  sd          $ra, 0xDA0($sp)
    ctx->pc = 0x64c388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 3488), GPR_U64(ctx, 31));
    // 0x64c38c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64C38Cu;
    SET_GPR_U32(ctx, 31, 0x64C394u);
    ctx->pc = 0x64C390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64C38Cu;
    // 0x64c390: 0x27a60d00  addiu       $a2, $sp, 0xD00 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 3328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64C38Cu, 0x64C394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64C394u;
label_64c394:
    // 0x64c394: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x64c394u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64c398: 0x1680033b  bnez        $s4, . + 4 + (0x33B << 2)
    ctx->pc = 0x64C398u;
    {
        const bool branch_taken_0x64c398 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x64C39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C398u;
        // 0x64c39c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c398) {
            ctx->pc = 0x64D088u;
            goto label_64d088;
        }
    }
    ctx->pc = 0x64C3A0u;
    // 0x64c3a0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x64c3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x64c3a4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64c3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64c3a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x64c3a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x64c3ac: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x64c3acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x64c3b0: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x64c3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x64c3b4: 0x24a56d08  addiu       $a1, $a1, 0x6D08
    ctx->pc = 0x64c3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27912));
    // 0x64c3b8: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x64c3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x64c3bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64c3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64c3c0: 0xa7a00024  sh          $zero, 0x24($sp)
    ctx->pc = 0x64c3c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x64c3c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64C3C4u;
    SET_GPR_U32(ctx, 31, 0x64C3CCu);
    ctx->pc = 0x64C3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64C3C4u;
    // 0x64c3c8: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64C3C4u, 0x64C3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64C3CCu;
label_64c3cc:
    // 0x64c3cc: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x64c3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x64c3d0: 0x240500fc  addiu       $a1, $zero, 0xFC
    ctx->pc = 0x64c3d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x64c3d4: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x64c3d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x64c3d8: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x64c3d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x64c3dc: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x64C3DCu;
    SET_GPR_U32(ctx, 31, 0x64C3E4u);
    ctx->pc = 0x64C3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64C3DCu;
    // 0x64c3e0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x64C3DCu, 0x64C3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64C3E4u;
label_64c3e4:
    // 0x64c3e4: 0x27a40170  addiu       $a0, $sp, 0x170
    ctx->pc = 0x64c3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x64c3e8: 0x240505e8  addiu       $a1, $zero, 0x5E8
    ctx->pc = 0x64c3e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1512));
    // 0x64c3ec: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x64c3ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x64c3f0: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x64C3F0u;
    SET_GPR_U32(ctx, 31, 0x64C3F8u);
    ctx->pc = 0x64C3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64C3F0u;
    // 0x64c3f4: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x64C3F0u, 0x64C3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64C3F8u;
label_64c3f8:
    // 0x64c3f8: 0x27a40760  addiu       $a0, $sp, 0x760
    ctx->pc = 0x64c3f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1888));
    // 0x64c3fc: 0x2405007e  addiu       $a1, $zero, 0x7E
    ctx->pc = 0x64c3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
    // 0x64c400: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x64c400u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64c404: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x64C404u;
    SET_GPR_U32(ctx, 31, 0x64C40Cu);
    ctx->pc = 0x64C408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64C404u;
    // 0x64c408: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x64C404u, 0x64C40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64C40Cu;
label_64c40c:
    // 0x64c40c: 0x27a407f0  addiu       $a0, $sp, 0x7F0
    ctx->pc = 0x64c40cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2032));
    // 0x64c410: 0x240502f4  addiu       $a1, $zero, 0x2F4
    ctx->pc = 0x64c410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 756));
    // 0x64c414: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x64c414u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64c418: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x64C418u;
    SET_GPR_U32(ctx, 31, 0x64C420u);
    ctx->pc = 0x64C41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64C418u;
    // 0x64c41c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x64C418u, 0x64C420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64C420u;
label_64c420:
    // 0x64c420: 0x27a40cc0  addiu       $a0, $sp, 0xCC0
    ctx->pc = 0x64c420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 3264));
    // 0x64c424: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x64c424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x64c428: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x64c428u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64c42c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x64C42Cu;
    SET_GPR_U32(ctx, 31, 0x64C434u);
    ctx->pc = 0x64C430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64C42Cu;
    // 0x64c430: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x64C42Cu, 0x64C434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64C434u;
label_64c434:
    // 0x64c434: 0x1680006b  bnez        $s4, . + 4 + (0x6B << 2)
    ctx->pc = 0x64C434u;
    {
        const bool branch_taken_0x64c434 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x64C438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C434u;
        // 0x64c438: 0x2412000c  addiu       $s2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c434) {
            ctx->pc = 0x64C5E4u;
            goto label_64c5e4;
        }
    }
    ctx->pc = 0x64C43Cu;
    // 0x64c43c: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x64c43cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x64c440: 0x27b00cc0  addiu       $s0, $sp, 0xCC0
    ctx->pc = 0x64c440u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 3264));
    // 0x64c444: 0x3c13008c  lui         $s3, 0x8C
    ctx->pc = 0x64c444u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)140 << 16));
label_64c448:
    // 0x64c448: 0x27a50d20  addiu       $a1, $sp, 0xD20
    ctx->pc = 0x64c448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 3360));
    // 0x64c44c: 0x27a20d18  addiu       $v0, $sp, 0xD18
    ctx->pc = 0x64c44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 3352));
    // 0x64c450: 0x27a30d1c  addiu       $v1, $sp, 0xD1C
    ctx->pc = 0x64c450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 3356));
    // 0x64c454: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x64c454u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x64c458: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x64c458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x64c45c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64c45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64c460: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x64c460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x64c464: 0x26656d78  addiu       $a1, $s3, 0x6D78
    ctx->pc = 0x64c464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 28024));
    // 0x64c468: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x64c468u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x64c46c: 0x27a70d04  addiu       $a3, $sp, 0xD04
    ctx->pc = 0x64c46cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 3332));
    // 0x64c470: 0x27a80d08  addiu       $t0, $sp, 0xD08
    ctx->pc = 0x64c470u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 3336));
    // 0x64c474: 0x27a90d0c  addiu       $t1, $sp, 0xD0C
    ctx->pc = 0x64c474u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 3340));
    // 0x64c478: 0x27aa0d10  addiu       $t2, $sp, 0xD10
    ctx->pc = 0x64c478u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 3344));
    // 0x64c47c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64C47Cu;
    SET_GPR_U32(ctx, 31, 0x64C484u);
    ctx->pc = 0x64C480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64C47Cu;
    // 0x64c480: 0x27ab0d14  addiu       $t3, $sp, 0xD14 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 3348));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64C47Cu, 0x64C484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64C484u;
label_64c484:
    // 0x64c484: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x64c484u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64c488: 0x16800056  bnez        $s4, . + 4 + (0x56 << 2)
    ctx->pc = 0x64C488u;
    {
        const bool branch_taken_0x64c488 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x64C48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C488u;
        // 0x64c48c: 0x8fa30d04  lw          $v1, 0xD04($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3332)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c488) {
            ctx->pc = 0x64C5E4u;
            goto label_64c5e4;
        }
    }
    ctx->pc = 0x64C490u;
    // 0x64c490: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x64c490u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x64c494: 0x8fa20d08  lw          $v0, 0xD08($sp)
    ctx->pc = 0x64c494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3336)));
    // 0x64c498: 0x24060048  addiu       $a2, $zero, 0x48
    ctx->pc = 0x64c498u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x64c49c: 0x721818  mult        $v1, $v1, $s2
    ctx->pc = 0x64c49cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x64c4a0: 0x8fa40d0c  lw          $a0, 0xD0C($sp)
    ctx->pc = 0x64c4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3340)));
    // 0x64c4a4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x64c4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x64c4a8: 0x24080024  addiu       $t0, $zero, 0x24
    ctx->pc = 0x64c4a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x64c4ac: 0x24090012  addiu       $t1, $zero, 0x12
    ctx->pc = 0x64c4acu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x64c4b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x64c4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x64c4b4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x64c4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x64c4b8: 0x24420050  addiu       $v0, $v0, 0x50
    ctx->pc = 0x64c4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x64c4bc: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x64c4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x64c4c0: 0x8fa30d04  lw          $v1, 0xD04($sp)
    ctx->pc = 0x64c4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3332)));
    // 0x64c4c4: 0x8fa20d08  lw          $v0, 0xD08($sp)
    ctx->pc = 0x64c4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3336)));
    // 0x64c4c8: 0x711818  mult        $v1, $v1, $s1
    ctx->pc = 0x64c4c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x64c4cc: 0x97a40d14  lhu         $a0, 0xD14($sp)
    ctx->pc = 0x64c4ccu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 3348)));
    // 0x64c4d0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x64c4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x64c4d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x64c4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x64c4d8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x64c4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x64c4dc: 0x24420760  addiu       $v0, $v0, 0x760
    ctx->pc = 0x64c4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1888));
    // 0x64c4e0: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x64c4e0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x64c4e4: 0x8fa30d04  lw          $v1, 0xD04($sp)
    ctx->pc = 0x64c4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3332)));
    // 0x64c4e8: 0x8fa40d08  lw          $a0, 0xD08($sp)
    ctx->pc = 0x64c4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3336)));
    // 0x64c4ec: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x64c4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x64c4f0: 0x93a50d18  lbu         $a1, 0xD18($sp)
    ctx->pc = 0x64c4f0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3352)));
    // 0x64c4f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x64c4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x64c4f8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x64c4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x64c4fc: 0x3a41821  addu        $v1, $sp, $a0
    ctx->pc = 0x64c4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x64c500: 0xa0650af0  sb          $a1, 0xAF0($v1)
    ctx->pc = 0x64c500u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2800), (uint8_t)GPR_U32(ctx, 5));
    // 0x64c504: 0x8fa20d04  lw          $v0, 0xD04($sp)
    ctx->pc = 0x64c504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3332)));
    // 0x64c508: 0x8fa40d08  lw          $a0, 0xD08($sp)
    ctx->pc = 0x64c508u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3336)));
    // 0x64c50c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x64c50cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x64c510: 0x463018  mult        $a2, $v0, $a2
    ctx->pc = 0x64c510u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x64c514: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x64c514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x64c518: 0x873818  mult        $a3, $a0, $a3
    ctx->pc = 0x64c518u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x64c51c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x64c51cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x64c520: 0x8fa50d10  lw          $a1, 0xD10($sp)
    ctx->pc = 0x64c520u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3344)));
    // 0x64c524: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x64c524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x64c528: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x64c528u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x64c52c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x64c52cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x64c530: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x64c530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x64c534: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x64c534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x64c538: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x64c538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x64c53c: 0x24420170  addiu       $v0, $v0, 0x170
    ctx->pc = 0x64c53cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 368));
    // 0x64c540: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x64c540u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x64c544: 0x8fa30d04  lw          $v1, 0xD04($sp)
    ctx->pc = 0x64c544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3332)));
    // 0x64c548: 0x8fa40d08  lw          $a0, 0xD08($sp)
    ctx->pc = 0x64c548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3336)));
    // 0x64c54c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x64c54cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x64c550: 0x684018  mult        $t0, $v1, $t0
    ctx->pc = 0x64c550u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x64c554: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x64c554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x64c558: 0x922818  mult        $a1, $a0, $s2
    ctx->pc = 0x64c558u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x64c55c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x64c55cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x64c560: 0x97a60d1c  lhu         $a2, 0xD1C($sp)
    ctx->pc = 0x64c560u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 3356)));
    // 0x64c564: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x64c564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x64c568: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x64c568u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x64c56c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x64c56cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x64c570: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x64c570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x64c574: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x64c574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x64c578: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x64c578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x64c57c: 0x244207f0  addiu       $v0, $v0, 0x7F0
    ctx->pc = 0x64c57cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2032));
    // 0x64c580: 0xa4460000  sh          $a2, 0x0($v0)
    ctx->pc = 0x64c580u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x64c584: 0x8fa30d04  lw          $v1, 0xD04($sp)
    ctx->pc = 0x64c584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3332)));
    // 0x64c588: 0x8fa40d08  lw          $a0, 0xD08($sp)
    ctx->pc = 0x64c588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3336)));
    // 0x64c58c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x64c58cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x64c590: 0x694818  mult        $t1, $v1, $t1
    ctx->pc = 0x64c590u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x64c594: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x64c594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x64c598: 0x912818  mult        $a1, $a0, $s1
    ctx->pc = 0x64c598u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x64c59c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x64c59cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x64c5a0: 0x93a60d20  lbu         $a2, 0xD20($sp)
    ctx->pc = 0x64c5a0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3360)));
    // 0x64c5a4: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x64c5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x64c5a8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x64c5a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x64c5ac: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x64c5acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x64c5b0: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x64c5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x64c5b4: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x64c5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x64c5b8: 0xa0660b40  sb          $a2, 0xB40($v1)
    ctx->pc = 0x64c5b8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2880), (uint8_t)GPR_U32(ctx, 6));
    // 0x64c5bc: 0x8fa40d04  lw          $a0, 0xD04($sp)
    ctx->pc = 0x64c5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3332)));
    // 0x64c5c0: 0x8fa30d08  lw          $v1, 0xD08($sp)
    ctx->pc = 0x64c5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3336)));
    // 0x64c5c4: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x64c5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x64c5c8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x64c5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x64c5cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x64c5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x64c5d0: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x64c5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x64c5d4: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x64c5d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x64c5d8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x64c5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x64c5dc: 0x1000ff9a  b           . + 4 + (-0x66 << 2)
    ctx->pc = 0x64C5DCu;
    {
        const bool branch_taken_0x64c5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64C5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C5DCu;
        // 0x64c5e0: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c5dc) {
            ctx->pc = 0x64C448u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64c448;
        }
    }
    ctx->pc = 0x64C5E4u;
label_64c5e4:
    // 0x64c5e4: 0x12800008  beqz        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x64C5E4u;
    {
        const bool branch_taken_0x64c5e4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x64C5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C5E4u;
        // 0x64c5e8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c5e4) {
            ctx->pc = 0x64C608u;
            goto label_64c608;
        }
    }
    ctx->pc = 0x64C5ECu;
    // 0x64c5ec: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x64c5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x64c5f0: 0x12820005  beq         $s4, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x64C5F0u;
    {
        const bool branch_taken_0x64c5f0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x64C5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C5F0u;
        // 0x64c5f4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c5f0) {
            ctx->pc = 0x64C608u;
            goto label_64c608;
        }
    }
    ctx->pc = 0x64C5F8u;
    // 0x64c5f8: 0x12820003  beq         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64C5F8u;
    {
        const bool branch_taken_0x64c5f8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x64C5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C5F8u;
        // 0x64c5fc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c5f8) {
            ctx->pc = 0x64C608u;
            goto label_64c608;
        }
    }
    ctx->pc = 0x64C600u;
    // 0x64c600: 0x16820003  bne         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64C600u;
    {
        const bool branch_taken_0x64c600 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x64C604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C600u;
        // 0x64c604: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c600) {
            ctx->pc = 0x64C610u;
            goto label_64c610;
        }
    }
    ctx->pc = 0x64C608u;
label_64c608:
    // 0x64c608: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x64c608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64c60c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x64c60cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_64c610:
    // 0x64c610: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x64C610u;
    {
        const bool branch_taken_0x64c610 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x64C614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C610u;
        // 0x64c614: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c610) {
            ctx->pc = 0x64C630u;
            goto label_64c630;
        }
    }
    ctx->pc = 0x64C618u;
    // 0x64c618: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x64C618u;
    {
        const bool branch_taken_0x64c618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64C61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C618u;
        // 0x64c61c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c618) {
            ctx->pc = 0x64C640u;
            goto label_64c640;
        }
    }
    ctx->pc = 0x64C620u;
    // 0x64c620: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x64C620u;
    SET_GPR_U32(ctx, 31, 0x64C628u);
    ctx->pc = 0x64C624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64C620u;
    // 0x64c624: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x64C620u, 0x64C628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64C628u;
label_64c628:
    // 0x64c628: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x64C628u;
    {
        const bool branch_taken_0x64c628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64C62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C628u;
        // 0x64c62c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c628) {
            ctx->pc = 0x64C640u;
            goto label_64c640;
        }
    }
    ctx->pc = 0x64C630u;
label_64c630:
    // 0x64c630: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64C630u;
    {
        const bool branch_taken_0x64c630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x64c630) {
            ctx->pc = 0x64C640u;
            goto label_64c640;
        }
    }
    ctx->pc = 0x64C638u;
    // 0x64c638: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x64C638u;
    SET_GPR_U32(ctx, 31, 0x64C640u);
    ctx->pc = 0x64C63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64C638u;
    // 0x64c63c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x64C638u, 0x64C640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64C640u;
label_64c640:
    // 0x64c640: 0x16800291  bnez        $s4, . + 4 + (0x291 << 2)
    ctx->pc = 0x64C640u;
    {
        const bool branch_taken_0x64c640 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x64C644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C640u;
        // 0x64c644: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c640) {
            ctx->pc = 0x64D088u;
            goto label_64d088;
        }
    }
    ctx->pc = 0x64C648u;
    // 0x64c648: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x64c648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64c64c: 0xafa00d74  sw          $zero, 0xD74($sp)
    ctx->pc = 0x64c64cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3444), GPR_U32(ctx, 0));
    // 0x64c650: 0xafa20d70  sw          $v0, 0xD70($sp)
    ctx->pc = 0x64c650u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3440), GPR_U32(ctx, 2));
    // 0x64c654: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x64c654u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64c658: 0xafa00d78  sw          $zero, 0xD78($sp)
    ctx->pc = 0x64c658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3448), GPR_U32(ctx, 0));
    // 0x64c65c: 0xafa00d7c  sw          $zero, 0xD7C($sp)
    ctx->pc = 0x64c65cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3452), GPR_U32(ctx, 0));
    // 0x64c660: 0xafa00d80  sw          $zero, 0xD80($sp)
    ctx->pc = 0x64c660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3456), GPR_U32(ctx, 0));
    // 0x64c664: 0x0  nop
    ctx->pc = 0x64c664u;
    // NOP
label_64c668:
    // 0x64c668: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x64c668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x64c66c: 0x8fa40d7c  lw          $a0, 0xD7C($sp)
    ctx->pc = 0x64c66cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3452)));
    // 0x64c670: 0x3c20018  mult        $zero, $fp, $v0
    ctx->pc = 0x64c670u;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x64c674: 0x8fa50d78  lw          $a1, 0xD78($sp)
    ctx->pc = 0x64c674u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3448)));
    // 0x64c678: 0x8fa30d80  lw          $v1, 0xD80($sp)
    ctx->pc = 0x64c678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3456)));
    // 0x64c67c: 0x3dd3021  addu        $a2, $fp, $sp
    ctx->pc = 0x64c67cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 29)));
    // 0x64c680: 0x24c60cc0  addiu       $a2, $a2, 0xCC0
    ctx->pc = 0x64c680u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3264));
    // 0x64c684: 0xafa40d30  sw          $a0, 0xD30($sp)
    ctx->pc = 0x64c684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3376), GPR_U32(ctx, 4));
    // 0x64c688: 0xafa30d2c  sw          $v1, 0xD2C($sp)
    ctx->pc = 0x64c688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3372), GPR_U32(ctx, 3));
    // 0x64c68c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x64c68cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64c690: 0x1012  mflo        $v0
    ctx->pc = 0x64c690u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x64c694: 0xafa50d34  sw          $a1, 0xD34($sp)
    ctx->pc = 0x64c694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3380), GPR_U32(ctx, 5));
    // 0x64c698: 0xafa20d60  sw          $v0, 0xD60($sp)
    ctx->pc = 0x64c698u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3424), GPR_U32(ctx, 2));
    // 0x64c69c: 0xafa00d64  sw          $zero, 0xD64($sp)
    ctx->pc = 0x64c69cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3428), GPR_U32(ctx, 0));
    // 0x64c6a0: 0xafbe0d68  sw          $fp, 0xD68($sp)
    ctx->pc = 0x64c6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3432), GPR_U32(ctx, 30));
    // 0x64c6a4: 0xafa60d6c  sw          $a2, 0xD6C($sp)
    ctx->pc = 0x64c6a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3436), GPR_U32(ctx, 6));
label_64c6a8:
    // 0x64c6a8: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x64c6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x64c6ac: 0x24629f38  addiu       $v0, $v1, -0x60C8
    ctx->pc = 0x64c6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942520));
    // 0x64c6b0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x64c6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x64c6b4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x64c6b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x64c6b8: 0x3c3182a  slt         $v1, $fp, $v1
    ctx->pc = 0x64c6b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x64c6bc: 0x1060024f  beqz        $v1, . + 4 + (0x24F << 2)
    ctx->pc = 0x64C6BCu;
    {
        const bool branch_taken_0x64c6bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x64C6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C6BCu;
        // 0x64c6c0: 0x8fa30d74  lw          $v1, 0xD74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3444)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c6bc) {
            ctx->pc = 0x64CFFCu;
            goto label_64cffc;
        }
    }
    ctx->pc = 0x64C6C4u;
    // 0x64c6c4: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x64c6c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x64c6c8: 0x600013  mtlo        $v1
    ctx->pc = 0x64c6c8u;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x64c6cc: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x64c6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x64c6d0: 0x72431000  madd        $v0, $s2, $v1
    ctx->pc = 0x64c6d0u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x64c6d4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x64c6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x64c6d8: 0x24420050  addiu       $v0, $v0, 0x50
    ctx->pc = 0x64c6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x64c6dc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x64c6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x64c6e0: 0x10640246  beq         $v1, $a0, . + 4 + (0x246 << 2)
    ctx->pc = 0x64C6E0u;
    {
        const bool branch_taken_0x64c6e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x64C6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C6E0u;
        // 0x64c6e4: 0x8fa40d6c  lw          $a0, 0xD6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3436)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c6e0) {
            ctx->pc = 0x64CFFCu;
            goto label_64cffc;
        }
    }
    ctx->pc = 0x64C6E8u;
    // 0x64c6e8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x64c6e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64c6ec: 0x93a50d00  lbu         $a1, 0xD00($sp)
    ctx->pc = 0x64c6ecu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3328)));
    // 0x64c6f0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x64c6f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64c6f4: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x64c6f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x64c6f8: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x64C6F8u;
    {
        const bool branch_taken_0x64c6f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64C6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C6F8u;
        // 0x64c6fc: 0xa3a50d4c  sb          $a1, 0xD4C($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 3404), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c6f8) {
            ctx->pc = 0x64C86Cu;
            goto label_64c86c;
        }
    }
    ctx->pc = 0x64C700u;
    // 0x64c700: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x64c700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x64c704: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x64c704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x64c708: 0x2423018  mult        $a2, $s2, $v0
    ctx->pc = 0x64c708u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x64c70c: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x64c70cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x64c710: 0x8fa20d60  lw          $v0, 0xD60($sp)
    ctx->pc = 0x64c710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3424)));
    // 0x64c714: 0x1ec040  sll         $t8, $fp, 1
    ctx->pc = 0x64c714u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 30), 1));
    // 0x64c718: 0x8fa50d68  lw          $a1, 0xD68($sp)
    ctx->pc = 0x64c718u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3432)));
    // 0x64c71c: 0x3c0d0001  lui         $t5, 0x1
    ctx->pc = 0x64c71cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)1 << 16));
    // 0x64c720: 0x400013  mtlo        $v0
    ctx->pc = 0x64c720u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x64c724: 0x27af0170  addiu       $t7, $sp, 0x170
    ctx->pc = 0x64c724u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x64c728: 0x72442000  madd        $a0, $s2, $a0
    ctx->pc = 0x64c728u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x64c72c: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x64c72cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x64c730: 0xafa60d28  sw          $a2, 0xD28($sp)
    ctx->pc = 0x64c730u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3368), GPR_U32(ctx, 6));
    // 0x64c734: 0x27b60b40  addiu       $s6, $sp, 0xB40
    ctx->pc = 0x64c734u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 2880));
    // 0x64c738: 0x243c818  mult        $t9, $s2, $v1
    ctx->pc = 0x64c738u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 25, (int32_t)result); }
    // 0x64c73c: 0x3c2a818  mult        $s5, $fp, $v0
    ctx->pc = 0x64c73cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 21, (int32_t)result); }
    // 0x64c740: 0x8fa30d68  lw          $v1, 0xD68($sp)
    ctx->pc = 0x64c740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3432)));
    // 0x64c744: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x64c744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x64c748: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x64c748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x64c74c: 0x248407f0  addiu       $a0, $a0, 0x7F0
    ctx->pc = 0x64c74cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2032));
    // 0x64c750: 0x24620cc0  addiu       $v0, $v1, 0xCC0
    ctx->pc = 0x64c750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 3264));
    // 0x64c754: 0x27a30af0  addiu       $v1, $sp, 0xAF0
    ctx->pc = 0x64c754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 2800));
    // 0x64c758: 0x90530000  lbu         $s3, 0x0($v0)
    ctx->pc = 0x64c758u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x64c75c: 0x65b821  addu        $s7, $v1, $a1
    ctx->pc = 0x64c75cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_64c760:
    // 0x64c760: 0x1bc00025  blez        $fp, . + 4 + (0x25 << 2)
    ctx->pc = 0x64C760u;
    {
        const bool branch_taken_0x64c760 = (GPR_S32(ctx, 30) <= 0);
        ctx->pc = 0x64C764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C760u;
        // 0x64c764: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c760) {
            ctx->pc = 0x64C7F8u;
            goto label_64c7f8;
        }
    }
    ctx->pc = 0x64C768u;
    // 0x64c768: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x64c768u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x64c76c: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x64c76cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x64c770: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x64c770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x64c774: 0xafa60d90  sw          $a2, 0xD90($sp)
    ctx->pc = 0x64c774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3472), GPR_U32(ctx, 6));
    // 0x64c778: 0x591021  addu        $v0, $v0, $t9
    ctx->pc = 0x64c778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 25)));
    // 0x64c77c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x64c77cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64c780: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x64c780u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64c784: 0x1e23821  addu        $a3, $t7, $v0
    ctx->pc = 0x64c784u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x64c788: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x64c788u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x64c78c: 0x240b000c  addiu       $t3, $zero, 0xC
    ctx->pc = 0x64c78cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x64c790: 0x3c0a0001  lui         $t2, 0x1
    ctx->pc = 0x64c790u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)1 << 16));
    // 0x64c794: 0x0  nop
    ctx->pc = 0x64c794u;
    // NOP
label_64c798:
    // 0x64c798: 0x8fa20d90  lw          $v0, 0xD90($sp)
    ctx->pc = 0x64c798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3472)));
    // 0x64c79c: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x64c79cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x64c7a0: 0x400013  mtlo        $v0
    ctx->pc = 0x64c7a0u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x64c7a4: 0x1bc0000e  blez        $fp, . + 4 + (0xE << 2)
    ctx->pc = 0x64C7A4u;
    {
        const bool branch_taken_0x64c7a4 = (GPR_S32(ctx, 30) <= 0);
        ctx->pc = 0x64C7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C7A4u;
        // 0x64c7a8: 0x706b2800  madd        $a1, $v1, $t3 (Delay Slot)
        { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 11); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 5, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c7a4) {
            ctx->pc = 0x64C7E0u;
            goto label_64c7e0;
        }
    }
    ctx->pc = 0x64C7ACu;
    // 0x64c7ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x64C7ACu;
    {
        const bool branch_taken_0x64c7ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64C7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C7ACu;
        // 0x64c7b0: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c7ac) {
            ctx->pc = 0x64C7D0u;
            goto label_64c7d0;
        }
    }
    ctx->pc = 0x64C7B4u;
    // 0x64c7b4: 0x0  nop
    ctx->pc = 0x64c7b4u;
    // NOP
label_64c7b8:
    // 0x64c7b8: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x64c7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x64c7bc: 0x26403  sra         $t4, $v0, 16
    ctx->pc = 0x64c7bcu;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64c7c0: 0x19e102a  slt         $v0, $t4, $fp
    ctx->pc = 0x64c7c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x64c7c4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x64C7C4u;
    {
        const bool branch_taken_0x64c7c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64C7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C7C4u;
        // 0x64c7c8: 0xca3021  addu        $a2, $a2, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c7c4) {
            ctx->pc = 0x64C7E0u;
            goto label_64c7e0;
        }
    }
    ctx->pc = 0x64C7CCu;
    // 0x64c7cc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x64c7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_64c7d0:
    // 0x64c7d0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x64c7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x64c7d4: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x64C7D4u;
    {
        const bool branch_taken_0x64c7d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x64C7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C7D4u;
        // 0x64c7d8: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c7d4) {
            ctx->pc = 0x64C7B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64c7b8;
        }
    }
    ctx->pc = 0x64C7DCu;
    // 0x64c7dc: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x64c7dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_64c7e0:
    // 0x64c7e0: 0x112e0005  beq         $t1, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x64C7E0u;
    {
        const bool branch_taken_0x64c7e0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 14));
        ctx->pc = 0x64C7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C7E0u;
        // 0x64c7e4: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c7e0) {
            ctx->pc = 0x64C7F8u;
            goto label_64c7f8;
        }
    }
    ctx->pc = 0x64C7E8u;
    // 0x64c7e8: 0x21c03  sra         $v1, $v0, 16
    ctx->pc = 0x64c7e8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64c7ec: 0x28620015  slti        $v0, $v1, 0x15
    ctx->pc = 0x64c7ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x64c7f0: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x64C7F0u;
    {
        const bool branch_taken_0x64c7f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64C7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C7F0u;
        // 0x64c7f4: 0x10a4021  addu        $t0, $t0, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c7f0) {
            ctx->pc = 0x64C798u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64c798;
        }
    }
    ctx->pc = 0x64C7F8u;
label_64c7f8:
    // 0x64c7f8: 0x15200016  bnez        $t1, . + 4 + (0x16 << 2)
    ctx->pc = 0x64C7F8u;
    {
        const bool branch_taken_0x64c7f8 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x64C7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C7F8u;
        // 0x64c7fc: 0x1a0102d  daddu       $v0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c7f8) {
            ctx->pc = 0x64C854u;
            goto label_64c854;
        }
    }
    ctx->pc = 0x64C800u;
    // 0x64c800: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x64c800u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x64c804: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x64c804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x64c808: 0x2452018  mult        $a0, $s2, $a1
    ctx->pc = 0x64c808u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x64c80c: 0x981821  addu        $v1, $a0, $t8
    ctx->pc = 0x64c80cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 24)));
    // 0x64c810: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x64c810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x64c814: 0x24630760  addiu       $v1, $v1, 0x760
    ctx->pc = 0x64c814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1888));
    // 0x64c818: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x64c818u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x64c81c: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x64c81cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x64c820: 0x10800012  beqz        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x64C820u;
    {
        const bool branch_taken_0x64c820 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x64C824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C820u;
        // 0x64c824: 0x3c51818  mult        $v1, $fp, $a1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c820) {
            ctx->pc = 0x64C86Cu;
            goto label_64c86c;
        }
    }
    ctx->pc = 0x64C828u;
    // 0x64c828: 0x92e40000  lbu         $a0, 0x0($s7)
    ctx->pc = 0x64c828u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x64c82c: 0x8fa50d28  lw          $a1, 0xD28($sp)
    ctx->pc = 0x64c82cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3368)));
    // 0x64c830: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x64c830u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64c834: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x64c834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x64c838: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x64c838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x64c83c: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x64c83cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x64c840: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x64c840u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x64c844: 0x24630005  addiu       $v1, $v1, 0x5
    ctx->pc = 0x64c844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
    // 0x64c848: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x64c848u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x64c84c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x64C84Cu;
    {
        const bool branch_taken_0x64c84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64C850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C84Cu;
        // 0x64c850: 0x4880a  movz        $s1, $zero, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c84c) {
            ctx->pc = 0x64C86Cu;
            goto label_64c86c;
        }
    }
    ctx->pc = 0x64C854u;
label_64c854:
    // 0x64c854: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x64c854u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x64c858: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x64c858u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64c85c: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x64c85cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x64c860: 0x213102a  slt         $v0, $s0, $s3
    ctx->pc = 0x64c860u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x64c864: 0x1440ffbe  bnez        $v0, . + 4 + (-0x42 << 2)
    ctx->pc = 0x64C864u;
    {
        const bool branch_taken_0x64c864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64C868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C864u;
        // 0x64c868: 0x1a66821  addu        $t5, $t5, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c864) {
            ctx->pc = 0x64C760u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64c760;
        }
    }
    ctx->pc = 0x64C86Cu;
label_64c86c:
    // 0x64c86c: 0x93a30d4c  lbu         $v1, 0xD4C($sp)
    ctx->pc = 0x64c86cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3404)));
    // 0x64c870: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x64c870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64c874: 0x14620049  bne         $v1, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x64C874u;
    {
        const bool branch_taken_0x64c874 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x64c874) {
            ctx->pc = 0x64C99Cu;
            goto label_64c99c;
        }
    }
    ctx->pc = 0x64C87Cu;
    // 0x64c87c: 0x1623002b  bne         $s1, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x64C87Cu;
    {
        const bool branch_taken_0x64c87c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        ctx->pc = 0x64C880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C87Cu;
        // 0x64c880: 0x8fa30d74  lw          $v1, 0xD74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3444)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c87c) {
            ctx->pc = 0x64C92Cu;
            goto label_64c92c;
        }
    }
    ctx->pc = 0x64C884u;
    // 0x64c884: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x64c884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x64c888: 0x2442018  mult        $a0, $s2, $a0
    ctx->pc = 0x64c888u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x64c88c: 0x8fa50d2c  lw          $a1, 0xD2C($sp)
    ctx->pc = 0x64c88cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3372)));
    // 0x64c890: 0x600013  mtlo        $v1
    ctx->pc = 0x64c890u;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x64c894: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x64c894u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x64c898: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x64c898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x64c89c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x64c89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x64c8a0: 0x72433800  madd        $a3, $s2, $v1
    ctx->pc = 0x64c8a0u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x64c8a4: 0x8fa60d30  lw          $a2, 0xD30($sp)
    ctx->pc = 0x64c8a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3376)));
    // 0x64c8a8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x64c8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x64c8ac: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x64c8acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x64c8b0: 0x2452818  mult        $a1, $s2, $a1
    ctx->pc = 0x64c8b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x64c8b4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x64c8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x64c8b8: 0x2061821  addu        $v1, $s0, $a2
    ctx->pc = 0x64c8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x64c8bc: 0x24420170  addiu       $v0, $v0, 0x170
    ctx->pc = 0x64c8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 368));
    // 0x64c8c0: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x64c8c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x64c8c4: 0xfd3821  addu        $a3, $a3, $sp
    ctx->pc = 0x64c8c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 29)));
    // 0x64c8c8: 0x24e70050  addiu       $a3, $a3, 0x50
    ctx->pc = 0x64c8c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 80));
    // 0x64c8cc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x64c8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x64c8d0: 0xafa60038  sw          $a2, 0x38($sp)
    ctx->pc = 0x64c8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 6));
    // 0x64c8d4: 0x3a32021  addu        $a0, $sp, $v1
    ctx->pc = 0x64c8d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x64c8d8: 0x90820b40  lbu         $v0, 0xB40($a0)
    ctx->pc = 0x64c8d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2880)));
    // 0x64c8dc: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x64c8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x64c8e0: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x64C8E0u;
    {
        const bool branch_taken_0x64c8e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64C8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C8E0u;
        // 0x64c8e4: 0x8ce30000  lw          $v1, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c8e0) {
            ctx->pc = 0x64C97Cu;
            goto label_64c97c;
        }
    }
    ctx->pc = 0x64C8E8u;
label_64c8e8:
    // 0x64c8e8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x64c8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x64c8ec: 0x8fa20d0c  lw          $v0, 0xD0C($sp)
    ctx->pc = 0x64c8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3340)));
    // 0x64c8f0: 0x2433018  mult        $a2, $s2, $v1
    ctx->pc = 0x64c8f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x64c8f4: 0x8fa40d64  lw          $a0, 0xD64($sp)
    ctx->pc = 0x64c8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3428)));
    // 0x64c8f8: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x64c8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x64c8fc: 0xc1840  sll         $v1, $t4, 1
    ctx->pc = 0x64c8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x64c900: 0x1842821  addu        $a1, $t4, $a0
    ctx->pc = 0x64c900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
    // 0x64c904: 0x97a40d14  lhu         $a0, 0xD14($sp)
    ctx->pc = 0x64c904u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 3348)));
    // 0x64c908: 0xbd2821  addu        $a1, $a1, $sp
    ctx->pc = 0x64c908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
    // 0x64c90c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x64c90cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x64c910: 0x24a50af0  addiu       $a1, $a1, 0xAF0
    ctx->pc = 0x64c910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2800));
    // 0x64c914: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x64c914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x64c918: 0x24630760  addiu       $v1, $v1, 0x760
    ctx->pc = 0x64c918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1888));
    // 0x64c91c: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x64c91cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x64c920: 0x93a20d18  lbu         $v0, 0xD18($sp)
    ctx->pc = 0x64c920u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3352)));
    // 0x64c924: 0x100001b3  b           . + 4 + (0x1B3 << 2)
    ctx->pc = 0x64C924u;
    {
        const bool branch_taken_0x64c924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64C928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C924u;
        // 0x64c928: 0xa0a20000  sb          $v0, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c924) {
            ctx->pc = 0x64CFF4u;
            goto label_64cff4;
        }
    }
    ctx->pc = 0x64C92Cu;
label_64c92c:
    // 0x64c92c: 0x8fa40d68  lw          $a0, 0xD68($sp)
    ctx->pc = 0x64c92cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3432)));
    // 0x64c930: 0x600013  mtlo        $v1
    ctx->pc = 0x64c930u;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x64c934: 0x8fa50d2c  lw          $a1, 0xD2C($sp)
    ctx->pc = 0x64c934u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3372)));
    // 0x64c938: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x64c938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x64c93c: 0x3a43021  addu        $a2, $sp, $a0
    ctx->pc = 0x64c93cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x64c940: 0x72431000  madd        $v0, $s2, $v1
    ctx->pc = 0x64c940u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x64c944: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x64c944u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x64c948: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x64c948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x64c94c: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x64c94cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x64c950: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x64c950u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x64c954: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x64c954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x64c958: 0x24420050  addiu       $v0, $v0, 0x50
    ctx->pc = 0x64c958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x64c95c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x64c95cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x64c960: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x64c960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x64c964: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x64c964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x64c968: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x64c968u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x64c96c: 0x24840170  addiu       $a0, $a0, 0x170
    ctx->pc = 0x64c96cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 368));
    // 0x64c970: 0x90c20af0  lbu         $v0, 0xAF0($a2)
    ctx->pc = 0x64c970u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2800)));
    // 0x64c974: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x64c974u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x64c978: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x64c978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_64c97c:
    // 0x64c97c: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x64c97cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x64c980: 0x8fa60d24  lw          $a2, 0xD24($sp)
    ctx->pc = 0x64c980u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3364)));
    // 0x64c984: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x64c984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x64c988: 0xafb20034  sw          $s2, 0x34($sp)
    ctx->pc = 0x64c988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 18));
    // 0x64c98c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x64c98cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x64c990: 0xc197a10  jal         func_65E840
    ctx->pc = 0x64C990u;
    SET_GPR_U32(ctx, 31, 0x64C998u);
    ctx->pc = 0x64C994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64C990u;
    // 0x64c994: 0xafa60030  sw          $a2, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x64C990u, 0x64C998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64C998u;
label_64c998:
    // 0x64c998: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x64c998u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64c99c:
    // 0x64c99c: 0x16800198  bnez        $s4, . + 4 + (0x198 << 2)
    ctx->pc = 0x64C99Cu;
    {
        const bool branch_taken_0x64c99c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x64C9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C99Cu;
        // 0x64c9a0: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c99c) {
            ctx->pc = 0x64D000u;
            goto label_64d000;
        }
    }
    ctx->pc = 0x64C9A4u;
    // 0x64c9a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x64c9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64c9a8: 0x16220195  bne         $s1, $v0, . + 4 + (0x195 << 2)
    ctx->pc = 0x64C9A8u;
    {
        const bool branch_taken_0x64c9a8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x64C9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C9A8u;
        // 0x64c9ac: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c9a8) {
            ctx->pc = 0x64D000u;
            goto label_64d000;
        }
    }
    ctx->pc = 0x64C9B0u;
    // 0x64c9b0: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x64c9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x64c9b4: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x64c9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x64c9b8: 0x2439818  mult        $s3, $s2, $v1
    ctx->pc = 0x64c9b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x64c9bc: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x64c9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x64c9c0: 0x8fa30d2c  lw          $v1, 0xD2C($sp)
    ctx->pc = 0x64c9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3372)));
    // 0x64c9c4: 0x3c055448  lui         $a1, 0x5448
    ctx->pc = 0x64c9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21576 << 16));
    // 0x64c9c8: 0x8fa60d24  lw          $a2, 0xD24($sp)
    ctx->pc = 0x64c9c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3364)));
    // 0x64c9cc: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x64c9ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x64c9d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x64c9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x64c9d4: 0x34a54344  ori         $a1, $a1, 0x4344
    ctx->pc = 0x64c9d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17220);
    // 0x64c9d8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x64c9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x64c9dc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x64c9dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64c9e0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x64c9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x64c9e4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x64c9e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64c9e8: 0x24510170  addiu       $s1, $v0, 0x170
    ctx->pc = 0x64c9e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 368));
    // 0x64c9ec: 0xc1923a8  jal         func_648EA0
    ctx->pc = 0x64C9ECu;
    SET_GPR_U32(ctx, 31, 0x64C9F4u);
    ctx->pc = 0x64C9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64C9ECu;
    // 0x64c9f0: 0x8e270000  lw          $a3, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x648EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x648EA0u, 0x64C9ECu, 0x64C9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64C9F4u;
label_64c9f4:
    // 0x64c9f4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x64c9f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64c9f8: 0x168001a2  bnez        $s4, . + 4 + (0x1A2 << 2)
    ctx->pc = 0x64C9F8u;
    {
        const bool branch_taken_0x64c9f8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x64C9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C9F8u;
        // 0x64c9fc: 0x3c055448  lui         $a1, 0x5448 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21576 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c9f8) {
            ctx->pc = 0x64D084u;
            goto label_64d084;
        }
    }
    ctx->pc = 0x64CA00u;
    // 0x64ca00: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x64ca00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x64ca04: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x64ca04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x64ca08: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x64ca08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x64ca0c: 0x8fa60d24  lw          $a2, 0xD24($sp)
    ctx->pc = 0x64ca0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3364)));
    // 0x64ca10: 0x34a54344  ori         $a1, $a1, 0x4344
    ctx->pc = 0x64ca10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17220);
    // 0x64ca14: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x64ca14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ca18: 0xc192238  jal         func_6488E0
    ctx->pc = 0x64CA18u;
    SET_GPR_U32(ctx, 31, 0x64CA20u);
    ctx->pc = 0x64CA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64CA18u;
    // 0x64ca1c: 0x3c0482d  daddu       $t1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6488E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6488E0u, 0x64CA18u, 0x64CA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64CA20u;
label_64ca20:
    // 0x64ca20: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x64ca20u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ca24: 0x16800197  bnez        $s4, . + 4 + (0x197 << 2)
    ctx->pc = 0x64CA24u;
    {
        const bool branch_taken_0x64ca24 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x64CA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64CA24u;
        // 0x64ca28: 0x8fa50d70  lw          $a1, 0xD70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3440)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ca24) {
            ctx->pc = 0x64D084u;
            goto label_64d084;
        }
    }
    ctx->pc = 0x64CA2Cu;
    // 0x64ca2c: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x64ca2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x64ca30: 0x24839f38  addiu       $v1, $a0, -0x60C8
    ctx->pc = 0x64ca30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942520));
    // 0x64ca34: 0x2434821  addu        $t1, $s2, $v1
    ctx->pc = 0x64ca34u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x64ca38: 0x91220000  lbu         $v0, 0x0($t1)
    ctx->pc = 0x64ca38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x64ca3c: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x64ca3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x64ca40: 0x1040016c  beqz        $v0, . + 4 + (0x16C << 2)
    ctx->pc = 0x64CA40u;
    {
        const bool branch_taken_0x64ca40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64CA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64CA40u;
        // 0x64ca44: 0x8fa20d74  lw          $v0, 0xD74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3444)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ca40) {
            ctx->pc = 0x64CFF4u;
            goto label_64cff4;
        }
    }
    ctx->pc = 0x64CA48u;
    // 0x64ca48: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x64ca48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x64ca4c: 0x1e3840  sll         $a3, $fp, 1
    ctx->pc = 0x64ca4cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 30), 1));
    // 0x64ca50: 0x103040  sll         $a2, $s0, 1
    ctx->pc = 0x64ca50u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x64ca54: 0x400013  mtlo        $v0
    ctx->pc = 0x64ca54u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x64ca58: 0x8fa50d68  lw          $a1, 0xD68($sp)
    ctx->pc = 0x64ca58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3432)));
    // 0x64ca5c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x64ca5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x64ca60: 0x27a80af0  addiu       $t0, $sp, 0xAF0
    ctx->pc = 0x64ca60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 2800));
    // 0x64ca64: 0x72425000  madd        $t2, $s2, $v0
    ctx->pc = 0x64ca64u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x64ca68: 0x1054021  addu        $t0, $t0, $a1
    ctx->pc = 0x64ca68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x64ca6c: 0x2432018  mult        $a0, $s2, $v1
    ctx->pc = 0x64ca6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x64ca70: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x64ca70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x64ca74: 0x2427018  mult        $t6, $s2, $v0
    ctx->pc = 0x64ca74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x64ca78: 0x27ab0b40  addiu       $t3, $sp, 0xB40
    ctx->pc = 0x64ca78u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 2880));
    // 0x64ca7c: 0x8fa20d34  lw          $v0, 0xD34($sp)
    ctx->pc = 0x64ca7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3380)));
    // 0x64ca80: 0x15d5021  addu        $t2, $t2, $sp
    ctx->pc = 0x64ca80u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 29)));
    // 0x64ca84: 0x254a0050  addiu       $t2, $t2, 0x50
    ctx->pc = 0x64ca84u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 80));
    // 0x64ca88: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x64ca88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x64ca8c: 0x8d430000  lw          $v1, 0x0($t2)
    ctx->pc = 0x64ca8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x64ca90: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x64ca90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x64ca94: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x64ca94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x64ca98: 0xfd3821  addu        $a3, $a3, $sp
    ctx->pc = 0x64ca98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 29)));
    // 0x64ca9c: 0xafa30d0c  sw          $v1, 0xD0C($sp)
    ctx->pc = 0x64ca9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3340), GPR_U32(ctx, 3));
    // 0x64caa0: 0x24e70760  addiu       $a3, $a3, 0x760
    ctx->pc = 0x64caa0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1888));
    // 0x64caa4: 0x2426818  mult        $t5, $s2, $v0
    ctx->pc = 0x64caa4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x64caa8: 0x8fa30d30  lw          $v1, 0xD30($sp)
    ctx->pc = 0x64caa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3376)));
    // 0x64caac: 0x84e20000  lh          $v0, 0x0($a3)
    ctx->pc = 0x64caacu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x64cab0: 0xce3021  addu        $a2, $a2, $t6
    ctx->pc = 0x64cab0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 14)));
    // 0x64cab4: 0x91290000  lbu         $t1, 0x0($t1)
    ctx->pc = 0x64cab4u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x64cab8: 0x2032821  addu        $a1, $s0, $v1
    ctx->pc = 0x64cab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x64cabc: 0xafa20d14  sw          $v0, 0xD14($sp)
    ctx->pc = 0x64cabcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3348), GPR_U32(ctx, 2));
    // 0x64cac0: 0xdd3021  addu        $a2, $a2, $sp
    ctx->pc = 0x64cac0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 29)));
    // 0x64cac4: 0x8fa40d70  lw          $a0, 0xD70($sp)
    ctx->pc = 0x64cac4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3440)));
    // 0x64cac8: 0x24c607f0  addiu       $a2, $a2, 0x7F0
    ctx->pc = 0x64cac8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2032));
    // 0x64cacc: 0x91030000  lbu         $v1, 0x0($t0)
    ctx->pc = 0x64caccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x64cad0: 0xad2821  addu        $a1, $a1, $t5
    ctx->pc = 0x64cad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
    // 0x64cad4: 0x41400  sll         $v0, $a0, 16
    ctx->pc = 0x64cad4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x64cad8: 0x1652821  addu        $a1, $t3, $a1
    ctx->pc = 0x64cad8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
    // 0x64cadc: 0xafa30d18  sw          $v1, 0xD18($sp)
    ctx->pc = 0x64cadcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3352), GPR_U32(ctx, 3));
    // 0x64cae0: 0x26403  sra         $t4, $v0, 16
    ctx->pc = 0x64cae0u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64cae4: 0x189482a  slt         $t1, $t4, $t1
    ctx->pc = 0x64cae4u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x64cae8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x64cae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x64caec: 0xafa40d10  sw          $a0, 0xD10($sp)
    ctx->pc = 0x64caecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3344), GPR_U32(ctx, 4));
    // 0x64caf0: 0x84c20000  lh          $v0, 0x0($a2)
    ctx->pc = 0x64caf0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x64caf4: 0xafa20d1c  sw          $v0, 0xD1C($sp)
    ctx->pc = 0x64caf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3356), GPR_U32(ctx, 2));
    // 0x64caf8: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x64caf8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x64cafc: 0xafa30d20  sw          $v1, 0xD20($sp)
    ctx->pc = 0x64cafcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3360), GPR_U32(ctx, 3));
    // 0x64cb00: 0xad440000  sw          $a0, 0x0($t2)
    ctx->pc = 0x64cb00u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 4));
    // 0x64cb04: 0x97a20d1c  lhu         $v0, 0xD1C($sp)
    ctx->pc = 0x64cb04u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 3356)));
    // 0x64cb08: 0xa4e20000  sh          $v0, 0x0($a3)
    ctx->pc = 0x64cb08u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x64cb0c: 0x93a30d20  lbu         $v1, 0xD20($sp)
    ctx->pc = 0x64cb0cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3360)));
    // 0x64cb10: 0x11200138  beqz        $t1, . + 4 + (0x138 << 2)
    ctx->pc = 0x64CB10u;
    {
        const bool branch_taken_0x64cb10 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x64CB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64CB10u;
        // 0x64cb14: 0xa1030000  sb          $v1, 0x0($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64cb10) {
            ctx->pc = 0x64CFF4u;
            goto label_64cff4;
        }
    }
    ctx->pc = 0x64CB18u;
    // 0x64cb18: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x64cb18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x64cb1c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x64cb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x64cb20: 0x2452818  mult        $a1, $s2, $a1
    ctx->pc = 0x64cb20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x64cb24: 0x8fa40d64  lw          $a0, 0xD64($sp)
    ctx->pc = 0x64cb24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3428)));
    // 0x64cb28: 0x2420018  mult        $zero, $s2, $v0
    ctx->pc = 0x64cb28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x64cb2c: 0xafad0d58  sw          $t5, 0xD58($sp)
    ctx->pc = 0x64cb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3416), GPR_U32(ctx, 13));
    // 0x64cb30: 0xafae0d5c  sw          $t6, 0xD5C($sp)
    ctx->pc = 0x64cb30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3420), GPR_U32(ctx, 14));
    // 0x64cb34: 0x27b70170  addiu       $s7, $sp, 0x170
    ctx->pc = 0x64cb34u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x64cb38: 0xafb30d90  sw          $s3, 0xD90($sp)
    ctx->pc = 0x64cb38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3472), GPR_U32(ctx, 19));
    // 0x64cb3c: 0x27b607f0  addiu       $s6, $sp, 0x7F0
    ctx->pc = 0x64cb3cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 2032));
    // 0x64cb40: 0xafa50d38  sw          $a1, 0xD38($sp)
    ctx->pc = 0x64cb40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3384), GPR_U32(ctx, 5));
    // 0x64cb44: 0x1812  mflo        $v1
    ctx->pc = 0x64cb44u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x64cb48: 0xafa40d40  sw          $a0, 0xD40($sp)
    ctx->pc = 0x64cb48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3392), GPR_U32(ctx, 4));
    // 0x64cb4c: 0xafa30d3c  sw          $v1, 0xD3C($sp)
    ctx->pc = 0x64cb4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3388), GPR_U32(ctx, 3));
    // 0x64cb50: 0xafa40d44  sw          $a0, 0xD44($sp)
    ctx->pc = 0x64cb50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3396), GPR_U32(ctx, 4));
    // 0x64cb54: 0xc1080  sll         $v0, $t4, 2
    ctx->pc = 0x64cb54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
label_64cb58:
    // 0x64cb58: 0x8fa50d38  lw          $a1, 0xD38($sp)
    ctx->pc = 0x64cb58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3384)));
    // 0x64cb5c: 0xafa20d54  sw          $v0, 0xD54($sp)
    ctx->pc = 0x64cb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3412), GPR_U32(ctx, 2));
    // 0x64cb60: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x64cb60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x64cb64: 0x8fa30d10  lw          $v1, 0xD10($sp)
    ctx->pc = 0x64cb64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3344)));
    // 0x64cb68: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x64cb68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x64cb6c: 0x24470050  addiu       $a3, $v0, 0x50
    ctx->pc = 0x64cb6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x64cb70: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x64cb70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x64cb74: 0x1083ff5c  beq         $a0, $v1, . + 4 + (-0xA4 << 2)
    ctx->pc = 0x64CB74u;
    {
        const bool branch_taken_0x64cb74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x64CB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64CB74u;
        // 0x64cb78: 0x25860001  addiu       $a2, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64cb74) {
            ctx->pc = 0x64C8E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64c8e8;
        }
    }
    ctx->pc = 0x64CB7Cu;
    // 0x64cb7c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x64cb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x64cb80: 0x10820112  beq         $a0, $v0, . + 4 + (0x112 << 2)
    ctx->pc = 0x64CB80u;
    {
        const bool branch_taken_0x64cb80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x64CB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64CB80u;
        // 0x64cb84: 0xafa60d48  sw          $a2, 0xD48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 3400), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64cb80) {
            ctx->pc = 0x64CFCCu;
            goto label_64cfcc;
        }
    }
    ctx->pc = 0x64CB88u;
    // 0x64cb88: 0xc1040  sll         $v0, $t4, 1
    ctx->pc = 0x64cb88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x64cb8c: 0x8fa30d3c  lw          $v1, 0xD3C($sp)
    ctx->pc = 0x64cb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3388)));
    // 0x64cb90: 0xafa20d50  sw          $v0, 0xD50($sp)
    ctx->pc = 0x64cb90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3408), GPR_U32(ctx, 2));
    // 0x64cb94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x64cb94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x64cb98: 0xafa40150  sw          $a0, 0x150($sp)
    ctx->pc = 0x64cb98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 4));
    // 0x64cb9c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x64cb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x64cba0: 0x8fa50d40  lw          $a1, 0xD40($sp)
    ctx->pc = 0x64cba0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3392)));
    // 0x64cba4: 0x24420760  addiu       $v0, $v0, 0x760
    ctx->pc = 0x64cba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1888));
    // 0x64cba8: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x64cba8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x64cbac: 0x1852021  addu        $a0, $t4, $a1
    ctx->pc = 0x64cbacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 5)));
    // 0x64cbb0: 0x3a43021  addu        $a2, $sp, $a0
    ctx->pc = 0x64cbb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x64cbb4: 0xa7a307e0  sh          $v1, 0x7E0($sp)
    ctx->pc = 0x64cbb4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2016), (uint16_t)GPR_U32(ctx, 3));
    // 0x64cbb8: 0x24c50af0  addiu       $a1, $a2, 0xAF0
    ctx->pc = 0x64cbb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 2800));
    // 0x64cbbc: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x64cbbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x64cbc0: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x64cbc0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x64cbc4: 0x24840cc0  addiu       $a0, $a0, 0xCC0
    ctx->pc = 0x64cbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3264));
    // 0x64cbc8: 0xa3a20b30  sb          $v0, 0xB30($sp)
    ctx->pc = 0x64cbc8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2864), (uint8_t)GPR_U32(ctx, 2));
    // 0x64cbcc: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x64cbccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x64cbd0: 0x10600033  beqz        $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x64CBD0u;
    {
        const bool branch_taken_0x64cbd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x64CBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64CBD0u;
        // 0x64cbd4: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64cbd0) {
            ctx->pc = 0x64CCA0u;
            goto label_64cca0;
        }
    }
    ctx->pc = 0x64CBD8u;
    // 0x64cbd8: 0x8fa20d58  lw          $v0, 0xD58($sp)
    ctx->pc = 0x64cbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3416)));
    // 0x64cbdc: 0x27af0150  addiu       $t7, $sp, 0x150
    ctx->pc = 0x64cbdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x64cbe0: 0x8fa60d90  lw          $a2, 0xD90($sp)
    ctx->pc = 0x64cbe0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3472)));
    // 0x64cbe4: 0x27ab07e0  addiu       $t3, $sp, 0x7E0
    ctx->pc = 0x64cbe4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 2016));
    // 0x64cbe8: 0x400013  mtlo        $v0
    ctx->pc = 0x64cbe8u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x64cbec: 0x8fa50d44  lw          $a1, 0xD44($sp)
    ctx->pc = 0x64cbecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3396)));
    // 0x64cbf0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x64cbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x64cbf4: 0x27aa0b30  addiu       $t2, $sp, 0xB30
    ctx->pc = 0x64cbf4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 2864));
    // 0x64cbf8: 0x71821800  madd        $v1, $t4, $v0
    ctx->pc = 0x64cbf8u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x64cbfc: 0x3c090001  lui         $t1, 0x1
    ctx->pc = 0x64cbfcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
    // 0x64cc00: 0x8fa20d5c  lw          $v0, 0xD5C($sp)
    ctx->pc = 0x64cc00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3420)));
    // 0x64cc04: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x64cc04u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x64cc08: 0x400013  mtlo        $v0
    ctx->pc = 0x64cc08u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x64cc0c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x64cc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x64cc10: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x64cc10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x64cc14: 0x71822000  madd        $a0, $t4, $v0
    ctx->pc = 0x64cc14u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x64cc18: 0x24680b40  addiu       $t0, $v1, 0xB40
    ctx->pc = 0x64cc18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 2880));
    // 0x64cc1c: 0xc00013  mtlo        $a2
    ctx->pc = 0x64cc1cu;
    ctx->lo = GPR_U64(ctx, 6);
    // 0x64cc20: 0x1851021  addu        $v0, $t4, $a1
    ctx->pc = 0x64cc20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 5)));
    // 0x64cc24: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x64cc24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x64cc28: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x64cc28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x64cc2c: 0x71862800  madd        $a1, $t4, $a2
    ctx->pc = 0x64cc2cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 6); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x64cc30: 0x244e0cc0  addiu       $t6, $v0, 0xCC0
    ctx->pc = 0x64cc30u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 3264));
    // 0x64cc34: 0x963821  addu        $a3, $a0, $s6
    ctx->pc = 0x64cc34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    // 0x64cc38: 0xb73021  addu        $a2, $a1, $s7
    ctx->pc = 0x64cc38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 23)));
    // 0x64cc3c: 0x0  nop
    ctx->pc = 0x64cc3cu;
    // NOP
label_64cc40:
    // 0x64cc40: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x64cc40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x64cc44: 0x8fa20d10  lw          $v0, 0xD10($sp)
    ctx->pc = 0x64cc44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3344)));
    // 0x64cc48: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x64CC48u;
    {
        const bool branch_taken_0x64cc48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x64CC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64CC48u;
        // 0x64cc4c: 0xd1080  sll         $v0, $t5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64cc48) {
            ctx->pc = 0x64CC7Cu;
            goto label_64cc7c;
        }
    }
    ctx->pc = 0x64CC50u;
    // 0x64cc50: 0xd2040  sll         $a0, $t5, 1
    ctx->pc = 0x64cc50u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x64cc54: 0x1e21021  addu        $v0, $t7, $v0
    ctx->pc = 0x64cc54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x64cc58: 0x1642021  addu        $a0, $t3, $a0
    ctx->pc = 0x64cc58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
    // 0x64cc5c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x64cc5cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x64cc60: 0x14d2821  addu        $a1, $t2, $t5
    ctx->pc = 0x64cc60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 13)));
    // 0x64cc64: 0x25a20001  addiu       $v0, $t5, 0x1
    ctx->pc = 0x64cc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x64cc68: 0x94e30000  lhu         $v1, 0x0($a3)
    ctx->pc = 0x64cc68u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x64cc6c: 0x304d00ff  andi        $t5, $v0, 0xFF
    ctx->pc = 0x64cc6cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x64cc70: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x64cc70u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x64cc74: 0x91020000  lbu         $v0, 0x0($t0)
    ctx->pc = 0x64cc74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x64cc78: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x64cc78u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
label_64cc7c:
    // 0x64cc7c: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x64cc7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64cc80: 0x91c30000  lbu         $v1, 0x0($t6)
    ctx->pc = 0x64cc80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x64cc84: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x64cc84u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64cc88: 0x1314821  addu        $t1, $t1, $s1
    ctx->pc = 0x64cc88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 17)));
    // 0x64cc8c: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x64cc8cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x64cc90: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x64cc90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x64cc94: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x64cc94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x64cc98: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x64CC98u;
    {
        const bool branch_taken_0x64cc98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64CC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64CC98u;
        // 0x64cc9c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64cc98) {
            ctx->pc = 0x64CC40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64cc40;
        }
    }
    ctx->pc = 0x64CCA0u;
label_64cca0:
    // 0x64cca0: 0x11a0003d  beqz        $t5, . + 4 + (0x3D << 2)
    ctx->pc = 0x64CCA0u;
    {
        const bool branch_taken_0x64cca0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x64CCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64CCA0u;
        // 0x64cca4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64cca0) {
            ctx->pc = 0x64CD98u;
            goto label_64cd98;
        }
    }
    ctx->pc = 0x64CCA8u;
    // 0x64cca8: 0x27b907e0  addiu       $t9, $sp, 0x7E0
    ctx->pc = 0x64cca8u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 29), 2016));
    // 0x64ccac: 0x27b80150  addiu       $t8, $sp, 0x150
    ctx->pc = 0x64ccacu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x64ccb0: 0x27ae0b30  addiu       $t6, $sp, 0xB30
    ctx->pc = 0x64ccb0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 2864));
    // 0x64ccb4: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x64ccb4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x64ccb8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x64ccb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x64ccbc: 0x0  nop
    ctx->pc = 0x64ccbcu;
    // NOP
label_64ccc0:
    // 0x64ccc0: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x64ccc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x64ccc4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x64ccc4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ccc8: 0x33c03  sra         $a3, $v1, 16
    ctx->pc = 0x64ccc8u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 16));
    // 0x64cccc: 0xed102a  slt         $v0, $a3, $t5
    ctx->pc = 0x64ccccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x64ccd0: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x64CCD0u;
    {
        const bool branch_taken_0x64ccd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64CCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64CCD0u;
        // 0x64ccd4: 0x101040  sll         $v0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ccd0) {
            ctx->pc = 0x64CD84u;
            goto label_64cd84;
        }
    }
    ctx->pc = 0x64CCD8u;
    // 0x64ccd8: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x64ccd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x64ccdc: 0x3225821  addu        $t3, $t9, $v0
    ctx->pc = 0x64ccdcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
    // 0x64cce0: 0x3033021  addu        $a2, $t8, $v1
    ctx->pc = 0x64cce0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 3)));
    // 0x64cce4: 0x72040  sll         $a0, $a3, 1
    ctx->pc = 0x64cce4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x64cce8: 0x71400  sll         $v0, $a3, 16
    ctx->pc = 0x64cce8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x64ccec: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x64ccecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x64ccf0: 0x1d02821  addu        $a1, $t6, $s0
    ctx->pc = 0x64ccf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x64ccf4: 0x515021  addu        $t2, $v0, $s1
    ctx->pc = 0x64ccf4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x64ccf8: 0x3034821  addu        $t1, $t8, $v1
    ctx->pc = 0x64ccf8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 3)));
    // 0x64ccfc: 0x3242021  addu        $a0, $t9, $a0
    ctx->pc = 0x64ccfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 4)));
    // 0x64cd00: 0x1c74021  addu        $t0, $t6, $a3
    ctx->pc = 0x64cd00u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 7)));
    // 0x64cd04: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x64cd04u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
label_64cd08:
    // 0x64cd08: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x64cd08u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x64cd0c: 0x85620000  lh          $v0, 0x0($t3)
    ctx->pc = 0x64cd0cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x64cd10: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x64cd10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x64cd14: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x64CD14u;
    {
        const bool branch_taken_0x64cd14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64CD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64CD14u;
        // 0x64cd18: 0x140102d  daddu       $v0, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64cd14) {
            ctx->pc = 0x64CD68u;
            goto label_64cd68;
        }
    }
    ctx->pc = 0x64CD1Cu;
    // 0x64cd1c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x64cd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x64cd20: 0xafa20d10  sw          $v0, 0xD10($sp)
    ctx->pc = 0x64cd20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3344), GPR_U32(ctx, 2));
    // 0x64cd24: 0x85630000  lh          $v1, 0x0($t3)
    ctx->pc = 0x64cd24u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x64cd28: 0xafa30d1c  sw          $v1, 0xD1C($sp)
    ctx->pc = 0x64cd28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3356), GPR_U32(ctx, 3));
    // 0x64cd2c: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x64cd2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x64cd30: 0xafa20d20  sw          $v0, 0xD20($sp)
    ctx->pc = 0x64cd30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3360), GPR_U32(ctx, 2));
    // 0x64cd34: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x64cd34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x64cd38: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x64cd38u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x64cd3c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x64cd3cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x64cd40: 0xa5620000  sh          $v0, 0x0($t3)
    ctx->pc = 0x64cd40u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x64cd44: 0x91030000  lbu         $v1, 0x0($t0)
    ctx->pc = 0x64cd44u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x64cd48: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x64cd48u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x64cd4c: 0x8fa20d10  lw          $v0, 0xD10($sp)
    ctx->pc = 0x64cd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3344)));
    // 0x64cd50: 0xad220000  sw          $v0, 0x0($t1)
    ctx->pc = 0x64cd50u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
    // 0x64cd54: 0x97a30d1c  lhu         $v1, 0xD1C($sp)
    ctx->pc = 0x64cd54u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 3356)));
    // 0x64cd58: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x64cd58u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x64cd5c: 0x93a20d20  lbu         $v0, 0xD20($sp)
    ctx->pc = 0x64cd5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3360)));
    // 0x64cd60: 0xa1020000  sb          $v0, 0x0($t0)
    ctx->pc = 0x64cd60u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x64cd64: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x64cd64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_64cd68:
    // 0x64cd68: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x64cd68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x64cd6c: 0x23c03  sra         $a3, $v0, 16
    ctx->pc = 0x64cd6cu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64cd70: 0x1505021  addu        $t2, $t2, $s0
    ctx->pc = 0x64cd70u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 16)));
    // 0x64cd74: 0xed102a  slt         $v0, $a3, $t5
    ctx->pc = 0x64cd74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x64cd78: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x64cd78u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x64cd7c: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x64CD7Cu;
    {
        const bool branch_taken_0x64cd7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64CD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64CD7Cu;
        // 0x64cd80: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64cd7c) {
            ctx->pc = 0x64CD08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64cd08;
        }
    }
    ctx->pc = 0x64CD84u;
label_64cd84:
    // 0x64cd84: 0xf1400  sll         $v0, $t7, 16
    ctx->pc = 0x64cd84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x64cd88: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x64cd88u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64cd8c: 0x20d182a  slt         $v1, $s0, $t5
    ctx->pc = 0x64cd8cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x64cd90: 0x1460ffcb  bnez        $v1, . + 4 + (-0x35 << 2)
    ctx->pc = 0x64CD90u;
    {
        const bool branch_taken_0x64cd90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64CD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64CD90u;
        // 0x64cd94: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64cd90) {
            ctx->pc = 0x64CCC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64ccc0;
        }
    }
    ctx->pc = 0x64CD98u;
label_64cd98:
    // 0x64cd98: 0x11a00042  beqz        $t5, . + 4 + (0x42 << 2)
    ctx->pc = 0x64CD98u;
    {
        const bool branch_taken_0x64cd98 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x64CD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64CD98u;
        // 0x64cd9c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64cd98) {
            ctx->pc = 0x64CEA4u;
            goto label_64cea4;
        }
    }
    ctx->pc = 0x64CDA0u;
    // 0x64cda0: 0x27b907e0  addiu       $t9, $sp, 0x7E0
    ctx->pc = 0x64cda0u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 29), 2016));
    // 0x64cda4: 0x27b80150  addiu       $t8, $sp, 0x150
    ctx->pc = 0x64cda4u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x64cda8: 0x3c150001  lui         $s5, 0x1
    ctx->pc = 0x64cda8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)1 << 16));
    // 0x64cdac: 0x27b30b30  addiu       $s3, $sp, 0xB30
    ctx->pc = 0x64cdacu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 2864));
    // 0x64cdb0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x64cdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x64cdb4: 0x0  nop
    ctx->pc = 0x64cdb4u;
    // NOP
label_64cdb8:
    // 0x64cdb8: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x64cdb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x64cdbc: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x64cdbcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64cdc0: 0x33c03  sra         $a3, $v1, 16
    ctx->pc = 0x64cdc0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 16));
    // 0x64cdc4: 0xed102a  slt         $v0, $a3, $t5
    ctx->pc = 0x64cdc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x64cdc8: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x64CDC8u;
    {
        const bool branch_taken_0x64cdc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64CDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64CDC8u;
        // 0x64cdcc: 0x101040  sll         $v0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64cdc8) {
            ctx->pc = 0x64CE90u;
            goto label_64ce90;
        }
    }
    ctx->pc = 0x64CDD0u;
    // 0x64cdd0: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x64cdd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x64cdd4: 0x3225021  addu        $t2, $t9, $v0
    ctx->pc = 0x64cdd4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
    // 0x64cdd8: 0x3035821  addu        $t3, $t8, $v1
    ctx->pc = 0x64cdd8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 3)));
    // 0x64cddc: 0x72040  sll         $a0, $a3, 1
    ctx->pc = 0x64cddcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x64cde0: 0x71400  sll         $v0, $a3, 16
    ctx->pc = 0x64cde0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x64cde4: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x64cde4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x64cde8: 0x554821  addu        $t1, $v0, $s5
    ctx->pc = 0x64cde8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x64cdec: 0x3034021  addu        $t0, $t8, $v1
    ctx->pc = 0x64cdecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 3)));
    // 0x64cdf0: 0x3243021  addu        $a2, $t9, $a0
    ctx->pc = 0x64cdf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 4)));
    // 0x64cdf4: 0x27ae0b30  addiu       $t6, $sp, 0xB30
    ctx->pc = 0x64cdf4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 2864));
    // 0x64cdf8: 0x2672821  addu        $a1, $s3, $a3
    ctx->pc = 0x64cdf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 7)));
    // 0x64cdfc: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x64cdfcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
label_64ce00:
    // 0x64ce00: 0x84c30000  lh          $v1, 0x0($a2)
    ctx->pc = 0x64ce00u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x64ce04: 0x85420000  lh          $v0, 0x0($t2)
    ctx->pc = 0x64ce04u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x64ce08: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x64CE08u;
    {
        const bool branch_taken_0x64ce08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x64CE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64CE08u;
        // 0x64ce0c: 0x120102d  daddu       $v0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ce08) {
            ctx->pc = 0x64CE74u;
            goto label_64ce74;
        }
    }
    ctx->pc = 0x64CE10u;
    // 0x64ce10: 0x1d02021  addu        $a0, $t6, $s0
    ctx->pc = 0x64ce10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x64ce14: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x64ce14u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x64ce18: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x64ce18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x64ce1c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x64ce1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x64ce20: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x64CE20u;
    {
        const bool branch_taken_0x64ce20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64CE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64CE20u;
        // 0x64ce24: 0x120102d  daddu       $v0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ce20) {
            ctx->pc = 0x64CE74u;
            goto label_64ce74;
        }
    }
    ctx->pc = 0x64CE28u;
    // 0x64ce28: 0x8d620000  lw          $v0, 0x0($t3)
    ctx->pc = 0x64ce28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x64ce2c: 0xafa20d10  sw          $v0, 0xD10($sp)
    ctx->pc = 0x64ce2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3344), GPR_U32(ctx, 2));
    // 0x64ce30: 0x85430000  lh          $v1, 0x0($t2)
    ctx->pc = 0x64ce30u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x64ce34: 0xafa30d1c  sw          $v1, 0xD1C($sp)
    ctx->pc = 0x64ce34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3356), GPR_U32(ctx, 3));
    // 0x64ce38: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x64ce38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x64ce3c: 0xafa20d20  sw          $v0, 0xD20($sp)
    ctx->pc = 0x64ce3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3360), GPR_U32(ctx, 2));
    // 0x64ce40: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x64ce40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x64ce44: 0xad630000  sw          $v1, 0x0($t3)
    ctx->pc = 0x64ce44u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 3));
    // 0x64ce48: 0x94c20000  lhu         $v0, 0x0($a2)
    ctx->pc = 0x64ce48u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x64ce4c: 0xa5420000  sh          $v0, 0x0($t2)
    ctx->pc = 0x64ce4cu;
    WRITE16(ADD32(GPR_U32(ctx, 10), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x64ce50: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x64ce50u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x64ce54: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x64ce54u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x64ce58: 0x8fa20d10  lw          $v0, 0xD10($sp)
    ctx->pc = 0x64ce58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3344)));
    // 0x64ce5c: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x64ce5cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
    // 0x64ce60: 0x97a30d1c  lhu         $v1, 0xD1C($sp)
    ctx->pc = 0x64ce60u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 3356)));
    // 0x64ce64: 0xa4c30000  sh          $v1, 0x0($a2)
    ctx->pc = 0x64ce64u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x64ce68: 0x93a20d20  lbu         $v0, 0xD20($sp)
    ctx->pc = 0x64ce68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3360)));
    // 0x64ce6c: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x64ce6cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x64ce70: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x64ce70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_64ce74:
    // 0x64ce74: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x64ce74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x64ce78: 0x23c03  sra         $a3, $v0, 16
    ctx->pc = 0x64ce78u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64ce7c: 0x1314821  addu        $t1, $t1, $s1
    ctx->pc = 0x64ce7cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 17)));
    // 0x64ce80: 0xed102a  slt         $v0, $a3, $t5
    ctx->pc = 0x64ce80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x64ce84: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x64ce84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x64ce88: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x64CE88u;
    {
        const bool branch_taken_0x64ce88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64CE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64CE88u;
        // 0x64ce8c: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ce88) {
            ctx->pc = 0x64CE00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64ce00;
        }
    }
    ctx->pc = 0x64CE90u;
label_64ce90:
    // 0x64ce90: 0xf1400  sll         $v0, $t7, 16
    ctx->pc = 0x64ce90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x64ce94: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x64ce94u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64ce98: 0x20d182a  slt         $v1, $s0, $t5
    ctx->pc = 0x64ce98u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x64ce9c: 0x1460ffc6  bnez        $v1, . + 4 + (-0x3A << 2)
    ctx->pc = 0x64CE9Cu;
    {
        const bool branch_taken_0x64ce9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64CEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64CE9Cu;
        // 0x64cea0: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ce9c) {
            ctx->pc = 0x64CDB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64cdb8;
        }
    }
    ctx->pc = 0x64CEA4u;
label_64cea4:
    // 0x64cea4: 0x11a00027  beqz        $t5, . + 4 + (0x27 << 2)
    ctx->pc = 0x64CEA4u;
    {
        const bool branch_taken_0x64cea4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x64CEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64CEA4u;
        // 0x64cea8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64cea4) {
            ctx->pc = 0x64CF44u;
            goto label_64cf44;
        }
    }
    ctx->pc = 0x64CEACu;
    // 0x64ceac: 0x8fa30d58  lw          $v1, 0xD58($sp)
    ctx->pc = 0x64ceacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3416)));
    // 0x64ceb0: 0x27ab0b30  addiu       $t3, $sp, 0xB30
    ctx->pc = 0x64ceb0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 2864));
    // 0x64ceb4: 0x8fa50d90  lw          $a1, 0xD90($sp)
    ctx->pc = 0x64ceb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3472)));
    // 0x64ceb8: 0x3c0a0001  lui         $t2, 0x1
    ctx->pc = 0x64ceb8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)1 << 16));
    // 0x64cebc: 0x600013  mtlo        $v1
    ctx->pc = 0x64cebcu;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x64cec0: 0x27a907e0  addiu       $t1, $sp, 0x7E0
    ctx->pc = 0x64cec0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 2016));
    // 0x64cec4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x64cec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x64cec8: 0x27a80150  addiu       $t0, $sp, 0x150
    ctx->pc = 0x64cec8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x64cecc: 0x71831000  madd        $v0, $t4, $v1
    ctx->pc = 0x64ceccu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 3); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x64ced0: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x64ced0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
    // 0x64ced4: 0x8fa30d5c  lw          $v1, 0xD5C($sp)
    ctx->pc = 0x64ced4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3420)));
    // 0x64ced8: 0x600013  mtlo        $v1
    ctx->pc = 0x64ced8u;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x64cedc: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x64cedcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x64cee0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x64cee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x64cee4: 0x71832000  madd        $a0, $t4, $v1
    ctx->pc = 0x64cee4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 3); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x64cee8: 0x24470b40  addiu       $a3, $v0, 0xB40
    ctx->pc = 0x64cee8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 2880));
    // 0x64ceec: 0xa00013  mtlo        $a1
    ctx->pc = 0x64ceecu;
    ctx->lo = GPR_U64(ctx, 5);
    // 0x64cef0: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x64cef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x64cef4: 0x71851800  madd        $v1, $t4, $a1
    ctx->pc = 0x64cef4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 5); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x64cef8: 0x963021  addu        $a2, $a0, $s6
    ctx->pc = 0x64cef8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    // 0x64cefc: 0x772821  addu        $a1, $v1, $s7
    ctx->pc = 0x64cefcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
label_64cf00:
    // 0x64cf00: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x64cf00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x64cf04: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x64cf04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64cf08: 0x1702021  addu        $a0, $t3, $s0
    ctx->pc = 0x64cf08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 16)));
    // 0x64cf0c: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x64cf0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x64cf10: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x64cf10u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x64cf14: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x64cf14u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64cf18: 0x14e5021  addu        $t2, $t2, $t6
    ctx->pc = 0x64cf18u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 14)));
    // 0x64cf1c: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x64cf1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x64cf20: 0x95220000  lhu         $v0, 0x0($t1)
    ctx->pc = 0x64cf20u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x64cf24: 0x20d182a  slt         $v1, $s0, $t5
    ctx->pc = 0x64cf24u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x64cf28: 0x25290002  addiu       $t1, $t1, 0x2
    ctx->pc = 0x64cf28u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
    // 0x64cf2c: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x64cf2cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x64cf30: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x64cf30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x64cf34: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x64cf34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x64cf38: 0xa0e20000  sb          $v0, 0x0($a3)
    ctx->pc = 0x64cf38u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x64cf3c: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x64CF3Cu;
    {
        const bool branch_taken_0x64cf3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64CF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64CF3Cu;
        // 0x64cf40: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64cf3c) {
            ctx->pc = 0x64CF00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64cf00;
        }
    }
    ctx->pc = 0x64CF44u;
label_64cf44:
    // 0x64cf44: 0x8fa20d40  lw          $v0, 0xD40($sp)
    ctx->pc = 0x64cf44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3392)));
    // 0x64cf48: 0x8fa30d54  lw          $v1, 0xD54($sp)
    ctx->pc = 0x64cf48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3412)));
    // 0x64cf4c: 0x8fa40d38  lw          $a0, 0xD38($sp)
    ctx->pc = 0x64cf4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3384)));
    // 0x64cf50: 0x1823021  addu        $a2, $t4, $v0
    ctx->pc = 0x64cf50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
    // 0x64cf54: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x64cf54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x64cf58: 0x3a61821  addu        $v1, $sp, $a2
    ctx->pc = 0x64cf58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 6)));
    // 0x64cf5c: 0xbd2821  addu        $a1, $a1, $sp
    ctx->pc = 0x64cf5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
    // 0x64cf60: 0x24620cc0  addiu       $v0, $v1, 0xCC0
    ctx->pc = 0x64cf60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 3264));
    // 0x64cf64: 0x24a50050  addiu       $a1, $a1, 0x50
    ctx->pc = 0x64cf64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 80));
    // 0x64cf68: 0xa04d0000  sb          $t5, 0x0($v0)
    ctx->pc = 0x64cf68u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x64cf6c: 0xdd3021  addu        $a2, $a2, $sp
    ctx->pc = 0x64cf6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 29)));
    // 0x64cf70: 0x8fa20d50  lw          $v0, 0xD50($sp)
    ctx->pc = 0x64cf70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3408)));
    // 0x64cf74: 0x24c60af0  addiu       $a2, $a2, 0xAF0
    ctx->pc = 0x64cf74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2800));
    // 0x64cf78: 0x8fa30d3c  lw          $v1, 0xD3C($sp)
    ctx->pc = 0x64cf78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3388)));
    // 0x64cf7c: 0x8fa70d0c  lw          $a3, 0xD0C($sp)
    ctx->pc = 0x64cf7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3340)));
    // 0x64cf80: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x64cf80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x64cf84: 0x8fa20d14  lw          $v0, 0xD14($sp)
    ctx->pc = 0x64cf84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3348)));
    // 0x64cf88: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x64cf88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x64cf8c: 0x8fa30d18  lw          $v1, 0xD18($sp)
    ctx->pc = 0x64cf8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3352)));
    // 0x64cf90: 0x24840760  addiu       $a0, $a0, 0x760
    ctx->pc = 0x64cf90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1888));
    // 0x64cf94: 0xafa20d1c  sw          $v0, 0xD1C($sp)
    ctx->pc = 0x64cf94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3356), GPR_U32(ctx, 2));
    // 0x64cf98: 0xafa30d20  sw          $v1, 0xD20($sp)
    ctx->pc = 0x64cf98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3360), GPR_U32(ctx, 3));
    // 0x64cf9c: 0xafa70d10  sw          $a3, 0xD10($sp)
    ctx->pc = 0x64cf9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3344), GPR_U32(ctx, 7));
    // 0x64cfa0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x64cfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x64cfa4: 0xafa20d0c  sw          $v0, 0xD0C($sp)
    ctx->pc = 0x64cfa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3340), GPR_U32(ctx, 2));
    // 0x64cfa8: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x64cfa8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x64cfac: 0xafa30d14  sw          $v1, 0xD14($sp)
    ctx->pc = 0x64cfacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3348), GPR_U32(ctx, 3));
    // 0x64cfb0: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x64cfb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x64cfb4: 0xafa20d18  sw          $v0, 0xD18($sp)
    ctx->pc = 0x64cfb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3352), GPR_U32(ctx, 2));
    // 0x64cfb8: 0xaca70000  sw          $a3, 0x0($a1)
    ctx->pc = 0x64cfb8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 7));
    // 0x64cfbc: 0x97a20d1c  lhu         $v0, 0xD1C($sp)
    ctx->pc = 0x64cfbcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 3356)));
    // 0x64cfc0: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x64cfc0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x64cfc4: 0x93a30d20  lbu         $v1, 0xD20($sp)
    ctx->pc = 0x64cfc4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3360)));
    // 0x64cfc8: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x64cfc8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
label_64cfcc:
    // 0x64cfcc: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x64cfccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x64cfd0: 0x8fa50d48  lw          $a1, 0xD48($sp)
    ctx->pc = 0x64cfd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3400)));
    // 0x64cfd4: 0x24829f38  addiu       $v0, $a0, -0x60C8
    ctx->pc = 0x64cfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942520));
    // 0x64cfd8: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x64cfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x64cfdc: 0x52400  sll         $a0, $a1, 16
    ctx->pc = 0x64cfdcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x64cfe0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x64cfe0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x64cfe4: 0x46403  sra         $t4, $a0, 16
    ctx->pc = 0x64cfe4u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 4), 16));
    // 0x64cfe8: 0x183182a  slt         $v1, $t4, $v1
    ctx->pc = 0x64cfe8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x64cfec: 0x1460feda  bnez        $v1, . + 4 + (-0x126 << 2)
    ctx->pc = 0x64CFECu;
    {
        const bool branch_taken_0x64cfec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64CFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64CFECu;
        // 0x64cff0: 0xc1080  sll         $v0, $t4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64cfec) {
            ctx->pc = 0x64CB58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64cb58;
        }
    }
    ctx->pc = 0x64CFF4u;
label_64cff4:
    // 0x64cff4: 0x16800024  bnez        $s4, . + 4 + (0x24 << 2)
    ctx->pc = 0x64CFF4u;
    {
        const bool branch_taken_0x64cff4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x64CFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64CFF4u;
        // 0x64cff8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64cff4) {
            ctx->pc = 0x64D088u;
            goto label_64d088;
        }
    }
    ctx->pc = 0x64CFFCu;
label_64cffc:
    // 0x64cffc: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x64cffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_64d000:
    // 0x64d000: 0x8fa60d64  lw          $a2, 0xD64($sp)
    ctx->pc = 0x64d000u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3428)));
    // 0x64d004: 0x8fa30d68  lw          $v1, 0xD68($sp)
    ctx->pc = 0x64d004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3432)));
    // 0x64d008: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x64d008u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x64d00c: 0x8fa40d6c  lw          $a0, 0xD6C($sp)
    ctx->pc = 0x64d00cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3436)));
    // 0x64d010: 0x24c60003  addiu       $a2, $a2, 0x3
    ctx->pc = 0x64d010u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3));
    // 0x64d014: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x64d014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x64d018: 0x29403  sra         $s2, $v0, 16
    ctx->pc = 0x64d018u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64d01c: 0x24840003  addiu       $a0, $a0, 0x3
    ctx->pc = 0x64d01cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x64d020: 0xafa60d64  sw          $a2, 0xD64($sp)
    ctx->pc = 0x64d020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3428), GPR_U32(ctx, 6));
    // 0x64d024: 0xafa30d68  sw          $v1, 0xD68($sp)
    ctx->pc = 0x64d024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3432), GPR_U32(ctx, 3));
    // 0x64d028: 0x2a420015  slti        $v0, $s2, 0x15
    ctx->pc = 0x64d028u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x64d02c: 0x1440fd9e  bnez        $v0, . + 4 + (-0x262 << 2)
    ctx->pc = 0x64D02Cu;
    {
        const bool branch_taken_0x64d02c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64D030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D02Cu;
        // 0x64d030: 0xafa40d6c  sw          $a0, 0xD6C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 3436), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64d02c) {
            ctx->pc = 0x64C6A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64c6a8;
        }
    }
    ctx->pc = 0x64D034u;
    // 0x64d034: 0x16800013  bnez        $s4, . + 4 + (0x13 << 2)
    ctx->pc = 0x64D034u;
    {
        const bool branch_taken_0x64d034 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x64D038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D034u;
        // 0x64d038: 0x8fa50d70  lw          $a1, 0xD70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3440)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64d034) {
            ctx->pc = 0x64D084u;
            goto label_64d084;
        }
    }
    ctx->pc = 0x64D03Cu;
    // 0x64d03c: 0x8fa60d74  lw          $a2, 0xD74($sp)
    ctx->pc = 0x64d03cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3444)));
    // 0x64d040: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x64d040u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x64d044: 0x8fa30d7c  lw          $v1, 0xD7C($sp)
    ctx->pc = 0x64d044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3452)));
    // 0x64d048: 0x2f403  sra         $fp, $v0, 16
    ctx->pc = 0x64d048u;
    SET_GPR_S32(ctx, 30, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64d04c: 0x8fa40d80  lw          $a0, 0xD80($sp)
    ctx->pc = 0x64d04cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3456)));
    // 0x64d050: 0x8fa20d78  lw          $v0, 0xD78($sp)
    ctx->pc = 0x64d050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3448)));
    // 0x64d054: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x64d054u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x64d058: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x64d058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x64d05c: 0x24630006  addiu       $v1, $v1, 0x6
    ctx->pc = 0x64d05cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
    // 0x64d060: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x64d060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x64d064: 0x24840018  addiu       $a0, $a0, 0x18
    ctx->pc = 0x64d064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x64d068: 0xafa20d78  sw          $v0, 0xD78($sp)
    ctx->pc = 0x64d068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3448), GPR_U32(ctx, 2));
    // 0x64d06c: 0xafa60d74  sw          $a2, 0xD74($sp)
    ctx->pc = 0x64d06cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3444), GPR_U32(ctx, 6));
    // 0x64d070: 0x2bc20003  slti        $v0, $fp, 0x3
    ctx->pc = 0x64d070u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x64d074: 0xafa50d70  sw          $a1, 0xD70($sp)
    ctx->pc = 0x64d074u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3440), GPR_U32(ctx, 5));
    // 0x64d078: 0xafa30d7c  sw          $v1, 0xD7C($sp)
    ctx->pc = 0x64d078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3452), GPR_U32(ctx, 3));
    // 0x64d07c: 0x1440fd7a  bnez        $v0, . + 4 + (-0x286 << 2)
    ctx->pc = 0x64D07Cu;
    {
        const bool branch_taken_0x64d07c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64D080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D07Cu;
        // 0x64d080: 0xafa40d80  sw          $a0, 0xD80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 3456), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64d07c) {
            ctx->pc = 0x64C668u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64c668;
        }
    }
    ctx->pc = 0x64D084u;
label_64d084:
    // 0x64d084: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x64d084u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_64d088:
    // 0x64d088: 0x7bb00e30  lq          $s0, 0xE30($sp)
    ctx->pc = 0x64d088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 3632)));
    // 0x64d08c: 0x7bb10e20  lq          $s1, 0xE20($sp)
    ctx->pc = 0x64d08cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 3616)));
    // 0x64d090: 0x7bb20e10  lq          $s2, 0xE10($sp)
    ctx->pc = 0x64d090u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 3600)));
    // 0x64d094: 0x7bb30e00  lq          $s3, 0xE00($sp)
    ctx->pc = 0x64d094u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 3584)));
    // 0x64d098: 0x7bb40df0  lq          $s4, 0xDF0($sp)
    ctx->pc = 0x64d098u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 3568)));
    // 0x64d09c: 0x7bb50de0  lq          $s5, 0xDE0($sp)
    ctx->pc = 0x64d09cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 3552)));
    // 0x64d0a0: 0x7bb60dd0  lq          $s6, 0xDD0($sp)
    ctx->pc = 0x64d0a0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 3536)));
    // 0x64d0a4: 0x7bb70dc0  lq          $s7, 0xDC0($sp)
    ctx->pc = 0x64d0a4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 3520)));
    // 0x64d0a8: 0x7bbe0db0  lq          $fp, 0xDB0($sp)
    ctx->pc = 0x64d0a8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 3504)));
    // 0x64d0ac: 0xdfbf0da0  ld          $ra, 0xDA0($sp)
    ctx->pc = 0x64d0acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 3488)));
    // 0x64d0b0: 0x3e00008  jr          $ra
    ctx->pc = 0x64D0B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64D0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D0B0u;
        // 0x64d0b4: 0x27bd0e40  addiu       $sp, $sp, 0xE40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 3648));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64D0B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64D0B8u;
}
