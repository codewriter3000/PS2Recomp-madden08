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

// Function: FUN_0033ce50
// Address: 0x33ce50 - 0x33cf30
void FUN_0033ce50_0x33ce50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033ce50_0x33ce50");
#endif

    switch (ctx->pc) {
        case 0x33ce50u: goto label_33ce50;
        case 0x33ce54u: goto label_33ce54;
        case 0x33ce58u: goto label_33ce58;
        case 0x33ce5cu: goto label_33ce5c;
        case 0x33ce60u: goto label_33ce60;
        case 0x33ce64u: goto label_33ce64;
        case 0x33ce68u: goto label_33ce68;
        case 0x33ce6cu: goto label_33ce6c;
        case 0x33ce70u: goto label_33ce70;
        case 0x33ce74u: goto label_33ce74;
        case 0x33ce78u: goto label_33ce78;
        case 0x33ce7cu: goto label_33ce7c;
        case 0x33ce80u: goto label_33ce80;
        case 0x33ce84u: goto label_33ce84;
        case 0x33ce88u: goto label_33ce88;
        case 0x33ce8cu: goto label_33ce8c;
        case 0x33ce90u: goto label_33ce90;
        case 0x33ce94u: goto label_33ce94;
        case 0x33ce98u: goto label_33ce98;
        case 0x33ce9cu: goto label_33ce9c;
        case 0x33cea0u: goto label_33cea0;
        case 0x33cea4u: goto label_33cea4;
        case 0x33cea8u: goto label_33cea8;
        case 0x33ceacu: goto label_33ceac;
        case 0x33ceb0u: goto label_33ceb0;
        case 0x33ceb4u: goto label_33ceb4;
        case 0x33ceb8u: goto label_33ceb8;
        case 0x33cebcu: goto label_33cebc;
        case 0x33cec0u: goto label_33cec0;
        case 0x33cec4u: goto label_33cec4;
        case 0x33cec8u: goto label_33cec8;
        case 0x33ceccu: goto label_33cecc;
        case 0x33ced0u: goto label_33ced0;
        case 0x33ced4u: goto label_33ced4;
        case 0x33ced8u: goto label_33ced8;
        case 0x33cedcu: goto label_33cedc;
        case 0x33cee0u: goto label_33cee0;
        case 0x33cee4u: goto label_33cee4;
        case 0x33cee8u: goto label_33cee8;
        case 0x33ceecu: goto label_33ceec;
        case 0x33cef0u: goto label_33cef0;
        case 0x33cef4u: goto label_33cef4;
        case 0x33cef8u: goto label_33cef8;
        case 0x33cefcu: goto label_33cefc;
        case 0x33cf00u: goto label_33cf00;
        case 0x33cf04u: goto label_33cf04;
        case 0x33cf08u: goto label_33cf08;
        case 0x33cf0cu: goto label_33cf0c;
        case 0x33cf10u: goto label_33cf10;
        case 0x33cf14u: goto label_33cf14;
        case 0x33cf18u: goto label_33cf18;
        case 0x33cf1cu: goto label_33cf1c;
        case 0x33cf20u: goto label_33cf20;
        case 0x33cf24u: goto label_33cf24;
        case 0x33cf28u: goto label_33cf28;
        case 0x33cf2cu: goto label_33cf2c;
        default: break;
    }

    ctx->pc = 0x33ce50u;

label_33ce50:
    // 0x33ce50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x33ce50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_33ce54:
    // 0x33ce54: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x33ce54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_33ce58:
    // 0x33ce58: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x33ce58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_33ce5c:
    // 0x33ce5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33ce5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33ce60:
    // 0x33ce60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33ce60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33ce64:
    // 0x33ce64: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x33ce64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33ce68:
    // 0x33ce68: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33ce68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33ce6c:
    // 0x33ce6c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33ce6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33ce70:
    // 0x33ce70: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33ce70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33ce74:
    // 0x33ce74: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33ce74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33ce78:
    // 0x33ce78: 0x60f809  jalr        $v1
label_33ce7c:
    if (ctx->pc == 0x33CE7Cu) {
        ctx->pc = 0x33CE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CE78u;
        // 0x33ce7c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CE80u;
        goto label_33ce80;
    }
    ctx->pc = 0x33CE78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CE80u);
        ctx->pc = 0x33CE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CE78u;
        // 0x33ce7c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CE78u, 0x33CE80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CE80u;
label_33ce80:
    // 0x33ce80: 0x8a270003  lwl         $a3, 0x3($s1)
    ctx->pc = 0x33ce80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
label_33ce84:
    // 0x33ce84: 0x9a270000  lwr         $a3, 0x0($s1)
    ctx->pc = 0x33ce84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
