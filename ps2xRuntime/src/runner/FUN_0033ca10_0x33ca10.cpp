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

// Function: FUN_0033ca10
// Address: 0x33ca10 - 0x33cb54
void FUN_0033ca10_0x33ca10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033ca10_0x33ca10");
#endif

    switch (ctx->pc) {
        case 0x33ca10u: goto label_33ca10;
        case 0x33ca14u: goto label_33ca14;
        case 0x33ca18u: goto label_33ca18;
        case 0x33ca1cu: goto label_33ca1c;
        case 0x33ca20u: goto label_33ca20;
        case 0x33ca24u: goto label_33ca24;
        case 0x33ca28u: goto label_33ca28;
        case 0x33ca2cu: goto label_33ca2c;
        case 0x33ca30u: goto label_33ca30;
        case 0x33ca34u: goto label_33ca34;
        case 0x33ca38u: goto label_33ca38;
        case 0x33ca3cu: goto label_33ca3c;
        case 0x33ca40u: goto label_33ca40;
        case 0x33ca44u: goto label_33ca44;
        case 0x33ca48u: goto label_33ca48;
        case 0x33ca4cu: goto label_33ca4c;
        case 0x33ca50u: goto label_33ca50;
        case 0x33ca54u: goto label_33ca54;
        case 0x33ca58u: goto label_33ca58;
        case 0x33ca5cu: goto label_33ca5c;
        case 0x33ca60u: goto label_33ca60;
        case 0x33ca64u: goto label_33ca64;
        case 0x33ca68u: goto label_33ca68;
        case 0x33ca6cu: goto label_33ca6c;
        case 0x33ca70u: goto label_33ca70;
        case 0x33ca74u: goto label_33ca74;
        case 0x33ca78u: goto label_33ca78;
        case 0x33ca7cu: goto label_33ca7c;
        case 0x33ca80u: goto label_33ca80;
        case 0x33ca84u: goto label_33ca84;
        case 0x33ca88u: goto label_33ca88;
        case 0x33ca8cu: goto label_33ca8c;
        case 0x33ca90u: goto label_33ca90;
        case 0x33ca94u: goto label_33ca94;
        case 0x33ca98u: goto label_33ca98;
        case 0x33ca9cu: goto label_33ca9c;
        case 0x33caa0u: goto label_33caa0;
        case 0x33caa4u: goto label_33caa4;
        case 0x33caa8u: goto label_33caa8;
        case 0x33caacu: goto label_33caac;
        case 0x33cab0u: goto label_33cab0;
        case 0x33cab4u: goto label_33cab4;
        case 0x33cab8u: goto label_33cab8;
        case 0x33cabcu: goto label_33cabc;
        case 0x33cac0u: goto label_33cac0;
        case 0x33cac4u: goto label_33cac4;
        case 0x33cac8u: goto label_33cac8;
        case 0x33caccu: goto label_33cacc;
        case 0x33cad0u: goto label_33cad0;
        case 0x33cad4u: goto label_33cad4;
        case 0x33cad8u: goto label_33cad8;
        case 0x33cadcu: goto label_33cadc;
        case 0x33cae0u: goto label_33cae0;
        case 0x33cae4u: goto label_33cae4;
        case 0x33cae8u: goto label_33cae8;
        case 0x33caecu: goto label_33caec;
        case 0x33caf0u: goto label_33caf0;
        case 0x33caf4u: goto label_33caf4;
        case 0x33caf8u: goto label_33caf8;
        case 0x33cafcu: goto label_33cafc;
        case 0x33cb00u: goto label_33cb00;
        case 0x33cb04u: goto label_33cb04;
        case 0x33cb08u: goto label_33cb08;
        case 0x33cb0cu: goto label_33cb0c;
        case 0x33cb10u: goto label_33cb10;
        case 0x33cb14u: goto label_33cb14;
        case 0x33cb18u: goto label_33cb18;
        case 0x33cb1cu: goto label_33cb1c;
        case 0x33cb20u: goto label_33cb20;
        case 0x33cb24u: goto label_33cb24;
        case 0x33cb28u: goto label_33cb28;
        case 0x33cb2cu: goto label_33cb2c;
        case 0x33cb30u: goto label_33cb30;
        case 0x33cb34u: goto label_33cb34;
        case 0x33cb38u: goto label_33cb38;
        case 0x33cb3cu: goto label_33cb3c;
        case 0x33cb40u: goto label_33cb40;
        case 0x33cb44u: goto label_33cb44;
        case 0x33cb48u: goto label_33cb48;
        case 0x33cb4cu: goto label_33cb4c;
        case 0x33cb50u: goto label_33cb50;
        default: break;
    }

    ctx->pc = 0x33ca10u;

