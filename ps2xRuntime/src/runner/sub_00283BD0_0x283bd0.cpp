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

// Function: sub_00283BD0
// Address: 0x283bd0 - 0x283e40
void sub_00283BD0_0x283bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00283BD0_0x283bd0");
#endif

    switch (ctx->pc) {
        case 0x283c3cu: goto label_283c3c;
        case 0x283cacu: goto label_283cac;
        case 0x283cf4u: goto label_283cf4;
        case 0x283d18u: goto label_283d18;
        case 0x283d34u: goto label_283d34;
        case 0x283dc8u: goto label_283dc8;
        case 0x283ddcu: goto label_283ddc;
        case 0x283dfcu: goto label_283dfc;
        default: break;
    }

    ctx->pc = 0x283bd0u;

    // 0x283bd0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x283bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x283bd4: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x283bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x283bd8: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x283bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x283bdc: 0x24494008  addiu       $t1, $v0, 0x4008
    ctx->pc = 0x283bdcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 16392));
    // 0x283be0: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x283be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x283be4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x283be4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283be8: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x283be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x283bec: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x283becu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283bf0: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x283bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x283bf4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x283bf4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283bf8: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x283bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x283bfc: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x283bfcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283c00: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x283c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x283c04: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x283c04u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283c08: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x283c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x283c0c: 0x31220007  andi        $v0, $t1, 0x7
    ctx->pc = 0x283c0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)7);
    // 0x283c10: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x283c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x283c14: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x283c14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x283c18: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x283C18u;
    {
        const bool branch_taken_0x283c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x283C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283C18u;
        // 0x283c1c: 0xafa00058  sw          $zero, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283c18) {
            ctx->pc = 0x283C90u;
            goto label_283c90;
        }
    }
    ctx->pc = 0x283C20u;
    // 0x283c20: 0x25220040  addiu       $v0, $t1, 0x40
    ctx->pc = 0x283c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 64));
    // 0x283c24: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x283c24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x283c28: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x283c28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x283c2c: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x283c2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x283c30: 0x27a80054  addiu       $t0, $sp, 0x54
    ctx->pc = 0x283c30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x283c34: 0x3c150091  lui         $s5, 0x91
    ctx->pc = 0x283c34u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
    // 0x283c38: 0x27b20058  addiu       $s2, $sp, 0x58
    ctx->pc = 0x283c38u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
label_283c3c:
    // 0x283c3c: 0x692a0007  ldl         $t2, 0x7($t1)
    ctx->pc = 0x283c3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x283c40: 0x6d2a0000  ldr         $t2, 0x0($t1)
    ctx->pc = 0x283c40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x283c44: 0x692b000f  ldl         $t3, 0xF($t1)
    ctx->pc = 0x283c44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x283c48: 0x6d2b0008  ldr         $t3, 0x8($t1)
    ctx->pc = 0x283c48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x283c4c: 0x692c0017  ldl         $t4, 0x17($t1)
    ctx->pc = 0x283c4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x283c50: 0x6d2c0010  ldr         $t4, 0x10($t1)
    ctx->pc = 0x283c50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x283c54: 0x692d001f  ldl         $t5, 0x1F($t1)
    ctx->pc = 0x283c54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x283c58: 0x6d2d0018  ldr         $t5, 0x18($t1)
    ctx->pc = 0x283c58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x283c5c: 0xb06a0007  sdl         $t2, 0x7($v1)
    ctx->pc = 0x283c5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x283c60: 0xb46a0000  sdr         $t2, 0x0($v1)
    ctx->pc = 0x283c60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x283c64: 0xb06b000f  sdl         $t3, 0xF($v1)
    ctx->pc = 0x283c64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x283c68: 0xb46b0008  sdr         $t3, 0x8($v1)
    ctx->pc = 0x283c68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x283c6c: 0xb06c0017  sdl         $t4, 0x17($v1)
    ctx->pc = 0x283c6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x283c70: 0xb46c0010  sdr         $t4, 0x10($v1)
    ctx->pc = 0x283c70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x283c74: 0xb06d001f  sdl         $t5, 0x1F($v1)
    ctx->pc = 0x283c74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x283c78: 0xb46d0018  sdr         $t5, 0x18($v1)
    ctx->pc = 0x283c78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x283c7c: 0x25290020  addiu       $t1, $t1, 0x20
    ctx->pc = 0x283c7cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
    // 0x283c80: 0x1522ffee  bne         $t1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x283C80u;
    {
        const bool branch_taken_0x283c80 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x283C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283C80u;
        // 0x283c84: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283c80) {
            ctx->pc = 0x283C3Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_283c3c;
        }
    }
    ctx->pc = 0x283C88u;
    // 0x283c88: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x283C88u;
    {
        const bool branch_taken_0x283c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283C88u;
        // 0x283c8c: 0x24c65788  addiu       $a2, $a2, 0x5788 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283c88) {
            ctx->pc = 0x283CDCu;
            goto label_283cdc;
        }
    }
    ctx->pc = 0x283C90u;
