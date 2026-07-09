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

// Function: FUN_006bee60
// Address: 0x6bee60 - 0x6befb8
void FUN_006bee60_0x6bee60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006bee60_0x6bee60");
#endif

    switch (ctx->pc) {
        case 0x6beebcu: goto label_6beebc;
        case 0x6bef18u: goto label_6bef18;
        case 0x6bef24u: goto label_6bef24;
        case 0x6bef2cu: goto label_6bef2c;
        case 0x6bef44u: goto label_6bef44;
        case 0x6bef90u: goto label_6bef90;
        default: break;
    }

    ctx->pc = 0x6bee60u;

    // 0x6bee60: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x6bee60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x6bee64: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6bee64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6bee68: 0x90434f00  lbu         $v1, 0x4F00($v0)
    ctx->pc = 0x6bee68u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x8E4F00u));
    // 0x6bee6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6bee6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bee70: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x6bee70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x6bee74: 0x24060032  addiu       $a2, $zero, 0x32
    ctx->pc = 0x6bee74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x6bee78: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6bee78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bee7c: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x6bee7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x6bee80: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x6bee80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x6bee84: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x6bee84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x6bee88: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x6bee88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x6bee8c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6bee8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bee90: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x6bee90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x6bee94: 0x24130015  addiu       $s3, $zero, 0x15
    ctx->pc = 0x6bee94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x6bee98: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x6bee98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x6bee9c: 0x24140017  addiu       $s4, $zero, 0x17
    ctx->pc = 0x6bee9cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6beea0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x6beea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x6beea4: 0x3c15008e  lui         $s5, 0x8E
    ctx->pc = 0x6beea4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)142 << 16));
    // 0x6beea8: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x6beea8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6beeac: 0x3c160091  lui         $s6, 0x91
    ctx->pc = 0x6beeacu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)145 << 16));
    // 0x6beeb0: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x6beeb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x6beeb4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6BEEB4u;
    SET_GPR_U32(ctx, 31, 0x6BEEBCu);
    ctx->pc = 0x6BEEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BEEB4u;
    // 0x6beeb8: 0x24120014  addiu       $s2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6BEEB4u, 0x6BEEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BEEBCu;
label_6beebc:
    // 0x6beebc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6beebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6beec0: 0x3c03008e  lui         $v1, 0x8E
    ctx->pc = 0x6beec0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)142 << 16));
    // 0x6beec4: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x6beec4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x6beec8: 0x24665738  addiu       $a2, $v1, 0x5738
    ctx->pc = 0x6beec8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 22328));
    // 0x6beecc: 0x68c20007  ldl         $v0, 0x7($a2)
    ctx->pc = 0x6beeccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6beed0: 0x6cc20000  ldr         $v0, 0x0($a2)
    ctx->pc = 0x6beed0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6beed4: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x6beed4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6beed8: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x6beed8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6beedc: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x6beedcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6beee0: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x6beee0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6beee4: 0xb2220007  sdl         $v0, 0x7($s1)
    ctx->pc = 0x6beee4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6beee8: 0xb6220000  sdr         $v0, 0x0($s1)
    ctx->pc = 0x6beee8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6beeec: 0xb224000f  sdl         $a0, 0xF($s1)
    ctx->pc = 0x6beeecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6beef0: 0xb6240008  sdr         $a0, 0x8($s1)
    ctx->pc = 0x6beef0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6beef4: 0xb2250017  sdl         $a1, 0x17($s1)
    ctx->pc = 0x6beef4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6beef8: 0xb6250010  sdr         $a1, 0x10($s1)
    ctx->pc = 0x6beef8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6beefc: 0x80c20018  lb          $v0, 0x18($a2)
    ctx->pc = 0x6beefcu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8E5750u));
    // 0x6bef00: 0x80c40019  lb          $a0, 0x19($a2)
    ctx->pc = 0x6bef00u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x8E5751u));
    // 0x6bef04: 0x80c5001a  lb          $a1, 0x1A($a2)
    ctx->pc = 0x6bef04u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8E5752u));
    // 0x6bef08: 0xa2220018  sb          $v0, 0x18($s1)
    ctx->pc = 0x6bef08u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x6bef0c: 0xa2240019  sb          $a0, 0x19($s1)
    ctx->pc = 0x6bef0cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 25), (uint8_t)GPR_U32(ctx, 4));
    // 0x6bef10: 0xa225001a  sb          $a1, 0x1A($s1)
    ctx->pc = 0x6bef10u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 26), (uint8_t)GPR_U32(ctx, 5));
    // 0x6bef14: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6bef14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_6bef18:
    // 0x6bef18: 0x26c591e0  addiu       $a1, $s6, -0x6E20
    ctx->pc = 0x6bef18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294939104));
    // 0x6bef1c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6BEF1Cu;
    SET_GPR_U32(ctx, 31, 0x6BEF24u);
    ctx->pc = 0x6BEF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BEF1Cu;
    // 0x6bef20: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6BEF1Cu, 0x6BEF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BEF24u;
