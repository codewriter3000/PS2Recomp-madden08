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

// Function: FUN_0033d9a8
// Address: 0x33d9a8 - 0x33da6c
void FUN_0033d9a8_0x33d9a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033d9a8_0x33d9a8");
#endif

    switch (ctx->pc) {
        case 0x33d9a8u: goto label_33d9a8;
        case 0x33d9acu: goto label_33d9ac;
        case 0x33d9b0u: goto label_33d9b0;
        case 0x33d9b4u: goto label_33d9b4;
        case 0x33d9b8u: goto label_33d9b8;
        case 0x33d9bcu: goto label_33d9bc;
        case 0x33d9c0u: goto label_33d9c0;
        case 0x33d9c4u: goto label_33d9c4;
        case 0x33d9c8u: goto label_33d9c8;
        case 0x33d9ccu: goto label_33d9cc;
        case 0x33d9d0u: goto label_33d9d0;
        case 0x33d9d4u: goto label_33d9d4;
        case 0x33d9d8u: goto label_33d9d8;
        case 0x33d9dcu: goto label_33d9dc;
        case 0x33d9e0u: goto label_33d9e0;
        case 0x33d9e4u: goto label_33d9e4;
        case 0x33d9e8u: goto label_33d9e8;
        case 0x33d9ecu: goto label_33d9ec;
        case 0x33d9f0u: goto label_33d9f0;
        case 0x33d9f4u: goto label_33d9f4;
        case 0x33d9f8u: goto label_33d9f8;
        case 0x33d9fcu: goto label_33d9fc;
        case 0x33da00u: goto label_33da00;
        case 0x33da04u: goto label_33da04;
        case 0x33da08u: goto label_33da08;
        case 0x33da0cu: goto label_33da0c;
        case 0x33da10u: goto label_33da10;
        case 0x33da14u: goto label_33da14;
        case 0x33da18u: goto label_33da18;
        case 0x33da1cu: goto label_33da1c;
        case 0x33da20u: goto label_33da20;
        case 0x33da24u: goto label_33da24;
        case 0x33da28u: goto label_33da28;
        case 0x33da2cu: goto label_33da2c;
        case 0x33da30u: goto label_33da30;
        case 0x33da34u: goto label_33da34;
        case 0x33da38u: goto label_33da38;
        case 0x33da3cu: goto label_33da3c;
        case 0x33da40u: goto label_33da40;
        case 0x33da44u: goto label_33da44;
        case 0x33da48u: goto label_33da48;
        case 0x33da4cu: goto label_33da4c;
        case 0x33da50u: goto label_33da50;
        case 0x33da54u: goto label_33da54;
        case 0x33da58u: goto label_33da58;
        case 0x33da5cu: goto label_33da5c;
        case 0x33da60u: goto label_33da60;
        case 0x33da64u: goto label_33da64;
        case 0x33da68u: goto label_33da68;
        default: break;
    }

    ctx->pc = 0x33d9a8u;

label_33d9a8:
    // 0x33d9a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x33d9a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_33d9ac:
    // 0x33d9ac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x33d9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_33d9b0:
    // 0x33d9b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x33d9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_33d9b4:
    // 0x33d9b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33d9b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33d9b8:
    // 0x33d9b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33d9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33d9bc:
    // 0x33d9bc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x33d9bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33d9c0:
    // 0x33d9c0: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33d9c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33d9c4:
    // 0x33d9c4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d9c8:
    // 0x33d9c8: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33d9c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33d9cc:
    // 0x33d9cc: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33d9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33d9d0:
    // 0x33d9d0: 0x60f809  jalr        $v1
label_33d9d4:
    if (ctx->pc == 0x33D9D4u) {
        ctx->pc = 0x33D9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D9D0u;
        // 0x33d9d4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D9D8u;
        goto label_33d9d8;
    }
    ctx->pc = 0x33D9D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D9D8u);
        ctx->pc = 0x33D9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D9D0u;
        // 0x33d9d4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D9D0u, 0x33D9D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D9D8u;
label_33d9d8:
    // 0x33d9d8: 0x8a270003  lwl         $a3, 0x3($s1)
    ctx->pc = 0x33d9d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