label_283c90:
    // 0x283c90: 0x25220040  addiu       $v0, $t1, 0x40
    ctx->pc = 0x283c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 64));
    // 0x283c94: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x283c94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x283c98: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x283c98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x283c9c: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x283c9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x283ca0: 0x27a80054  addiu       $t0, $sp, 0x54
    ctx->pc = 0x283ca0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x283ca4: 0x3c150091  lui         $s5, 0x91
    ctx->pc = 0x283ca4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
    // 0x283ca8: 0x27b20058  addiu       $s2, $sp, 0x58
    ctx->pc = 0x283ca8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
label_283cac:
    // 0x283cac: 0xdd2a0000  ld          $t2, 0x0($t1)
    ctx->pc = 0x283cacu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x283cb0: 0xdd2b0008  ld          $t3, 0x8($t1)
    ctx->pc = 0x283cb0u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x283cb4: 0xdd2c0010  ld          $t4, 0x10($t1)
    ctx->pc = 0x283cb4u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x283cb8: 0xdd2d0018  ld          $t5, 0x18($t1)
    ctx->pc = 0x283cb8u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x283cbc: 0xfc6a0000  sd          $t2, 0x0($v1)
    ctx->pc = 0x283cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 10));
    // 0x283cc0: 0xfc6b0008  sd          $t3, 0x8($v1)
    ctx->pc = 0x283cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 11));
    // 0x283cc4: 0xfc6c0010  sd          $t4, 0x10($v1)
    ctx->pc = 0x283cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 12));
    // 0x283cc8: 0xfc6d0018  sd          $t5, 0x18($v1)
    ctx->pc = 0x283cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 13));
    // 0x283ccc: 0x25290020  addiu       $t1, $t1, 0x20
    ctx->pc = 0x283cccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
    // 0x283cd0: 0x1522fff6  bne         $t1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x283CD0u;
    {
        const bool branch_taken_0x283cd0 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x283CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283CD0u;
        // 0x283cd4: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283cd0) {
            ctx->pc = 0x283CACu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_283cac;
        }
    }
    ctx->pc = 0x283CD8u;
    // 0x283cd8: 0x24c65788  addiu       $a2, $a2, 0x5788
    ctx->pc = 0x283cd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22408));
label_283cdc:
    // 0x283cdc: 0x24a54050  addiu       $a1, $a1, 0x4050
    ctx->pc = 0x283cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x283ce0: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x283ce0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x283ce4: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x283ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x283ce8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x283ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283cec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x283CECu;
    SET_GPR_U32(ctx, 31, 0x283CF4u);
    ctx->pc = 0x283CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283CECu;
    // 0x283cf0: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x283CECu, 0x283CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283CF4u;
label_283cf4:
    // 0x283cf4: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x283cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x283cf8: 0x2c620012  sltiu       $v0, $v1, 0x12
    ctx->pc = 0x283cf8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x283cfc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x283CFCu;
    {
        const bool branch_taken_0x283cfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x283D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283CFCu;
        // 0x283d00: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283cfc) {
            ctx->pc = 0x283D20u;
            goto label_283d20;
        }
    }
    ctx->pc = 0x283D04u;
    // 0x283d04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x283d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283d08: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x283d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x283d0c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x283d0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283d10: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x283D10u;
    SET_GPR_U32(ctx, 31, 0x283D18u);
    ctx->pc = 0x283D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283D10u;
    // 0x283d14: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x283D10u, 0x283D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283D18u;
label_283d18:
    // 0x283d18: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x283D18u;
    {
        const bool branch_taken_0x283d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283D18u;
        // 0x283d1c: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283d18) {
            ctx->pc = 0x283D38u;
            goto label_283d38;
        }
    }
    ctx->pc = 0x283D20u;
label_283d20:
    // 0x283d20: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x283d20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x283d24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x283d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283d28: 0x24a5cd68  addiu       $a1, $a1, -0x3298
    ctx->pc = 0x283d28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954344));
    // 0x283d2c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x283D2Cu;
    SET_GPR_U32(ctx, 31, 0x283D34u);
    ctx->pc = 0x283D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283D2Cu;
    // 0x283d30: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x283D2Cu, 0x283D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283D34u;
label_283d34:
    // 0x283d34: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x283d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_283d38:
    // 0x283d38: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x283D38u;
    {
        const bool branch_taken_0x283d38 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x283D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283D38u;
        // 0x283d3c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283d38) {
            ctx->pc = 0x283D54u;
            goto label_283d54;
        }
    }
    ctx->pc = 0x283D40u;
    // 0x283d40: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x283d40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x283d44: 0x0  nop
    ctx->pc = 0x283d44u;
    // NOP
    // 0x283d48: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x283d48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x283d4c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x283D4Cu;
    {
        const bool branch_taken_0x283d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x283d4c) {
            ctx->pc = 0x283D6Cu;
            goto label_283d6c;
        }
    }
    ctx->pc = 0x283D54u;
