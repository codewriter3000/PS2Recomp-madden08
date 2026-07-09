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

// Function: sub_006BF598
// Address: 0x6bf598 - 0x6bf638
void sub_006BF598_0x6bf598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BF598_0x6bf598");
#endif

    switch (ctx->pc) {
        case 0x6bf598u: goto label_6bf598;
        case 0x6bf59cu: goto label_6bf59c;
        case 0x6bf5a0u: goto label_6bf5a0;
        case 0x6bf5a4u: goto label_6bf5a4;
        case 0x6bf5a8u: goto label_6bf5a8;
        case 0x6bf5acu: goto label_6bf5ac;
        case 0x6bf5b0u: goto label_6bf5b0;
        case 0x6bf5b4u: goto label_6bf5b4;
        case 0x6bf5b8u: goto label_6bf5b8;
        case 0x6bf5bcu: goto label_6bf5bc;
        case 0x6bf5c0u: goto label_6bf5c0;
        case 0x6bf5c4u: goto label_6bf5c4;
        case 0x6bf5c8u: goto label_6bf5c8;
        case 0x6bf5ccu: goto label_6bf5cc;
        case 0x6bf5d0u: goto label_6bf5d0;
        case 0x6bf5d4u: goto label_6bf5d4;
        case 0x6bf5d8u: goto label_6bf5d8;
        case 0x6bf5dcu: goto label_6bf5dc;
        case 0x6bf5e0u: goto label_6bf5e0;
        case 0x6bf5e4u: goto label_6bf5e4;
        case 0x6bf5e8u: goto label_6bf5e8;
        case 0x6bf5ecu: goto label_6bf5ec;
        case 0x6bf5f0u: goto label_6bf5f0;
        case 0x6bf5f4u: goto label_6bf5f4;
        case 0x6bf5f8u: goto label_6bf5f8;
        case 0x6bf5fcu: goto label_6bf5fc;
        case 0x6bf600u: goto label_6bf600;
        case 0x6bf604u: goto label_6bf604;
        case 0x6bf608u: goto label_6bf608;
        case 0x6bf60cu: goto label_6bf60c;
        case 0x6bf610u: goto label_6bf610;
        case 0x6bf614u: goto label_6bf614;
        case 0x6bf618u: goto label_6bf618;
        case 0x6bf61cu: goto label_6bf61c;
        case 0x6bf620u: goto label_6bf620;
        case 0x6bf624u: goto label_6bf624;
        case 0x6bf628u: goto label_6bf628;
        case 0x6bf62cu: goto label_6bf62c;
        case 0x6bf630u: goto label_6bf630;
        case 0x6bf634u: goto label_6bf634;
        default: break;
    }

    ctx->pc = 0x6bf598u;

label_6bf598:
    // 0x6bf598: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x6bf598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_6bf59c:
    // 0x6bf59c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6bf59cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
label_6bf5a0:
    // 0x6bf5a0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6bf5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_6bf5a4:
    // 0x6bf5a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6bf5a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6bf5a8:
    // 0x6bf5a8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x6bf5a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_6bf5ac:
    // 0x6bf5ac: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6bf5acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_6bf5b0:
    // 0x6bf5b0: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6bf5b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
label_6bf5b4:
    // 0x6bf5b4: 0x244957d0  addiu       $t1, $v0, 0x57D0
    ctx->pc = 0x6bf5b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 22480));
label_6bf5b8:
    // 0x6bf5b8: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6bf5b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_6bf5bc:
    // 0x6bf5bc: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6bf5bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_6bf5c0:
    // 0x6bf5c0: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6bf5c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
label_6bf5c4:
    // 0x6bf5c4: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6bf5c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
label_6bf5c8:
    // 0x6bf5c8: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6bf5c8u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 12)));
label_6bf5cc:
    // 0x6bf5cc: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6bf5ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_6bf5d0:
    // 0x6bf5d0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6bf5d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_6bf5d4:
    // 0x6bf5d4: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6bf5d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_6bf5d8:
    // 0x6bf5d8: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6bf5d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_6bf5dc:
    // 0x6bf5dc: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6bf5dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
label_6bf5e0:
    // 0x6bf5e0: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6bf5e0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 13)));
label_6bf5e4:
    // 0x6bf5e4: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6bf5e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
label_6bf5e8:
    // 0x6bf5e8: 0xc1eb53a  jal         func_7AD4E8
