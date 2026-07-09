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

// Function: FUN_002a49b8
// Address: 0x2a49b8 - 0x2a4c68
void FUN_002a49b8_0x2a49b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a49b8_0x2a49b8");
#endif

    switch (ctx->pc) {
        case 0x2a4a4cu: goto label_2a4a4c;
        case 0x2a4ab8u: goto label_2a4ab8;
        case 0x2a4b00u: goto label_2a4b00;
        case 0x2a4b18u: goto label_2a4b18;
        case 0x2a4b28u: goto label_2a4b28;
        case 0x2a4b38u: goto label_2a4b38;
        case 0x2a4b48u: goto label_2a4b48;
        case 0x2a4b58u: goto label_2a4b58;
        case 0x2a4b68u: goto label_2a4b68;
        case 0x2a4b78u: goto label_2a4b78;
        case 0x2a4b88u: goto label_2a4b88;
        case 0x2a4bb4u: goto label_2a4bb4;
        case 0x2a4bd8u: goto label_2a4bd8;
        case 0x2a4bfcu: goto label_2a4bfc;
        case 0x2a4c1cu: goto label_2a4c1c;
        case 0x2a4c38u: goto label_2a4c38;
        default: break;
    }

    ctx->pc = 0x2a49b8u;

    // 0x2a49b8: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x2a49b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x2a49bc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a49bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a49c0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2a49c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2a49c4: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x2a49c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x2a49c8: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x2a49c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x2a49cc: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x2a49ccu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a49d0: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x2a49d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x2a49d4: 0x244ed4b0  addiu       $t6, $v0, -0x2B50
    ctx->pc = 0x2a49d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956208));
    // 0x2a49d8: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x2a49d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x2a49dc: 0x240d0003  addiu       $t5, $zero, 0x3
    ctx->pc = 0x2a49dcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a49e0: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x2a49e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x2a49e4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2a49e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a49e8: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x2a49e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x2a49ec: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x2a49ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a49f0: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2a49f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2a49f4: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x2a49f4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a49f8: 0xafa30054  sw          $v1, 0x54($sp)
    ctx->pc = 0x2a49f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
    // 0x2a49fc: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2a49fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4a00: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x2a4a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x2a4a04: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x2a4a04u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4a08: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x2a4a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x2a4a0c: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x2a4a0cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4a10: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2a4a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2a4a14: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x2a4a14u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4a18: 0xafaa005c  sw          $t2, 0x5C($sp)
    ctx->pc = 0x2a4a18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 10));
    // 0x2a4a1c: 0x31c20007  andi        $v0, $t6, 0x7
    ctx->pc = 0x2a4a1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)7);
    // 0x2a4a20: 0xafab0060  sw          $t3, 0x60($sp)
    ctx->pc = 0x2a4a20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 11));
    // 0x2a4a24: 0xafac0050  sw          $t4, 0x50($sp)
    ctx->pc = 0x2a4a24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 12));
    // 0x2a4a28: 0xafad0058  sw          $t5, 0x58($sp)
    ctx->pc = 0x2a4a28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 13));
    // 0x2a4a2c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2A4A2Cu;
    {
        const bool branch_taken_0x2a4a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4A2Cu;
        // 0x2a4a30: 0x8fb20118  lw          $s2, 0x118($sp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4a2c) {
            ctx->pc = 0x2A4AA0u;
            goto label_2a4aa0;
        }
    }
    ctx->pc = 0x2A4A34u;
    // 0x2a4a34: 0x25c20040  addiu       $v0, $t6, 0x40
    ctx->pc = 0x2a4a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), 64));
    // 0x2a4a38: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a4a38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a4a3c: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x2a4a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2a4a40: 0x27a70054  addiu       $a3, $sp, 0x54
    ctx->pc = 0x2a4a40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x2a4a44: 0x27a80058  addiu       $t0, $sp, 0x58
    ctx->pc = 0x2a4a44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2a4a48: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a4a48u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_2a4a4c:
    // 0x2a4a4c: 0x69c40007  ldl         $a0, 0x7($t6)
    ctx->pc = 0x2a4a4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x2a4a50: 0x6dc40000  ldr         $a0, 0x0($t6)
    ctx->pc = 0x2a4a50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x2a4a54: 0x69c9000f  ldl         $t1, 0xF($t6)
    ctx->pc = 0x2a4a54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x2a4a58: 0x6dc90008  ldr         $t1, 0x8($t6)
    ctx->pc = 0x2a4a58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x2a4a5c: 0x69ca0017  ldl         $t2, 0x17($t6)
    ctx->pc = 0x2a4a5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x2a4a60: 0x6dca0010  ldr         $t2, 0x10($t6)
    ctx->pc = 0x2a4a60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x2a4a64: 0x69cb001f  ldl         $t3, 0x1F($t6)
    ctx->pc = 0x2a4a64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x2a4a68: 0x6dcb0018  ldr         $t3, 0x18($t6)
    ctx->pc = 0x2a4a68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x2a4a6c: 0xb0640007  sdl         $a0, 0x7($v1)
    ctx->pc = 0x2a4a6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2a4a70: 0xb4640000  sdr         $a0, 0x0($v1)
    ctx->pc = 0x2a4a70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2a4a74: 0xb069000f  sdl         $t1, 0xF($v1)
    ctx->pc = 0x2a4a74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2a4a78: 0xb4690008  sdr         $t1, 0x8($v1)
    ctx->pc = 0x2a4a78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2a4a7c: 0xb06a0017  sdl         $t2, 0x17($v1)
    ctx->pc = 0x2a4a7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2a4a80: 0xb46a0010  sdr         $t2, 0x10($v1)
    ctx->pc = 0x2a4a80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2a4a84: 0xb06b001f  sdl         $t3, 0x1F($v1)
    ctx->pc = 0x2a4a84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2a4a88: 0xb46b0018  sdr         $t3, 0x18($v1)
    ctx->pc = 0x2a4a88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2a4a8c: 0x25ce0020  addiu       $t6, $t6, 0x20
    ctx->pc = 0x2a4a8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
    // 0x2a4a90: 0x15c2ffee  bne         $t6, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2A4A90u;
    {
        const bool branch_taken_0x2a4a90 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A4A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4A90u;
        // 0x2a4a94: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4a90) {
            ctx->pc = 0x2A4A4Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a4a4c;
        }
    }
    ctx->pc = 0x2A4A98u;
    // 0x2a4a98: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2A4A98u;
    {
        const bool branch_taken_0x2a4a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a4a98) {
            ctx->pc = 0x2A4AE4u;
            goto label_2a4ae4;
        }
    }
    ctx->pc = 0x2A4AA0u;
