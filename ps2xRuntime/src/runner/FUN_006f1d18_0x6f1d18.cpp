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

// Function: FUN_006f1d18
// Address: 0x6f1d18 - 0x6f1ff0
void FUN_006f1d18_0x6f1d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f1d18_0x6f1d18");
#endif

    switch (ctx->pc) {
        case 0x6f1dc0u: goto label_6f1dc0;
        case 0x6f1e34u: goto label_6f1e34;
        case 0x6f1f48u: goto label_6f1f48;
        case 0x6f1fbcu: goto label_6f1fbc;
        default: break;
    }

    ctx->pc = 0x6f1d18u;

    // 0x6f1d18: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x6f1d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x6f1d1c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f1d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f1d20: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x6f1d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
    // 0x6f1d24: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6f1d24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6f1d28: 0x7fbe0120  sq          $fp, 0x120($sp)
    ctx->pc = 0x6f1d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 30));
    // 0x6f1d2c: 0x24490a38  addiu       $t1, $v0, 0xA38
    ctx->pc = 0x6f1d2cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 2616));
    // 0x6f1d30: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x6f1d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
    // 0x6f1d34: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x6f1d34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x6f1d38: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x6f1d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
    // 0x6f1d3c: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x6f1d3cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1d40: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x6f1d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
    // 0x6f1d44: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6f1d44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1d48: 0x7fb40160  sq          $s4, 0x160($sp)
    ctx->pc = 0x6f1d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 20));
    // 0x6f1d4c: 0x7fb50150  sq          $s5, 0x150($sp)
    ctx->pc = 0x6f1d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 21));
    // 0x6f1d50: 0x31220007  andi        $v0, $t1, 0x7
    ctx->pc = 0x6f1d50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)7);
    // 0x6f1d54: 0x7fb60140  sq          $s6, 0x140($sp)
    ctx->pc = 0x6f1d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 22));
    // 0x6f1d58: 0x7fb70130  sq          $s7, 0x130($sp)
    ctx->pc = 0x6f1d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 23));
    // 0x6f1d5c: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x6f1d5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x6f1d60: 0xafa50100  sw          $a1, 0x100($sp)
    ctx->pc = 0x6f1d60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 5));
    // 0x6f1d64: 0x246a0a20  addiu       $t2, $v1, 0xA20
    ctx->pc = 0x6f1d64u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 2592));
    // 0x6f1d68: 0x69440007  ldl         $a0, 0x7($t2)
    ctx->pc = 0x6f1d68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6f1d6c: 0x6d440000  ldr         $a0, 0x0($t2)
    ctx->pc = 0x6f1d6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6f1d70: 0x6945000f  ldl         $a1, 0xF($t2)
    ctx->pc = 0x6f1d70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6f1d74: 0x6d450008  ldr         $a1, 0x8($t2)
    ctx->pc = 0x6f1d74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6f1d78: 0x69460017  ldl         $a2, 0x17($t2)
    ctx->pc = 0x6f1d78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6f1d7c: 0x6d460010  ldr         $a2, 0x10($t2)
    ctx->pc = 0x6f1d7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6f1d80: 0xb3a40037  sdl         $a0, 0x37($sp)
    ctx->pc = 0x6f1d80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1d84: 0xb7a40030  sdr         $a0, 0x30($sp)
    ctx->pc = 0x6f1d84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1d88: 0xb3a5003f  sdl         $a1, 0x3F($sp)
    ctx->pc = 0x6f1d88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1d8c: 0xb7a50038  sdr         $a1, 0x38($sp)
    ctx->pc = 0x6f1d8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1d90: 0xb3a60047  sdl         $a2, 0x47($sp)
    ctx->pc = 0x6f1d90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1d94: 0xb7a60040  sdr         $a2, 0x40($sp)
    ctx->pc = 0x6f1d94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1d98: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6F1D98u;
    {
        const bool branch_taken_0x6f1d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F1D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1D98u;
        // 0x6f1d9c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f1d98) {
            ctx->pc = 0x6F1E14u;
            goto label_6f1e14;
        }
    }
    ctx->pc = 0x6F1DA0u;
    // 0x6f1da0: 0x25220060  addiu       $v0, $t1, 0x60
    ctx->pc = 0x6f1da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 96));
    // 0x6f1da4: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6f1da4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6f1da8: 0x27b700c0  addiu       $s7, $sp, 0xC0
    ctx->pc = 0x6f1da8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x6f1dac: 0x3c04008f  lui         $a0, 0x8F
    ctx->pc = 0x6f1dacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)143 << 16));
    // 0x6f1db0: 0x27b500e0  addiu       $s5, $sp, 0xE0
    ctx->pc = 0x6f1db0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x6f1db4: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x6f1db4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6f1db8: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x6f1db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6f1dbc: 0x267601fe  addiu       $s6, $s3, 0x1FE
    ctx->pc = 0x6f1dbcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 510));