label_33d9dc:
    // 0x33d9dc: 0x9a270000  lwr         $a3, 0x0($s1)
    ctx->pc = 0x33d9dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
label_33d9e0:
    // 0x33d9e0: 0xaba70003  swl         $a3, 0x3($sp)
    ctx->pc = 0x33d9e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d9e4:
    // 0x33d9e4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x33d9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_33d9e8:
    // 0x33d9e8: 0xbba70000  swr         $a3, 0x0($sp)
    ctx->pc = 0x33d9e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d9ec:
    // 0x33d9ec: 0x26020a7c  addiu       $v0, $s0, 0xA7C
    ctx->pc = 0x33d9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 2684));
label_33d9f0:
    // 0x33d9f0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x33d9f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_33d9f4:
    // 0x33d9f4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x33d9f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33d9f8:
    // 0x33d9f8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33d9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33d9fc:
    // 0x33d9fc: 0xac44001c  sw          $a0, 0x1C($v0)
    ctx->pc = 0x33d9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 4));
label_33da00:
    // 0x33da00: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x33da00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
label_33da04:
    // 0x33da04: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33da04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33da08:
    // 0x33da08: 0xac460020  sw          $a2, 0x20($v0)
    ctx->pc = 0x33da08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 6));
label_33da0c:
    // 0x33da0c: 0xa4400014  sh          $zero, 0x14($v0)
    ctx->pc = 0x33da0cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 0));
label_33da10:
    // 0x33da10: 0xa4400016  sh          $zero, 0x16($v0)
    ctx->pc = 0x33da10u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 0));
label_33da14:
    // 0x33da14: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x33da14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_33da18:
    // 0x33da18: 0x8ba20003  lwl         $v0, 0x3($sp)
    ctx->pc = 0x33da18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33da1c:
    // 0x33da1c: 0x9ba20000  lwr         $v0, 0x0($sp)
    ctx->pc = 0x33da1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33da20:
    // 0x33da20: 0xaa020a93  swl         $v0, 0xA93($s0)
    ctx->pc = 0x33da20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 2707); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33da24:
    // 0x33da24: 0xba020a90  swr         $v0, 0xA90($s0)
    ctx->pc = 0x33da24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 2704); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33da28:
    // 0x33da28: 0x8e060a7c  lw          $a2, 0xA7C($s0)
    ctx->pc = 0x33da28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2684)));
label_33da2c:
    // 0x33da2c: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33da2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33da30:
    // 0x33da30: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33da30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33da34:
    // 0x33da34: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33da34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33da38:
    // 0x33da38: 0x60f809  jalr        $v1
label_33da3c:
    if (ctx->pc == 0x33DA3Cu) {
        ctx->pc = 0x33DA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DA38u;
        // 0x33da3c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DA40u;
        goto label_33da40;
    }
    ctx->pc = 0x33DA38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33DA40u);
        ctx->pc = 0x33DA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DA38u;
        // 0x33da3c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33DA38u, 0x33DA40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33DA40u;
label_33da40:
    // 0x33da40: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33da40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33da44:
    // 0x33da44: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33da44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33da48:
    // 0x33da48: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33da48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33da4c:
    // 0x33da4c: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33da4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33da50:
    // 0x33da50: 0x60f809  jalr        $v1
label_33da54:
    if (ctx->pc == 0x33DA54u) {
        ctx->pc = 0x33DA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DA50u;
        // 0x33da54: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DA58u;
        goto label_33da58;
    }
    ctx->pc = 0x33DA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33DA58u);
        ctx->pc = 0x33DA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DA50u;
        // 0x33da54: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33DA50u, 0x33DA58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33DA58u;
label_33da58:
    // 0x33da58: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x33da58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33da5c:
    // 0x33da5c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x33da5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33da60:
    // 0x33da60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33da60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33da64:
    // 0x33da64: 0x3e00008  jr          $ra
label_33da68:
    if (ctx->pc == 0x33DA68u) {
        ctx->pc = 0x33DA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DA64u;
        // 0x33da68: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DA6Cu;
        goto label_fallthrough_0x33da64;
    }
    ctx->pc = 0x33DA64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33DA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DA64u;
        // 0x33da68: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33DA64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33da64:
    ctx->pc = 0x33DA6Cu;
}
