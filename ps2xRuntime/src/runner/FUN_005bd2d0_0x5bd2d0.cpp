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

// Function: FUN_005bd2d0
// Address: 0x5bd2d0 - 0x5bddb8
void FUN_005bd2d0_0x5bd2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005bd2d0_0x5bd2d0");
#endif

    switch (ctx->pc) {
        case 0x5bd304u: goto label_5bd304;
        case 0x5bd30cu: goto label_5bd30c;
        case 0x5bd368u: goto label_5bd368;
        case 0x5bd370u: goto label_5bd370;
        case 0x5bd3a4u: goto label_5bd3a4;
        case 0x5bd3c0u: goto label_5bd3c0;
        case 0x5bd3d0u: goto label_5bd3d0;
        case 0x5bd430u: goto label_5bd430;
        case 0x5bd438u: goto label_5bd438;
        case 0x5bd448u: goto label_5bd448;
        case 0x5bd454u: goto label_5bd454;
        case 0x5bd490u: goto label_5bd490;
        case 0x5bd498u: goto label_5bd498;
        case 0x5bd4bcu: goto label_5bd4bc;
        case 0x5bd4e0u: goto label_5bd4e0;
        case 0x5bd51cu: goto label_5bd51c;
        case 0x5bd538u: goto label_5bd538;
        case 0x5bd544u: goto label_5bd544;
        case 0x5bd57cu: goto label_5bd57c;
        case 0x5bd5a4u: goto label_5bd5a4;
        case 0x5bd5b4u: goto label_5bd5b4;
        case 0x5bd5c4u: goto label_5bd5c4;
        case 0x5bd5d4u: goto label_5bd5d4;
        case 0x5bd5e4u: goto label_5bd5e4;
        case 0x5bd5f4u: goto label_5bd5f4;
        case 0x5bd618u: goto label_5bd618;
        case 0x5bd628u: goto label_5bd628;
        case 0x5bd638u: goto label_5bd638;
        case 0x5bd648u: goto label_5bd648;
        case 0x5bd6a4u: goto label_5bd6a4;
        case 0x5bd6c4u: goto label_5bd6c4;
        case 0x5bd6dcu: goto label_5bd6dc;
        case 0x5bd6f8u: goto label_5bd6f8;
        case 0x5bd700u: goto label_5bd700;
        case 0x5bd70cu: goto label_5bd70c;
        case 0x5bd71cu: goto label_5bd71c;
        case 0x5bd72cu: goto label_5bd72c;
        case 0x5bd750u: goto label_5bd750;
        case 0x5bd76cu: goto label_5bd76c;
        case 0x5bd798u: goto label_5bd798;
        case 0x5bd844u: goto label_5bd844;
        case 0x5bd854u: goto label_5bd854;
        case 0x5bd864u: goto label_5bd864;
        case 0x5bd874u: goto label_5bd874;
        case 0x5bd884u: goto label_5bd884;
        case 0x5bd894u: goto label_5bd894;
        case 0x5bd8c0u: goto label_5bd8c0;
        case 0x5bd8d0u: goto label_5bd8d0;
        case 0x5bd8e0u: goto label_5bd8e0;
        case 0x5bd8f0u: goto label_5bd8f0;
        case 0x5bd948u: goto label_5bd948;
        case 0x5bd960u: goto label_5bd960;
        case 0x5bd968u: goto label_5bd968;
        case 0x5bd98cu: goto label_5bd98c;
        case 0x5bd9a8u: goto label_5bd9a8;
        case 0x5bd9b0u: goto label_5bd9b0;
        case 0x5bd9d4u: goto label_5bd9d4;
        case 0x5bda3cu: goto label_5bda3c;
        case 0x5bda4cu: goto label_5bda4c;
        case 0x5bda58u: goto label_5bda58;
        case 0x5bda8cu: goto label_5bda8c;
        case 0x5bdb1cu: goto label_5bdb1c;
        case 0x5bdb24u: goto label_5bdb24;
        case 0x5bdb34u: goto label_5bdb34;
        case 0x5bdb40u: goto label_5bdb40;
        case 0x5bdb50u: goto label_5bdb50;
        case 0x5bdb8cu: goto label_5bdb8c;
        case 0x5bdbb8u: goto label_5bdbb8;
        case 0x5bdc14u: goto label_5bdc14;
        case 0x5bdc64u: goto label_5bdc64;
        case 0x5bdc84u: goto label_5bdc84;
        case 0x5bdc8cu: goto label_5bdc8c;
        case 0x5bdcb4u: goto label_5bdcb4;
        case 0x5bdcc0u: goto label_5bdcc0;
        case 0x5bdcd4u: goto label_5bdcd4;
        case 0x5bdcfcu: goto label_5bdcfc;
        case 0x5bdd24u: goto label_5bdd24;
        case 0x5bdd34u: goto label_5bdd34;
        default: break;
    }

    ctx->pc = 0x5bd2d0u;

    // 0x5bd2d0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x5bd2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x5bd2d4: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x5bd2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x5bd2d8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x5bd2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x5bd2dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5bd2dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bd2e0: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x5bd2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x5bd2e4: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x5bd2e4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bd2e8: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x5bd2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x5bd2ec: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x5bd2ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x5bd2f0: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x5bd2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x5bd2f4: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x5bd2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x5bd2f8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x5bd2f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x5bd2fc: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5BD2FCu;
    SET_GPR_U32(ctx, 31, 0x5BD304u);
    ctx->pc = 0x5BD300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD2FCu;
    // 0x5bd300: 0xe7b400d0  swc1        $f20, 0xD0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5BD2FCu, 0x5BD304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD304u;
label_5bd304:
    // 0x5bd304: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5BD304u;
    SET_GPR_U32(ctx, 31, 0x5BD30Cu);
    ctx->pc = 0x5BD308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD304u;
    // 0x5bd308: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5BD304u, 0x5BD30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD30Cu;
label_5bd30c:
    // 0x5bd30c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5bd30cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5bd310: 0x92c40000  lbu         $a0, 0x0($s6)
    ctx->pc = 0x5bd310u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x5bd314: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5bd314u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5bd318: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5bd318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5bd31c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5bd31cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5bd320: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5bd320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5bd324: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x5bd324u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5bd328: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x5bd328u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5bd32c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5bd32cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5bd330: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5bd330u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5bd334: 0x10800294  beqz        $a0, . + 4 + (0x294 << 2)
    ctx->pc = 0x5BD334u;
    {
        const bool branch_taken_0x5bd334 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD334u;
        // 0x5bd338: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd334) {
            ctx->pc = 0x5BDD88u;
            goto label_5bdd88;
        }
    }
    ctx->pc = 0x5BD33Cu;
    // 0x5bd33c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BD33Cu;
    {
        const bool branch_taken_0x5bd33c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD33Cu;
        // 0x5bd340: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd33c) {
            ctx->pc = 0x5BD34Cu;
            goto label_5bd34c;
        }
    }
    ctx->pc = 0x5BD344u;
    // 0x5bd344: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x5bd344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x5bd348: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5bd348u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5bd34c:
    // 0x5bd34c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5BD34Cu;
    {
        const bool branch_taken_0x5bd34c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD34Cu;
        // 0x5bd350: 0x2695ffff  addiu       $s5, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd34c) {
            ctx->pc = 0x5BD3D0u;
            goto label_5bd3d0;
        }
    }
    ctx->pc = 0x5BD354u;
    // 0x5bd354: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5bd354u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bd358: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5bd358u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bd35c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x5BD35Cu;
    {
        const bool branch_taken_0x5bd35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD35Cu;
        // 0x5bd360: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd35c) {
            ctx->pc = 0x5BD39Cu;
            goto label_5bd39c;
        }
    }
    ctx->pc = 0x5BD364u;
    // 0x5bd364: 0x0  nop
    ctx->pc = 0x5bd364u;
    // NOP
label_5bd368:
    // 0x5bd368: 0xc176c20  jal         func_5DB080
    ctx->pc = 0x5BD368u;
    SET_GPR_U32(ctx, 31, 0x5BD370u);
    ctx->pc = 0x5BD36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD368u;
    // 0x5bd36c: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB080u, 0x5BD368u, 0x5BD370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD370u;
label_5bd370:
    // 0x5bd370: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5bd370u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bd374: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5bd374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bd378: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BD378u;
    {
        const bool branch_taken_0x5bd378 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5bd378) {
            ctx->pc = 0x5BD388u;
            goto label_5bd388;
        }
    }
    ctx->pc = 0x5BD380u;
    // 0x5bd380: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5BD380u;
    {
        const bool branch_taken_0x5bd380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD380u;
        // 0x5bd384: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd380) {
            ctx->pc = 0x5BD398u;
            goto label_5bd398;
        }
    }
    ctx->pc = 0x5BD388u;
label_5bd388:
    // 0x5bd388: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BD388u;
    {
        const bool branch_taken_0x5bd388 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x5BD38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD388u;
        // 0x5bd38c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd388) {
            ctx->pc = 0x5BD398u;
            goto label_5bd398;
        }
    }
    ctx->pc = 0x5BD390u;
    // 0x5bd390: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x5bd390u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x5bd394: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x5bd394u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_5bd398:
    // 0x5bd398: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5bd398u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_5bd39c:
    // 0x5bd39c: 0xc176c1c  jal         func_5DB070
    ctx->pc = 0x5BD39Cu;
    SET_GPR_U32(ctx, 31, 0x5BD3A4u);
    ctx->pc = 0x5DB070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB070u, 0x5BD39Cu, 0x5BD3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD3A4u;
label_5bd3a4:
    // 0x5bd3a4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x5bd3a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5bd3a8: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x5BD3A8u;
    {
        const bool branch_taken_0x5bd3a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bd3a8) {
            ctx->pc = 0x5BD368u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5bd368;
        }
    }
    ctx->pc = 0x5BD3B0u;
    // 0x5bd3b0: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BD3B0u;
    {
        const bool branch_taken_0x5bd3b0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bd3b0) {
            ctx->pc = 0x5BD3C0u;
            goto label_5bd3c0;
        }
    }
    ctx->pc = 0x5BD3B8u;
    // 0x5bd3b8: 0xc176ba4  jal         func_5DAE90
    ctx->pc = 0x5BD3B8u;
    SET_GPR_U32(ctx, 31, 0x5BD3C0u);
    ctx->pc = 0x5DAE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DAE90u, 0x5BD3B8u, 0x5BD3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD3C0u;
