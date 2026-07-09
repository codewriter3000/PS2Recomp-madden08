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

// Function: FUN_0065b9d8
// Address: 0x65b9d8 - 0x65bb54
void FUN_0065b9d8_0x65b9d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065b9d8_0x65b9d8");
#endif

    switch (ctx->pc) {
        case 0x65ba20u: goto label_65ba20;
        case 0x65ba44u: goto label_65ba44;
        case 0x65ba60u: goto label_65ba60;
        case 0x65ba6cu: goto label_65ba6c;
        case 0x65baa0u: goto label_65baa0;
        case 0x65bb04u: goto label_65bb04;
        case 0x65bb28u: goto label_65bb28;
        default: break;
    }

    ctx->pc = 0x65b9d8u;

    // 0x65b9d8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x65b9d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x65b9dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65b9dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b9e0: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x65b9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x65b9e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65b9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b9e8: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x65b9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x65b9ec: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x65b9ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b9f0: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x65b9f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x65b9f4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x65b9f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x65b9f8: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x65b9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x65b9fc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x65b9fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ba00: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x65ba00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x65ba04: 0x2414001f  addiu       $s4, $zero, 0x1F
    ctx->pc = 0x65ba04u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x65ba08: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x65ba08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x65ba0c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x65ba0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x65ba10: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x65ba10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x65ba14: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x65ba14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x65ba18: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65BA18u;
    SET_GPR_U32(ctx, 31, 0x65BA20u);
    ctx->pc = 0x65BA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BA18u;
    // 0x65ba1c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65BA18u, 0x65BA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BA20u;
label_65ba20:
    // 0x65ba20: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x65ba20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x65ba24: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65ba24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65ba28: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x65ba28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x65ba2c: 0x24a5b928  addiu       $a1, $a1, -0x46D8
    ctx->pc = 0x65ba2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949160));
    // 0x65ba30: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x65ba30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x65ba34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65ba34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ba38: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x65ba38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ba3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65BA3Cu;
    SET_GPR_U32(ctx, 31, 0x65BA44u);
    ctx->pc = 0x65BA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BA3Cu;
    // 0x65ba40: 0x27a70030  addiu       $a3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65BA3Cu, 0x65BA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BA44u;
label_65ba44:
    // 0x65ba44: 0x14400034  bnez        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x65BA44u;
    {
        const bool branch_taken_0x65ba44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65BA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BA44u;
        // 0x65ba48: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ba44) {
            ctx->pc = 0x65BB18u;
            goto label_65bb18;
        }
    }
    ctx->pc = 0x65BA4Cu;
    // 0x65ba4c: 0x3c17008c  lui         $s7, 0x8C
    ctx->pc = 0x65ba4cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)140 << 16));
    // 0x65ba50: 0x3c16008d  lui         $s6, 0x8D
    ctx->pc = 0x65ba50u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)141 << 16));
    // 0x65ba54: 0x241503ff  addiu       $s5, $zero, 0x3FF
    ctx->pc = 0x65ba54u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x65ba58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65ba58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ba5c: 0x0  nop
    ctx->pc = 0x65ba5cu;
    // NOP
label_65ba60:
    // 0x65ba60: 0x26e54d78  addiu       $a1, $s7, 0x4D78
    ctx->pc = 0x65ba60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 19832));
    // 0x65ba64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65BA64u;
    SET_GPR_U32(ctx, 31, 0x65BA6Cu);
    ctx->pc = 0x65BA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BA64u;
    // 0x65ba68: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65BA64u, 0x65BA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BA6Cu;
label_65ba6c:
    // 0x65ba6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65ba6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ba70: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x65ba70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65ba74: 0x10540003  beq         $v0, $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x65BA74u;
    {
        const bool branch_taken_0x65ba74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x65BA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BA74u;
        // 0x65ba78: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ba74) {
            ctx->pc = 0x65BA84u;
            goto label_65ba84;
        }
    }
    ctx->pc = 0x65BA7Cu;
    // 0x65ba7c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x65ba7cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ba80: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x65ba80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_65ba84:
    // 0x65ba84: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x65ba84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65ba88: 0x24040037  addiu       $a0, $zero, 0x37
    ctx->pc = 0x65ba88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x65ba8c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x65ba8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ba90: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x65ba90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ba94: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x65ba94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x65ba98: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x65BA98u;
    SET_GPR_U32(ctx, 31, 0x65BAA0u);
    ctx->pc = 0x65BA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BA98u;
    // 0x65ba9c: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x65BA98u, 0x65BAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BAA0u;