label_6f1dc0:
    // 0x6f1dc0: 0x692b0007  ldl         $t3, 0x7($t1)
    ctx->pc = 0x6f1dc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x6f1dc4: 0x6d2b0000  ldr         $t3, 0x0($t1)
    ctx->pc = 0x6f1dc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x6f1dc8: 0x692c000f  ldl         $t4, 0xF($t1)
    ctx->pc = 0x6f1dc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x6f1dcc: 0x6d2c0008  ldr         $t4, 0x8($t1)
    ctx->pc = 0x6f1dccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x6f1dd0: 0x69260017  ldl         $a2, 0x17($t1)
    ctx->pc = 0x6f1dd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6f1dd4: 0x6d260010  ldr         $a2, 0x10($t1)
    ctx->pc = 0x6f1dd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6f1dd8: 0x692a001f  ldl         $t2, 0x1F($t1)
    ctx->pc = 0x6f1dd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x6f1ddc: 0x6d2a0018  ldr         $t2, 0x18($t1)
    ctx->pc = 0x6f1ddcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x6f1de0: 0xb10b0007  sdl         $t3, 0x7($t0)
    ctx->pc = 0x6f1de0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1de4: 0xb50b0000  sdr         $t3, 0x0($t0)
    ctx->pc = 0x6f1de4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1de8: 0xb10c000f  sdl         $t4, 0xF($t0)
    ctx->pc = 0x6f1de8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1dec: 0xb50c0008  sdr         $t4, 0x8($t0)
    ctx->pc = 0x6f1decu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1df0: 0xb1060017  sdl         $a2, 0x17($t0)
    ctx->pc = 0x6f1df0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1df4: 0xb5060010  sdr         $a2, 0x10($t0)
    ctx->pc = 0x6f1df4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1df8: 0xb10a001f  sdl         $t2, 0x1F($t0)
    ctx->pc = 0x6f1df8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1dfc: 0xb50a0018  sdr         $t2, 0x18($t0)
    ctx->pc = 0x6f1dfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1e00: 0x25290020  addiu       $t1, $t1, 0x20
    ctx->pc = 0x6f1e00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
    // 0x6f1e04: 0x1522ffee  bne         $t1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6F1E04u;
    {
        const bool branch_taken_0x6f1e04 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F1E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1E04u;
        // 0x6f1e08: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f1e04) {
            ctx->pc = 0x6F1DC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f1dc0;
        }
    }
    ctx->pc = 0x6F1E0Cu;
    // 0x6f1e0c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6F1E0Cu;
    {
        const bool branch_taken_0x6f1e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f1e0c) {
            ctx->pc = 0x6F1E60u;
            goto label_6f1e60;
        }
    }
    ctx->pc = 0x6F1E14u;
label_6f1e14:
    // 0x6f1e14: 0x25220060  addiu       $v0, $t1, 0x60
    ctx->pc = 0x6f1e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 96));
    // 0x6f1e18: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6f1e18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6f1e1c: 0x27b700c0  addiu       $s7, $sp, 0xC0
    ctx->pc = 0x6f1e1cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x6f1e20: 0x3c04008f  lui         $a0, 0x8F
    ctx->pc = 0x6f1e20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)143 << 16));
    // 0x6f1e24: 0x27b500e0  addiu       $s5, $sp, 0xE0
    ctx->pc = 0x6f1e24u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x6f1e28: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x6f1e28u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6f1e2c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x6f1e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6f1e30: 0x267601fe  addiu       $s6, $s3, 0x1FE
    ctx->pc = 0x6f1e30u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 510));
