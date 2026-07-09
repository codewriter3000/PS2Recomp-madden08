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

// Function: sub_0020E0A0
// Address: 0x20e0a0 - 0x20e2b8
void sub_0020E0A0_0x20e0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020E0A0_0x20e0a0");
#endif

    switch (ctx->pc) {
        case 0x20e0f0u: goto label_20e0f0;
        case 0x20e150u: goto label_20e150;
        case 0x20e188u: goto label_20e188;
        case 0x20e1a8u: goto label_20e1a8;
        case 0x20e25cu: goto label_20e25c;
        case 0x20e27cu: goto label_20e27c;
        case 0x20e28cu: goto label_20e28c;
        default: break;
    }

    ctx->pc = 0x20e0a0u;

    // 0x20e0a0: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x20e0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x20e0a4: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x20e0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x20e0a8: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x20e0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x20e0ac: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x20e0acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x20e0b0: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x20e0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x20e0b4: 0x24488ef0  addiu       $t0, $v0, -0x7110
    ctx->pc = 0x20e0b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938352));
    // 0x20e0b8: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x20e0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x20e0bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x20e0bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e0c0: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x20e0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
    // 0x20e0c4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x20e0c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e0c8: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x20e0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x20e0cc: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x20e0ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e0d0: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x20e0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x20e0d4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x20e0d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e0d8: 0x31020007  andi        $v0, $t0, 0x7
    ctx->pc = 0x20e0d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)7);
    // 0x20e0dc: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x20E0DCu;
    {
        const bool branch_taken_0x20e0dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E0DCu;
        // 0x20e0e0: 0xffbf00e0  sd          $ra, 0xE0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e0dc) {
            ctx->pc = 0x20E144u;
            goto label_20e144;
        }
    }
    ctx->pc = 0x20E0E4u;
    // 0x20e0e4: 0x25020080  addiu       $v0, $t0, 0x80
    ctx->pc = 0x20e0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 128));
    // 0x20e0e8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x20e0e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x20e0ec: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x20e0ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_20e0f0:
    // 0x20e0f0: 0x69040007  ldl         $a0, 0x7($t0)
    ctx->pc = 0x20e0f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x20e0f4: 0x6d040000  ldr         $a0, 0x0($t0)
    ctx->pc = 0x20e0f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x20e0f8: 0x6907000f  ldl         $a3, 0xF($t0)
    ctx->pc = 0x20e0f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x20e0fc: 0x6d070008  ldr         $a3, 0x8($t0)
    ctx->pc = 0x20e0fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x20e100: 0x69090017  ldl         $t1, 0x17($t0)
    ctx->pc = 0x20e100u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x20e104: 0x6d090010  ldr         $t1, 0x10($t0)
    ctx->pc = 0x20e104u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x20e108: 0x690a001f  ldl         $t2, 0x1F($t0)
    ctx->pc = 0x20e108u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x20e10c: 0x6d0a0018  ldr         $t2, 0x18($t0)
    ctx->pc = 0x20e10cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x20e110: 0xb0640007  sdl         $a0, 0x7($v1)
    ctx->pc = 0x20e110u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20e114: 0xb4640000  sdr         $a0, 0x0($v1)
    ctx->pc = 0x20e114u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20e118: 0xb067000f  sdl         $a3, 0xF($v1)
    ctx->pc = 0x20e118u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20e11c: 0xb4670008  sdr         $a3, 0x8($v1)
    ctx->pc = 0x20e11cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20e120: 0xb0690017  sdl         $t1, 0x17($v1)
    ctx->pc = 0x20e120u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20e124: 0xb4690010  sdr         $t1, 0x10($v1)
    ctx->pc = 0x20e124u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20e128: 0xb06a001f  sdl         $t2, 0x1F($v1)
    ctx->pc = 0x20e128u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20e12c: 0xb46a0018  sdr         $t2, 0x18($v1)
    ctx->pc = 0x20e12cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20e130: 0x25080020  addiu       $t0, $t0, 0x20
    ctx->pc = 0x20e130u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
    // 0x20e134: 0x1502ffee  bne         $t0, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x20E134u;
    {
        const bool branch_taken_0x20e134 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x20E138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E134u;
        // 0x20e138: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e134) {
            ctx->pc = 0x20E0F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20e0f0;
        }
    }
    ctx->pc = 0x20E13Cu;
    // 0x20e13c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x20E13Cu;
    {
        const bool branch_taken_0x20e13c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E13Cu;
        // 0x20e140: 0x24a58ec8  addiu       $a1, $a1, -0x7138 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938312));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e13c) {
            ctx->pc = 0x20E180u;
            goto label_20e180;
        }
    }
    ctx->pc = 0x20E144u;