label_33ca10:
    // 0x33ca10: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x33ca10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_33ca14:
    // 0x33ca14: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x33ca14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_33ca18:
    // 0x33ca18: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x33ca18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_33ca1c:
    // 0x33ca1c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x33ca1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33ca20:
    // 0x33ca20: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x33ca20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_33ca24:
    // 0x33ca24: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x33ca24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33ca28:
    // 0x33ca28: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33ca28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_33ca2c:
    // 0x33ca2c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x33ca2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_33ca30:
    // 0x33ca30: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x33ca30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_33ca34:
    // 0x33ca34: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x33ca34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_33ca38:
    // 0x33ca38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33ca38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33ca3c:
    // 0x33ca3c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x33ca3cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33ca40:
    // 0x33ca40: 0x8e860014  lw          $a2, 0x14($s4)
    ctx->pc = 0x33ca40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_33ca44:
    // 0x33ca44: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x33ca44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_33ca48:
    // 0x33ca48: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33ca48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33ca4c:
    // 0x33ca4c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33ca4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33ca50:
    // 0x33ca50: 0x60f809  jalr        $v1
label_33ca54:
    if (ctx->pc == 0x33CA54u) {
        ctx->pc = 0x33CA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CA50u;
        // 0x33ca54: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CA58u;
        goto label_33ca58;
    }
    ctx->pc = 0x33CA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CA58u);
        ctx->pc = 0x33CA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CA50u;
        // 0x33ca54: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CA50u, 0x33CA58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CA58u;
label_33ca58:
    // 0x33ca58: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33ca58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_33ca5c:
    // 0x33ca5c: 0xc0ce8d8  jal         func_33A360
label_33ca60:
    if (ctx->pc == 0x33CA60u) {
        ctx->pc = 0x33CA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CA5Cu;
        // 0x33ca60: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CA64u;
        goto label_33ca64;
    }
    ctx->pc = 0x33CA5Cu;
    SET_GPR_U32(ctx, 31, 0x33CA64u);
    ctx->pc = 0x33CA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CA5Cu;
    // 0x33ca60: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A360u, 0x33CA5Cu, 0x33CA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CA64u;
label_33ca64:
    // 0x33ca64: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x33ca64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_33ca68:
    // 0x33ca68: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33ca68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_33ca6c:
    // 0x33ca6c: 0xc0ce8c8  jal         func_33A320
label_33ca70:
    if (ctx->pc == 0x33CA70u) {
        ctx->pc = 0x33CA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CA6Cu;
        // 0x33ca70: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CA74u;
        goto label_33ca74;
    }
    ctx->pc = 0x33CA6Cu;
    SET_GPR_U32(ctx, 31, 0x33CA74u);
    ctx->pc = 0x33CA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CA6Cu;
    // 0x33ca70: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A320u, 0x33CA6Cu, 0x33CA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CA74u;
label_33ca74:
    // 0x33ca74: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x33ca74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_33ca78:
    // 0x33ca78: 0xc0ce8c8  jal         func_33A320
