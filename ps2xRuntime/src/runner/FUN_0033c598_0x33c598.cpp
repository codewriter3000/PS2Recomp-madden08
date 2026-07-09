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

// Function: FUN_0033c598
// Address: 0x33c598 - 0x33c670
void FUN_0033c598_0x33c598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033c598_0x33c598");
#endif

    switch (ctx->pc) {
        case 0x33c598u: goto label_33c598;
        case 0x33c59cu: goto label_33c59c;
        case 0x33c5a0u: goto label_33c5a0;
        case 0x33c5a4u: goto label_33c5a4;
        case 0x33c5a8u: goto label_33c5a8;
        case 0x33c5acu: goto label_33c5ac;
        case 0x33c5b0u: goto label_33c5b0;
        case 0x33c5b4u: goto label_33c5b4;
        case 0x33c5b8u: goto label_33c5b8;
        case 0x33c5bcu: goto label_33c5bc;
        case 0x33c5c0u: goto label_33c5c0;
        case 0x33c5c4u: goto label_33c5c4;
        case 0x33c5c8u: goto label_33c5c8;
        case 0x33c5ccu: goto label_33c5cc;
        case 0x33c5d0u: goto label_33c5d0;
        case 0x33c5d4u: goto label_33c5d4;
        case 0x33c5d8u: goto label_33c5d8;
        case 0x33c5dcu: goto label_33c5dc;
        case 0x33c5e0u: goto label_33c5e0;
        case 0x33c5e4u: goto label_33c5e4;
        case 0x33c5e8u: goto label_33c5e8;
        case 0x33c5ecu: goto label_33c5ec;
        case 0x33c5f0u: goto label_33c5f0;
        case 0x33c5f4u: goto label_33c5f4;
        case 0x33c5f8u: goto label_33c5f8;
        case 0x33c5fcu: goto label_33c5fc;
        case 0x33c600u: goto label_33c600;
        case 0x33c604u: goto label_33c604;
        case 0x33c608u: goto label_33c608;
        case 0x33c60cu: goto label_33c60c;
        case 0x33c610u: goto label_33c610;
        case 0x33c614u: goto label_33c614;
        case 0x33c618u: goto label_33c618;
        case 0x33c61cu: goto label_33c61c;
        case 0x33c620u: goto label_33c620;
        case 0x33c624u: goto label_33c624;
        case 0x33c628u: goto label_33c628;
        case 0x33c62cu: goto label_33c62c;
        case 0x33c630u: goto label_33c630;
        case 0x33c634u: goto label_33c634;
        case 0x33c638u: goto label_33c638;
        case 0x33c63cu: goto label_33c63c;
        case 0x33c640u: goto label_33c640;
        case 0x33c644u: goto label_33c644;
        case 0x33c648u: goto label_33c648;
        case 0x33c64cu: goto label_33c64c;
        case 0x33c650u: goto label_33c650;
        case 0x33c654u: goto label_33c654;
        case 0x33c658u: goto label_33c658;
        case 0x33c65cu: goto label_33c65c;
        case 0x33c660u: goto label_33c660;
        case 0x33c664u: goto label_33c664;
        case 0x33c668u: goto label_33c668;
        case 0x33c66cu: goto label_33c66c;
        default: break;
    }

    ctx->pc = 0x33c598u;

label_33c598:
    // 0x33c598: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x33c598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_33c59c:
    // 0x33c59c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x33c59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_33c5a0:
    // 0x33c5a0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x33c5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_33c5a4:
    // 0x33c5a4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x33c5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_33c5a8:
    // 0x33c5a8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x33c5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_33c5ac:
    // 0x33c5ac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x33c5acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33c5b0:
    // 0x33c5b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33c5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33c5b4:
    // 0x33c5b4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x33c5b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33c5b8:
    // 0x33c5b8: 0x8e450014  lw          $a1, 0x14($s2)
    ctx->pc = 0x33c5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_33c5bc:
    // 0x33c5bc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33c5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33c5c0:
    // 0x33c5c0: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33c5c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33c5c4:
    // 0x33c5c4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33c5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33c5c8:
    // 0x33c5c8: 0x60f809  jalr        $v1
label_33c5cc:
    if (ctx->pc == 0x33C5CCu) {
        ctx->pc = 0x33C5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C5C8u;
        // 0x33c5cc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C5D0u;
        goto label_33c5d0;
    }
    ctx->pc = 0x33C5C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C5D0u);
        ctx->pc = 0x33C5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C5C8u;
        // 0x33c5cc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C5C8u, 0x33C5D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C5D0u;
label_33c5d0:
    // 0x33c5d0: 0x3c110098  lui         $s1, 0x98
    ctx->pc = 0x33c5d0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)152 << 16));
label_33c5d4:
    // 0x33c5d4: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x33c5d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_33c5d8:
    // 0x33c5d8: 0x2631b208  addiu       $s1, $s1, -0x4DF8
    ctx->pc = 0x33c5d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294947336));
label_33c5dc:
    // 0x33c5dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33c5dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33c5e0:
    // 0x33c5e0: 0xc1eb53a  jal         func_7AD4E8