label_5bd3c0:
    // 0x5bd3c0: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BD3C0u;
    {
        const bool branch_taken_0x5bd3c0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD3C0u;
        // 0x5bd3c4: 0x2ea20005  sltiu       $v0, $s5, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd3c0) {
            ctx->pc = 0x5BD3D4u;
            goto label_5bd3d4;
        }
    }
    ctx->pc = 0x5BD3C8u;
    // 0x5bd3c8: 0xc1776de  jal         func_5DDB78
    ctx->pc = 0x5BD3C8u;
    SET_GPR_U32(ctx, 31, 0x5BD3D0u);
    ctx->pc = 0x5DDB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DDB78u, 0x5BD3C8u, 0x5BD3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD3D0u;
label_5bd3d0:
    // 0x5bd3d0: 0x2ea20005  sltiu       $v0, $s5, 0x5
    ctx->pc = 0x5bd3d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_5bd3d4:
    // 0x5bd3d4: 0x50400187  beql        $v0, $zero, . + 4 + (0x187 << 2)
    ctx->pc = 0x5BD3D4u;
    {
        const bool branch_taken_0x5bd3d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bd3d4) {
            ctx->pc = 0x5BD3D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BD3D4u;
            // 0x5bd3d8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BD9F4u;
            goto label_5bd9f4;
        }
    }
    ctx->pc = 0x5BD3DCu;
    // 0x5bd3dc: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x5bd3dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bd3e0: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5bd3e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5bd3e4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5bd3e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5bd3e8: 0x0  nop
    ctx->pc = 0x5bd3e8u;
    // NOP
    // 0x5bd3ec: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5bd3ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bd3f0: 0x0  nop
    ctx->pc = 0x5bd3f0u;
    // NOP
    // 0x5bd3f4: 0x45000026  bc1f        . + 4 + (0x26 << 2)
    ctx->pc = 0x5BD3F4u;
    {
        const bool branch_taken_0x5bd3f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5bd3f4) {
            ctx->pc = 0x5BD490u;
            goto label_5bd490;
        }
    }
    ctx->pc = 0x5BD3FCu;
    // 0x5bd3fc: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x5bd3fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bd400: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x5bd400u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x5bd404: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5bd404u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5bd408: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5bd408u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5bd40c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5bd40cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5bd410: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5bd410u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bd414: 0x0  nop
    ctx->pc = 0x5bd414u;
    // NOP
    // 0x5bd418: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    ctx->pc = 0x5BD418u;
    {
        const bool branch_taken_0x5bd418 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5BD41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD418u;
        // 0x5bd41c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd418) {
            ctx->pc = 0x5BD490u;
            goto label_5bd490;
        }
    }
    ctx->pc = 0x5BD420u;
    // 0x5bd420: 0x24040400  addiu       $a0, $zero, 0x400
    ctx->pc = 0x5bd420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x5bd424: 0xa222001a  sb          $v0, 0x1A($s1)
    ctx->pc = 0x5bd424u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 26), (uint8_t)GPR_U32(ctx, 2));
    // 0x5bd428: 0xc1562ee  jal         func_558BB8
    ctx->pc = 0x5BD428u;
    SET_GPR_U32(ctx, 31, 0x5BD430u);
    ctx->pc = 0x5BD42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD428u;
    // 0x5bd42c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x558BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558BB8u, 0x5BD428u, 0x5BD430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD430u;
label_5bd430:
    // 0x5bd430: 0xc19f118  jal         func_67C460
    ctx->pc = 0x5BD430u;
    SET_GPR_U32(ctx, 31, 0x5BD438u);
    ctx->pc = 0x67C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C460u, 0x5BD430u, 0x5BD438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD438u;
label_5bd438:
    // 0x5bd438: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5BD438u;
    {
        const bool branch_taken_0x5bd438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bd438) {
            ctx->pc = 0x5BD490u;
            goto label_5bd490;
        }
    }
    ctx->pc = 0x5BD440u;
    // 0x5bd440: 0xc147480  jal         func_51D200
    ctx->pc = 0x5BD440u;
    SET_GPR_U32(ctx, 31, 0x5BD448u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5BD440u, 0x5BD448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD448u;
label_5bd448:
    // 0x5bd448: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5bd448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bd44c: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5BD44Cu;
    SET_GPR_U32(ctx, 31, 0x5BD454u);
    ctx->pc = 0x5BD450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD44Cu;
    // 0x5bd450: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5BD44Cu, 0x5BD454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD454u;
label_5bd454:
    // 0x5bd454: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5bd454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bd458: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5bd458u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bd45c: 0x8f8398d0  lw          $v1, -0x6730($gp)
    ctx->pc = 0x5bd45cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940880)));
    // 0x5bd460: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x5bd460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x5bd464: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x5bd464u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5bd468: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5BD468u;
    {
        const bool branch_taken_0x5bd468 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BD46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD468u;
        // 0x5bd46c: 0x4600a301  sub.s       $f12, $f20, $f0 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd468) {
            ctx->pc = 0x5BD484u;
            goto label_5bd484;
        }
    }
    ctx->pc = 0x5BD470u;
    // 0x5bd470: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x5bd470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x5bd474: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BD474u;
    {
        const bool branch_taken_0x5bd474 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BD478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD474u;
        // 0x5bd478: 0x24020037  addiu       $v0, $zero, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd474) {
            ctx->pc = 0x5BD484u;
            goto label_5bd484;
        }
    }
    ctx->pc = 0x5BD47Cu;
    // 0x5bd47c: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5BD47Cu;
    {
        const bool branch_taken_0x5bd47c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5bd47c) {
            ctx->pc = 0x5BD488u;
            goto label_5bd488;
        }
    }
    ctx->pc = 0x5BD484u;
label_5bd484:
    // 0x5bd484: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5bd484u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5bd488:
    // 0x5bd488: 0xc16fb52  jal         func_5BED48
    ctx->pc = 0x5BD488u;
    SET_GPR_U32(ctx, 31, 0x5BD490u);
    ctx->pc = 0x5BD48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD488u;
    // 0x5bd48c: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BED48u, 0x5BD488u, 0x5BD490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD490u;
label_5bd490:
    // 0x5bd490: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x5BD490u;
    SET_GPR_U32(ctx, 31, 0x5BD498u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x5BD490u, 0x5BD498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD498u;
label_5bd498:
    // 0x5bd498: 0x14400138  bnez        $v0, . + 4 + (0x138 << 2)
    ctx->pc = 0x5BD498u;
    {
        const bool branch_taken_0x5bd498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BD49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD498u;
        // 0x5bd49c: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd498) {
            ctx->pc = 0x5BD97Cu;
            goto label_5bd97c;
        }
    }
    ctx->pc = 0x5BD4A0u;
    // 0x5bd4a0: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x5bd4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x5bd4a4: 0x2442fffa  addiu       $v0, $v0, -0x6
    ctx->pc = 0x5bd4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967290));
    // 0x5bd4a8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5bd4a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5bd4ac: 0x544000b1  bnel        $v0, $zero, . + 4 + (0xB1 << 2)
    ctx->pc = 0x5BD4ACu;
    {
        const bool branch_taken_0x5bd4ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bd4ac) {
            ctx->pc = 0x5BD4B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BD4ACu;
            // 0x5bd4b0: 0x8223001a  lb          $v1, 0x1A($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 26)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BD774u;
            goto label_5bd774;
        }
    }
    ctx->pc = 0x5BD4B4u;
    // 0x5bd4b4: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x5BD4B4u;
    SET_GPR_U32(ctx, 31, 0x5BD4BCu);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x5BD4B4u, 0x5BD4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD4BCu;
label_5bd4bc:
    // 0x5bd4bc: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5bd4bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5bd4c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5bd4c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5bd4c4: 0x0  nop
    ctx->pc = 0x5bd4c4u;
    // NOP
    // 0x5bd4c8: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x5bd4c8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bd4cc: 0x0  nop
    ctx->pc = 0x5bd4ccu;
    // NOP
    // 0x5bd4d0: 0x45030009  bc1tl       . + 4 + (0x9 << 2)
    ctx->pc = 0x5BD4D0u;
    {
        const bool branch_taken_0x5bd4d0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5bd4d0) {
            ctx->pc = 0x5BD4D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BD4D0u;
            // 0x5bd4d4: 0x8223001a  lb          $v1, 0x1A($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 26)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BD4F8u;
            goto label_5bd4f8;
        }
    }
    ctx->pc = 0x5BD4D8u;
    // 0x5bd4d8: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x5BD4D8u;
    SET_GPR_U32(ctx, 31, 0x5BD4E0u);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x5BD4D8u, 0x5BD4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD4E0u;
label_5bd4e0:
    // 0x5bd4e0: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x5bd4e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bd4e4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5bd4e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bd4e8: 0x0  nop
    ctx->pc = 0x5bd4e8u;
    // NOP
    // 0x5bd4ec: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x5BD4ECu;
    {
        const bool branch_taken_0x5bd4ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5bd4ec) {
            ctx->pc = 0x5BD4F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BD4ECu;
            // 0x5bd4f0: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BD508u;
            goto label_5bd508;
        }
    }
    ctx->pc = 0x5BD4F4u;
    // 0x5bd4f4: 0x8223001a  lb          $v1, 0x1A($s1)
    ctx->pc = 0x5bd4f4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 26)));
label_5bd4f8:
    // 0x5bd4f8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5bd4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5bd4fc: 0x54620021  bnel        $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x5BD4FCu;
    {
        const bool branch_taken_0x5bd4fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5bd4fc) {
            ctx->pc = 0x5BD500u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BD4FCu;
            // 0x5bd500: 0x8e230014  lw          $v1, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BD584u;
            goto label_5bd584;
        }
    }
    ctx->pc = 0x5BD504u;
    // 0x5bd504: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5bd504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5bd508:
    // 0x5bd508: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5bd508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bd50c: 0xa2230018  sb          $v1, 0x18($s1)
    ctx->pc = 0x5bd50cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 3));
    // 0x5bd510: 0x34420110  ori         $v0, $v0, 0x110
    ctx->pc = 0x5bd510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)272);
    // 0x5bd514: 0xc19f118  jal         func_67C460
    ctx->pc = 0x5BD514u;
    SET_GPR_U32(ctx, 31, 0x5BD51Cu);
    ctx->pc = 0x5BD518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD514u;
    // 0x5bd518: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C460u, 0x5BD514u, 0x5BD51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD51Cu;