label_6bef24:
    // 0x6bef24: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6BEF24u;
    SET_GPR_U32(ctx, 31, 0x6BEF2Cu);
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6BEF24u, 0x6BEF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BEF2Cu;
label_6bef2c:
    // 0x6bef2c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6bef2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bef30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6bef30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bef34: 0x26a55758  addiu       $a1, $s5, 0x5758
    ctx->pc = 0x6bef34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 22360));
    // 0x6bef38: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x6bef38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6bef3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6BEF3Cu;
    SET_GPR_U32(ctx, 31, 0x6BEF44u);
    ctx->pc = 0x6BEF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BEF3Cu;
    // 0x6bef40: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6BEF3Cu, 0x6BEF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BEF44u;
label_6bef44:
    // 0x6bef44: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x6BEF44u;
    {
        const bool branch_taken_0x6bef44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6bef44) {
            ctx->pc = 0x6BEF48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BEF44u;
            // 0x6bef48: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BEF68u;
            goto label_6bef68;
        }
    }
    ctx->pc = 0x6BEF4Cu;
    // 0x6bef4c: 0x50540006  beql        $v0, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x6BEF4Cu;
    {
        const bool branch_taken_0x6bef4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        if (branch_taken_0x6bef4c) {
            ctx->pc = 0x6BEF50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BEF4Cu;
            // 0x6bef50: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BEF68u;
            goto label_6bef68;
        }
    }
    ctx->pc = 0x6BEF54u;
    // 0x6bef54: 0x50530004  beql        $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x6BEF54u;
    {
        const bool branch_taken_0x6bef54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x6bef54) {
            ctx->pc = 0x6BEF58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BEF54u;
            // 0x6bef58: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BEF68u;
            goto label_6bef68;
        }
    }
    ctx->pc = 0x6BEF5Cu;
    // 0x6bef5c: 0x14520008  bne         $v0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x6BEF5Cu;
    {
        const bool branch_taken_0x6bef5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x6BEF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEF5Cu;
        // 0x6bef60: 0x2e020014  sltiu       $v0, $s0, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bef5c) {
            ctx->pc = 0x6BEF80u;
            goto label_6bef80;
        }
    }
    ctx->pc = 0x6BEF64u;
    // 0x6bef64: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6bef64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_6bef68:
    // 0x6bef68: 0x2e020014  sltiu       $v0, $s0, 0x14
    ctx->pc = 0x6bef68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x6bef6c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6BEF6Cu;
    {
        const bool branch_taken_0x6bef6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BEF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEF6Cu;
        // 0x6bef70: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bef6c) {
            ctx->pc = 0x6BEF90u;
            goto label_6bef90;
        }
    }
    ctx->pc = 0x6BEF74u;
    // 0x6bef74: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x6BEF74u;
    {
        const bool branch_taken_0x6bef74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BEF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEF74u;
        // 0x6bef78: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bef74) {
            ctx->pc = 0x6BEF18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bef18;
        }
    }
    ctx->pc = 0x6BEF7Cu;
    // 0x6bef7c: 0x2e020014  sltiu       $v0, $s0, 0x14
    ctx->pc = 0x6bef7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
label_6bef80:
    // 0x6bef80: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6BEF80u;
    {
        const bool branch_taken_0x6bef80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BEF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEF80u;
        // 0x6bef84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bef80) {
            ctx->pc = 0x6BEF90u;
            goto label_6bef90;
        }
    }
    ctx->pc = 0x6BEF88u;
    // 0x6bef88: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6BEF88u;
    SET_GPR_U32(ctx, 31, 0x6BEF90u);
    ctx->pc = 0x6BEF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BEF88u;
    // 0x6bef8c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6BEF88u, 0x6BEF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BEF90u;
label_6bef90:
    // 0x6bef90: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x6bef90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6bef94: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x6bef94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6bef98: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x6bef98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6bef9c: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x6bef9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6befa0: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x6befa0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6befa4: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x6befa4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6befa8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x6befa8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6befac: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x6befacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6befb0: 0x3e00008  jr          $ra
    ctx->pc = 0x6BEFB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BEFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEFB0u;
        // 0x6befb4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BEFB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BEFB8u;
}