label_2a4aa0:
    // 0x2a4aa0: 0x25c20040  addiu       $v0, $t6, 0x40
    ctx->pc = 0x2a4aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), 64));
    // 0x2a4aa4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a4aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a4aa8: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x2a4aa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2a4aac: 0x27a70054  addiu       $a3, $sp, 0x54
    ctx->pc = 0x2a4aacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x2a4ab0: 0x27a80058  addiu       $t0, $sp, 0x58
    ctx->pc = 0x2a4ab0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2a4ab4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a4ab4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_2a4ab8:
    // 0x2a4ab8: 0xddcc0000  ld          $t4, 0x0($t6)
    ctx->pc = 0x2a4ab8u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x2a4abc: 0xddc40008  ld          $a0, 0x8($t6)
    ctx->pc = 0x2a4abcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x2a4ac0: 0xddc90010  ld          $t1, 0x10($t6)
    ctx->pc = 0x2a4ac0u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x2a4ac4: 0xddca0018  ld          $t2, 0x18($t6)
    ctx->pc = 0x2a4ac4u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 14), 24)));
    // 0x2a4ac8: 0xfc6c0000  sd          $t4, 0x0($v1)
    ctx->pc = 0x2a4ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 12));
    // 0x2a4acc: 0xfc640008  sd          $a0, 0x8($v1)
    ctx->pc = 0x2a4accu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 4));
    // 0x2a4ad0: 0xfc690010  sd          $t1, 0x10($v1)
    ctx->pc = 0x2a4ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 9));
    // 0x2a4ad4: 0xfc6a0018  sd          $t2, 0x18($v1)
    ctx->pc = 0x2a4ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 10));
    // 0x2a4ad8: 0x25ce0020  addiu       $t6, $t6, 0x20
    ctx->pc = 0x2a4ad8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
    // 0x2a4adc: 0x15c2fff6  bne         $t6, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2A4ADCu;
    {
        const bool branch_taken_0x2a4adc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A4AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4ADCu;
        // 0x2a4ae0: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4adc) {
            ctx->pc = 0x2A4AB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a4ab8;
        }
    }
    ctx->pc = 0x2A4AE4u;