label_5bd51c:
    // 0x5bd51c: 0x1040012b  beqz        $v0, . + 4 + (0x12B << 2)
    ctx->pc = 0x5BD51Cu;
    {
        const bool branch_taken_0x5bd51c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bd51c) {
            ctx->pc = 0x5BD9CCu;
            goto label_5bd9cc;
        }
    }
    ctx->pc = 0x5BD524u;
    // 0x5bd524: 0x8222001a  lb          $v0, 0x1A($s1)
    ctx->pc = 0x5bd524u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 26)));
    // 0x5bd528: 0x14400128  bnez        $v0, . + 4 + (0x128 << 2)
    ctx->pc = 0x5BD528u;
    {
        const bool branch_taken_0x5bd528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bd528) {
            ctx->pc = 0x5BD9CCu;
            goto label_5bd9cc;
        }
    }
    ctx->pc = 0x5BD530u;
    // 0x5bd530: 0xc147480  jal         func_51D200
    ctx->pc = 0x5BD530u;
    SET_GPR_U32(ctx, 31, 0x5BD538u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5BD530u, 0x5BD538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD538u;
label_5bd538:
    // 0x5bd538: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5bd538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bd53c: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5BD53Cu;
    SET_GPR_U32(ctx, 31, 0x5BD544u);
    ctx->pc = 0x5BD540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD53Cu;
    // 0x5bd540: 0x27a50034  addiu       $a1, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5BD53Cu, 0x5BD544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD544u;
label_5bd544:
    // 0x5bd544: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x5bd544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bd548: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5bd548u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bd54c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5bd54cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bd550: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x5bd550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x5bd554: 0x8f8398d0  lw          $v1, -0x6730($gp)
    ctx->pc = 0x5bd554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940880)));
    // 0x5bd558: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x5bd558u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x5bd55c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BD55Cu;
    {
        const bool branch_taken_0x5bd55c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BD560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD55Cu;
        // 0x5bd560: 0x46000b01  sub.s       $f12, $f1, $f0 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd55c) {
            ctx->pc = 0x5BD570u;
            goto label_5bd570;
        }
    }
    ctx->pc = 0x5BD564u;
    // 0x5bd564: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x5bd564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x5bd568: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5BD568u;
    {
        const bool branch_taken_0x5bd568 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5bd568) {
            ctx->pc = 0x5BD574u;
            goto label_5bd574;
        }
    }
    ctx->pc = 0x5BD570u;
label_5bd570:
    // 0x5bd570: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5bd570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5bd574:
    // 0x5bd574: 0xc16fb52  jal         func_5BED48
    ctx->pc = 0x5BD574u;
    SET_GPR_U32(ctx, 31, 0x5BD57Cu);
    ctx->pc = 0x5BD578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD574u;
    // 0x5bd578: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BED48u, 0x5BD574u, 0x5BD57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD57Cu;
label_5bd57c:
    // 0x5bd57c: 0x10000113  b           . + 4 + (0x113 << 2)
    ctx->pc = 0x5BD57Cu;
    {
        const bool branch_taken_0x5bd57c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bd57c) {
            ctx->pc = 0x5BD9CCu;
            goto label_5bd9cc;
        }
    }
    ctx->pc = 0x5BD584u;
label_5bd584:
    // 0x5bd584: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5bd584u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bd588: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x5bd588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x5bd58c: 0x1052010f  beq         $v0, $s2, . + 4 + (0x10F << 2)
    ctx->pc = 0x5BD58Cu;
    {
        const bool branch_taken_0x5bd58c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x5BD590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD58Cu;
        // 0x5bd590: 0x30620020  andi        $v0, $v1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd58c) {
            ctx->pc = 0x5BD9CCu;
            goto label_5bd9cc;
        }
    }
    ctx->pc = 0x5BD594u;
    // 0x5bd594: 0x1440010d  bnez        $v0, . + 4 + (0x10D << 2)
    ctx->pc = 0x5BD594u;
    {
        const bool branch_taken_0x5bd594 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bd594) {
            ctx->pc = 0x5BD9CCu;
            goto label_5bd9cc;
        }
    }
    ctx->pc = 0x5BD59Cu;
    // 0x5bd59c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5BD59Cu;
    SET_GPR_U32(ctx, 31, 0x5BD5A4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5BD59Cu, 0x5BD5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD5A4u;
label_5bd5a4:
    // 0x5bd5a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5bd5a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bd5a8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5bd5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5bd5ac: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5BD5ACu;
    SET_GPR_U32(ctx, 31, 0x5BD5B4u);
    ctx->pc = 0x5BD5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD5ACu;
    // 0x5bd5b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5BD5ACu, 0x5BD5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD5B4u;
label_5bd5b4:
    // 0x5bd5b4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5BD5B4u;
    {
        const bool branch_taken_0x5bd5b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bd5b4) {
            ctx->pc = 0x5BD5DCu;
            goto label_5bd5dc;
        }
    }
    ctx->pc = 0x5BD5BCu;
    // 0x5bd5bc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5BD5BCu;
    SET_GPR_U32(ctx, 31, 0x5BD5C4u);
    ctx->pc = 0x5BD5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD5BCu;
    // 0x5bd5c0: 0x8f90826c  lw          $s0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5BD5BCu, 0x5BD5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD5C4u;
label_5bd5c4:
    // 0x5bd5c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5bd5c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bd5c8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5bd5c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bd5cc: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x5BD5CCu;
    SET_GPR_U32(ctx, 31, 0x5BD5D4u);
    ctx->pc = 0x5BD5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD5CCu;
    // 0x5bd5d0: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x5BD5CCu, 0x5BD5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD5D4u;
label_5bd5d4:
    // 0x5bd5d4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5BD5D4u;
    {
        const bool branch_taken_0x5bd5d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bd5d4) {
            ctx->pc = 0x5BD610u;
            goto label_5bd610;
        }
    }
    ctx->pc = 0x5BD5DCu;
label_5bd5dc:
    // 0x5bd5dc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5BD5DCu;
    SET_GPR_U32(ctx, 31, 0x5BD5E4u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5BD5DCu, 0x5BD5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD5E4u;
label_5bd5e4:
    // 0x5bd5e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5bd5e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bd5e8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x5bd5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5bd5ec: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5BD5ECu;
    SET_GPR_U32(ctx, 31, 0x5BD5F4u);
    ctx->pc = 0x5BD5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD5ECu;
    // 0x5bd5f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5BD5ECu, 0x5BD5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD5F4u;
label_5bd5f4:
    // 0x5bd5f4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5BD5F4u;
    {
        const bool branch_taken_0x5bd5f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BD5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD5F4u;
        // 0x5bd5f8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd5f4) {
            ctx->pc = 0x5BD610u;
            goto label_5bd610;
        }
    }
    ctx->pc = 0x5BD5FCu;
    // 0x5bd5fc: 0x16820034  bne         $s4, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x5BD5FCu;
    {
        const bool branch_taken_0x5bd5fc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BD600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD5FCu;
        // 0x5bd600: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd5fc) {
            ctx->pc = 0x5BD6D0u;
            goto label_5bd6d0;
        }
    }
    ctx->pc = 0x5BD604u;
    // 0x5bd604: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5bd604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5bd608: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x5BD608u;
    {
        const bool branch_taken_0x5bd608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD608u;
        // 0x5bd60c: 0xa2320018  sb          $s2, 0x18($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd608) {
            ctx->pc = 0x5BD668u;
            goto label_5bd668;
        }
    }
    ctx->pc = 0x5BD610u;
label_5bd610:
    // 0x5bd610: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5BD610u;
    SET_GPR_U32(ctx, 31, 0x5BD618u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5BD610u, 0x5BD618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD618u;
label_5bd618:
    // 0x5bd618: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5bd618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bd61c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x5bd61cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5bd620: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5BD620u;
    SET_GPR_U32(ctx, 31, 0x5BD628u);
    ctx->pc = 0x5BD624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD620u;
    // 0x5bd624: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5BD620u, 0x5BD628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD628u;
label_5bd628:
    // 0x5bd628: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5BD628u;
    {
        const bool branch_taken_0x5bd628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD628u;
        // 0x5bd62c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd628) {
            ctx->pc = 0x5BD674u;
            goto label_5bd674;
        }
    }
    ctx->pc = 0x5BD630u;
    // 0x5bd630: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5BD630u;
    SET_GPR_U32(ctx, 31, 0x5BD638u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5BD630u, 0x5BD638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD638u;
label_5bd638:
    // 0x5bd638: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5bd638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bd63c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5bd63cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5bd640: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5BD640u;
    SET_GPR_U32(ctx, 31, 0x5BD648u);
    ctx->pc = 0x5BD644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD640u;
    // 0x5bd644: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5BD640u, 0x5BD648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD648u;
label_5bd648:
    // 0x5bd648: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5BD648u;
    {
        const bool branch_taken_0x5bd648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BD64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD648u;
        // 0x5bd64c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd648) {
            ctx->pc = 0x5BD674u;
            goto label_5bd674;
        }
    }
    ctx->pc = 0x5BD650u;
    // 0x5bd650: 0x2682fffd  addiu       $v0, $s4, -0x3
    ctx->pc = 0x5bd650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967293));
    // 0x5bd654: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5bd654u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5bd658: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x5BD658u;
    {
        const bool branch_taken_0x5bd658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD658u;
        // 0x5bd65c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd658) {
            ctx->pc = 0x5BD6CCu;
            goto label_5bd6cc;
        }
    }
    ctx->pc = 0x5BD660u;
    // 0x5bd660: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5bd660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5bd664: 0xa2230018  sb          $v1, 0x18($s1)
    ctx->pc = 0x5bd664u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 3));
label_5bd668:
    // 0x5bd668: 0x34420091  ori         $v0, $v0, 0x91
    ctx->pc = 0x5bd668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)145);
    // 0x5bd66c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5BD66Cu;
    {
        const bool branch_taken_0x5bd66c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD66Cu;
        // 0x5bd670: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd66c) {
            ctx->pc = 0x5BD6D4u;
            goto label_5bd6d4;
        }
    }
    ctx->pc = 0x5BD674u;
label_5bd674:
    // 0x5bd674: 0x16820016  bne         $s4, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5BD674u;
    {
        const bool branch_taken_0x5bd674 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BD678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD674u;
        // 0x5bd678: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd674) {
            ctx->pc = 0x5BD6D0u;
            goto label_5bd6d0;
        }
    }
    ctx->pc = 0x5BD67Cu;
    // 0x5bd67c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5bd67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bd680: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x5bd680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5bd684: 0xa2220018  sb          $v0, 0x18($s1)
    ctx->pc = 0x5bd684u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x5bd688: 0x34630091  ori         $v1, $v1, 0x91
    ctx->pc = 0x5bd688u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)145);
    // 0x5bd68c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5bd68cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5bd690: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5bd690u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5bd694: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BD694u;
    {
        const bool branch_taken_0x5bd694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD694u;
        // 0x5bd698: 0xae230014  sw          $v1, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd694) {
            ctx->pc = 0x5BD6ACu;
            goto label_5bd6ac;
        }
    }
    ctx->pc = 0x5BD69Cu;
    // 0x5bd69c: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5BD69Cu;
    SET_GPR_U32(ctx, 31, 0x5BD6A4u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5BD69Cu, 0x5BD6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD6A4u;
label_5bd6a4:
    // 0x5bd6a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5BD6A4u;
    {
        const bool branch_taken_0x5bd6a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD6A4u;
        // 0x5bd6a8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd6a4) {
            ctx->pc = 0x5BD6B4u;
            goto label_5bd6b4;
        }
    }
    ctx->pc = 0x5BD6ACu;