label_33c5e4:
    if (ctx->pc == 0x33C5E4u) {
        ctx->pc = 0x33C5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C5E0u;
        // 0x33c5e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C5E8u;
        goto label_33c5e8;
    }
    ctx->pc = 0x33C5E0u;
    SET_GPR_U32(ctx, 31, 0x33C5E8u);
    ctx->pc = 0x33C5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C5E0u;
    // 0x33c5e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33C5E0u, 0x33C5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C5E8u;
label_33c5e8:
    // 0x33c5e8: 0x8a620003  lwl         $v0, 0x3($s3)
    ctx->pc = 0x33c5e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33c5ec:
    // 0x33c5ec: 0x9a620000  lwr         $v0, 0x0($s3)
    ctx->pc = 0x33c5ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33c5f0:
    // 0x33c5f0: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x33c5f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33c5f4:
    // 0x33c5f4: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x33c5f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
label_33c5f8:
    // 0x33c5f8: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x33c5f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33c5fc:
    // 0x33c5fc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x33c5fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_33c600:
    // 0x33c600: 0x2610dbf0  addiu       $s0, $s0, -0x2410
    ctx->pc = 0x33c600u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958064));
label_33c604:
    // 0x33c604: 0xc0ce858  jal         func_33A160
label_33c608:
    if (ctx->pc == 0x33C608u) {
        ctx->pc = 0x33C608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C604u;
        // 0x33c608: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C60Cu;
        goto label_33c60c;
    }
    ctx->pc = 0x33C604u;
    SET_GPR_U32(ctx, 31, 0x33C60Cu);
    ctx->pc = 0x33C608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C604u;
    // 0x33c608: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x33C604u, 0x33C60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C60Cu;
label_33c60c:
    // 0x33c60c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33c60cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33c610:
    // 0x33c610: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x33c610u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33c614:
    // 0x33c614: 0xc0ce344  jal         func_338D10
label_33c618:
    if (ctx->pc == 0x33C618u) {
        ctx->pc = 0x33C618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C614u;
        // 0x33c618: 0x24040023  addiu       $a0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C61Cu;
        goto label_33c61c;
    }
    ctx->pc = 0x33C614u;
    SET_GPR_U32(ctx, 31, 0x33C61Cu);
    ctx->pc = 0x33C618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C614u;
    // 0x33c618: 0x24040023  addiu       $a0, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x33C614u, 0x33C61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C61Cu;
label_33c61c:
    // 0x33c61c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x33c61cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33c620:
    // 0x33c620: 0xc0ce43e  jal         func_3390F8
label_33c624:
    if (ctx->pc == 0x33C624u) {
        ctx->pc = 0x33C624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C620u;
        // 0x33c624: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C628u;
        goto label_33c628;
    }
    ctx->pc = 0x33C620u;
    SET_GPR_U32(ctx, 31, 0x33C628u);
    ctx->pc = 0x33C624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C620u;
    // 0x33c624: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3390F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3390F8u, 0x33C620u, 0x33C628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C628u;
label_33c628:
    // 0x33c628: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33c628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33c62c:
    // 0x33c62c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33c62cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_33c630:
    // 0x33c630: 0xc1eb55c  jal         func_7AD570
label_33c634:
    if (ctx->pc == 0x33C634u) {
        ctx->pc = 0x33C634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C630u;
        // 0x33c634: 0x23040  sll         $a2, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C638u;
        goto label_33c638;
    }
    ctx->pc = 0x33C630u;
    SET_GPR_U32(ctx, 31, 0x33C638u);
    ctx->pc = 0x33C634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C630u;
    // 0x33c634: 0x23040  sll         $a2, $v0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x33C630u, 0x33C638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C638u;
label_33c638:
    // 0x33c638: 0x8e450014  lw          $a1, 0x14($s2)
    ctx->pc = 0x33c638u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_33c63c:
    // 0x33c63c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33c63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33c640:
    // 0x33c640: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33c640u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33c644:
    // 0x33c644: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33c644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33c648:
    // 0x33c648: 0x60f809  jalr        $v1
label_33c64c:
    if (ctx->pc == 0x33C64Cu) {
        ctx->pc = 0x33C64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C648u;
        // 0x33c64c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C650u;
        goto label_33c650;
    }
    ctx->pc = 0x33C648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C650u);
        ctx->pc = 0x33C64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C648u;
        // 0x33c64c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C648u, 0x33C650u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C650u;
label_33c650:
    // 0x33c650: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x33c650u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_33c654:
    // 0x33c654: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x33c654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33c658:
    // 0x33c658: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x33c658u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33c65c:
    // 0x33c65c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x33c65cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33c660:
    // 0x33c660: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x33c660u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33c664:
    // 0x33c664: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33c664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33c668:
    // 0x33c668: 0x3e00008  jr          $ra
label_33c66c:
    if (ctx->pc == 0x33C66Cu) {
        ctx->pc = 0x33C66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C668u;
        // 0x33c66c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C670u;
        goto label_fallthrough_0x33c668;
    }
    ctx->pc = 0x33C668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33C66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C668u;
        // 0x33c66c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33c668:
    ctx->pc = 0x33C670u;
}