label_2a4ae4:
    // 0x2a4ae4: 0x8dcb0000  lw          $t3, 0x0($t6)
    ctx->pc = 0x2a4ae4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x2a4ae8: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x2a4ae8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4aec: 0xac6b0000  sw          $t3, 0x0($v1)
    ctx->pc = 0x2a4aecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 11));
    // 0x2a4af0: 0x24a5d4f8  addiu       $a1, $a1, -0x2B08
    ctx->pc = 0x2a4af0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956280));
    // 0x2a4af4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a4af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4af8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A4AF8u;
    SET_GPR_U32(ctx, 31, 0x2A4B00u);
    ctx->pc = 0x2A4AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4AF8u;
    // 0x2a4afc: 0x2610d500  addiu       $s0, $s0, -0x2B00 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A4AF8u, 0x2A4B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4B00u;
label_2a4b00:
    // 0x2a4b00: 0x3c0b0017  lui         $t3, 0x17
    ctx->pc = 0x2a4b00u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)23 << 16));
    // 0x2a4b04: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a4b04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4b08: 0x2565d558  addiu       $a1, $t3, -0x2AA8
    ctx->pc = 0x2a4b08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), 4294956376));
    // 0x2a4b0c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2a4b0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4b10: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4B10u;
    SET_GPR_U32(ctx, 31, 0x2A4B18u);
    ctx->pc = 0x2A4B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4B10u;
    // 0x2a4b14: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4B10u, 0x2A4B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4B18u;
label_2a4b18:
    // 0x2a4b18: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a4b18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4b1c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a4b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4b20: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4B20u;
    SET_GPR_U32(ctx, 31, 0x2A4B28u);
    ctx->pc = 0x2A4B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4B20u;
    // 0x2a4b24: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4B20u, 0x2A4B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4B28u;
label_2a4b28:
    // 0x2a4b28: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a4b28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4b2c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a4b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4b30: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4B30u;
    SET_GPR_U32(ctx, 31, 0x2A4B38u);
    ctx->pc = 0x2A4B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4B30u;
    // 0x2a4b34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4B30u, 0x2A4B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4B38u;
label_2a4b38:
    // 0x2a4b38: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a4b38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4b3c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a4b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4b40: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4B40u;
    SET_GPR_U32(ctx, 31, 0x2A4B48u);
    ctx->pc = 0x2A4B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4B40u;
    // 0x2a4b44: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4B40u, 0x2A4B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4B48u;
label_2a4b48:
    // 0x2a4b48: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a4b48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4b4c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a4b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4b50: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4B50u;
    SET_GPR_U32(ctx, 31, 0x2A4B58u);
    ctx->pc = 0x2A4B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4B50u;
    // 0x2a4b54: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4B50u, 0x2A4B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4B58u;
label_2a4b58:
    // 0x2a4b58: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x2a4b58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x2a4b5c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a4b5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4b60: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4B60u;
    SET_GPR_U32(ctx, 31, 0x2A4B68u);
    ctx->pc = 0x2A4B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4B60u;
    // 0x2a4b64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4B60u, 0x2A4B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4B68u;
label_2a4b68:
    // 0x2a4b68: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x2a4b68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a4b6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a4b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4b70: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4B70u;
    SET_GPR_U32(ctx, 31, 0x2A4B78u);
    ctx->pc = 0x2A4B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4B70u;
    // 0x2a4b74: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4B70u, 0x2A4B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4B78u;
label_2a4b78:
    // 0x2a4b78: 0x8fa40110  lw          $a0, 0x110($sp)
    ctx->pc = 0x2a4b78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2a4b7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a4b7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4b80: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4B80u;
    SET_GPR_U32(ctx, 31, 0x2A4B88u);
    ctx->pc = 0x2A4B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4B80u;
    // 0x2a4b84: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4B80u, 0x2A4B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4B88u;
label_2a4b88:
    // 0x2a4b88: 0x1620001e  bnez        $s1, . + 4 + (0x1E << 2)
    ctx->pc = 0x2A4B88u;
    {
        const bool branch_taken_0x2a4b88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A4B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4B88u;
        // 0x2a4b8c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4b88) {
            ctx->pc = 0x2A4C04u;
            goto label_2a4c04;
        }
    }
    ctx->pc = 0x2A4B90u;
    // 0x2a4b90: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x2a4b90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a4b94: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2a4b94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2a4b98: 0x24c6d6a0  addiu       $a2, $a2, -0x2960
    ctx->pc = 0x2a4b98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956704));
    // 0x2a4b9c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2a4b9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4ba0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2a4ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2a4ba4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a4ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4ba8: 0x3a31021  addu        $v0, $sp, $v1
    ctx->pc = 0x2a4ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x2a4bac: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A4BACu;
    SET_GPR_U32(ctx, 31, 0x2A4BB4u);
    ctx->pc = 0x2A4BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4BACu;
    // 0x2a4bb0: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A4BACu, 0x2A4BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4BB4u;
