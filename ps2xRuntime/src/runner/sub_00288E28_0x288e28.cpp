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

// Function: sub_00288E28
// Address: 0x288e28 - 0x288fd8
void sub_00288E28_0x288e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00288E28_0x288e28");
#endif

    switch (ctx->pc) {
        case 0x288ea0u: goto label_288ea0;
        case 0x288efcu: goto label_288efc;
        case 0x288f18u: goto label_288f18;
        case 0x288f34u: goto label_288f34;
        case 0x288f44u: goto label_288f44;
        case 0x288f54u: goto label_288f54;
        case 0x288f6cu: goto label_288f6c;
        case 0x288f88u: goto label_288f88;
        case 0x288facu: goto label_288fac;
        default: break;
    }

    ctx->pc = 0x288e28u;

    // 0x288e28: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x288e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x288e2c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x288e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x288e30: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x288e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x288e34: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x288e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x288e38: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x288e38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x288e3c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x288e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x288e40: 0x3092ffff  andi        $s2, $a0, 0xFFFF
    ctx->pc = 0x288e40u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x288e44: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x288e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x288e48: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x288e48u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288e4c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x288e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x288e50: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x288e50u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288e54: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x288e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x288e58: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x288e58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x288e5c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x288e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x288e60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x288e60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288e64: 0x24494da0  addiu       $t1, $v0, 0x4DA0
    ctx->pc = 0x288e64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 19872));
    // 0x288e68: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x288e68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x288e6c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x288e6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x288e70: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x288e70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x288e74: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x288e74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x288e78: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x288e78u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x164DACu));
    // 0x288e7c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x288e7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x288e80: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x288e80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x288e84: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x288e84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x288e88: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x288e88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x288e8c: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x288e8cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x288e90: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x288e90u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x164DADu));
    // 0x288e94: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x288e94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x288e98: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x288E98u;
    SET_GPR_U32(ctx, 31, 0x288EA0u);
    ctx->pc = 0x288E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288E98u;
    // 0x288e9c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x288E98u, 0x288EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288EA0u;
label_288ea0:
    // 0x288ea0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x288ea0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288ea4: 0x9782f7c6  lhu         $v0, -0x83A($gp)
    ctx->pc = 0x288ea4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965190)));
    // 0x288ea8: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x288ea8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x288eac: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x288EACu;
    {
        const bool branch_taken_0x288eac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x288EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288EACu;
        // 0x288eb0: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288eac) {
            ctx->pc = 0x288F90u;
            goto label_288f90;
        }
    }
    ctx->pc = 0x288EB4u;
    // 0x288eb4: 0x2e02001c  sltiu       $v0, $s0, 0x1C
    ctx->pc = 0x288eb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x288eb8: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x288EB8u;
    {
        const bool branch_taken_0x288eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x288EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288EB8u;
        // 0x288ebc: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288eb8) {
            ctx->pc = 0x288F90u;
            goto label_288f90;
        }
    }
    ctx->pc = 0x288EC0u;
    // 0x288ec0: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x288ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x288ec4: 0x24427218  addiu       $v0, $v0, 0x7218
    ctx->pc = 0x288ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29208));
    // 0x288ec8: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x288ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x288ecc: 0x828821  addu        $s1, $a0, $v0
    ctx->pc = 0x288eccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x288ed0: 0x246358c8  addiu       $v1, $v1, 0x58C8
    ctx->pc = 0x288ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22728));
    // 0x288ed4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x288ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x288ed8: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x288ed8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x288edc: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x288edcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288ee0: 0xa4720004  sh          $s2, 0x4($v1)
    ctx->pc = 0x288ee0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x8858CCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8858CCu, _value); } while (0);
    // 0x288ee4: 0x24a55380  addiu       $a1, $a1, 0x5380
    ctx->pc = 0x288ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21376));
    // 0x288ee8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x288ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288eec: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x288eecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x288ef0: 0x27a90014  addiu       $t1, $sp, 0x14
    ctx->pc = 0x288ef0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x288ef4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x288EF4u;
    SET_GPR_U32(ctx, 31, 0x288EFCu);
    ctx->pc = 0x288EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288EF4u;
    // 0x288ef8: 0x27aa0018  addiu       $t2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x288EF4u, 0x288EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288EFCu;
label_288efc:
    // 0x288efc: 0x2603fffd  addiu       $v1, $s0, -0x3
    ctx->pc = 0x288efcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967293));
    // 0x288f00: 0x2c630003  sltiu       $v1, $v1, 0x3
    ctx->pc = 0x288f00u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x288f04: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x288F04u;
    {
        const bool branch_taken_0x288f04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x288F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288F04u;
        // 0x288f08: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288f04) {
            ctx->pc = 0x288F20u;
            goto label_288f20;
        }
    }
    ctx->pc = 0x288F0Cu;
    // 0x288f0c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x288f0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288f10: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x288F10u;
    SET_GPR_U32(ctx, 31, 0x288F18u);
    ctx->pc = 0x288F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288F10u;
    // 0x288f14: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x288F10u, 0x288F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288F18u;
