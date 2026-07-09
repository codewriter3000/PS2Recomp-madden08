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

// Function: FUN_0024f360
// Address: 0x24f360 - 0x24f4c0
void FUN_0024f360_0x24f360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024f360_0x24f360");
#endif

    switch (ctx->pc) {
        case 0x24f39cu: goto label_24f39c;
        case 0x24f3ccu: goto label_24f3cc;
        case 0x24f3e4u: goto label_24f3e4;
        case 0x24f414u: goto label_24f414;
        case 0x24f428u: goto label_24f428;
        case 0x24f448u: goto label_24f448;
        case 0x24f474u: goto label_24f474;
        case 0x24f48cu: goto label_24f48c;
        case 0x24f4a0u: goto label_24f4a0;
        default: break;
    }

    ctx->pc = 0x24f360u;

    // 0x24f360: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x24f360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x24f364: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x24f364u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x24f368: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x24f368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
    // 0x24f36c: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x24f36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
    // 0x24f370: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x24f370u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f374: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x24f374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x24f378: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x24f378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
    // 0x24f37c: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x24f37cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
    // 0x24f380: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24f380u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f384: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x24f384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
    // 0x24f388: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24f388u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f38c: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x24f38cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
    // 0x24f390: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x24f390u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x24f394: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x24F394u;
    SET_GPR_U32(ctx, 31, 0x24F39Cu);
    ctx->pc = 0x24F398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F394u;
    // 0x24f398: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x24F394u, 0x24F39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F39Cu;
label_24f39c:
    // 0x24f39c: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x24f39cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x24f3a0: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24f3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24f3a4: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x24f3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x24f3a8: 0x27a40022  addiu       $a0, $sp, 0x22
    ctx->pc = 0x24f3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
    // 0x24f3ac: 0x244923c8  addiu       $t1, $v0, 0x23C8
    ctx->pc = 0x24f3acu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 9160));
    // 0x24f3b0: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x24f3b0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x1523C8u));
    // 0x24f3b4: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x24f3b4u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x1523C9u));
    // 0x24f3b8: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x24f3b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x24f3bc: 0xa3a70021  sb          $a3, 0x21($sp)
    ctx->pc = 0x24f3bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 7));
    // 0x24f3c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24f3c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f3c4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x24F3C4u;
    SET_GPR_U32(ctx, 31, 0x24F3CCu);
    ctx->pc = 0x24F3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F3C4u;
    // 0x24f3c8: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x24F3C4u, 0x24F3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F3CCu;
label_24f3cc:
    // 0x24f3cc: 0x8f87e5c4  lw          $a3, -0x1A3C($gp)
    ctx->pc = 0x24f3ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
    // 0x24f3d0: 0x90e20089  lbu         $v0, 0x89($a3)
    ctx->pc = 0x24f3d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 137)));
    // 0x24f3d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24F3D4u;
    {
        const bool branch_taken_0x24f3d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F3D4u;
        // 0x24f3d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f3d4) {
            ctx->pc = 0x24F3ECu;
            goto label_24f3ec;
        }
    }
    ctx->pc = 0x24F3DCu;
    // 0x24f3dc: 0xc093e12  jal         func_24F848
    ctx->pc = 0x24F3DCu;
    SET_GPR_U32(ctx, 31, 0x24F3E4u);
    ctx->pc = 0x24F3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F3DCu;
    // 0x24f3e0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F848u, 0x24F3DCu, 0x24F3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F3E4u;
label_24f3e4:
    // 0x24f3e4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x24F3E4u;
    {
        const bool branch_taken_0x24f3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F3E4u;
        // 0x24f3e8: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f3e4) {
            ctx->pc = 0x24F490u;
            goto label_24f490;
        }
    }
    ctx->pc = 0x24F3ECu;
label_24f3ec:
    // 0x24f3ec: 0x8cf10004  lw          $s1, 0x4($a3)
    ctx->pc = 0x24f3ecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x24f3f0: 0x16300019  bne         $s1, $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x24F3F0u;
    {
        const bool branch_taken_0x24f3f0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x24F3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F3F0u;
        // 0x24f3f4: 0x8f82e5c4  lw          $v0, -0x1A3C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f3f0) {
            ctx->pc = 0x24F458u;
            goto label_24f458;
        }
    }
    ctx->pc = 0x24F3F8u;
    // 0x24f3f8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24f3f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24f3fc: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x24f3fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x24f400: 0x24a523d0  addiu       $a1, $a1, 0x23D0
    ctx->pc = 0x24f400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9168));
    // 0x24f404: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24f404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f408: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x24f408u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f40c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24F40Cu;
    SET_GPR_U32(ctx, 31, 0x24F414u);
    ctx->pc = 0x24F410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F40Cu;
    // 0x24f410: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24F40Cu, 0x24F414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F414u;