label_33ce88:
    // 0x33ce88: 0xaba70003  swl         $a3, 0x3($sp)
    ctx->pc = 0x33ce88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ce8c:
    // 0x33ce8c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x33ce8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_33ce90:
    // 0x33ce90: 0xbba70000  swr         $a3, 0x0($sp)
    ctx->pc = 0x33ce90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ce94:
    // 0x33ce94: 0x260206a8  addiu       $v0, $s0, 0x6A8
    ctx->pc = 0x33ce94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1704));
label_33ce98:
    // 0x33ce98: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x33ce98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_33ce9c:
    // 0x33ce9c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x33ce9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33cea0:
    // 0x33cea0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33cea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33cea4:
    // 0x33cea4: 0xac44001c  sw          $a0, 0x1C($v0)
    ctx->pc = 0x33cea4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 4));
label_33cea8:
    // 0x33cea8: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x33cea8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
label_33ceac:
    // 0x33ceac: 0x2407000f  addiu       $a3, $zero, 0xF
    ctx->pc = 0x33ceacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_33ceb0:
    // 0x33ceb0: 0xac460020  sw          $a2, 0x20($v0)
    ctx->pc = 0x33ceb0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 6));
label_33ceb4:
    // 0x33ceb4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33ceb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33ceb8:
    // 0x33ceb8: 0xa4400014  sh          $zero, 0x14($v0)
    ctx->pc = 0x33ceb8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 0));
label_33cebc:
    // 0x33cebc: 0xa4400016  sh          $zero, 0x16($v0)
    ctx->pc = 0x33cebcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 0));
label_33cec0:
    // 0x33cec0: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x33cec0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_33cec4:
    // 0x33cec4: 0x8ba30003  lwl         $v1, 0x3($sp)
    ctx->pc = 0x33cec4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_33cec8:
    // 0x33cec8: 0x9ba30000  lwr         $v1, 0x0($sp)
    ctx->pc = 0x33cec8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_33cecc:
    // 0x33cecc: 0xaa0306bf  swl         $v1, 0x6BF($s0)
    ctx->pc = 0x33ceccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 1727); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ced0:
    // 0x33ced0: 0xba0306bc  swr         $v1, 0x6BC($s0)
    ctx->pc = 0x33ced0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 1724); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ced4:
    // 0x33ced4: 0xac470024  sw          $a3, 0x24($v0)
    ctx->pc = 0x33ced4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 7));
label_33ced8:
    // 0x33ced8: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x33ced8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
label_33cedc:
    // 0x33cedc: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x33cedcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
label_33cee0:
    // 0x33cee0: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x33cee0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
label_33cee4:
    // 0x33cee4: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x33cee4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
label_33cee8:
    // 0x33cee8: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x33cee8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 0));
label_33ceec:
    // 0x33ceec: 0x8e0606a8  lw          $a2, 0x6A8($s0)
    ctx->pc = 0x33ceecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1704)));
label_33cef0:
    // 0x33cef0: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33cef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33cef4:
    // 0x33cef4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33cef4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33cef8:
    // 0x33cef8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33cef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33cefc:
    // 0x33cefc: 0x60f809  jalr        $v1
label_33cf00:
    if (ctx->pc == 0x33CF00u) {
        ctx->pc = 0x33CF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CEFCu;
        // 0x33cf00: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CF04u;
        goto label_33cf04;
    }
    ctx->pc = 0x33CEFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CF04u);
        ctx->pc = 0x33CF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CEFCu;
        // 0x33cf00: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CEFCu, 0x33CF04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CF04u;
label_33cf04:
    // 0x33cf04: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33cf04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33cf08:
    // 0x33cf08: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33cf08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33cf0c:
    // 0x33cf0c: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33cf0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33cf10:
    // 0x33cf10: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33cf10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33cf14:
    // 0x33cf14: 0x60f809  jalr        $v1
label_33cf18:
    if (ctx->pc == 0x33CF18u) {
        ctx->pc = 0x33CF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CF14u;
        // 0x33cf18: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CF1Cu;
        goto label_33cf1c;
    }
    ctx->pc = 0x33CF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CF1Cu);
        ctx->pc = 0x33CF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CF14u;
        // 0x33cf18: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CF14u, 0x33CF1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CF1Cu;
label_33cf1c:
    // 0x33cf1c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x33cf1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33cf20:
    // 0x33cf20: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x33cf20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33cf24:
    // 0x33cf24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33cf24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33cf28:
    // 0x33cf28: 0x3e00008  jr          $ra
label_33cf2c:
    if (ctx->pc == 0x33CF2Cu) {
        ctx->pc = 0x33CF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CF28u;
        // 0x33cf2c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CF30u;
        goto label_fallthrough_0x33cf28;
    }
    ctx->pc = 0x33CF28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33CF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CF28u;
        // 0x33cf2c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CF28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33cf28:
    ctx->pc = 0x33CF30u;
}
