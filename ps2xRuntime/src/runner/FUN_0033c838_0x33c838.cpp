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

// Function: FUN_0033c838
// Address: 0x33c838 - 0x33c8f4
void FUN_0033c838_0x33c838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033c838_0x33c838");
#endif

    switch (ctx->pc) {
        case 0x33c838u: goto label_33c838;
        case 0x33c83cu: goto label_33c83c;
        case 0x33c840u: goto label_33c840;
        case 0x33c844u: goto label_33c844;
        case 0x33c848u: goto label_33c848;
        case 0x33c84cu: goto label_33c84c;
        case 0x33c850u: goto label_33c850;
        case 0x33c854u: goto label_33c854;
        case 0x33c858u: goto label_33c858;
        case 0x33c85cu: goto label_33c85c;
        case 0x33c860u: goto label_33c860;
        case 0x33c864u: goto label_33c864;
        case 0x33c868u: goto label_33c868;
        case 0x33c86cu: goto label_33c86c;
        case 0x33c870u: goto label_33c870;
        case 0x33c874u: goto label_33c874;
        case 0x33c878u: goto label_33c878;
        case 0x33c87cu: goto label_33c87c;
        case 0x33c880u: goto label_33c880;
        case 0x33c884u: goto label_33c884;
        case 0x33c888u: goto label_33c888;
        case 0x33c88cu: goto label_33c88c;
        case 0x33c890u: goto label_33c890;
        case 0x33c894u: goto label_33c894;
        case 0x33c898u: goto label_33c898;
        case 0x33c89cu: goto label_33c89c;
        case 0x33c8a0u: goto label_33c8a0;
        case 0x33c8a4u: goto label_33c8a4;
        case 0x33c8a8u: goto label_33c8a8;
        case 0x33c8acu: goto label_33c8ac;
        case 0x33c8b0u: goto label_33c8b0;
        case 0x33c8b4u: goto label_33c8b4;
        case 0x33c8b8u: goto label_33c8b8;
        case 0x33c8bcu: goto label_33c8bc;
        case 0x33c8c0u: goto label_33c8c0;
        case 0x33c8c4u: goto label_33c8c4;
        case 0x33c8c8u: goto label_33c8c8;
        case 0x33c8ccu: goto label_33c8cc;
        case 0x33c8d0u: goto label_33c8d0;
        case 0x33c8d4u: goto label_33c8d4;
        case 0x33c8d8u: goto label_33c8d8;
        case 0x33c8dcu: goto label_33c8dc;
        case 0x33c8e0u: goto label_33c8e0;
        case 0x33c8e4u: goto label_33c8e4;
        case 0x33c8e8u: goto label_33c8e8;
        case 0x33c8ecu: goto label_33c8ec;
        case 0x33c8f0u: goto label_33c8f0;
        default: break;
    }

    ctx->pc = 0x33c838u;

label_33c838:
    // 0x33c838: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x33c838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_33c83c:
    // 0x33c83c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x33c83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_33c840:
    // 0x33c840: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33c840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_33c844:
    // 0x33c844: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33c844u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33c848:
    // 0x33c848: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33c848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33c84c:
    // 0x33c84c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x33c84cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33c850:
    // 0x33c850: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33c850u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33c854:
    // 0x33c854: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33c854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33c858:
    // 0x33c858: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33c858u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33c85c:
    // 0x33c85c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33c85cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33c860:
    // 0x33c860: 0x60f809  jalr        $v1
label_33c864:
    if (ctx->pc == 0x33C864u) {
        ctx->pc = 0x33C864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C860u;
        // 0x33c864: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C868u;
        goto label_33c868;
    }
    ctx->pc = 0x33C860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C868u);
        ctx->pc = 0x33C864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C860u;
        // 0x33c864: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C860u, 0x33C868u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C868u;
label_33c868:
    // 0x33c868: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x33c868u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_33c86c:
    // 0x33c86c: 0x260200b8  addiu       $v0, $s0, 0xB8
    ctx->pc = 0x33c86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 184));