label_24f414:
    // 0x24f414: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x24F414u;
    {
        const bool branch_taken_0x24f414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24F418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F414u;
        // 0x24f418: 0x8f82e5c4  lw          $v0, -0x1A3C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f414) {
            ctx->pc = 0x24F44Cu;
            goto label_24f44c;
        }
    }
    ctx->pc = 0x24F41Cu;
    // 0x24f41c: 0x97a50000  lhu         $a1, 0x0($sp)
    ctx->pc = 0x24f41cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f420: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x24F420u;
    SET_GPR_U32(ctx, 31, 0x24F428u);
    ctx->pc = 0x24F424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F420u;
    // 0x24f424: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x24F420u, 0x24F428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F428u;
label_24f428:
    // 0x24f428: 0x8f87e5c4  lw          $a3, -0x1A3C($gp)
    ctx->pc = 0x24f428u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
    // 0x24f42c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24f42cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24f430: 0xa7a20014  sh          $v0, 0x14($sp)
    ctx->pc = 0x24f430u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x24f434: 0x24a52420  addiu       $a1, $a1, 0x2420
    ctx->pc = 0x24f434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9248));
    // 0x24f438: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x24f438u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x24f43c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24f43cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f440: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24F440u;
    SET_GPR_U32(ctx, 31, 0x24F448u);
    ctx->pc = 0x24F444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F440u;
    // 0x24f444: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24F440u, 0x24F448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F448u;
label_24f448:
    // 0x24f448: 0x8f82e5c4  lw          $v0, -0x1A3C($gp)
    ctx->pc = 0x24f448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
label_24f44c:
    // 0x24f44c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x24f44cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24f450: 0x1071000e  beq         $v1, $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x24F450u;
    {
        const bool branch_taken_0x24f450 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x24F454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F450u;
        // 0x24f454: 0x8f82e5c4  lw          $v0, -0x1A3C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f450) {
            ctx->pc = 0x24F48Cu;
            goto label_24f48c;
        }
    }
    ctx->pc = 0x24F458u;
label_24f458:
    // 0x24f458: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24f458u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24f45c: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x24f45cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x24f460: 0x24a52440  addiu       $a1, $a1, 0x2440
    ctx->pc = 0x24f460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9280));
    // 0x24f464: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x24f464u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24f468: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24f468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f46c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24F46Cu;
    SET_GPR_U32(ctx, 31, 0x24F474u);
    ctx->pc = 0x24F470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F46Cu;
    // 0x24f470: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24F46Cu, 0x24F474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F474u;
label_24f474:
    // 0x24f474: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x24F474u;
    {
        const bool branch_taken_0x24f474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24F478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F474u;
        // 0x24f478: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f474) {
            ctx->pc = 0x24F490u;
            goto label_24f490;
        }
    }
    ctx->pc = 0x24F47Cu;
    // 0x24f47c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x24f47cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f480: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24f480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f484: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x24F484u;
    SET_GPR_U32(ctx, 31, 0x24F48Cu);
    ctx->pc = 0x24F488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F484u;
    // 0x24f488: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x24F484u, 0x24F48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F48Cu;
label_24f48c:
    // 0x24f48c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x24f48cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_24f490:
    // 0x24f490: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24F490u;
    {
        const bool branch_taken_0x24f490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F490u;
        // 0x24f494: 0x7bb00180  lq          $s0, 0x180($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f490) {
            ctx->pc = 0x24F4A4u;
            goto label_24f4a4;
        }
    }
    ctx->pc = 0x24F498u;
    // 0x24f498: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x24F498u;
    SET_GPR_U32(ctx, 31, 0x24F4A0u);
    ctx->pc = 0x24F49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F498u;
    // 0x24f49c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x24F498u, 0x24F4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F4A0u;
label_24f4a0:
    // 0x24f4a0: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x24f4a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_24f4a4:
    // 0x24f4a4: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x24f4a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x24f4a8: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x24f4a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x24f4ac: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x24f4acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x24f4b0: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x24f4b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x24f4b4: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x24f4b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x24f4b8: 0x3e00008  jr          $ra
    ctx->pc = 0x24F4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F4B8u;
        // 0x24f4bc: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F4B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F4C0u;
}