label_6bf5ec:
    if (ctx->pc == 0x6BF5ECu) {
        ctx->pc = 0x6BF5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF5E8u;
        // 0x6bf5ec: 0x2406007a  addiu       $a2, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6BF5F0u;
        goto label_6bf5f0;
    }
    ctx->pc = 0x6BF5E8u;
    SET_GPR_U32(ctx, 31, 0x6BF5F0u);
    ctx->pc = 0x6BF5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF5E8u;
    // 0x6bf5ec: 0x2406007a  addiu       $a2, $zero, 0x7A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6BF5E8u, 0x6BF5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF5F0u;
label_6bf5f0:
    // 0x6bf5f0: 0xc1afd50  jal         func_6BF540
label_6bf5f4:
    if (ctx->pc == 0x6BF5F4u) {
        ctx->pc = 0x6BF5F8u;
        goto label_6bf5f8;
    }
    ctx->pc = 0x6BF5F0u;
    SET_GPR_U32(ctx, 31, 0x6BF5F8u);
    ctx->pc = 0x6BF540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BF540u, 0x6BF5F0u, 0x6BF5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF5F8u;
label_6bf5f8:
    // 0x6bf5f8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x6bf5f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_6bf5fc:
    // 0x6bf5fc: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x6bf5fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6bf600:
    // 0x6bf600: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_6bf604:
    if (ctx->pc == 0x6BF604u) {
        ctx->pc = 0x6BF604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF600u;
        // 0x6bf604: 0x8f82ba8c  lw          $v0, -0x4574($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949516)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6BF608u;
        goto label_6bf608;
    }
    ctx->pc = 0x6BF600u;
    {
        const bool branch_taken_0x6bf600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF600u;
        // 0x6bf604: 0x8f82ba8c  lw          $v0, -0x4574($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949516)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf600) {
            ctx->pc = 0x6BF624u;
            goto label_6bf624;
        }
    }
    ctx->pc = 0x6BF608u;
label_6bf608:
    // 0x6bf608: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_6bf60c:
    if (ctx->pc == 0x6BF60Cu) {
        ctx->pc = 0x6BF60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF608u;
        // 0x6bf60c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6BF610u;
        goto label_6bf610;
    }
    ctx->pc = 0x6BF608u;
    {
        const bool branch_taken_0x6bf608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6bf608) {
            ctx->pc = 0x6BF60Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BF608u;
            // 0x6bf60c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BF628u;
            goto label_6bf628;
        }
    }
    ctx->pc = 0x6BF610u;
label_6bf610:
    // 0x6bf610: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6bf610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6bf614:
    // 0x6bf614: 0x40f809  jalr        $v0
label_6bf618:
    if (ctx->pc == 0x6BF618u) {
        ctx->pc = 0x6BF618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF614u;
        // 0x6bf618: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6BF61Cu;
        goto label_6bf61c;
    }
    ctx->pc = 0x6BF614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6BF61Cu);
        ctx->pc = 0x6BF618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF614u;
        // 0x6bf618: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BF614u, 0x6BF61Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6BF61Cu;
label_6bf61c:
    // 0x6bf61c: 0xc1b0122  jal         func_6C0488
label_6bf620:
    if (ctx->pc == 0x6BF620u) {
        ctx->pc = 0x6BF620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF61Cu;
        // 0x6bf620: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6BF624u;
        goto label_6bf624;
    }
    ctx->pc = 0x6BF61Cu;
    SET_GPR_U32(ctx, 31, 0x6BF624u);
    ctx->pc = 0x6BF620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF61Cu;
    // 0x6bf620: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0488u, 0x6BF61Cu, 0x6BF624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF624u;
label_6bf624:
    // 0x6bf624: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x6bf624u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_6bf628:
    // 0x6bf628: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x6bf628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_6bf62c:
    // 0x6bf62c: 0x3e00008  jr          $ra
label_6bf630:
    if (ctx->pc == 0x6BF630u) {
        ctx->pc = 0x6BF630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF62Cu;
        // 0x6bf630: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6BF634u;
        goto label_6bf634;
    }
    ctx->pc = 0x6BF62Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BF630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF62Cu;
        // 0x6bf630: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BF62Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BF634u;
label_6bf634:
    // 0x6bf634: 0x0  nop
    ctx->pc = 0x6bf634u;
    // NOP
}
