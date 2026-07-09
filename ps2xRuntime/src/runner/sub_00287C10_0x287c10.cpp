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

// Function: sub_00287C10
// Address: 0x287c10 - 0x287db8
void sub_00287C10_0x287c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00287C10_0x287c10");
#endif

    switch (ctx->pc) {
        case 0x287c90u: goto label_287c90;
        case 0x287cdcu: goto label_287cdc;
        case 0x287cf8u: goto label_287cf8;
        case 0x287d14u: goto label_287d14;
        case 0x287d24u: goto label_287d24;
        case 0x287d34u: goto label_287d34;
        case 0x287d4cu: goto label_287d4c;
        case 0x287d68u: goto label_287d68;
        case 0x287d8cu: goto label_287d8c;
        default: break;
    }

    ctx->pc = 0x287c10u;

    // 0x287c10: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x287c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x287c14: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x287c14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x287c18: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x287c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x287c1c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x287c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x287c20: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x287c20u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x287c24: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x287c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x287c28: 0x3092ffff  andi        $s2, $a0, 0xFFFF
    ctx->pc = 0x287c28u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x287c2c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x287c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x287c30: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x287c30u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287c34: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x287c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x287c38: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x287c38u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287c3c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x287c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x287c40: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x287c40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x287c44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x287c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x287c48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x287c48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287c4c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x287c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x287c50: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x287c50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x287c54: 0x24494da0  addiu       $t1, $v0, 0x4DA0
    ctx->pc = 0x287c54u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 19872));
    // 0x287c58: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x287c58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x287c5c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x287c5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x287c60: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x287c60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x287c64: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x287c64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x287c68: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x287c68u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x164DACu));
    // 0x287c6c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x287c6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x287c70: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x287c70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x287c74: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x287c74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x287c78: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x287c78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x287c7c: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x287c7cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x287c80: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x287c80u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x164DADu));
    // 0x287c84: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x287c84u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x287c88: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x287C88u;
    SET_GPR_U32(ctx, 31, 0x287C90u);
    ctx->pc = 0x287C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287C88u;
    // 0x287c8c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x287C88u, 0x287C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287C90u;
label_287c90:
    // 0x287c90: 0x8782f776  lh          $v0, -0x88A($gp)
    ctx->pc = 0x287c90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965110)));
    // 0x287c94: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x287c94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x287c98: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x287C98u;
    {
        const bool branch_taken_0x287c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x287C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287C98u;
        // 0x287c9c: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287c98) {
            ctx->pc = 0x287D70u;
            goto label_287d70;
        }
    }
    ctx->pc = 0x287CA0u;
    // 0x287ca0: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x287ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x287ca4: 0x24427198  addiu       $v0, $v0, 0x7198
    ctx->pc = 0x287ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29080));
    // 0x287ca8: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x287ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x287cac: 0x828821  addu        $s1, $a0, $v0
    ctx->pc = 0x287cacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x287cb0: 0x24635838  addiu       $v1, $v1, 0x5838
    ctx->pc = 0x287cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22584));
    // 0x287cb4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x287cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x287cb8: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x287cb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x287cbc: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x287cbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287cc0: 0xa4720004  sh          $s2, 0x4($v1)
    ctx->pc = 0x287cc0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x88583Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88583Cu, _value); } while (0);
    // 0x287cc4: 0x24a54e48  addiu       $a1, $a1, 0x4E48
    ctx->pc = 0x287cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20040));
    // 0x287cc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x287cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287ccc: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x287cccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x287cd0: 0x27a90014  addiu       $t1, $sp, 0x14
    ctx->pc = 0x287cd0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x287cd4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x287CD4u;
    SET_GPR_U32(ctx, 31, 0x287CDCu);
    ctx->pc = 0x287CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287CD4u;
    // 0x287cd8: 0x27aa0018  addiu       $t2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x287CD4u, 0x287CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287CDCu;
label_287cdc:
    // 0x287cdc: 0x2603fffd  addiu       $v1, $s0, -0x3
    ctx->pc = 0x287cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967293));
    // 0x287ce0: 0x2c630003  sltiu       $v1, $v1, 0x3
    ctx->pc = 0x287ce0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x287ce4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x287CE4u;
    {
        const bool branch_taken_0x287ce4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x287CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287CE4u;
        // 0x287ce8: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287ce4) {
            ctx->pc = 0x287D00u;
            goto label_287d00;
        }
    }
    ctx->pc = 0x287CECu;
    // 0x287cec: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x287cecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287cf0: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x287CF0u;
    SET_GPR_U32(ctx, 31, 0x287CF8u);
    ctx->pc = 0x287CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287CF0u;
    // 0x287cf4: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x287CF0u, 0x287CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287CF8u;
