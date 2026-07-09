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

// Function: FUN_0033c778
// Address: 0x33c778 - 0x33c834
void FUN_0033c778_0x33c778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033c778_0x33c778");
#endif

    switch (ctx->pc) {
        case 0x33c778u: goto label_33c778;
        case 0x33c77cu: goto label_33c77c;
        case 0x33c780u: goto label_33c780;
        case 0x33c784u: goto label_33c784;
        case 0x33c788u: goto label_33c788;
        case 0x33c78cu: goto label_33c78c;
        case 0x33c790u: goto label_33c790;
        case 0x33c794u: goto label_33c794;
        case 0x33c798u: goto label_33c798;
        case 0x33c79cu: goto label_33c79c;
        case 0x33c7a0u: goto label_33c7a0;
        case 0x33c7a4u: goto label_33c7a4;
        case 0x33c7a8u: goto label_33c7a8;
        case 0x33c7acu: goto label_33c7ac;
        case 0x33c7b0u: goto label_33c7b0;
        case 0x33c7b4u: goto label_33c7b4;
        case 0x33c7b8u: goto label_33c7b8;
        case 0x33c7bcu: goto label_33c7bc;
        case 0x33c7c0u: goto label_33c7c0;
        case 0x33c7c4u: goto label_33c7c4;
        case 0x33c7c8u: goto label_33c7c8;
        case 0x33c7ccu: goto label_33c7cc;
        case 0x33c7d0u: goto label_33c7d0;
        case 0x33c7d4u: goto label_33c7d4;
        case 0x33c7d8u: goto label_33c7d8;
        case 0x33c7dcu: goto label_33c7dc;
        case 0x33c7e0u: goto label_33c7e0;
        case 0x33c7e4u: goto label_33c7e4;
        case 0x33c7e8u: goto label_33c7e8;
        case 0x33c7ecu: goto label_33c7ec;
        case 0x33c7f0u: goto label_33c7f0;
        case 0x33c7f4u: goto label_33c7f4;
        case 0x33c7f8u: goto label_33c7f8;
        case 0x33c7fcu: goto label_33c7fc;
        case 0x33c800u: goto label_33c800;
        case 0x33c804u: goto label_33c804;
        case 0x33c808u: goto label_33c808;
        case 0x33c80cu: goto label_33c80c;
        case 0x33c810u: goto label_33c810;
        case 0x33c814u: goto label_33c814;
        case 0x33c818u: goto label_33c818;
        case 0x33c81cu: goto label_33c81c;
        case 0x33c820u: goto label_33c820;
        case 0x33c824u: goto label_33c824;
        case 0x33c828u: goto label_33c828;
        case 0x33c82cu: goto label_33c82c;
        case 0x33c830u: goto label_33c830;
        default: break;
    }

    ctx->pc = 0x33c778u;

label_33c778:
    // 0x33c778: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x33c778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_33c77c:
    // 0x33c77c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x33c77cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_33c780:
    // 0x33c780: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33c780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_33c784:
    // 0x33c784: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33c784u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33c788:
    // 0x33c788: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33c788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33c78c:
    // 0x33c78c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x33c78cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33c790:
    // 0x33c790: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33c790u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33c794:
    // 0x33c794: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33c794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33c798:
    // 0x33c798: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33c798u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33c79c:
    // 0x33c79c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33c79cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33c7a0:
    // 0x33c7a0: 0x60f809  jalr        $v1
label_33c7a4:
    if (ctx->pc == 0x33C7A4u) {
        ctx->pc = 0x33C7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C7A0u;
        // 0x33c7a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C7A8u;
        goto label_33c7a8;
    }
    ctx->pc = 0x33C7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C7A8u);
        ctx->pc = 0x33C7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C7A0u;
        // 0x33c7a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C7A0u, 0x33C7A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C7A8u;
label_33c7a8:
    // 0x33c7a8: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x33c7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_33c7ac:
    // 0x33c7ac: 0x260200b8  addiu       $v0, $s0, 0xB8
    ctx->pc = 0x33c7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 184));