label_65baa0:
    // 0x65baa0: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x65BAA0u;
    {
        const bool branch_taken_0x65baa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x65baa0) {
            ctx->pc = 0x65BB04u;
            goto label_65bb04;
        }
    }
    ctx->pc = 0x65BAA8u;
    // 0x65baa8: 0x26c69ed0  addiu       $a2, $s6, -0x6130
    ctx->pc = 0x65baa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 4294942416));
    // 0x65baac: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x65baacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x65bab0: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x65bab0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x65bab4: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x65bab4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x65bab8: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x65bab8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x65babc: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x65babcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x65bac0: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x65bac0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x65bac4: 0xb3a30017  sdl         $v1, 0x17($sp)
    ctx->pc = 0x65bac4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65bac8: 0xb7a30010  sdr         $v1, 0x10($sp)
    ctx->pc = 0x65bac8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65bacc: 0xb3a4001f  sdl         $a0, 0x1F($sp)
    ctx->pc = 0x65baccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65bad0: 0xb7a40018  sdr         $a0, 0x18($sp)
    ctx->pc = 0x65bad0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65bad4: 0xb3a50027  sdl         $a1, 0x27($sp)
    ctx->pc = 0x65bad4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65bad8: 0xb7a50020  sdr         $a1, 0x20($sp)
    ctx->pc = 0x65bad8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65badc: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x65badcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x65bae0: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x65bae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x65bae4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x65bae4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65bae8: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x65bae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x65baec: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x65baecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65baf0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x65baf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65baf4: 0xafb20010  sw          $s2, 0x10($sp)
    ctx->pc = 0x65baf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
    // 0x65baf8: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x65baf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x65bafc: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x65BAFCu;
    SET_GPR_U32(ctx, 31, 0x65BB04u);
    ctx->pc = 0x65BB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BAFCu;
    // 0x65bb00: 0xafb50014  sw          $s5, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x65BAFCu, 0x65BB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BB04u;
label_65bb04:
    // 0x65bb04: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x65BB04u;
    {
        const bool branch_taken_0x65bb04 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x65BB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BB04u;
        // 0x65bb08: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65bb04) {
            ctx->pc = 0x65BB18u;
            goto label_65bb18;
        }
    }
    ctx->pc = 0x65BB0Cu;
    // 0x65bb0c: 0x1200ffd4  beqz        $s0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x65BB0Cu;
    {
        const bool branch_taken_0x65bb0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x65BB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BB0Cu;
        // 0x65bb10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65bb0c) {
            ctx->pc = 0x65BA60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65ba60;
        }
    }
    ctx->pc = 0x65BB14u;
    // 0x65bb14: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x65bb14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_65bb18:
    // 0x65bb18: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x65BB18u;
    {
        const bool branch_taken_0x65bb18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65BB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BB18u;
        // 0x65bb1c: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65bb18) {
            ctx->pc = 0x65BB2Cu;
            goto label_65bb2c;
        }
    }
    ctx->pc = 0x65BB20u;
    // 0x65bb20: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x65BB20u;
    SET_GPR_U32(ctx, 31, 0x65BB28u);
    ctx->pc = 0x65BB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BB20u;
    // 0x65bb24: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x65BB20u, 0x65BB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BB28u;
label_65bb28:
    // 0x65bb28: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x65bb28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_65bb2c:
    // 0x65bb2c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x65bb2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x65bb30: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x65bb30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65bb34: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x65bb34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65bb38: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x65bb38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65bb3c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x65bb3cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65bb40: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x65bb40u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65bb44: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x65bb44u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65bb48: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x65bb48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65bb4c: 0x3e00008  jr          $ra
    ctx->pc = 0x65BB4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65BB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BB4Cu;
        // 0x65bb50: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65BB4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65BB54u;
}