label_2a4bb4:
    // 0x2a4bb4: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x2a4bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x2a4bb8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2a4bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2a4bbc: 0x24c6d6a8  addiu       $a2, $a2, -0x2958
    ctx->pc = 0x2a4bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956712));
    // 0x2a4bc0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a4bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4bc4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2a4bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2a4bc8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2a4bc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4bcc: 0x3a31021  addu        $v0, $sp, $v1
    ctx->pc = 0x2a4bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x2a4bd0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A4BD0u;
    SET_GPR_U32(ctx, 31, 0x2A4BD8u);
    ctx->pc = 0x2A4BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4BD0u;
    // 0x2a4bd4: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A4BD0u, 0x2A4BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4BD8u;
label_2a4bd8:
    // 0x2a4bd8: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x2a4bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2a4bdc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2a4bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2a4be0: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x2a4be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x2a4be4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2a4be4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4be8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2a4be8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2a4bec: 0x24c6d6b0  addiu       $a2, $a2, -0x2950
    ctx->pc = 0x2a4becu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956720));
    // 0x2a4bf0: 0x3a31021  addu        $v0, $sp, $v1
    ctx->pc = 0x2a4bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x2a4bf4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A4BF4u;
    SET_GPR_U32(ctx, 31, 0x2A4BFCu);
    ctx->pc = 0x2A4BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4BF4u;
    // 0x2a4bf8: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A4BF4u, 0x2A4BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4BFCu;
label_2a4bfc:
    // 0x2a4bfc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2A4BFCu;
    {
        const bool branch_taken_0x2a4bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4BFCu;
        // 0x2a4c00: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4bfc) {
            ctx->pc = 0x2A4C3Cu;
            goto label_2a4c3c;
        }
    }
    ctx->pc = 0x2A4C04u;
label_2a4c04:
    // 0x2a4c04: 0x12e20007  beq         $s7, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A4C04u;
    {
        const bool branch_taken_0x2a4c04 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A4C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4C04u;
        // 0x2a4c08: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4c04) {
            ctx->pc = 0x2A4C24u;
            goto label_2a4c24;
        }
    }
    ctx->pc = 0x2A4C0Cu;
    // 0x2a4c0c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a4c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4c10: 0x24a5d568  addiu       $a1, $a1, -0x2A98
    ctx->pc = 0x2a4c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956392));
    // 0x2a4c14: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4C14u;
    SET_GPR_U32(ctx, 31, 0x2A4C1Cu);
    ctx->pc = 0x2A4C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4C14u;
    // 0x2a4c18: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4C14u, 0x2A4C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4C1Cu;
label_2a4c1c:
    // 0x2a4c1c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A4C1Cu;
    {
        const bool branch_taken_0x2a4c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4C1Cu;
        // 0x2a4c20: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4c1c) {
            ctx->pc = 0x2A4C3Cu;
            goto label_2a4c3c;
        }
    }
    ctx->pc = 0x2A4C24u;
label_2a4c24:
    // 0x2a4c24: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a4c24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a4c28: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a4c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4c2c: 0x24a5b838  addiu       $a1, $a1, -0x47C8
    ctx->pc = 0x2a4c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948920));
    // 0x2a4c30: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4C30u;
    SET_GPR_U32(ctx, 31, 0x2A4C38u);
    ctx->pc = 0x2A4C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4C30u;
    // 0x2a4c34: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4C30u, 0x2A4C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4C38u;
label_2a4c38:
    // 0x2a4c38: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x2a4c38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_2a4c3c:
    // 0x2a4c3c: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x2a4c3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2a4c40: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x2a4c40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2a4c44: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x2a4c44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2a4c48: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x2a4c48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2a4c4c: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x2a4c4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2a4c50: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x2a4c50u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2a4c54: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x2a4c54u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2a4c58: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2a4c58u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a4c5c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2a4c5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a4c60: 0x3e00008  jr          $ra
    ctx->pc = 0x2A4C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A4C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4C60u;
        // 0x2a4c64: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A4C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A4C68u;
}