label_5bd6ac:
    // 0x5bd6ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5bd6acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bd6b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5bd6b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5bd6b4:
    // 0x5bd6b4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5BD6B4u;
    {
        const bool branch_taken_0x5bd6b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bd6b4) {
            ctx->pc = 0x5BD6D4u;
            goto label_5bd6d4;
        }
    }
    ctx->pc = 0x5BD6BCu;
    // 0x5bd6bc: 0xc1040be  jal         func_4102F8
    ctx->pc = 0x5BD6BCu;
    SET_GPR_U32(ctx, 31, 0x5BD6C4u);
    ctx->pc = 0x4102F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102F8u, 0x5BD6BCu, 0x5BD6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD6C4u;
label_5bd6c4:
    // 0x5bd6c4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5BD6C4u;
    {
        const bool branch_taken_0x5bd6c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bd6c4) {
            ctx->pc = 0x5BD6D4u;
            goto label_5bd6d4;
        }
    }
    ctx->pc = 0x5BD6CCu;
label_5bd6cc:
    // 0x5bd6cc: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x5bd6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_5bd6d0:
    // 0x5bd6d0: 0xa2220018  sb          $v0, 0x18($s1)
    ctx->pc = 0x5bd6d0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 2));
label_5bd6d4:
    // 0x5bd6d4: 0xc19f118  jal         func_67C460
    ctx->pc = 0x5BD6D4u;
    SET_GPR_U32(ctx, 31, 0x5BD6DCu);
    ctx->pc = 0x67C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C460u, 0x5BD6D4u, 0x5BD6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD6DCu;
label_5bd6dc:
    // 0x5bd6dc: 0x104000bb  beqz        $v0, . + 4 + (0xBB << 2)
    ctx->pc = 0x5BD6DCu;
    {
        const bool branch_taken_0x5bd6dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD6DCu;
        // 0x5bd6e0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd6dc) {
            ctx->pc = 0x5BD9CCu;
            goto label_5bd9cc;
        }
    }
    ctx->pc = 0x5BD6E4u;
    // 0x5bd6e4: 0x92230018  lbu         $v1, 0x18($s1)
    ctx->pc = 0x5bd6e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5bd6e8: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5BD6E8u;
    {
        const bool branch_taken_0x5bd6e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BD6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD6E8u;
        // 0x5bd6ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd6e8) {
            ctx->pc = 0x5BD740u;
            goto label_5bd740;
        }
    }
    ctx->pc = 0x5BD6F0u;
    // 0x5bd6f0: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5BD6F0u;
    SET_GPR_U32(ctx, 31, 0x5BD6F8u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5BD6F0u, 0x5BD6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD6F8u;
label_5bd6f8:
    // 0x5bd6f8: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5BD6F8u;
    SET_GPR_U32(ctx, 31, 0x5BD700u);
    ctx->pc = 0x5BD6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD6F8u;
    // 0x5bd6fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5BD6F8u, 0x5BD700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD700u;
label_5bd700:
    // 0x5bd700: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5bd700u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bd704: 0xc16888c  jal         func_5A2230
    ctx->pc = 0x5BD704u;
    SET_GPR_U32(ctx, 31, 0x5BD70Cu);
    ctx->pc = 0x5BD708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD704u;
    // 0x5bd708: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2230u, 0x5BD704u, 0x5BD70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD70Cu;
label_5bd70c:
    // 0x5bd70c: 0x144000af  bnez        $v0, . + 4 + (0xAF << 2)
    ctx->pc = 0x5BD70Cu;
    {
        const bool branch_taken_0x5bd70c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bd70c) {
            ctx->pc = 0x5BD9CCu;
            goto label_5bd9cc;
        }
    }
    ctx->pc = 0x5BD714u;
    // 0x5bd714: 0xc168890  jal         func_5A2240
    ctx->pc = 0x5BD714u;
    SET_GPR_U32(ctx, 31, 0x5BD71Cu);
    ctx->pc = 0x5BD718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD714u;
    // 0x5bd718: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2240u, 0x5BD714u, 0x5BD71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD71Cu;
label_5bd71c:
    // 0x5bd71c: 0x144000ab  bnez        $v0, . + 4 + (0xAB << 2)
    ctx->pc = 0x5BD71Cu;
    {
        const bool branch_taken_0x5bd71c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bd71c) {
            ctx->pc = 0x5BD9CCu;
            goto label_5bd9cc;
        }
    }
    ctx->pc = 0x5BD724u;
    // 0x5bd724: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5BD724u;
    SET_GPR_U32(ctx, 31, 0x5BD72Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5BD724u, 0x5BD72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD72Cu;
label_5bd72c:
    // 0x5bd72c: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x5bd72cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x5bd730: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5bd730u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5bd734: 0x3042ff00  andi        $v0, $v0, 0xFF00
    ctx->pc = 0x5bd734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65280);
    // 0x5bd738: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5BD738u;
    {
        const bool branch_taken_0x5bd738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD738u;
        // 0x5bd73c: 0x2404002f  addiu       $a0, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd738) {
            ctx->pc = 0x5BD760u;
            goto label_5bd760;
        }
    }
    ctx->pc = 0x5BD740u;
label_5bd740:
    // 0x5bd740: 0x146200a2  bne         $v1, $v0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x5BD740u;
    {
        const bool branch_taken_0x5bd740 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5bd740) {
            ctx->pc = 0x5BD9CCu;
            goto label_5bd9cc;
        }
    }
    ctx->pc = 0x5BD748u;
    // 0x5bd748: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5BD748u;
    SET_GPR_U32(ctx, 31, 0x5BD750u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5BD748u, 0x5BD750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD750u;
label_5bd750:
    // 0x5bd750: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x5bd750u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x5bd754: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5bd754u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5bd758: 0x3042ff00  andi        $v0, $v0, 0xFF00
    ctx->pc = 0x5bd758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65280);
    // 0x5bd75c: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x5bd75cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_5bd760:
    // 0x5bd760: 0x34450001  ori         $a1, $v0, 0x1
    ctx->pc = 0x5bd760u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x5bd764: 0xc16fb52  jal         func_5BED48
    ctx->pc = 0x5BD764u;
    SET_GPR_U32(ctx, 31, 0x5BD76Cu);
    ctx->pc = 0x5BD768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD764u;
    // 0x5bd768: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BED48u, 0x5BD764u, 0x5BD76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD76Cu;
label_5bd76c:
    // 0x5bd76c: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x5BD76Cu;
    {
        const bool branch_taken_0x5bd76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bd76c) {
            ctx->pc = 0x5BD9CCu;
            goto label_5bd9cc;
        }
    }
    ctx->pc = 0x5BD774u;
label_5bd774:
    // 0x5bd774: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5bd774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5bd778: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BD778u;
    {
        const bool branch_taken_0x5bd778 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5bd778) {
            ctx->pc = 0x5BD790u;
            goto label_5bd790;
        }
    }
    ctx->pc = 0x5BD780u;
    // 0x5bd780: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5bd780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5bd784: 0xa2200018  sb          $zero, 0x18($s1)
    ctx->pc = 0x5bd784u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 0));
    // 0x5bd788: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x5BD788u;
    {
        const bool branch_taken_0x5bd788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD788u;
        // 0x5bd78c: 0x34420020  ori         $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd788) {
            ctx->pc = 0x5BD9C8u;
            goto label_5bd9c8;
        }
    }
    ctx->pc = 0x5BD790u;
label_5bd790:
    // 0x5bd790: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5BD790u;
    SET_GPR_U32(ctx, 31, 0x5BD798u);
    ctx->pc = 0x5BD794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD790u;
    // 0x5bd794: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5BD790u, 0x5BD798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD798u;
label_5bd798:
    // 0x5bd798: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x5BD798u;
    {
        const bool branch_taken_0x5bd798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD798u;
        // 0x5bd79c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd798) {
            ctx->pc = 0x5BD83Cu;
            goto label_5bd83c;
        }
    }
    ctx->pc = 0x5BD7A0u;
    // 0x5bd7a0: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x5bd7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x5bd7a4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5BD7A4u;
    {
        const bool branch_taken_0x5bd7a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BD7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD7A4u;
        // 0x5bd7a8: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd7a4) {
            ctx->pc = 0x5BD7CCu;
            goto label_5bd7cc;
        }
    }
    ctx->pc = 0x5BD7ACu;
    // 0x5bd7ac: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x5bd7acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bd7b0: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5bd7b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5bd7b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5bd7b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bd7b8: 0x0  nop
    ctx->pc = 0x5bd7b8u;
    // NOP
    // 0x5bd7bc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5bd7bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bd7c0: 0x0  nop
    ctx->pc = 0x5bd7c0u;
    // NOP
    // 0x5bd7c4: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    ctx->pc = 0x5BD7C4u;
    {
        const bool branch_taken_0x5bd7c4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5BD7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD7C4u;
        // 0x5bd7c8: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd7c4) {
            ctx->pc = 0x5BD83Cu;
            goto label_5bd83c;
        }
    }
    ctx->pc = 0x5BD7CCu;
label_5bd7cc:
    // 0x5bd7cc: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x5bd7ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x5bd7d0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5bd7d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5bd7d4: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x5bd7d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x5bd7d8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5bd7d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5bd7dc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5bd7dcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5bd7e0: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5bd7e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bd7e4: 0x0  nop
    ctx->pc = 0x5bd7e4u;
    // NOP
    // 0x5bd7e8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5BD7E8u;
    {
        const bool branch_taken_0x5bd7e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5BD7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD7E8u;
        // 0x5bd7ec: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd7e8) {
            ctx->pc = 0x5BD7F4u;
            goto label_5bd7f4;
        }
    }
    ctx->pc = 0x5BD7F0u;
    // 0x5bd7f0: 0xe6220008  swc1        $f2, 0x8($s1)
    ctx->pc = 0x5bd7f0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_5bd7f4:
    // 0x5bd7f4: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x5bd7f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bd7f8: 0x3c01c244  lui         $at, 0xC244
    ctx->pc = 0x5bd7f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49732 << 16));
    // 0x5bd7fc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5bd7fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5bd800: 0x0  nop
    ctx->pc = 0x5bd800u;
    // NOP
    // 0x5bd804: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5bd804u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bd808: 0x0  nop
    ctx->pc = 0x5bd808u;
    // NOP
    // 0x5bd80c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5BD80Cu;
    {
        const bool branch_taken_0x5bd80c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5bd80c) {
            ctx->pc = 0x5BD810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BD80Cu;
            // 0x5bd810: 0xe6210008  swc1        $f1, 0x8($s1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BD814u;
            goto label_5bd814;
        }
    }
    ctx->pc = 0x5BD814u;