label_6f1e34:
    // 0x6f1e34: 0xdd2b0000  ld          $t3, 0x0($t1)
    ctx->pc = 0x6f1e34u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x6f1e38: 0xdd2c0008  ld          $t4, 0x8($t1)
    ctx->pc = 0x6f1e38u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x6f1e3c: 0xdd260010  ld          $a2, 0x10($t1)
    ctx->pc = 0x6f1e3cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x6f1e40: 0xdd2a0018  ld          $t2, 0x18($t1)
    ctx->pc = 0x6f1e40u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x6f1e44: 0xfd0b0000  sd          $t3, 0x0($t0)
    ctx->pc = 0x6f1e44u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 11));
    // 0x6f1e48: 0xfd0c0008  sd          $t4, 0x8($t0)
    ctx->pc = 0x6f1e48u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 12));
    // 0x6f1e4c: 0xfd060010  sd          $a2, 0x10($t0)
    ctx->pc = 0x6f1e4cu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 16), GPR_U64(ctx, 6));
    // 0x6f1e50: 0xfd0a0018  sd          $t2, 0x18($t0)
    ctx->pc = 0x6f1e50u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 24), GPR_U64(ctx, 10));
    // 0x6f1e54: 0x25290020  addiu       $t1, $t1, 0x20
    ctx->pc = 0x6f1e54u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
    // 0x6f1e58: 0x1522fff6  bne         $t1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6F1E58u;
    {
        const bool branch_taken_0x6f1e58 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F1E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1E58u;
        // 0x6f1e5c: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f1e58) {
            ctx->pc = 0x6F1E34u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f1e34;
        }
    }
    ctx->pc = 0x6F1E60u;