label_33ca7c:
    if (ctx->pc == 0x33CA7Cu) {
        ctx->pc = 0x33CA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CA78u;
        // 0x33ca7c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CA80u;
        goto label_33ca80;
    }
    ctx->pc = 0x33CA78u;
    SET_GPR_U32(ctx, 31, 0x33CA80u);
    ctx->pc = 0x33CA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CA78u;
    // 0x33ca7c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A320u, 0x33CA78u, 0x33CA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CA80u;
label_33ca80:
    // 0x33ca80: 0x8a260003  lwl         $a2, 0x3($s1)
    ctx->pc = 0x33ca80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
label_33ca84:
    // 0x33ca84: 0x9a260000  lwr         $a2, 0x0($s1)
    ctx->pc = 0x33ca84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
label_33ca88:
    // 0x33ca88: 0xaba60003  swl         $a2, 0x3($sp)
    ctx->pc = 0x33ca88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ca8c:
    // 0x33ca8c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33ca8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33ca90:
    // 0x33ca90: 0xbba60000  swr         $a2, 0x0($sp)
    ctx->pc = 0x33ca90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ca94:
    // 0x33ca94: 0x268500e0  addiu       $a1, $s4, 0xE0
    ctx->pc = 0x33ca94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 224));
label_33ca98:
    // 0x33ca98: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33ca98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33ca9c:
    // 0x33ca9c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33ca9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33caa0:
    // 0x33caa0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x33caa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33caa4:
    // 0x33caa4: 0xaca30018  sw          $v1, 0x18($a1)
    ctx->pc = 0x33caa4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 3));
label_33caa8:
    // 0x33caa8: 0xaca2001c  sw          $v0, 0x1C($a1)
    ctx->pc = 0x33caa8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 2));
label_33caac:
    // 0x33caac: 0xa4a00014  sh          $zero, 0x14($a1)
    ctx->pc = 0x33caacu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 20), (uint16_t)GPR_U32(ctx, 0));
label_33cab0:
    // 0x33cab0: 0xa4a00016  sh          $zero, 0x16($a1)
    ctx->pc = 0x33cab0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 22), (uint16_t)GPR_U32(ctx, 0));
label_33cab4:
    // 0x33cab4: 0xaca40020  sw          $a0, 0x20($a1)
    ctx->pc = 0x33cab4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 4));
label_33cab8:
    // 0x33cab8: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x33cab8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
label_33cabc:
    // 0x33cabc: 0x8ba20003  lwl         $v0, 0x3($sp)
    ctx->pc = 0x33cabcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33cac0:
    // 0x33cac0: 0x9ba20000  lwr         $v0, 0x0($sp)
    ctx->pc = 0x33cac0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33cac4:
    // 0x33cac4: 0xaa8200f7  swl         $v0, 0xF7($s4)
    ctx->pc = 0x33cac4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33cac8:
    // 0x33cac8: 0xba8200f4  swr         $v0, 0xF4($s4)
    ctx->pc = 0x33cac8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33cacc:
    // 0x33cacc: 0x6a080007  ldl         $t0, 0x7($s0)
    ctx->pc = 0x33caccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_33cad0:
    // 0x33cad0: 0x6e080000  ldr         $t0, 0x0($s0)
    ctx->pc = 0x33cad0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_33cad4:
    // 0x33cad4: 0x8e090008  lw          $t1, 0x8($s0)
    ctx->pc = 0x33cad4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_33cad8:
    // 0x33cad8: 0xb288010b  sdl         $t0, 0x10B($s4)
    ctx->pc = 0x33cad8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 267); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_33cadc:
    // 0x33cadc: 0xb6880104  sdr         $t0, 0x104($s4)
    ctx->pc = 0x33cadcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 260); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_33cae0:
    // 0x33cae0: 0xae89010c  sw          $t1, 0x10C($s4)
    ctx->pc = 0x33cae0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 268), GPR_U32(ctx, 9));