label_5bd814:
    // 0x5bd814: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5bd814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bd818: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x5bd818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5bd81c: 0xa2220018  sb          $v0, 0x18($s1)
    ctx->pc = 0x5bd81cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x5bd820: 0x34630011  ori         $v1, $v1, 0x11
    ctx->pc = 0x5bd820u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17);
    // 0x5bd824: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5bd824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5bd828: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5bd828u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5bd82c: 0x14400044  bnez        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x5BD82Cu;
    {
        const bool branch_taken_0x5bd82c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BD830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD82Cu;
        // 0x5bd830: 0xae230014  sw          $v1, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd82c) {
            ctx->pc = 0x5BD940u;
            goto label_5bd940;
        }
    }
    ctx->pc = 0x5BD834u;
    // 0x5bd834: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x5BD834u;
    {
        const bool branch_taken_0x5bd834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD834u;
        // 0x5bd838: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd834) {
            ctx->pc = 0x5BD954u;
            goto label_5bd954;
        }
    }
    ctx->pc = 0x5BD83Cu;
label_5bd83c:
    // 0x5bd83c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5BD83Cu;
    SET_GPR_U32(ctx, 31, 0x5BD844u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5BD83Cu, 0x5BD844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD844u;
label_5bd844:
    // 0x5bd844: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5bd844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bd848: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5bd848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5bd84c: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5BD84Cu;
    SET_GPR_U32(ctx, 31, 0x5BD854u);
    ctx->pc = 0x5BD850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD84Cu;
    // 0x5bd850: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5BD84Cu, 0x5BD854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD854u;
label_5bd854:
    // 0x5bd854: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5BD854u;
    {
        const bool branch_taken_0x5bd854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bd854) {
            ctx->pc = 0x5BD87Cu;
            goto label_5bd87c;
        }
    }
    ctx->pc = 0x5BD85Cu;
    // 0x5bd85c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5BD85Cu;
    SET_GPR_U32(ctx, 31, 0x5BD864u);
    ctx->pc = 0x5BD860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD85Cu;
    // 0x5bd860: 0x8f90826c  lw          $s0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5BD85Cu, 0x5BD864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD864u;
label_5bd864:
    // 0x5bd864: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5bd864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bd868: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5bd868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bd86c: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x5BD86Cu;
    SET_GPR_U32(ctx, 31, 0x5BD874u);
    ctx->pc = 0x5BD870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD86Cu;
    // 0x5bd870: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x5BD86Cu, 0x5BD874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD874u;
label_5bd874:
    // 0x5bd874: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5BD874u;
    {
        const bool branch_taken_0x5bd874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bd874) {
            ctx->pc = 0x5BD8B8u;
            goto label_5bd8b8;
        }
    }
    ctx->pc = 0x5BD87Cu;
label_5bd87c:
    // 0x5bd87c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5BD87Cu;
    SET_GPR_U32(ctx, 31, 0x5BD884u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5BD87Cu, 0x5BD884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD884u;
label_5bd884:
    // 0x5bd884: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5bd884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bd888: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x5bd888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5bd88c: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5BD88Cu;
    SET_GPR_U32(ctx, 31, 0x5BD894u);
    ctx->pc = 0x5BD890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD88Cu;
    // 0x5bd890: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5BD88Cu, 0x5BD894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD894u;
label_5bd894:
    // 0x5bd894: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5BD894u;
    {
        const bool branch_taken_0x5bd894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BD898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD894u;
        // 0x5bd898: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd894) {
            ctx->pc = 0x5BD8B8u;
            goto label_5bd8b8;
        }
    }
    ctx->pc = 0x5BD89Cu;
    // 0x5bd89c: 0x56820035  bnel        $s4, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x5BD89Cu;
    {
        const bool branch_taken_0x5bd89c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x5bd89c) {
            ctx->pc = 0x5BD8A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BD89Cu;
            // 0x5bd8a0: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BD974u;
            goto label_5bd974;
        }
    }
    ctx->pc = 0x5BD8A4u;
    // 0x5bd8a4: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5bd8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5bd8a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5bd8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bd8ac: 0xa2230018  sb          $v1, 0x18($s1)
    ctx->pc = 0x5bd8acu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 3));
    // 0x5bd8b0: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x5BD8B0u;
    {
        const bool branch_taken_0x5bd8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD8B0u;
        // 0x5bd8b4: 0x34420091  ori         $v0, $v0, 0x91 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)145);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd8b0) {
            ctx->pc = 0x5BD9C8u;
            goto label_5bd9c8;
        }
    }
    ctx->pc = 0x5BD8B8u;
label_5bd8b8:
    // 0x5bd8b8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5BD8B8u;
    SET_GPR_U32(ctx, 31, 0x5BD8C0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5BD8B8u, 0x5BD8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD8C0u;
label_5bd8c0:
    // 0x5bd8c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5bd8c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bd8c4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x5bd8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5bd8c8: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5BD8C8u;
    SET_GPR_U32(ctx, 31, 0x5BD8D0u);
    ctx->pc = 0x5BD8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD8C8u;
    // 0x5bd8cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5BD8C8u, 0x5BD8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD8D0u;
label_5bd8d0:
    // 0x5bd8d0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5BD8D0u;
    {
        const bool branch_taken_0x5bd8d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD8D0u;
        // 0x5bd8d4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd8d0) {
            ctx->pc = 0x5BD918u;
            goto label_5bd918;
        }
    }
    ctx->pc = 0x5BD8D8u;
    // 0x5bd8d8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5BD8D8u;
    SET_GPR_U32(ctx, 31, 0x5BD8E0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5BD8D8u, 0x5BD8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD8E0u;
label_5bd8e0:
    // 0x5bd8e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5bd8e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bd8e4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5bd8e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5bd8e8: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5BD8E8u;
    SET_GPR_U32(ctx, 31, 0x5BD8F0u);
    ctx->pc = 0x5BD8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD8E8u;
    // 0x5bd8ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5BD8E8u, 0x5BD8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD8F0u;
label_5bd8f0:
    // 0x5bd8f0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5BD8F0u;
    {
        const bool branch_taken_0x5bd8f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BD8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD8F0u;
        // 0x5bd8f4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd8f0) {
            ctx->pc = 0x5BD918u;
            goto label_5bd918;
        }
    }
    ctx->pc = 0x5BD8F8u;
    // 0x5bd8f8: 0x2682fffd  addiu       $v0, $s4, -0x3
    ctx->pc = 0x5bd8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967293));
    // 0x5bd8fc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5bd8fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5bd900: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5BD900u;
    {
        const bool branch_taken_0x5bd900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD900u;
        // 0x5bd904: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd900) {
            ctx->pc = 0x5BD970u;
            goto label_5bd970;
        }
    }
    ctx->pc = 0x5BD908u;
    // 0x5bd908: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5bd908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5bd90c: 0xa2230018  sb          $v1, 0x18($s1)
    ctx->pc = 0x5bd90cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 3));
    // 0x5bd910: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x5BD910u;
    {
        const bool branch_taken_0x5bd910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD910u;
        // 0x5bd914: 0x34420091  ori         $v0, $v0, 0x91 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)145);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd910) {
            ctx->pc = 0x5BD9C8u;
            goto label_5bd9c8;
        }
    }
    ctx->pc = 0x5BD918u;
label_5bd918:
    // 0x5bd918: 0x16820016  bne         $s4, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5BD918u;
    {
        const bool branch_taken_0x5bd918 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BD91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD918u;
        // 0x5bd91c: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd918) {
            ctx->pc = 0x5BD974u;
            goto label_5bd974;
        }
    }
    ctx->pc = 0x5BD920u;
    // 0x5bd920: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5bd920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bd924: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x5bd924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5bd928: 0xa2220018  sb          $v0, 0x18($s1)
    ctx->pc = 0x5bd928u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x5bd92c: 0x34630091  ori         $v1, $v1, 0x91
    ctx->pc = 0x5bd92cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)145);
    // 0x5bd930: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5bd930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5bd934: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5bd934u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5bd938: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BD938u;
    {
        const bool branch_taken_0x5bd938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD938u;
        // 0x5bd93c: 0xae230014  sw          $v1, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd938) {
            ctx->pc = 0x5BD950u;
            goto label_5bd950;
        }
    }
    ctx->pc = 0x5BD940u;
label_5bd940:
    // 0x5bd940: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5BD940u;
    SET_GPR_U32(ctx, 31, 0x5BD948u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5BD940u, 0x5BD948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD948u;
label_5bd948:
    // 0x5bd948: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5BD948u;
    {
        const bool branch_taken_0x5bd948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD948u;
        // 0x5bd94c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd948) {
            ctx->pc = 0x5BD958u;
            goto label_5bd958;
        }
    }
    ctx->pc = 0x5BD950u;
label_5bd950:
    // 0x5bd950: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5bd950u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5bd954:
    // 0x5bd954: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5bd954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5bd958:
    // 0x5bd958: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x5BD958u;
    {
        const bool branch_taken_0x5bd958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bd958) {
            ctx->pc = 0x5BD9CCu;
            goto label_5bd9cc;
        }
    }
    ctx->pc = 0x5BD960u;
label_5bd960:
    // 0x5bd960: 0xc1040be  jal         func_4102F8
    ctx->pc = 0x5BD960u;
    SET_GPR_U32(ctx, 31, 0x5BD968u);
    ctx->pc = 0x4102F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102F8u, 0x5BD960u, 0x5BD968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD968u;
label_5bd968:
    // 0x5bd968: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x5BD968u;
    {
        const bool branch_taken_0x5bd968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bd968) {
            ctx->pc = 0x5BD9CCu;
            goto label_5bd9cc;
        }
    }
    ctx->pc = 0x5BD970u;
label_5bd970:
    // 0x5bd970: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x5bd970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_5bd974:
    // 0x5bd974: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x5BD974u;
    {
        const bool branch_taken_0x5bd974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD974u;
        // 0x5bd978: 0xa2220018  sb          $v0, 0x18($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd974) {
            ctx->pc = 0x5BD9CCu;
            goto label_5bd9cc;
        }
    }
    ctx->pc = 0x5BD97Cu;