label_6f1e60:
    // 0x6f1e60: 0x692b0007  ldl         $t3, 0x7($t1)
    ctx->pc = 0x6f1e60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x6f1e64: 0x6d2b0000  ldr         $t3, 0x0($t1)
    ctx->pc = 0x6f1e64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x6f1e68: 0x692c000f  ldl         $t4, 0xF($t1)
    ctx->pc = 0x6f1e68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x6f1e6c: 0x6d2c0008  ldr         $t4, 0x8($t1)
    ctx->pc = 0x6f1e6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x6f1e70: 0xb10b0007  sdl         $t3, 0x7($t0)
    ctx->pc = 0x6f1e70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1e74: 0xb50b0000  sdr         $t3, 0x0($t0)
    ctx->pc = 0x6f1e74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1e78: 0xb10c000f  sdl         $t4, 0xF($t0)
    ctx->pc = 0x6f1e78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1e7c: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x6f1e7cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x6f1e80: 0xb50c0008  sdr         $t4, 0x8($t0)
    ctx->pc = 0x6f1e80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1e84: 0x36100003  ori         $s0, $s0, 0x3
    ctx->pc = 0x6f1e84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)3);
    // 0x6f1e88: 0x246b09b8  addiu       $t3, $v1, 0x9B8
    ctx->pc = 0x6f1e88u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), 2488));
    // 0x6f1e8c: 0x69680007  ldl         $t0, 0x7($t3)
    ctx->pc = 0x6f1e8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6f1e90: 0x6d680000  ldr         $t0, 0x0($t3)
    ctx->pc = 0x6f1e90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6f1e94: 0x6969000f  ldl         $t1, 0xF($t3)
    ctx->pc = 0x6f1e94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x6f1e98: 0x6d690008  ldr         $t1, 0x8($t3)
    ctx->pc = 0x6f1e98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x6f1e9c: 0x696a0017  ldl         $t2, 0x17($t3)
    ctx->pc = 0x6f1e9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x6f1ea0: 0x6d6a0010  ldr         $t2, 0x10($t3)
    ctx->pc = 0x6f1ea0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x6f1ea4: 0xb3a800c7  sdl         $t0, 0xC7($sp)
    ctx->pc = 0x6f1ea4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 199); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1ea8: 0xb7a800c0  sdr         $t0, 0xC0($sp)
    ctx->pc = 0x6f1ea8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 192); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1eac: 0xb3a900cf  sdl         $t1, 0xCF($sp)
    ctx->pc = 0x6f1eacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 207); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1eb0: 0xb7a900c8  sdr         $t1, 0xC8($sp)
    ctx->pc = 0x6f1eb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 200); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1eb4: 0xb3aa00d7  sdl         $t2, 0xD7($sp)
    ctx->pc = 0x6f1eb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 215); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1eb8: 0xb7aa00d0  sdr         $t2, 0xD0($sp)
    ctx->pc = 0x6f1eb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 208); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1ebc: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x6f1ebcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6f1ec0: 0x24880aa8  addiu       $t0, $a0, 0xAA8
    ctx->pc = 0x6f1ec0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 2728));
    // 0x6f1ec4: 0x690c0007  ldl         $t4, 0x7($t0)
    ctx->pc = 0x6f1ec4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x6f1ec8: 0x6d0c0000  ldr         $t4, 0x0($t0)
    ctx->pc = 0x6f1ec8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x6f1ecc: 0x6903000f  ldl         $v1, 0xF($t0)
    ctx->pc = 0x6f1eccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6f1ed0: 0x6d030008  ldr         $v1, 0x8($t0)
    ctx->pc = 0x6f1ed0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6f1ed4: 0x69060017  ldl         $a2, 0x17($t0)
    ctx->pc = 0x6f1ed4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6f1ed8: 0x6d060010  ldr         $a2, 0x10($t0)
    ctx->pc = 0x6f1ed8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6f1edc: 0xb3ac00e7  sdl         $t4, 0xE7($sp)
    ctx->pc = 0x6f1edcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 231); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1ee0: 0xb7ac00e0  sdr         $t4, 0xE0($sp)
    ctx->pc = 0x6f1ee0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 224); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1ee4: 0xb3a300ef  sdl         $v1, 0xEF($sp)
    ctx->pc = 0x6f1ee4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 239); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1ee8: 0xb7a300e8  sdr         $v1, 0xE8($sp)
    ctx->pc = 0x6f1ee8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 232); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1eec: 0xb3a600f7  sdl         $a2, 0xF7($sp)
    ctx->pc = 0x6f1eecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 247); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1ef0: 0xb7a600f0  sdr         $a2, 0xF0($sp)
    ctx->pc = 0x6f1ef0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 240); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1ef4: 0x690c001f  ldl         $t4, 0x1F($t0)
    ctx->pc = 0x6f1ef4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x6f1ef8: 0x6d0c0018  ldr         $t4, 0x18($t0)
    ctx->pc = 0x6f1ef8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x6f1efc: 0xb3ac00ff  sdl         $t4, 0xFF($sp)
    ctx->pc = 0x6f1efcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 255); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1f00: 0xb7ac00f8  sdr         $t4, 0xF8($sp)
    ctx->pc = 0x6f1f00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 248); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1f04: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x6f1f04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f1f08: 0x340298b2  ori         $v0, $zero, 0x98B2
    ctx->pc = 0x6f1f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39090);
    // 0x6f1f0c: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x6f1f0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x6f1f10: 0x344298a0  ori         $v0, $v0, 0x98A0
    ctx->pc = 0x6f1f10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39072);
    // 0x6f1f14: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x6f1f14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x6f1f18: 0x344298b2  ori         $v0, $v0, 0x98B2
    ctx->pc = 0x6f1f18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39090);
    // 0x6f1f1c: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x6f1f1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x6f1f20: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x6f1f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x6f1f24: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x6f1f24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
    // 0x6f1f28: 0x8fa90100  lw          $t1, 0x100($sp)
    ctx->pc = 0x6f1f28u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6f1f2c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6f1f2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1f30: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x6f1f30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x6f1f34: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x6f1f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1f38: 0xafb20010  sw          $s2, 0x10($sp)
    ctx->pc = 0x6f1f38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
    // 0x6f1f3c: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x6f1f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x6f1f40: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x6F1F40u;
    SET_GPR_U32(ctx, 31, 0x6F1F48u);
    ctx->pc = 0x6F1F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F1F40u;
    // 0x6f1f44: 0xae890008  sw          $t1, 0x8($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x6F1F40u, 0x6F1F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F1F48u;