label_33c7b0:
    // 0x33c7b0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x33c7b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_33c7b4:
    // 0x33c7b4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x33c7b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33c7b8:
    // 0x33c7b8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33c7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33c7bc:
    // 0x33c7bc: 0xac44001c  sw          $a0, 0x1C($v0)
    ctx->pc = 0x33c7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 4));
label_33c7c0:
    // 0x33c7c0: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x33c7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
label_33c7c4:
    // 0x33c7c4: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x33c7c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_33c7c8:
    // 0x33c7c8: 0xac460020  sw          $a2, 0x20($v0)
    ctx->pc = 0x33c7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 6));
label_33c7cc:
    // 0x33c7cc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33c7ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33c7d0:
    // 0x33c7d0: 0xa4400014  sh          $zero, 0x14($v0)
    ctx->pc = 0x33c7d0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 0));
label_33c7d4:
    // 0x33c7d4: 0xa4400016  sh          $zero, 0x16($v0)
    ctx->pc = 0x33c7d4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 0));
label_33c7d8:
    // 0x33c7d8: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x33c7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_33c7dc:
    // 0x33c7dc: 0x8a230003  lwl         $v1, 0x3($s1)
    ctx->pc = 0x33c7dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_33c7e0:
    // 0x33c7e0: 0x9a230000  lwr         $v1, 0x0($s1)
    ctx->pc = 0x33c7e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_33c7e4:
    // 0x33c7e4: 0xaa0300cf  swl         $v1, 0xCF($s0)
    ctx->pc = 0x33c7e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 207); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33c7e8:
    // 0x33c7e8: 0xba0300cc  swr         $v1, 0xCC($s0)
    ctx->pc = 0x33c7e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 204); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33c7ec:
    // 0x33c7ec: 0xac470024  sw          $a3, 0x24($v0)
    ctx->pc = 0x33c7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 7));
label_33c7f0:
    // 0x33c7f0: 0x8e0600b8  lw          $a2, 0xB8($s0)
    ctx->pc = 0x33c7f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
label_33c7f4:
    // 0x33c7f4: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33c7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33c7f8:
    // 0x33c7f8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33c7f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33c7fc:
    // 0x33c7fc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33c7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33c800:
    // 0x33c800: 0x60f809  jalr        $v1
label_33c804:
    if (ctx->pc == 0x33C804u) {
        ctx->pc = 0x33C804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C800u;
        // 0x33c804: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C808u;
        goto label_33c808;
    }
    ctx->pc = 0x33C800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C808u);
        ctx->pc = 0x33C804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C800u;
        // 0x33c804: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C800u, 0x33C808u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C808u;
label_33c808:
    // 0x33c808: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33c808u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33c80c:
    // 0x33c80c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33c80cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33c810:
    // 0x33c810: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33c810u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33c814:
    // 0x33c814: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33c814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33c818:
    // 0x33c818: 0x60f809  jalr        $v1
label_33c81c:
    if (ctx->pc == 0x33C81Cu) {
        ctx->pc = 0x33C81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C818u;
        // 0x33c81c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C820u;
        goto label_33c820;
    }
    ctx->pc = 0x33C818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C820u);
        ctx->pc = 0x33C81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C818u;
        // 0x33c81c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C818u, 0x33C820u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C820u;
label_33c820:
    // 0x33c820: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x33c820u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33c824:
    // 0x33c824: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33c824u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33c828:
    // 0x33c828: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33c828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33c82c:
    // 0x33c82c: 0x3e00008  jr          $ra
label_33c830:
    if (ctx->pc == 0x33C830u) {
        ctx->pc = 0x33C830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C82Cu;
        // 0x33c830: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C834u;
        goto label_fallthrough_0x33c82c;
    }
    ctx->pc = 0x33C82Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33C830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C82Cu;
        // 0x33c830: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C82Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33c82c:
    ctx->pc = 0x33C834u;
}