label_20e144:
    // 0x20e144: 0x25020080  addiu       $v0, $t0, 0x80
    ctx->pc = 0x20e144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 128));
    // 0x20e148: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x20e148u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x20e14c: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x20e14cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_20e150:
    // 0x20e150: 0xdd040000  ld          $a0, 0x0($t0)
    ctx->pc = 0x20e150u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x20e154: 0xdd070008  ld          $a3, 0x8($t0)
    ctx->pc = 0x20e154u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x20e158: 0xdd090010  ld          $t1, 0x10($t0)
    ctx->pc = 0x20e158u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x20e15c: 0xdd0a0018  ld          $t2, 0x18($t0)
    ctx->pc = 0x20e15cu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x20e160: 0xfc640000  sd          $a0, 0x0($v1)
    ctx->pc = 0x20e160u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 4));
    // 0x20e164: 0xfc670008  sd          $a3, 0x8($v1)
    ctx->pc = 0x20e164u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 7));
    // 0x20e168: 0xfc690010  sd          $t1, 0x10($v1)
    ctx->pc = 0x20e168u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 9));
    // 0x20e16c: 0xfc6a0018  sd          $t2, 0x18($v1)
    ctx->pc = 0x20e16cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 10));
    // 0x20e170: 0x25080020  addiu       $t0, $t0, 0x20
    ctx->pc = 0x20e170u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
    // 0x20e174: 0x1502fff6  bne         $t0, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x20E174u;
    {
        const bool branch_taken_0x20e174 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x20E178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E174u;
        // 0x20e178: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e174) {
            ctx->pc = 0x20E150u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20e150;
        }
    }
    ctx->pc = 0x20E17Cu;
    // 0x20e17c: 0x24a58ec8  addiu       $a1, $a1, -0x7138
    ctx->pc = 0x20e17cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938312));
label_20e180:
    // 0x20e180: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20E180u;
    SET_GPR_U32(ctx, 31, 0x20E188u);
    ctx->pc = 0x20E184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E180u;
    // 0x20e184: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20E180u, 0x20E188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E188u;
label_20e188:
    // 0x20e188: 0x93a300d0  lbu         $v1, 0xD0($sp)
    ctx->pc = 0x20e188u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x20e18c: 0x10600040  beqz        $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x20E18Cu;
    {
        const bool branch_taken_0x20e18c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E18Cu;
        // 0x20e190: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e18c) {
            ctx->pc = 0x20E290u;
            goto label_20e290;
        }
    }
    ctx->pc = 0x20E194u;
    // 0x20e194: 0x9382d924  lbu         $v0, -0x26DC($gp)
    ctx->pc = 0x20e194u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957348)));
    // 0x20e198: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20E198u;
    {
        const bool branch_taken_0x20e198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20E19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E198u;
        // 0x20e19c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e198) {
            ctx->pc = 0x20E1B0u;
            goto label_20e1b0;
        }
    }
    ctx->pc = 0x20E1A0u;
    // 0x20e1a0: 0xc083ba0  jal         func_20EE80
    ctx->pc = 0x20E1A0u;
    SET_GPR_U32(ctx, 31, 0x20E1A8u);
    ctx->pc = 0x20EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EE80u, 0x20E1A0u, 0x20E1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E1A8u;
