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

// Function: sub_00657970
// Address: 0x657970 - 0x657aa8
void sub_00657970_0x657970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00657970_0x657970");
#endif

    switch (ctx->pc) {
        case 0x6579f0u: goto label_6579f0;
        case 0x657a10u: goto label_657a10;
        case 0x657a30u: goto label_657a30;
        case 0x657a58u: goto label_657a58;
        case 0x657a68u: goto label_657a68;
        default: break;
    }

    ctx->pc = 0x657970u;

    // 0x657970: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x657970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x657974: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x657974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x657978: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x657978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x65797c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x65797cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x657980: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x657980u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657984: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x657984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x657988: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x657988u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65798c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x65798cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x657990: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x657990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x657994: 0x3c15008d  lui         $s5, 0x8D
    ctx->pc = 0x657994u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)141 << 16));
    // 0x657998: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x657998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x65799c: 0x24167fff  addiu       $s6, $zero, 0x7FFF
    ctx->pc = 0x65799cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6579a0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x6579a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x6579a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6579a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6579a8: 0x24469ed0  addiu       $a2, $v0, -0x6130
    ctx->pc = 0x6579a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x6579ac: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x6579acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6579b0: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x6579b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6579b4: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x6579b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6579b8: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x6579b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6579bc: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x6579bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6579c0: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x6579c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6579c4: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6579c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6579c8: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6579c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6579cc: 0xb3a4000f  sdl         $a0, 0xF($sp)
    ctx->pc = 0x6579ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6579d0: 0xb7a40008  sdr         $a0, 0x8($sp)
    ctx->pc = 0x6579d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6579d4: 0xb3a50017  sdl         $a1, 0x17($sp)
    ctx->pc = 0x6579d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6579d8: 0xb7a50010  sdr         $a1, 0x10($sp)
    ctx->pc = 0x6579d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6579dc: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x6579dcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x6579e0: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x6579e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x6579e4: 0x8d130000  lw          $s3, 0x0($t0)
    ctx->pc = 0x6579e4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6579e8: 0x26740008  addiu       $s4, $s3, 0x8
    ctx->pc = 0x6579e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x6579ec: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x6579ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_6579f0:
    // 0x6579f0: 0x2828021  addu        $s0, $s4, $v0
    ctx->pc = 0x6579f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x6579f4: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x6579f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6579f8: 0x1116001b  beq         $t0, $s6, . + 4 + (0x1B << 2)
    ctx->pc = 0x6579F8u;
    {
        const bool branch_taken_0x6579f8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 22));
        ctx->pc = 0x6579FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6579F8u;
        // 0x6579fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6579f8) {
            ctx->pc = 0x657A68u;
            goto label_657a68;
        }
    }
    ctx->pc = 0x657A00u;
    // 0x657a00: 0x26a5aad8  addiu       $a1, $s5, -0x5528
    ctx->pc = 0x657a00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294945496));
    // 0x657a04: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x657a04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x657a08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x657A08u;
    SET_GPR_U32(ctx, 31, 0x657A10u);
    ctx->pc = 0x657A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657A08u;
    // 0x657a0c: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x657A08u, 0x657A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657A10u;
label_657a10:
    // 0x657a10: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x657A10u;
    {
        const bool branch_taken_0x657a10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x657A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657A10u;
        // 0x657a14: 0x8fa60024  lw          $a2, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657a10) {
            ctx->pc = 0x657A7Cu;
            goto label_657a7c;
        }
    }
    ctx->pc = 0x657A18u;
    // 0x657a18: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x657a18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657a1c: 0x93a70020  lbu         $a3, 0x20($sp)
    ctx->pc = 0x657a1cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x657a20: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x657a20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x657a24: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x657a24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x657a28: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x657A28u;
    SET_GPR_U32(ctx, 31, 0x657A30u);
    ctx->pc = 0x657A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657A28u;
    // 0x657a2c: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x657A28u, 0x657A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657A30u;
label_657a30:
    // 0x657a30: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x657a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657a34: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x657A34u;
    {
        const bool branch_taken_0x657a34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x657A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657A34u;
        // 0x657a38: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657a34) {
            ctx->pc = 0x657A68u;
            goto label_657a68;
        }
    }
    ctx->pc = 0x657A3Cu;
    // 0x657a3c: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x657a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x657a40: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x657a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x657a44: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x657a44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x657a48: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x657a48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x657a4c: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x657a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x657a50: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x657A50u;
    SET_GPR_U32(ctx, 31, 0x657A58u);
    ctx->pc = 0x657A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657A50u;
    // 0x657a54: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x657A50u, 0x657A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657A58u;
label_657a58:
    // 0x657a58: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x657a58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x657a5c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x657a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x657a60: 0xc197db4  jal         func_65F6D0
    ctx->pc = 0x657A60u;
    SET_GPR_U32(ctx, 31, 0x657A68u);
    ctx->pc = 0x657A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657A60u;
    // 0x657a64: 0x24057fff  addiu       $a1, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F6D0u, 0x657A60u, 0x657A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657A68u;
label_657a68:
    // 0x657a68: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x657a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x657a6c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x657a6cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x657a70: 0x2e230003  sltiu       $v1, $s1, 0x3
    ctx->pc = 0x657a70u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x657a74: 0x1460ffde  bnez        $v1, . + 4 + (-0x22 << 2)
    ctx->pc = 0x657A74u;
    {
        const bool branch_taken_0x657a74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x657A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657A74u;
        // 0x657a78: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657a74) {
            ctx->pc = 0x6579F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6579f0;
        }
    }
    ctx->pc = 0x657A7Cu;
label_657a7c:
    // 0x657a7c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x657a7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x657a80: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x657a80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x657a84: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x657a84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x657a88: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x657a88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x657a8c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x657a8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x657a90: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x657a90u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x657a94: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x657a94u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x657a98: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x657a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x657a9c: 0x3e00008  jr          $ra
    ctx->pc = 0x657A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x657AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657A9Cu;
        // 0x657aa0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x657A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x657AA4u;
    // 0x657aa4: 0x0  nop
    ctx->pc = 0x657aa4u;
    // NOP
}
