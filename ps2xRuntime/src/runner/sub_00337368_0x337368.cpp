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

// Function: sub_00337368
// Address: 0x337368 - 0x337458
void sub_00337368_0x337368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00337368_0x337368");
#endif

    switch (ctx->pc) {
        case 0x3373a4u: goto label_3373a4;
        case 0x3373b8u: goto label_3373b8;
        case 0x3373c4u: goto label_3373c4;
        case 0x3373e0u: goto label_3373e0;
        case 0x3373f8u: goto label_3373f8;
        case 0x33740cu: goto label_33740c;
        case 0x33743cu: goto label_33743c;
        default: break;
    }

    ctx->pc = 0x337368u;

    // 0x337368: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x337368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x33736c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x33736cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x337370: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x337370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x337374: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x337374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x337378: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x337378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x33737c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x33737cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337380: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x337380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x337384: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x337384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x337388: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x337388u;
    {
        const bool branch_taken_0x337388 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33738Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337388u;
        // 0x33738c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337388) {
            ctx->pc = 0x3373ACu;
            goto label_3373ac;
        }
    }
    ctx->pc = 0x337390u;
    // 0x337390: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x337390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x337394: 0x1462002a  bne         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x337394u;
    {
        const bool branch_taken_0x337394 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x337398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337394u;
        // 0x337398: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337394) {
            ctx->pc = 0x337440u;
            goto label_337440;
        }
    }
    ctx->pc = 0x33739Cu;
    // 0x33739c: 0xc0ce152  jal         func_338548
    ctx->pc = 0x33739Cu;
    SET_GPR_U32(ctx, 31, 0x3373A4u);
    ctx->pc = 0x338548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338548u, 0x33739Cu, 0x3373A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3373A4u;
label_3373a4:
    // 0x3373a4: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x3373A4u;
    {
        const bool branch_taken_0x3373a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3373A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3373A4u;
        // 0x3373a8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3373a4) {
            ctx->pc = 0x337440u;
            goto label_337440;
        }
    }
    ctx->pc = 0x3373ACu;
label_3373ac:
    // 0x3373ac: 0x263000a0  addiu       $s0, $s1, 0xA0
    ctx->pc = 0x3373acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 160));
    // 0x3373b0: 0xc0ccdd0  jal         func_333740
    ctx->pc = 0x3373B0u;
    SET_GPR_U32(ctx, 31, 0x3373B8u);
    ctx->pc = 0x3373B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3373B0u;
    // 0x3373b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333740u, 0x3373B0u, 0x3373B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3373B8u;
label_3373b8:
    // 0x3373b8: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x3373b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x3373bc: 0xc0ccfa2  jal         func_333E88
    ctx->pc = 0x3373BCu;
    SET_GPR_U32(ctx, 31, 0x3373C4u);
    ctx->pc = 0x3373C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3373BCu;
    // 0x3373c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333E88u, 0x3373BCu, 0x3373C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3373C4u;
label_3373c4:
    // 0x3373c4: 0xae2200a4  sw          $v0, 0xA4($s1)
    ctx->pc = 0x3373c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 164), GPR_U32(ctx, 2));
    // 0x3373c8: 0x8a42003b  lwl         $v0, 0x3B($s2)
    ctx->pc = 0x3373c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 59); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x3373cc: 0x9a420038  lwr         $v0, 0x38($s2)
    ctx->pc = 0x3373ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 56); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x3373d0: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x3373d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x3373d4: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x3373d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x3373d8: 0xc0cd6e0  jal         func_335B80
    ctx->pc = 0x3373D8u;
    SET_GPR_U32(ctx, 31, 0x3373E0u);
    ctx->pc = 0x3373DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3373D8u;
    // 0x3373dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335B80u, 0x3373D8u, 0x3373E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3373E0u;
label_3373e0:
    // 0x3373e0: 0xae2200a0  sw          $v0, 0xA0($s1)
    ctx->pc = 0x3373e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 2));
    // 0x3373e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3373e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3373e8: 0x8e42003c  lw          $v0, 0x3C($s2)
    ctx->pc = 0x3373e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
    // 0x3373ec: 0xae200080  sw          $zero, 0x80($s1)
    ctx->pc = 0x3373ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 0));
    // 0x3373f0: 0xc0ccf76  jal         func_333DD8
    ctx->pc = 0x3373F0u;
    SET_GPR_U32(ctx, 31, 0x3373F8u);
    ctx->pc = 0x3373F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3373F0u;
    // 0x3373f4: 0xae2200a8  sw          $v0, 0xA8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 168), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333DD8u, 0x3373F0u, 0x3373F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3373F8u;
label_3373f8:
    // 0x3373f8: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x3373f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x3373fc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3373fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337400: 0x8e2600a4  lw          $a2, 0xA4($s1)
    ctx->pc = 0x337400u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 164)));
    // 0x337404: 0xc0cd338  jal         func_334CE0
    ctx->pc = 0x337404u;
    SET_GPR_U32(ctx, 31, 0x33740Cu);
    ctx->pc = 0x337408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337404u;
    // 0x337408: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334CE0u, 0x337404u, 0x33740Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33740Cu;
label_33740c:
    // 0x33740c: 0x8e22007c  lw          $v0, 0x7C($s1)
    ctx->pc = 0x33740cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 124)));
    // 0x337410: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x337410u;
    {
        const bool branch_taken_0x337410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x337410) {
            ctx->pc = 0x337414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x337410u;
            // 0x337414: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337440u;
            goto label_337440;
        }
    }
    ctx->pc = 0x337418u;
    // 0x337418: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x337418u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x33741c: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x33741cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x337420: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x337420u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x337424: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x337424u;
    {
        const bool branch_taken_0x337424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x337428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337424u;
        // 0x337428: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337424) {
            ctx->pc = 0x337434u;
            goto label_337434;
        }
    }
    ctx->pc = 0x33742Cu;
    // 0x33742c: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x33742Cu;
    {
        const bool branch_taken_0x33742c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x337430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33742Cu;
        // 0x337430: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33742c) {
            ctx->pc = 0x337440u;
            goto label_337440;
        }
    }
    ctx->pc = 0x337434u;
label_337434:
    // 0x337434: 0xc0ce1e6  jal         func_338798
    ctx->pc = 0x337434u;
    SET_GPR_U32(ctx, 31, 0x33743Cu);
    ctx->pc = 0x337438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337434u;
    // 0x337438: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338798u, 0x337434u, 0x33743Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33743Cu;
label_33743c:
    // 0x33743c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x33743cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_337440:
    // 0x337440: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x337440u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x337444: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x337444u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x337448: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x337448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33744c: 0x3e00008  jr          $ra
    ctx->pc = 0x33744Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x337450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33744Cu;
        // 0x337450: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33744Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x337454u;
    // 0x337454: 0x0  nop
    ctx->pc = 0x337454u;
    // NOP
}