label_5bd97c:
    // 0x5bd97c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BD97Cu;
    {
        const bool branch_taken_0x5bd97c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD97Cu;
        // 0x5bd980: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd97c) {
            ctx->pc = 0x5BD994u;
            goto label_5bd994;
        }
    }
    ctx->pc = 0x5BD984u;
    // 0x5bd984: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5BD984u;
    SET_GPR_U32(ctx, 31, 0x5BD98Cu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5BD984u, 0x5BD98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD98Cu;
label_5bd98c:
    // 0x5bd98c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5BD98Cu;
    {
        const bool branch_taken_0x5bd98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD98Cu;
        // 0x5bd990: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd98c) {
            ctx->pc = 0x5BD998u;
            goto label_5bd998;
        }
    }
    ctx->pc = 0x5BD994u;
label_5bd994:
    // 0x5bd994: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5bd994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5bd998:
    // 0x5bd998: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x5BD998u;
    {
        const bool branch_taken_0x5bd998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bd998) {
            ctx->pc = 0x5BD99Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BD998u;
            // 0x5bd99c: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BD9BCu;
            goto label_5bd9bc;
        }
    }
    ctx->pc = 0x5BD9A0u;
    // 0x5bd9a0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5BD9A0u;
    SET_GPR_U32(ctx, 31, 0x5BD9A8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5BD9A0u, 0x5BD9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD9A8u;
label_5bd9a8:
    // 0x5bd9a8: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5BD9A8u;
    SET_GPR_U32(ctx, 31, 0x5BD9B0u);
    ctx->pc = 0x5BD9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD9A8u;
    // 0x5bd9ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5BD9A8u, 0x5BD9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD9B0u;
label_5bd9b0:
    // 0x5bd9b0: 0x1602ffeb  bne         $s0, $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x5BD9B0u;
    {
        const bool branch_taken_0x5bd9b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5bd9b0) {
            ctx->pc = 0x5BD960u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5bd960;
        }
    }
    ctx->pc = 0x5BD9B8u;
    // 0x5bd9b8: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5bd9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5bd9bc:
    // 0x5bd9bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5bd9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bd9c0: 0xa2230018  sb          $v1, 0x18($s1)
    ctx->pc = 0x5bd9c0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 3));
    // 0x5bd9c4: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x5bd9c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
label_5bd9c8:
    // 0x5bd9c8: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x5bd9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
label_5bd9cc:
    // 0x5bd9cc: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x5BD9CCu;
    SET_GPR_U32(ctx, 31, 0x5BD9D4u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x5BD9CCu, 0x5BD9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD9D4u;
label_5bd9d4:
    // 0x5bd9d4: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x5bd9d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5bd9d8: 0x54400072  bnel        $v0, $zero, . + 4 + (0x72 << 2)
    ctx->pc = 0x5BD9D8u;
    {
        const bool branch_taken_0x5bd9d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bd9d8) {
            ctx->pc = 0x5BD9DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BD9D8u;
            // 0x5bd9dc: 0x8230001a  lb          $s0, 0x1A($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 26)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BDBA4u;
            goto label_5bdba4;
        }
    }
    ctx->pc = 0x5BD9E0u;
    // 0x5bd9e0: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5bd9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5bd9e4: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x5bd9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x5bd9e8: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x5bd9e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x5bd9ec: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x5BD9ECu;
    {
        const bool branch_taken_0x5bd9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD9ECu;
        // 0x5bd9f0: 0x431024  and         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd9ec) {
            ctx->pc = 0x5BDB9Cu;
            goto label_5bdb9c;
        }
    }
    ctx->pc = 0x5BD9F4u;
label_5bd9f4:
    // 0x5bd9f4: 0x56820035  bnel        $s4, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x5BD9F4u;
    {
        const bool branch_taken_0x5bd9f4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x5bd9f4) {
            ctx->pc = 0x5BD9F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BD9F4u;
            // 0x5bd9f8: 0xc6200008  lwc1        $f0, 0x8($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BDACCu;
            goto label_5bdacc;
        }
    }
    ctx->pc = 0x5BD9FCu;
    // 0x5bd9fc: 0x8223001a  lb          $v1, 0x1A($s1)
    ctx->pc = 0x5bd9fcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 26)));
    // 0x5bda00: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5bda00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5bda04: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BDA04u;
    {
        const bool branch_taken_0x5bda04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5bda04) {
            ctx->pc = 0x5BDA08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BDA04u;
            // 0x5bda08: 0xc6200008  lwc1        $f0, 0x8($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BDA18u;
            goto label_5bda18;
        }
    }
    ctx->pc = 0x5BDA0Cu;
    // 0x5bda0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5bda0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bda10: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x5BDA10u;
    {
        const bool branch_taken_0x5bda10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BDA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BDA10u;
        // 0x5bda14: 0xa222001a  sb          $v0, 0x1A($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 26), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bda10) {
            ctx->pc = 0x5BDA8Cu;
            goto label_5bda8c;
        }
    }
    ctx->pc = 0x5BDA18u;
label_5bda18:
    // 0x5bda18: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5bda18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5bda1c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5bda1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5bda20: 0x0  nop
    ctx->pc = 0x5bda20u;
    // NOP
    // 0x5bda24: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5bda24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bda28: 0x0  nop
    ctx->pc = 0x5bda28u;
    // NOP
    // 0x5bda2c: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x5BDA2Cu;
    {
        const bool branch_taken_0x5bda2c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5BDA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BDA2Cu;
        // 0x5bda30: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bda2c) {
            ctx->pc = 0x5BDA8Cu;
            goto label_5bda8c;
        }
    }
    ctx->pc = 0x5BDA34u;
    // 0x5bda34: 0xc19f118  jal         func_67C460
    ctx->pc = 0x5BDA34u;
    SET_GPR_U32(ctx, 31, 0x5BDA3Cu);
    ctx->pc = 0x5BDA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BDA34u;
    // 0x5bda38: 0xa222001a  sb          $v0, 0x1A($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 26), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C460u, 0x5BDA34u, 0x5BDA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BDA3Cu;
label_5bda3c:
    // 0x5bda3c: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x5BDA3Cu;
    {
        const bool branch_taken_0x5bda3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bda3c) {
            ctx->pc = 0x5BDA40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BDA3Cu;
            // 0x5bda40: 0xc6210008  lwc1        $f1, 0x8($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BDA90u;
            goto label_5bda90;
        }
    }
    ctx->pc = 0x5BDA44u;
    // 0x5bda44: 0xc147480  jal         func_51D200
    ctx->pc = 0x5BDA44u;
    SET_GPR_U32(ctx, 31, 0x5BDA4Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5BDA44u, 0x5BDA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BDA4Cu;
label_5bda4c:
    // 0x5bda4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5bda4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bda50: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5BDA50u;
    SET_GPR_U32(ctx, 31, 0x5BDA58u);
    ctx->pc = 0x5BDA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BDA50u;
    // 0x5bda54: 0x27a50038  addiu       $a1, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5BDA50u, 0x5BDA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BDA58u;
label_5bda58:
    // 0x5bda58: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5bda58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bda5c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5bda5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bda60: 0x8f8398d0  lw          $v1, -0x6730($gp)
    ctx->pc = 0x5bda60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940880)));
    // 0x5bda64: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x5bda64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x5bda68: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x5bda68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x5bda6c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BDA6Cu;
    {
        const bool branch_taken_0x5bda6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BDA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BDA6Cu;
        // 0x5bda70: 0x4600a301  sub.s       $f12, $f20, $f0 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bda6c) {
            ctx->pc = 0x5BDA80u;
            goto label_5bda80;
        }
    }
    ctx->pc = 0x5BDA74u;
    // 0x5bda74: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x5bda74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x5bda78: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5BDA78u;
    {
        const bool branch_taken_0x5bda78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5bda78) {
            ctx->pc = 0x5BDA84u;
            goto label_5bda84;
        }
    }
    ctx->pc = 0x5BDA80u;
label_5bda80:
    // 0x5bda80: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5bda80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5bda84:
    // 0x5bda84: 0xc16fb52  jal         func_5BED48
    ctx->pc = 0x5BDA84u;
    SET_GPR_U32(ctx, 31, 0x5BDA8Cu);
    ctx->pc = 0x5BDA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BDA84u;
    // 0x5bda88: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BED48u, 0x5BDA84u, 0x5BDA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BDA8Cu;
label_5bda8c:
    // 0x5bda8c: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x5bda8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5bda90:
    // 0x5bda90: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5bda90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5bda94: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5bda94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bda98: 0x0  nop
    ctx->pc = 0x5bda98u;
    // NOP
    // 0x5bda9c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5bda9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bdaa0: 0x0  nop
    ctx->pc = 0x5bdaa0u;
    // NOP
    // 0x5bdaa4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5BDAA4u;
    {
        const bool branch_taken_0x5bdaa4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5bdaa4) {
            ctx->pc = 0x5BDAA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BDAA4u;
            // 0x5bdaa8: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BDAACu;
            goto label_5bdaac;
        }
    }
    ctx->pc = 0x5BDAACu;
label_5bdaac:
    // 0x5bdaac: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5bdaacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5bdab0: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x5bdab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x5bdab4: 0x2404ffef  addiu       $a0, $zero, -0x11
    ctx->pc = 0x5bdab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x5bdab8: 0xa2200018  sb          $zero, 0x18($s1)
    ctx->pc = 0x5bdab8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 0));
    // 0x5bdabc: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x5bdabcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x5bdac0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5bdac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5bdac4: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x5BDAC4u;
    {
        const bool branch_taken_0x5bdac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BDAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BDAC4u;
        // 0x5bdac8: 0x441024  and         $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bdac4) {
            ctx->pc = 0x5BDB9Cu;
            goto label_5bdb9c;
        }
    }
    ctx->pc = 0x5BDACCu;