label_283d54:
    // 0x283d54: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x283d54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x283d58: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x283d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x283d5c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x283d5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x283d60: 0x0  nop
    ctx->pc = 0x283d60u;
    // NOP
    // 0x283d64: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x283d64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x283d68: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x283d68u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_283d6c:
    // 0x283d6c: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x283d6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x283d70: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x283d70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x283d74: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x283d74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x283d78: 0x8c422ef8  lw          $v0, 0x2EF8($v0)
    ctx->pc = 0x283d78u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912EF8u));
    // 0x283d7c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x283D7Cu;
    {
        const bool branch_taken_0x283d7c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x283D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283D7Cu;
        // 0x283d80: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x283d7c) {
            ctx->pc = 0x283D98u;
            goto label_283d98;
        }
    }
    ctx->pc = 0x283D84u;
    // 0x283d84: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x283d84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x283d88: 0x0  nop
    ctx->pc = 0x283d88u;
    // NOP
    // 0x283d8c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x283d8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x283d90: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x283D90u;
    {
        const bool branch_taken_0x283d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x283d90) {
            ctx->pc = 0x283DB4u;
            goto label_283db4;
        }
    }
    ctx->pc = 0x283D98u;
label_283d98:
    // 0x283d98: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x283d98u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x283d9c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x283d9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x283da0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x283da0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x283da4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x283da4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x283da8: 0x0  nop
    ctx->pc = 0x283da8u;
    // NOP
    // 0x283dac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x283dacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x283db0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x283db0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_283db4:
    // 0x283db4: 0x0  nop
    ctx->pc = 0x283db4u;
    // NOP
    // 0x283db8: 0x0  nop
    ctx->pc = 0x283db8u;
    // NOP
    // 0x283dbc: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x283dbcu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x283dc0: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x283DC0u;
    SET_GPR_U32(ctx, 31, 0x283DC8u);
    ctx->pc = 0x283DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283DC0u;
    // 0x283dc4: 0x26b0cd98  addiu       $s0, $s5, -0x3268 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294954392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x283DC0u, 0x283DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283DC8u;
label_283dc8:
    // 0x283dc8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x283dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283dcc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x283dccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283dd0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x283dd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283dd4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x283DD4u;
    SET_GPR_U32(ctx, 31, 0x283DDCu);
    ctx->pc = 0x283DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283DD4u;
    // 0x283dd8: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x283DD4u, 0x283DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283DDCu;
label_283ddc:
    // 0x283ddc: 0x8f84f5ac  lw          $a0, -0xA54($gp)
    ctx->pc = 0x283ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964652)));
    // 0x283de0: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x283de0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283de4: 0x8f85f5b0  lw          $a1, -0xA50($gp)
    ctx->pc = 0x283de4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964656)));
    // 0x283de8: 0x8f86f5c0  lw          $a2, -0xA40($gp)
    ctx->pc = 0x283de8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964672)));
    // 0x283dec: 0x8f87f5cc  lw          $a3, -0xA34($gp)
    ctx->pc = 0x283decu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964684)));
    // 0x283df0: 0x8f88f5d8  lw          $t0, -0xA28($gp)
    ctx->pc = 0x283df0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964696)));
    // 0x283df4: 0xc085212  jal         func_214848
    ctx->pc = 0x283DF4u;
    SET_GPR_U32(ctx, 31, 0x283DFCu);
    ctx->pc = 0x283DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283DF4u;
    // 0x283df8: 0x8fa90050  lw          $t1, 0x50($sp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214848u, 0x283DF4u, 0x283DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283DFCu;
label_283dfc:
    // 0x283dfc: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x283dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x283e00: 0x28630065  slti        $v1, $v1, 0x65
    ctx->pc = 0x283e00u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x283e04: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x283E04u;
    {
        const bool branch_taken_0x283e04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x283E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283E04u;
        // 0x283e08: 0x8fa20058  lw          $v0, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283e04) {
            ctx->pc = 0x283E18u;
            goto label_283e18;
        }
    }
    ctx->pc = 0x283E0Cu;
    // 0x283e0c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x283e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x283e10: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x283e10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x283e14: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x283e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_283e18:
    // 0x283e18: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x283e18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x283e1c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x283e1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x283e20: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x283e20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x283e24: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x283e24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x283e28: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x283e28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x283e2c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x283e2cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x283e30: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x283e30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x283e34: 0x3e00008  jr          $ra
    ctx->pc = 0x283E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x283E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283E34u;
        // 0x283e38: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x283E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x283E3Cu;
    // 0x283e3c: 0x0  nop
    ctx->pc = 0x283e3cu;
    // NOP
}