label_287cf8:
    // 0x287cf8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x287CF8u;
    {
        const bool branch_taken_0x287cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287CF8u;
        // 0x287cfc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287cf8) {
            ctx->pc = 0x287D80u;
            goto label_287d80;
        }
    }
    ctx->pc = 0x287D00u;
label_287d00:
    // 0x287d00: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x287D00u;
    {
        const bool branch_taken_0x287d00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x287D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287D00u;
        // 0x287d04: 0x8fb00010  lw          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287d00) {
            ctx->pc = 0x287D1Cu;
            goto label_287d1c;
        }
    }
    ctx->pc = 0x287D08u;
    // 0x287d08: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x287d08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x287d0c: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x287D0Cu;
    SET_GPR_U32(ctx, 31, 0x287D14u);
    ctx->pc = 0x287D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287D0Cu;
    // 0x287d10: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x287D0Cu, 0x287D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287D14u;
label_287d14:
    // 0x287d14: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x287D14u;
    {
        const bool branch_taken_0x287d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287D14u;
        // 0x287d18: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287d14) {
            ctx->pc = 0x287D80u;
            goto label_287d80;
        }
    }
    ctx->pc = 0x287D1Cu;
label_287d1c:
    // 0x287d1c: 0xc0a1e5c  jal         func_287970
    ctx->pc = 0x287D1Cu;
    SET_GPR_U32(ctx, 31, 0x287D24u);
    ctx->pc = 0x287D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287D1Cu;
    // 0x287d20: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287970u, 0x287D1Cu, 0x287D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287D24u;
label_287d24:
    // 0x287d24: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x287d24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x287d28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x287d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287d2c: 0xc150678  jal         func_5419E0
    ctx->pc = 0x287D2Cu;
    SET_GPR_U32(ctx, 31, 0x287D34u);
    ctx->pc = 0x287D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287D2Cu;
    // 0x287d30: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5419E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5419E0u, 0x287D2Cu, 0x287D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287D34u;
label_287d34:
    // 0x287d34: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x287d34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x287d38: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x287d38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287d3c: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x287d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x287d40: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x287d40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x287d44: 0xc15069c  jal         func_541A70
    ctx->pc = 0x287D44u;
    SET_GPR_U32(ctx, 31, 0x287D4Cu);
    ctx->pc = 0x287D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287D44u;
    // 0x287d48: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541A70u, 0x287D44u, 0x287D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287D4Cu;
label_287d4c:
    // 0x287d4c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x287d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x287d50: 0x509823  subu        $s3, $v0, $s0
    ctx->pc = 0x287d50u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x287d54: 0x24a5cf28  addiu       $a1, $a1, -0x30D8
    ctx->pc = 0x287d54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954792));
    // 0x287d58: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x287d58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287d5c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x287d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x287d60: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x287D60u;
    SET_GPR_U32(ctx, 31, 0x287D68u);
    ctx->pc = 0x287D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287D60u;
    // 0x287d64: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x287D60u, 0x287D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287D68u;
label_287d68:
    // 0x287d68: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x287D68u;
    {
        const bool branch_taken_0x287d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287D68u;
        // 0x287d6c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287d68) {
            ctx->pc = 0x287D80u;
            goto label_287d80;
        }
    }
    ctx->pc = 0x287D70u;
label_287d70:
    // 0x287d70: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x287d70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x287d74: 0x9443cf18  lhu         $v1, -0x30E8($v0)
    ctx->pc = 0x287d74u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x90CF18u));
    // 0x287d78: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x287d78u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x287d7c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x287d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_287d80:
    // 0x287d80: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x287d80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287d84: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x287D84u;
    SET_GPR_U32(ctx, 31, 0x287D8Cu);
    ctx->pc = 0x287D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287D84u;
    // 0x287d88: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x287D84u, 0x287D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287D8Cu;
label_287d8c:
    // 0x287d8c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x287d8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287d90: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x287d90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x287d94: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x287d94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x287d98: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x287d98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x287d9c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x287d9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x287da0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x287da0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x287da4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x287da4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x287da8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x287da8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x287dac: 0x3e00008  jr          $ra
    ctx->pc = 0x287DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x287DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287DACu;
        // 0x287db0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x287DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x287DB4u;
    // 0x287db4: 0x0  nop
    ctx->pc = 0x287db4u;
    // NOP
}