label_33cae4:
    // 0x33cae4: 0xacb20030  sw          $s2, 0x30($a1)
    ctx->pc = 0x33cae4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 48), GPR_U32(ctx, 18));
label_33cae8:
    // 0x33cae8: 0xaca00034  sw          $zero, 0x34($a1)
    ctx->pc = 0x33cae8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 0));
label_33caec:
    // 0x33caec: 0xaca00038  sw          $zero, 0x38($a1)
    ctx->pc = 0x33caecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 56), GPR_U32(ctx, 0));
label_33caf0:
    // 0x33caf0: 0xaca0003c  sw          $zero, 0x3C($a1)
    ctx->pc = 0x33caf0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 60), GPR_U32(ctx, 0));
label_33caf4:
    // 0x33caf4: 0x16640002  bne         $s3, $a0, . + 4 + (0x2 << 2)
label_33caf8:
    if (ctx->pc == 0x33CAF8u) {
        ctx->pc = 0x33CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CAF4u;
        // 0x33caf8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CAFCu;
        goto label_33cafc;
    }
    ctx->pc = 0x33CAF4u;
    {
        const bool branch_taken_0x33caf4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 4));
        ctx->pc = 0x33CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CAF4u;
        // 0x33caf8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33caf4) {
            ctx->pc = 0x33CB00u;
            goto label_33cb00;
        }
    }
    ctx->pc = 0x33CAFCu;
label_33cafc:
    // 0x33cafc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x33cafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_33cb00:
    // 0x33cb00: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x33cb00u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
label_33cb04:
    // 0x33cb04: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x33cb04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33cb08:
    // 0x33cb08: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33cb08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33cb0c:
    // 0x33cb0c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33cb0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33cb10:
    // 0x33cb10: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33cb10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33cb14:
    // 0x33cb14: 0x60f809  jalr        $v1
label_33cb18:
    if (ctx->pc == 0x33CB18u) {
        ctx->pc = 0x33CB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CB14u;
        // 0x33cb18: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CB1Cu;
        goto label_33cb1c;
    }
    ctx->pc = 0x33CB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CB1Cu);
        ctx->pc = 0x33CB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CB14u;
        // 0x33cb18: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CB14u, 0x33CB1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CB1Cu;
label_33cb1c:
    // 0x33cb1c: 0x8e850014  lw          $a1, 0x14($s4)
    ctx->pc = 0x33cb1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_33cb20:
    // 0x33cb20: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33cb20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33cb24:
    // 0x33cb24: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33cb24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33cb28:
    // 0x33cb28: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33cb28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33cb2c:
    // 0x33cb2c: 0x60f809  jalr        $v1
label_33cb30:
    if (ctx->pc == 0x33CB30u) {
        ctx->pc = 0x33CB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CB2Cu;
        // 0x33cb30: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CB34u;
        goto label_33cb34;
    }
    ctx->pc = 0x33CB2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CB34u);
        ctx->pc = 0x33CB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CB2Cu;
        // 0x33cb30: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CB2Cu, 0x33CB34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CB34u;
label_33cb34:
    // 0x33cb34: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x33cb34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_33cb38:
    // 0x33cb38: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x33cb38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33cb3c:
    // 0x33cb3c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x33cb3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33cb40:
    // 0x33cb40: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33cb40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33cb44:
    // 0x33cb44: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x33cb44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33cb48:
    // 0x33cb48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33cb48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33cb4c:
    // 0x33cb4c: 0x3e00008  jr          $ra
label_33cb50:
    if (ctx->pc == 0x33CB50u) {
        ctx->pc = 0x33CB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CB4Cu;
        // 0x33cb50: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CB54u;
        goto label_fallthrough_0x33cb4c;
    }
    ctx->pc = 0x33CB4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33CB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CB4Cu;
        // 0x33cb50: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CB4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33cb4c:
    ctx->pc = 0x33CB54u;
}