label_5bdacc:
    // 0x5bdacc: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5bdaccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5bdad0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5bdad0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5bdad4: 0x0  nop
    ctx->pc = 0x5bdad4u;
    // NOP
    // 0x5bdad8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5bdad8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bdadc: 0x0  nop
    ctx->pc = 0x5bdadcu;
    // NOP
    // 0x5bdae0: 0x4502002b  bc1fl       . + 4 + (0x2B << 2)
    ctx->pc = 0x5BDAE0u;
    {
        const bool branch_taken_0x5bdae0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5bdae0) {
            ctx->pc = 0x5BDAE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BDAE0u;
            // 0x5bdae4: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BDB90u;
            goto label_5bdb90;
        }
    }
    ctx->pc = 0x5BDAE8u;
    // 0x5bdae8: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x5bdae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bdaec: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x5bdaecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x5bdaf0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5bdaf0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5bdaf4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5bdaf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5bdaf8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5bdaf8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5bdafc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5bdafcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bdb00: 0x0  nop
    ctx->pc = 0x5bdb00u;
    // NOP
    // 0x5bdb04: 0x45020022  bc1fl       . + 4 + (0x22 << 2)
    ctx->pc = 0x5BDB04u;
    {
        const bool branch_taken_0x5bdb04 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5bdb04) {
            ctx->pc = 0x5BDB08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BDB04u;
            // 0x5bdb08: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BDB90u;
            goto label_5bdb90;
        }
    }
    ctx->pc = 0x5BDB0Cu;
    // 0x5bdb0c: 0xa222001a  sb          $v0, 0x1A($s1)
    ctx->pc = 0x5bdb0cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 26), (uint8_t)GPR_U32(ctx, 2));
    // 0x5bdb10: 0x24040400  addiu       $a0, $zero, 0x400
    ctx->pc = 0x5bdb10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x5bdb14: 0xc1562ee  jal         func_558BB8
    ctx->pc = 0x5BDB14u;
    SET_GPR_U32(ctx, 31, 0x5BDB1Cu);
    ctx->pc = 0x5BDB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BDB14u;
    // 0x5bdb18: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x558BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558BB8u, 0x5BDB14u, 0x5BDB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BDB1Cu;
label_5bdb1c:
    // 0x5bdb1c: 0xc19f118  jal         func_67C460
    ctx->pc = 0x5BDB1Cu;
    SET_GPR_U32(ctx, 31, 0x5BDB24u);
    ctx->pc = 0x67C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C460u, 0x5BDB1Cu, 0x5BDB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BDB24u;
label_5bdb24:
    // 0x5bdb24: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x5BDB24u;
    {
        const bool branch_taken_0x5bdb24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bdb24) {
            ctx->pc = 0x5BDB28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BDB24u;
            // 0x5bdb28: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BDB90u;
            goto label_5bdb90;
        }
    }
    ctx->pc = 0x5BDB2Cu;
    // 0x5bdb2c: 0xc147480  jal         func_51D200
    ctx->pc = 0x5BDB2Cu;
    SET_GPR_U32(ctx, 31, 0x5BDB34u);
    ctx->pc = 0x5BDB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BDB2Cu;
    // 0x5bdb30: 0x8f908360  lw          $s0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5BDB2Cu, 0x5BDB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BDB34u;
label_5bdb34:
    // 0x5bdb34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5bdb34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bdb38: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5BDB38u;
    SET_GPR_U32(ctx, 31, 0x5BDB40u);
    ctx->pc = 0x5BDB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BDB38u;
    // 0x5bdb3c: 0x27a5003c  addiu       $a1, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5BDB38u, 0x5BDB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BDB40u;
label_5bdb40:
    // 0x5bdb40: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x5bdb40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x5bdb44: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x5bdb44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5bdb48: 0xc12073a  jal         func_481CE8
    ctx->pc = 0x5BDB48u;
    SET_GPR_U32(ctx, 31, 0x5BDB50u);
    ctx->pc = 0x5BDB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BDB48u;
    // 0x5bdb4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481CE8u, 0x5BDB48u, 0x5BDB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BDB50u;
label_5bdb50:
    // 0x5bdb50: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x5bdb50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bdb54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5bdb54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bdb58: 0x8f8398d0  lw          $v1, -0x6730($gp)
    ctx->pc = 0x5bdb58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940880)));
    // 0x5bdb5c: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x5bdb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x5bdb60: 0x8fa5003c  lw          $a1, 0x3C($sp)
    ctx->pc = 0x5bdb60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x5bdb64: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5BDB64u;
    {
        const bool branch_taken_0x5bdb64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BDB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BDB64u;
        // 0x5bdb68: 0x4600a301  sub.s       $f12, $f20, $f0 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bdb64) {
            ctx->pc = 0x5BDB80u;
            goto label_5bdb80;
        }
    }
    ctx->pc = 0x5BDB6Cu;
    // 0x5bdb6c: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x5bdb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x5bdb70: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BDB70u;
    {
        const bool branch_taken_0x5bdb70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BDB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BDB70u;
        // 0x5bdb74: 0x24020037  addiu       $v0, $zero, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bdb70) {
            ctx->pc = 0x5BDB80u;
            goto label_5bdb80;
        }
    }
    ctx->pc = 0x5BDB78u;
    // 0x5bdb78: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5BDB78u;
    {
        const bool branch_taken_0x5bdb78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5bdb78) {
            ctx->pc = 0x5BDB84u;
            goto label_5bdb84;
        }
    }
    ctx->pc = 0x5BDB80u;
label_5bdb80:
    // 0x5bdb80: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5bdb80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5bdb84:
    // 0x5bdb84: 0xc16fb52  jal         func_5BED48
    ctx->pc = 0x5BDB84u;
    SET_GPR_U32(ctx, 31, 0x5BDB8Cu);
    ctx->pc = 0x5BDB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BDB84u;
    // 0x5bdb88: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BED48u, 0x5BDB84u, 0x5BDB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BDB8Cu;
label_5bdb8c:
    // 0x5bdb8c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5bdb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5bdb90:
    // 0x5bdb90: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5bdb90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bdb94: 0xa2230018  sb          $v1, 0x18($s1)
    ctx->pc = 0x5bdb94u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 3));
    // 0x5bdb98: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x5bdb98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
label_5bdb9c:
    // 0x5bdb9c: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x5bdb9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x5bdba0: 0x8230001a  lb          $s0, 0x1A($s1)
    ctx->pc = 0x5bdba0u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 26)));
label_5bdba4:
    // 0x5bdba4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5bdba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5bdba8: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5BDBA8u;
    {
        const bool branch_taken_0x5bdba8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5bdba8) {
            ctx->pc = 0x5BDBD4u;
            goto label_5bdbd4;
        }
    }
    ctx->pc = 0x5BDBB0u;
    // 0x5bdbb0: 0xc154c76  jal         func_5531D8
    ctx->pc = 0x5BDBB0u;
    SET_GPR_U32(ctx, 31, 0x5BDBB8u);
    ctx->pc = 0x5531D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5531D8u, 0x5BDBB0u, 0x5BDBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BDBB8u;
label_5bdbb8:
    // 0x5bdbb8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5BDBB8u;
    {
        const bool branch_taken_0x5bdbb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BDBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BDBB8u;
        // 0x5bdbbc: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bdbb8) {
            ctx->pc = 0x5BDBD4u;
            goto label_5bdbd4;
        }
    }
    ctx->pc = 0x5BDBC0u;
    // 0x5bdbc0: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x5bdbc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
    // 0x5bdbc4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5bdbc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bdbc8: 0xa2300018  sb          $s0, 0x18($s1)
    ctx->pc = 0x5bdbc8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 16));
    // 0x5bdbcc: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x5bdbccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x5bdbd0: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x5bdbd0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_5bdbd4:
    // 0x5bdbd4: 0x5282000a  beql        $s4, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5BDBD4u;
    {
        const bool branch_taken_0x5bdbd4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x5bdbd4) {
            ctx->pc = 0x5BDBD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BDBD4u;
            // 0x5bdbd8: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BDC00u;
            goto label_5bdc00;
        }
    }
    ctx->pc = 0x5BDBDCu;
    // 0x5bdbdc: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x5bdbdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bdbe0: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5bdbe0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5bdbe4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5bdbe4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bdbe8: 0x0  nop
    ctx->pc = 0x5bdbe8u;
    // NOP
    // 0x5bdbec: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5bdbecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bdbf0: 0x0  nop
    ctx->pc = 0x5bdbf0u;
    // NOP
    // 0x5bdbf4: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x5BDBF4u;
    {
        const bool branch_taken_0x5bdbf4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5bdbf4) {
            ctx->pc = 0x5BDC0Cu;
            goto label_5bdc0c;
        }
    }
    ctx->pc = 0x5BDBFCu;
    // 0x5bdbfc: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5bdbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5bdc00:
    // 0x5bdc00: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x5bdc00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x5bdc04: 0x10400062  beqz        $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x5BDC04u;
    {
        const bool branch_taken_0x5bdc04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BDC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BDC04u;
        // 0x5bdc08: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bdc04) {
            ctx->pc = 0x5BDD90u;
            goto label_5bdd90;
        }
    }
    ctx->pc = 0x5BDC0Cu;
label_5bdc0c:
    // 0x5bdc0c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5BDC0Cu;
    SET_GPR_U32(ctx, 31, 0x5BDC14u);
    ctx->pc = 0x5BDC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BDC0Cu;
    // 0x5bdc10: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5BDC0Cu, 0x5BDC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BDC14u;
label_5bdc14:
    // 0x5bdc14: 0x50400031  beql        $v0, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x5BDC14u;
    {
        const bool branch_taken_0x5bdc14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bdc14) {
            ctx->pc = 0x5BDC18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BDC14u;
            // 0x5bdc18: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BDCDCu;
            goto label_5bdcdc;
        }
    }
    ctx->pc = 0x5BDC1Cu;
    // 0x5bdc1c: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x5bdc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5bdc20: 0x30620040  andi        $v0, $v1, 0x40
    ctx->pc = 0x5bdc20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x5bdc24: 0x5440002d  bnel        $v0, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x5BDC24u;
    {
        const bool branch_taken_0x5bdc24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bdc24) {
            ctx->pc = 0x5BDC28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BDC24u;
            // 0x5bdc28: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BDCDCu;
            goto label_5bdcdc;
        }
    }
    ctx->pc = 0x5BDC2Cu;
    // 0x5bdc2c: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x5bdc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x5bdc30: 0x2404fffe  addiu       $a0, $zero, -0x2
    ctx->pc = 0x5bdc30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x5bdc34: 0xa222001a  sb          $v0, 0x1A($s1)
    ctx->pc = 0x5bdc34u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 26), (uint8_t)GPR_U32(ctx, 2));
    // 0x5bdc38: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x5bdc38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x5bdc3c: 0xa2200018  sb          $zero, 0x18($s1)
    ctx->pc = 0x5bdc3cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 0));
    // 0x5bdc40: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x5bdc40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x5bdc44: 0x2402ff7f  addiu       $v0, $zero, -0x81
    ctx->pc = 0x5bdc44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x5bdc48: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5bdc48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5bdc4c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5bdc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5bdc50: 0x8c84e088  lw          $a0, -0x1F78($a0)
    ctx->pc = 0x5bdc50u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90E088u));
    // 0x5bdc54: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BDC54u;
    {
        const bool branch_taken_0x5bdc54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BDC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BDC54u;
        // 0x5bdc58: 0xae230014  sw          $v1, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bdc54) {
            ctx->pc = 0x5BDC6Cu;
            goto label_5bdc6c;
        }
    }
    ctx->pc = 0x5BDC5Cu;
    // 0x5bdc5c: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5BDC5Cu;
    SET_GPR_U32(ctx, 31, 0x5BDC64u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5BDC5Cu, 0x5BDC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BDC64u;
label_5bdc64:
    // 0x5bdc64: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5BDC64u;
    {
        const bool branch_taken_0x5bdc64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BDC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BDC64u;
        // 0x5bdc68: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bdc64) {
            ctx->pc = 0x5BDC74u;
            goto label_5bdc74;
        }
    }
    ctx->pc = 0x5BDC6Cu;