label_20e1a8:
    // 0x20e1a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20e1a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e1ac: 0x2e130001  sltiu       $s3, $s0, 0x1
    ctx->pc = 0x20e1acu;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_20e1b0:
    // 0x20e1b0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x20e1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x20e1b4: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x20e1b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x20e1b8: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x20e1b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x20e1bc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x20e1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x20e1c0: 0xacc20020  sw          $v0, 0x20($a2)
    ctx->pc = 0x20e1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 2));
    // 0x20e1c4: 0x3404b282  ori         $a0, $zero, 0xB282
    ctx->pc = 0x20e1c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x20e1c8: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x20e1c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x20e1cc: 0x348498a0  ori         $a0, $a0, 0x98A0
    ctx->pc = 0x20e1ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39072);
    // 0x20e1d0: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x20e1d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x20e1d4: 0x34848892  ori         $a0, $a0, 0x8892
    ctx->pc = 0x20e1d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34962);
    // 0x20e1d8: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x20e1d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x20e1dc: 0x34844750  ori         $a0, $a0, 0x4750
    ctx->pc = 0x20e1dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
    // 0x20e1e0: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x20e1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x20e1e4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x20e1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x20e1e8: 0xffa40028  sd          $a0, 0x28($sp)
    ctx->pc = 0x20e1e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 4));
    // 0x20e1ec: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x20e1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x20e1f0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x20e1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x20e1f4: 0xacc20010  sw          $v0, 0x10($a2)
    ctx->pc = 0x20e1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 2));
    // 0x20e1f8: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x20e1f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x20e1fc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x20e1fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x20e200: 0x8f87d918  lw          $a3, -0x26E8($gp)
    ctx->pc = 0x20e200u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957336)));
    // 0x20e204: 0x27a4000c  addiu       $a0, $sp, 0xC
    ctx->pc = 0x20e204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x20e208: 0xafb10038  sw          $s1, 0x38($sp)
    ctx->pc = 0x20e208u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 17));
    // 0x20e20c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x20e20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20e210: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x20e210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x20e214: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x20e214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x20e218: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x20e218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x20e21c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x20e21cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x20e220: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x20e220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x20e224: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x20e224u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x20e228: 0xaf92d928  sw          $s2, -0x26D8($gp)
    ctx->pc = 0x20e228u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957352), GPR_U32(ctx, 18));
    // 0x20e22c: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x20E22Cu;
    {
        const bool branch_taken_0x20e22c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20E230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E22Cu;
        // 0x20e230: 0xaf87d920  sw          $a3, -0x26E0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294957344), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e22c) {
            ctx->pc = 0x20E260u;
            goto label_20e260;
        }
    }
    ctx->pc = 0x20E234u;
    // 0x20e234: 0x3c074d50  lui         $a3, 0x4D50
    ctx->pc = 0x20e234u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19792 << 16));
    // 0x20e238: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x20e238u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e23c: 0x3289ffff  andi        $t1, $s4, 0xFFFF
    ctx->pc = 0x20e23cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    // 0x20e240: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20e240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e244: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x20e244u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e248: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20e248u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e24c: 0x34e74554  ori         $a3, $a3, 0x4554
    ctx->pc = 0x20e24cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17748);
    // 0x20e250: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x20e250u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e254: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x20E254u;
    SET_GPR_U32(ctx, 31, 0x20E25Cu);
    ctx->pc = 0x20E258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E254u;
    // 0x20e258: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x20E254u, 0x20E25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E25Cu;
label_20e25c:
    // 0x20e25c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20e25cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20e260:
    // 0x20e260: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20e260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e264: 0x16620009  bne         $s3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20E264u;
    {
        const bool branch_taken_0x20e264 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x20E268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E264u;
        // 0x20e268: 0xaf80d920  sw          $zero, -0x26E0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294957344), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e264) {
            ctx->pc = 0x20E28Cu;
            goto label_20e28c;
        }
    }
    ctx->pc = 0x20E26Cu;
    // 0x20e26c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20E26Cu;
    {
        const bool branch_taken_0x20e26c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e26c) {
            ctx->pc = 0x20E284u;
            goto label_20e284;
        }
    }
    ctx->pc = 0x20E274u;
    // 0x20e274: 0xc083bb0  jal         func_20EEC0
    ctx->pc = 0x20E274u;
    SET_GPR_U32(ctx, 31, 0x20E27Cu);
    ctx->pc = 0x20E278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E274u;
    // 0x20e278: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EEC0u, 0x20E274u, 0x20E27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E27Cu;
label_20e27c:
    // 0x20e27c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20E27Cu;
    {
        const bool branch_taken_0x20e27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E27Cu;
        // 0x20e280: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e27c) {
            ctx->pc = 0x20E28Cu;
            goto label_20e28c;
        }
    }
    ctx->pc = 0x20E284u;
label_20e284:
    // 0x20e284: 0xc083bb0  jal         func_20EEC0
    ctx->pc = 0x20E284u;
    SET_GPR_U32(ctx, 31, 0x20E28Cu);
    ctx->pc = 0x20E288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E284u;
    // 0x20e288: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EEC0u, 0x20E284u, 0x20E28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E28Cu;
label_20e28c:
    // 0x20e28c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x20e28cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20e290:
    // 0x20e290: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x20e290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x20e294: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x20e294u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x20e298: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x20e298u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x20e29c: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x20e29cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x20e2a0: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x20e2a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x20e2a4: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x20e2a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x20e2a8: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x20e2a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x20e2ac: 0x3e00008  jr          $ra
    ctx->pc = 0x20E2ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20E2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E2ACu;
        // 0x20e2b0: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20E2ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20E2B4u;
    // 0x20e2b4: 0x0  nop
    ctx->pc = 0x20e2b4u;
    // NOP
}