label_6f1f48:
    // 0x6f1f48: 0x93a90050  lbu         $t1, 0x50($sp)
    ctx->pc = 0x6f1f48u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f1f4c: 0x340b98a0  ori         $t3, $zero, 0x98A0
    ctx->pc = 0x6f1f4cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x6f1f50: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x6f1f50u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x6f1f54: 0x356b84a0  ori         $t3, $t3, 0x84A0
    ctx->pc = 0x6f1f54u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)33952);
    // 0x6f1f58: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x6f1f58u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x6f1f5c: 0x356b98b2  ori         $t3, $t3, 0x98B2
    ctx->pc = 0x6f1f5cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)39090);
    // 0x6f1f60: 0xb5bf8  dsll        $t3, $t3, 15
    ctx->pc = 0x6f1f60u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 15);
    // 0x6f1f64: 0x356b4c50  ori         $t3, $t3, 0x4C50
    ctx->pc = 0x6f1f64u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)19536);
    // 0x6f1f68: 0x8fa80070  lw          $t0, 0x70($sp)
    ctx->pc = 0x6f1f68u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6f1f6c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x6f1f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1f70: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x6f1f70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6f1f74: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x6f1f74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1f78: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x6f1f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6f1f7c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x6f1f7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1f80: 0x93aa0060  lbu         $t2, 0x60($sp)
    ctx->pc = 0x6f1f80u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6f1f84: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6f1f84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1f88: 0xa26901fd  sb          $t1, 0x1FD($s3)
    ctx->pc = 0x6f1f88u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 509), (uint8_t)GPR_U32(ctx, 9));
    // 0x6f1f8c: 0xae6801f0  sw          $t0, 0x1F0($s3)
    ctx->pc = 0x6f1f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 496), GPR_U32(ctx, 8));
    // 0x6f1f90: 0xae6301f4  sw          $v1, 0x1F4($s3)
    ctx->pc = 0x6f1f90u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 500), GPR_U32(ctx, 3));
    // 0x6f1f94: 0xae6201e0  sw          $v0, 0x1E0($s3)
    ctx->pc = 0x6f1f94u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 480), GPR_U32(ctx, 2));
    // 0x6f1f98: 0xa26a01fc  sb          $t2, 0x1FC($s3)
    ctx->pc = 0x6f1f98u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 508), (uint8_t)GPR_U32(ctx, 10));
    // 0x6f1f9c: 0x8faa0100  lw          $t2, 0x100($sp)
    ctx->pc = 0x6f1f9cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6f1fa0: 0xafb600e0  sw          $s6, 0xE0($sp)
    ctx->pc = 0x6f1fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 22));
    // 0x6f1fa4: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x6f1fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
    // 0x6f1fa8: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x6f1fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x6f1fac: 0xafb20010  sw          $s2, 0x10($sp)
    ctx->pc = 0x6f1facu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
    // 0x6f1fb0: 0xffab0008  sd          $t3, 0x8($sp)
    ctx->pc = 0x6f1fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 11));
    // 0x6f1fb4: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x6F1FB4u;
    SET_GPR_U32(ctx, 31, 0x6F1FBCu);
    ctx->pc = 0x6F1FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F1FB4u;
    // 0x6f1fb8: 0xae8a0008  sw          $t2, 0x8($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x6F1FB4u, 0x6F1FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F1FBCu;
label_6f1fbc:
    // 0x6f1fbc: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x6f1fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6f1fc0: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x6f1fc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x6f1fc4: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x6f1fc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x6f1fc8: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x6f1fc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x6f1fcc: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x6f1fccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x6f1fd0: 0x7bb40160  lq          $s4, 0x160($sp)
    ctx->pc = 0x6f1fd0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x6f1fd4: 0x7bb50150  lq          $s5, 0x150($sp)
    ctx->pc = 0x6f1fd4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x6f1fd8: 0x7bb60140  lq          $s6, 0x140($sp)
    ctx->pc = 0x6f1fd8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x6f1fdc: 0x7bb70130  lq          $s7, 0x130($sp)
    ctx->pc = 0x6f1fdcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x6f1fe0: 0x7bbe0120  lq          $fp, 0x120($sp)
    ctx->pc = 0x6f1fe0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x6f1fe4: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x6f1fe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6f1fe8: 0x3e00008  jr          $ra
    ctx->pc = 0x6F1FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F1FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1FE8u;
        // 0x6f1fec: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F1FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F1FF0u;
}