label_288f18:
    // 0x288f18: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x288F18u;
    {
        const bool branch_taken_0x288f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288F18u;
        // 0x288f1c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288f18) {
            ctx->pc = 0x288FA0u;
            goto label_288fa0;
        }
    }
    ctx->pc = 0x288F20u;
label_288f20:
    // 0x288f20: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x288F20u;
    {
        const bool branch_taken_0x288f20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x288F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288F20u;
        // 0x288f24: 0x8fb00010  lw          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288f20) {
            ctx->pc = 0x288F3Cu;
            goto label_288f3c;
        }
    }
    ctx->pc = 0x288F28u;
    // 0x288f28: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x288f28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x288f2c: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x288F2Cu;
    SET_GPR_U32(ctx, 31, 0x288F34u);
    ctx->pc = 0x288F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288F2Cu;
    // 0x288f30: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x288F2Cu, 0x288F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288F34u;
label_288f34:
    // 0x288f34: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x288F34u;
    {
        const bool branch_taken_0x288f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288F34u;
        // 0x288f38: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288f34) {
            ctx->pc = 0x288FA0u;
            goto label_288fa0;
        }
    }
    ctx->pc = 0x288F3Cu;
label_288f3c:
    // 0x288f3c: 0xc0a243a  jal         func_2890E8
    ctx->pc = 0x288F3Cu;
    SET_GPR_U32(ctx, 31, 0x288F44u);
    ctx->pc = 0x288F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288F3Cu;
    // 0x288f40: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2890E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2890E8u, 0x288F3Cu, 0x288F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288F44u;
label_288f44:
    // 0x288f44: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x288f44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x288f48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x288f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288f4c: 0xc150678  jal         func_5419E0
    ctx->pc = 0x288F4Cu;
    SET_GPR_U32(ctx, 31, 0x288F54u);
    ctx->pc = 0x288F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288F4Cu;
    // 0x288f50: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5419E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5419E0u, 0x288F4Cu, 0x288F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288F54u;
label_288f54:
    // 0x288f54: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x288f54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x288f58: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x288f58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288f5c: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x288f5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x288f60: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x288f60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x288f64: 0xc15069c  jal         func_541A70
    ctx->pc = 0x288F64u;
    SET_GPR_U32(ctx, 31, 0x288F6Cu);
    ctx->pc = 0x288F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288F64u;
    // 0x288f68: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541A70u, 0x288F64u, 0x288F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288F6Cu;
label_288f6c:
    // 0x288f6c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x288f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x288f70: 0x509823  subu        $s3, $v0, $s0
    ctx->pc = 0x288f70u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x288f74: 0x24a5cf28  addiu       $a1, $a1, -0x30D8
    ctx->pc = 0x288f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954792));
    // 0x288f78: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x288f78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288f7c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x288f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x288f80: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x288F80u;
    SET_GPR_U32(ctx, 31, 0x288F88u);
    ctx->pc = 0x288F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288F80u;
    // 0x288f84: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x288F80u, 0x288F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288F88u;
label_288f88:
    // 0x288f88: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x288F88u;
    {
        const bool branch_taken_0x288f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288F88u;
        // 0x288f8c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288f88) {
            ctx->pc = 0x288FA0u;
            goto label_288fa0;
        }
    }
    ctx->pc = 0x288F90u;
label_288f90:
    // 0x288f90: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x288f90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x288f94: 0x9443cf18  lhu         $v1, -0x30E8($v0)
    ctx->pc = 0x288f94u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x90CF18u));
    // 0x288f98: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x288f98u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x288f9c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x288f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_288fa0:
    // 0x288fa0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x288fa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288fa4: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x288FA4u;
    SET_GPR_U32(ctx, 31, 0x288FACu);
    ctx->pc = 0x288FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288FA4u;
    // 0x288fa8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x288FA4u, 0x288FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288FACu;
label_288fac:
    // 0x288fac: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x288facu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288fb0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x288fb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x288fb4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x288fb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x288fb8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x288fb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x288fbc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x288fbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x288fc0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x288fc0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x288fc4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x288fc4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x288fc8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x288fc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x288fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x288FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x288FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288FCCu;
        // 0x288fd0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x288FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x288FD4u;
    // 0x288fd4: 0x0  nop
    ctx->pc = 0x288fd4u;
    // NOP
}