label_33c870:
    // 0x33c870: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x33c870u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_33c874:
    // 0x33c874: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x33c874u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33c878:
    // 0x33c878: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33c878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33c87c:
    // 0x33c87c: 0xac44001c  sw          $a0, 0x1C($v0)
    ctx->pc = 0x33c87cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 4));
label_33c880:
    // 0x33c880: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x33c880u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
label_33c884:
    // 0x33c884: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x33c884u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_33c888:
    // 0x33c888: 0xac460020  sw          $a2, 0x20($v0)
    ctx->pc = 0x33c888u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 6));
label_33c88c:
    // 0x33c88c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33c88cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33c890:
    // 0x33c890: 0xa4400014  sh          $zero, 0x14($v0)
    ctx->pc = 0x33c890u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 0));
label_33c894:
    // 0x33c894: 0xa4400016  sh          $zero, 0x16($v0)
    ctx->pc = 0x33c894u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 0));
label_33c898:
    // 0x33c898: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x33c898u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_33c89c:
    // 0x33c89c: 0x8a230003  lwl         $v1, 0x3($s1)
    ctx->pc = 0x33c89cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_33c8a0:
    // 0x33c8a0: 0x9a230000  lwr         $v1, 0x0($s1)
    ctx->pc = 0x33c8a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_33c8a4:
    // 0x33c8a4: 0xaa0300cf  swl         $v1, 0xCF($s0)
    ctx->pc = 0x33c8a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 207); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33c8a8:
    // 0x33c8a8: 0xba0300cc  swr         $v1, 0xCC($s0)
    ctx->pc = 0x33c8a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 204); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33c8ac:
    // 0x33c8ac: 0xac470024  sw          $a3, 0x24($v0)
    ctx->pc = 0x33c8acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 7));
label_33c8b0:
    // 0x33c8b0: 0x8e0600b8  lw          $a2, 0xB8($s0)
    ctx->pc = 0x33c8b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
label_33c8b4:
    // 0x33c8b4: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33c8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33c8b8:
    // 0x33c8b8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33c8b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33c8bc:
    // 0x33c8bc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33c8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33c8c0:
    // 0x33c8c0: 0x60f809  jalr        $v1
label_33c8c4:
    if (ctx->pc == 0x33C8C4u) {
        ctx->pc = 0x33C8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C8C0u;
        // 0x33c8c4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C8C8u;
        goto label_33c8c8;
    }
    ctx->pc = 0x33C8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C8C8u);
        ctx->pc = 0x33C8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C8C0u;
        // 0x33c8c4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C8C0u, 0x33C8C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C8C8u;
label_33c8c8:
    // 0x33c8c8: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33c8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33c8cc:
    // 0x33c8cc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33c8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33c8d0:
    // 0x33c8d0: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33c8d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33c8d4:
    // 0x33c8d4: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33c8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33c8d8:
    // 0x33c8d8: 0x60f809  jalr        $v1
label_33c8dc:
    if (ctx->pc == 0x33C8DCu) {
        ctx->pc = 0x33C8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C8D8u;
        // 0x33c8dc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C8E0u;
        goto label_33c8e0;
    }
    ctx->pc = 0x33C8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C8E0u);
        ctx->pc = 0x33C8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C8D8u;
        // 0x33c8dc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C8D8u, 0x33C8E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C8E0u;
label_33c8e0:
    // 0x33c8e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x33c8e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33c8e4:
    // 0x33c8e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33c8e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33c8e8:
    // 0x33c8e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33c8e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33c8ec:
    // 0x33c8ec: 0x3e00008  jr          $ra
label_33c8f0:
    if (ctx->pc == 0x33C8F0u) {
        ctx->pc = 0x33C8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C8ECu;
        // 0x33c8f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C8F4u;
        goto label_fallthrough_0x33c8ec;
    }
    ctx->pc = 0x33C8ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33C8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C8ECu;
        // 0x33c8f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C8ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33c8ec:
    ctx->pc = 0x33C8F4u;
}