label_5bdc6c:
    // 0x5bdc6c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5bdc6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bdc70: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5bdc70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5bdc74:
    // 0x5bdc74: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BDC74u;
    {
        const bool branch_taken_0x5bdc74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bdc74) {
            ctx->pc = 0x5BDC84u;
            goto label_5bdc84;
        }
    }
    ctx->pc = 0x5BDC7Cu;
    // 0x5bdc7c: 0xc1040be  jal         func_4102F8
    ctx->pc = 0x5BDC7Cu;
    SET_GPR_U32(ctx, 31, 0x5BDC84u);
    ctx->pc = 0x4102F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102F8u, 0x5BDC7Cu, 0x5BDC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BDC84u;
label_5bdc84:
    // 0x5bdc84: 0xc19f118  jal         func_67C460
    ctx->pc = 0x5BDC84u;
    SET_GPR_U32(ctx, 31, 0x5BDC8Cu);
    ctx->pc = 0x67C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C460u, 0x5BDC84u, 0x5BDC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BDC8Cu;
label_5bdc8c:
    // 0x5bdc8c: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x5BDC8Cu;
    {
        const bool branch_taken_0x5bdc8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BDC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BDC8Cu;
        // 0x5bdc90: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bdc8c) {
            ctx->pc = 0x5BDD90u;
            goto label_5bdd90;
        }
    }
    ctx->pc = 0x5BDC94u;
    // 0x5bdc94: 0x8ec50010  lw          $a1, 0x10($s6)
    ctx->pc = 0x5bdc94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 16)));
    // 0x5bdc98: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BDC98u;
    {
        const bool branch_taken_0x5bdc98 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BDC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BDC98u;
        // 0x5bdc9c: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bdc98) {
            ctx->pc = 0x5BDCACu;
            goto label_5bdcac;
        }
    }
    ctx->pc = 0x5BDCA0u;
    // 0x5bdca0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5bdca0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5bdca4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5BDCA4u;
    {
        const bool branch_taken_0x5bdca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bdca4) {
            ctx->pc = 0x5BDCCCu;
            goto label_5bdccc;
        }
    }
    ctx->pc = 0x5BDCACu;
label_5bdcac:
    // 0x5bdcac: 0xc147480  jal         func_51D200
    ctx->pc = 0x5BDCACu;
    SET_GPR_U32(ctx, 31, 0x5BDCB4u);
    ctx->pc = 0x5BDCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BDCACu;
    // 0x5bdcb0: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5BDCACu, 0x5BDCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BDCB4u;
label_5bdcb4:
    // 0x5bdcb4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5bdcb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bdcb8: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5BDCB8u;
    SET_GPR_U32(ctx, 31, 0x5BDCC0u);
    ctx->pc = 0x5BDCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BDCB8u;
    // 0x5bdcbc: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5BDCB8u, 0x5BDCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BDCC0u;
label_5bdcc0:
    // 0x5bdcc0: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x5bdcc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5bdcc4: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x5bdcc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x5bdcc8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5bdcc8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_5bdccc:
    // 0x5bdccc: 0xc16fb52  jal         func_5BED48
    ctx->pc = 0x5BDCCCu;
    SET_GPR_U32(ctx, 31, 0x5BDCD4u);
    ctx->pc = 0x5BDCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BDCCCu;
    // 0x5bdcd0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BED48u, 0x5BDCCCu, 0x5BDCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BDCD4u;
label_5bdcd4:
    // 0x5bdcd4: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x5BDCD4u;
    {
        const bool branch_taken_0x5bdcd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BDCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BDCD4u;
        // 0x5bdcd8: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bdcd4) {
            ctx->pc = 0x5BDD90u;
            goto label_5bdd90;
        }
    }
    ctx->pc = 0x5BDCDCu;
label_5bdcdc:
    // 0x5bdcdc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5bdcdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bdce0: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x5bdce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x5bdce4: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5BDCE4u;
    {
        const bool branch_taken_0x5bdce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5BDCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BDCE4u;
        // 0x5bdce8: 0x30820040  andi        $v0, $a0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bdce4) {
            ctx->pc = 0x5BDD1Cu;
            goto label_5bdd1c;
        }
    }
    ctx->pc = 0x5BDCECu;
    // 0x5bdcec: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5BDCECu;
    {
        const bool branch_taken_0x5bdcec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bdcec) {
            ctx->pc = 0x5BDD0Cu;
            goto label_5bdd0c;
        }
    }
    ctx->pc = 0x5BDCF4u;
    // 0x5bdcf4: 0xc16eeac  jal         func_5BBAB0
    ctx->pc = 0x5BDCF4u;
    SET_GPR_U32(ctx, 31, 0x5BDCFCu);
    ctx->pc = 0x5BDCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BDCF4u;
    // 0x5bdcf8: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BBAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BBAB0u, 0x5BDCF4u, 0x5BDCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BDCFCu;
label_5bdcfc:
    // 0x5bdcfc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BDCFCu;
    {
        const bool branch_taken_0x5bdcfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BDD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BDCFCu;
        // 0x5bdd00: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bdcfc) {
            ctx->pc = 0x5BDD0Cu;
            goto label_5bdd0c;
        }
    }
    ctx->pc = 0x5BDD04u;
    // 0x5bdd04: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x5BDD04u;
    {
        const bool branch_taken_0x5bdd04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BDD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BDD04u;
        // 0x5bdd08: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bdd04) {
            ctx->pc = 0x5BDD60u;
            goto label_5bdd60;
        }
    }
    ctx->pc = 0x5BDD0Cu;
label_5bdd0c:
    // 0x5bdd0c: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x5bdd0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x5bdd10: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5bdd10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bdd14: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x5BDD14u;
    {
        const bool branch_taken_0x5bdd14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BDD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BDD14u;
        // 0x5bdd18: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bdd14) {
            ctx->pc = 0x5BDD60u;
            goto label_5bdd60;
        }
    }
    ctx->pc = 0x5BDD1Cu;
label_5bdd1c:
    // 0x5bdd1c: 0xc16eeec  jal         func_5BBBB0
    ctx->pc = 0x5BDD1Cu;
    SET_GPR_U32(ctx, 31, 0x5BDD24u);
    ctx->pc = 0x5BDD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BDD1Cu;
    // 0x5bdd20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BBBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BBBB0u, 0x5BDD1Cu, 0x5BDD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BDD24u;
label_5bdd24:
    // 0x5bdd24: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x5BDD24u;
    {
        const bool branch_taken_0x5bdd24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bdd24) {
            ctx->pc = 0x5BDD28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BDD24u;
            // 0x5bdd28: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BDD58u;
            goto label_5bdd58;
        }
    }
    ctx->pc = 0x5BDD2Cu;
    // 0x5bdd2c: 0xc16eeac  jal         func_5BBAB0
    ctx->pc = 0x5BDD2Cu;
    SET_GPR_U32(ctx, 31, 0x5BDD34u);
    ctx->pc = 0x5BDD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BDD2Cu;
    // 0x5bdd30: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BBAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BBAB0u, 0x5BDD2Cu, 0x5BDD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BDD34u;
label_5bdd34:
    // 0x5bdd34: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5BDD34u;
    {
        const bool branch_taken_0x5bdd34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BDD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BDD34u;
        // 0x5bdd38: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bdd34) {
            ctx->pc = 0x5BDD54u;
            goto label_5bdd54;
        }
    }
    ctx->pc = 0x5BDD3Cu;
    // 0x5bdd3c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5bdd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5bdd40: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x5bdd40u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x5bdd44: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x5bdd44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x5bdd48: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x5bdd48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x5bdd4c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5BDD4Cu;
    {
        const bool branch_taken_0x5bdd4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BDD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BDD4Cu;
        // 0x5bdd50: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bdd4c) {
            ctx->pc = 0x5BDD6Cu;
            goto label_5bdd6c;
        }
    }
    ctx->pc = 0x5BDD54u;
label_5bdd54:
    // 0x5bdd54: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5bdd54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5bdd58:
    // 0x5bdd58: 0x3c01c1f0  lui         $at, 0xC1F0
    ctx->pc = 0x5bdd58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49648 << 16));
    // 0x5bdd5c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5bdd5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5bdd60:
    // 0x5bdd60: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x5bdd60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x5bdd64: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x5bdd64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x5bdd68: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x5bdd68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
label_5bdd6c:
    // 0x5bdd6c: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x5bdd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5bdd70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5bdd70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bdd74: 0xa2220018  sb          $v0, 0x18($s1)
    ctx->pc = 0x5bdd74u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x5bdd78: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x5bdd78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x5bdd7c: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x5bdd7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x5bdd80: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5BDD80u;
    {
        const bool branch_taken_0x5bdd80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BDD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BDD80u;
        // 0x5bdd84: 0xae230014  sw          $v1, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bdd80) {
            ctx->pc = 0x5BDD8Cu;
            goto label_5bdd8c;
        }
    }
    ctx->pc = 0x5BDD88u;
label_5bdd88:
    // 0x5bdd88: 0xa2340018  sb          $s4, 0x18($s1)
    ctx->pc = 0x5bdd88u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 20));
label_5bdd8c:
    // 0x5bdd8c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x5bdd8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_5bdd90:
    // 0x5bdd90: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x5bdd90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5bdd94: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x5bdd94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5bdd98: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x5bdd98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5bdd9c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x5bdd9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5bdda0: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x5bdda0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5bdda4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x5bdda4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5bdda8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x5bdda8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5bddac: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x5bddacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5bddb0: 0x3e00008  jr          $ra
    ctx->pc = 0x5BDDB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BDDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BDDB0u;
        // 0x5bddb4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BDDB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BDDB8u;
}
