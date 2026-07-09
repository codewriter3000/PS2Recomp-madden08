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

// Function: FUN_002cae40
// Address: 0x2cae40 - 0x2cb030
void FUN_002cae40_0x2cae40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002cae40_0x2cae40");
#endif

    switch (ctx->pc) {
        case 0x2caf20u: goto label_2caf20;
        case 0x2cb01cu: goto label_2cb01c;
        default: break;
    }

    ctx->pc = 0x2cae40u;

    // 0x2cae40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2cae40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2cae44: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x2cae44u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cae48: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2cae48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2cae4c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cae4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2cae50: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2cae50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2cae54: 0x1821021  addu        $v0, $t4, $v0
    ctx->pc = 0x2cae54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
    // 0x2cae58: 0x24034b94  addiu       $v1, $zero, 0x4B94
    ctx->pc = 0x2cae58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cae5c: 0x2586006c  addiu       $a2, $t4, 0x6C
    ctx->pc = 0x2cae5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 12), 108));
    // 0x2cae60: 0x8c45433c  lw          $a1, 0x433C($v0)
    ctx->pc = 0x2cae60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17212)));
    // 0x2cae64: 0x25870068  addiu       $a3, $t4, 0x68
    ctx->pc = 0x2cae64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 12), 104));
    // 0x2cae68: 0x8c444338  lw          $a0, 0x4338($v0)
    ctx->pc = 0x2cae68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17208)));
    // 0x2cae6c: 0x3a0582d  daddu       $t3, $sp, $zero
    ctx->pc = 0x2cae6cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cae70: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x2cae70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2cae74: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2cae74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2cae78: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x2cae78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cae7c: 0x244a66c8  addiu       $t2, $v0, 0x66C8
    ctx->pc = 0x2cae7cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 26312));
    // 0x2cae80: 0x69430007  ldl         $v1, 0x7($t2)
    ctx->pc = 0x2cae80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x2cae84: 0x6d430000  ldr         $v1, 0x0($t2)
    ctx->pc = 0x2cae84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x2cae88: 0x6948000f  ldl         $t0, 0xF($t2)
    ctx->pc = 0x2cae88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x2cae8c: 0x6d480008  ldr         $t0, 0x8($t2)
    ctx->pc = 0x2cae8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x2cae90: 0x69490017  ldl         $t1, 0x17($t2)
    ctx->pc = 0x2cae90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x2cae94: 0x6d490010  ldr         $t1, 0x10($t2)
    ctx->pc = 0x2cae94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x2cae98: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x2cae98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2cae9c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x2cae9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2caea0: 0xb3a8000f  sdl         $t0, 0xF($sp)
    ctx->pc = 0x2caea0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2caea4: 0xb7a80008  sdr         $t0, 0x8($sp)
    ctx->pc = 0x2caea4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2caea8: 0xb3a90017  sdl         $t1, 0x17($sp)
    ctx->pc = 0x2caea8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2caeac: 0xb7a90010  sdr         $t1, 0x10($sp)
    ctx->pc = 0x2caeacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2caeb0: 0x6943001f  ldl         $v1, 0x1F($t2)
    ctx->pc = 0x2caeb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x2caeb4: 0x6d430018  ldr         $v1, 0x18($t2)
    ctx->pc = 0x2caeb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x2caeb8: 0x69480027  ldl         $t0, 0x27($t2)
    ctx->pc = 0x2caeb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x2caebc: 0x6d480020  ldr         $t0, 0x20($t2)
    ctx->pc = 0x2caebcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x2caec0: 0x8d490028  lw          $t1, 0x28($t2)
    ctx->pc = 0x2caec0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 40)));
    // 0x2caec4: 0xb3a3001f  sdl         $v1, 0x1F($sp)
    ctx->pc = 0x2caec4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2caec8: 0xb7a30018  sdr         $v1, 0x18($sp)
    ctx->pc = 0x2caec8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2caecc: 0xb3a80027  sdl         $t0, 0x27($sp)
    ctx->pc = 0x2caeccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2caed0: 0xb7a80020  sdr         $t0, 0x20($sp)
    ctx->pc = 0x2caed0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2caed4: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x2caed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x2caed8: 0x240a00ff  addiu       $t2, $zero, 0xFF
    ctx->pc = 0x2caed8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2caedc: 0xc54821  addu        $t1, $a2, $a1
    ctx->pc = 0x2caedcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2caee0: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x2caee0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2caee4: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x2caee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x2caee8: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x2caee8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2caeec: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x2caeecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x2caef0: 0x8cc80000  lw          $t0, 0x0($a2)
    ctx->pc = 0x2caef0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2caef4: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x2caef4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2caef8: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x2caef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2caefc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2caefcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2caf00: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x2caf00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x2caf04: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2caf04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2caf08: 0x11aa000c  beq         $t5, $t2, . + 4 + (0xC << 2)
    ctx->pc = 0x2CAF08u;
    {
        const bool branch_taken_0x2caf08 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 10));
        ctx->pc = 0x2CAF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAF08u;
        // 0x2caf0c: 0x624823  subu        $t1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2caf08) {
            ctx->pc = 0x2CAF3Cu;
            goto label_2caf3c;
        }
    }
    ctx->pc = 0x2CAF10u;
    // 0x2caf10: 0x11a9000a  beq         $t5, $t1, . + 4 + (0xA << 2)
    ctx->pc = 0x2CAF10u;
    {
        const bool branch_taken_0x2caf10 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 9));
        ctx->pc = 0x2CAF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAF10u;
        // 0x2caf14: 0x240300ff  addiu       $v1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2caf10) {
            ctx->pc = 0x2CAF3Cu;
            goto label_2caf3c;
        }
    }
    ctx->pc = 0x2CAF18u;
    // 0x2caf18: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x2caf18u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x2caf1c: 0x0  nop
    ctx->pc = 0x2caf1cu;
    // NOP
label_2caf20:
    // 0x2caf20: 0x8d620000  lw          $v0, 0x0($t3)
    ctx->pc = 0x2caf20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x2caf24: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CAF24u;
    {
        const bool branch_taken_0x2caf24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2caf24) {
            ctx->pc = 0x2CAF28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CAF24u;
            // 0x2caf28: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CAF40u;
            goto label_2caf40;
        }
    }
    ctx->pc = 0x2CAF2Cu;
    // 0x2caf2c: 0x0  nop
    ctx->pc = 0x2caf2cu;
    // NOP
    // 0x2caf30: 0x0  nop
    ctx->pc = 0x2caf30u;
    // NOP
    // 0x2caf34: 0x5449fffa  bnel        $v0, $t1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2CAF34u;
    {
        const bool branch_taken_0x2caf34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        if (branch_taken_0x2caf34) {
            ctx->pc = 0x2CAF38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CAF34u;
            // 0x2caf38: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CAF20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2caf20;
        }
    }
    ctx->pc = 0x2CAF3Cu;
label_2caf3c:
    // 0x2caf3c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2caf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_2caf40:
    // 0x2caf40: 0x24064b94  addiu       $a2, $zero, 0x4B94
    ctx->pc = 0x2caf40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2caf44: 0x1824021  addu        $t0, $t4, $v0
    ctx->pc = 0x2caf44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
    // 0x2caf48: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x2caf48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2caf4c: 0x8d034338  lw          $v1, 0x4338($t0)
    ctx->pc = 0x2caf4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 17208)));
    // 0x2caf50: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CAF50u;
    {
        const bool branch_taken_0x2caf50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2caf50) {
            ctx->pc = 0x2CAF54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CAF50u;
            // 0x2caf54: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CAF58u;
            goto label_2caf58;
        }
    }
    ctx->pc = 0x2CAF58u;
label_2caf58:
    // 0x2caf58: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x2caf58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2caf5c: 0x8d650000  lw          $a1, 0x0($t3)
    ctx->pc = 0x2caf5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x2caf60: 0x661018  mult        $v0, $v1, $a2
    ctx->pc = 0x2caf60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2caf64: 0x4c1821  addu        $v1, $v0, $t4
    ctx->pc = 0x2caf64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x2caf68: 0x8c620058  lw          $v0, 0x58($v1)
    ctx->pc = 0x2caf68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x2caf6c: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x2caf6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2caf70: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x2caf70u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2caf74: 0x3012  mflo        $a2
    ctx->pc = 0x2caf74u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x2caf78: 0x10a40010  beq         $a1, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2CAF78u;
    {
        const bool branch_taken_0x2caf78 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x2CAF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAF78u;
        // 0x2caf7c: 0x24c4ffce  addiu       $a0, $a2, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2caf78) {
            ctx->pc = 0x2CAFBCu;
            goto label_2cafbc;
        }
    }
    ctx->pc = 0x2CAF80u;
    // 0x2caf80: 0x4810006  bgez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CAF80u;
    {
        const bool branch_taken_0x2caf80 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x2CAF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAF80u;
        // 0x2caf84: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2caf80) {
            ctx->pc = 0x2CAF9Cu;
            goto label_2caf9c;
        }
    }
    ctx->pc = 0x2CAF88u;
    // 0x2caf88: 0x8d034350  lw          $v1, 0x4350($t0)
    ctx->pc = 0x2caf88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 17232)));
    // 0x2caf8c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2caf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2caf90: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CAF90u;
    {
        const bool branch_taken_0x2caf90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2caf90) {
            ctx->pc = 0x2CAF94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CAF90u;
            // 0x2caf94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CAF98u;
            goto label_2caf98;
        }
    }
    ctx->pc = 0x2CAF98u;
label_2caf98:
    // 0x2caf98: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2caf98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_2caf9c:
    // 0x2caf9c: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x2caf9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2cafa0: 0x1831821  addu        $v1, $t4, $v1
    ctx->pc = 0x2cafa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
    // 0x2cafa4: 0x2484000a  addiu       $a0, $a0, 0xA
    ctx->pc = 0x2cafa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10));
    // 0x2cafa8: 0x8c624350  lw          $v0, 0x4350($v1)
    ctx->pc = 0x2cafa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17232)));
    // 0x2cafac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2cafacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2cafb0: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x2cafb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cafb4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2CAFB4u;
    {
        const bool branch_taken_0x2cafb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CAFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAFB4u;
        // 0x2cafb8: 0x448021  addu        $s0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cafb4) {
            ctx->pc = 0x2CAFF8u;
            goto label_2caff8;
        }
    }
    ctx->pc = 0x2CAFBCu;
label_2cafbc:
    // 0x2cafbc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2cafbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2cafc0: 0x15220007  bne         $t1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CAFC0u;
    {
        const bool branch_taken_0x2cafc0 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x2CAFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAFC0u;
        // 0x2cafc4: 0x24c2ffce  addiu       $v0, $a2, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cafc0) {
            ctx->pc = 0x2CAFE0u;
            goto label_2cafe0;
        }
    }
    ctx->pc = 0x2CAFC8u;
    // 0x2cafc8: 0x8d034350  lw          $v1, 0x4350($t0)
    ctx->pc = 0x2cafc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 17232)));
    // 0x2cafcc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2cafccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2cafd0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CAFD0u;
    {
        const bool branch_taken_0x2cafd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2CAFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAFD0u;
        // 0x2cafd4: 0x24c2ffce  addiu       $v0, $a2, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cafd0) {
            ctx->pc = 0x2CAFE0u;
            goto label_2cafe0;
        }
    }
    ctx->pc = 0x2CAFD8u;
    // 0x2cafd8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2CAFD8u;
    {
        const bool branch_taken_0x2cafd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CAFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAFD8u;
        // 0x2cafdc: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cafd8) {
            ctx->pc = 0x2CAFE4u;
            goto label_2cafe4;
        }
    }
    ctx->pc = 0x2CAFE0u;
label_2cafe0:
    // 0x2cafe0: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x2cafe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_2cafe4:
    // 0x2cafe4: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x2cafe4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2cafe8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CAFE8u;
    {
        const bool branch_taken_0x2cafe8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cafe8) {
            ctx->pc = 0x2CAFECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CAFE8u;
            // 0x2cafec: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CAFF0u;
            goto label_2caff0;
        }
    }
    ctx->pc = 0x2CAFF0u;
label_2caff0:
    // 0x2caff0: 0x1012  mflo        $v0
    ctx->pc = 0x2caff0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2caff4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2caff4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2caff8:
    // 0x2caff8: 0x6000004  bltz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CAFF8u;
    {
        const bool branch_taken_0x2caff8 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x2CAFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAFF8u;
        // 0x2caffc: 0x2a020065  slti        $v0, $s0, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)101) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2caff8) {
            ctx->pc = 0x2CB00Cu;
            goto label_2cb00c;
        }
    }
    ctx->pc = 0x2CB000u;
    // 0x2cb000: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x2cb000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2cb004: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2CB004u;
    {
        const bool branch_taken_0x2cb004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB004u;
        // 0x2cb008: 0x202180b  movn        $v1, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb004) {
            ctx->pc = 0x2CB010u;
            goto label_2cb010;
        }
    }
    ctx->pc = 0x2CB00Cu;
label_2cb00c:
    // 0x2cb00c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2cb00cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2cb010:
    // 0x2cb010: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x2cb010u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb014: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CB014u;
    SET_GPR_U32(ctx, 31, 0x2CB01Cu);
    ctx->pc = 0x2CB018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB014u;
    // 0x2cb018: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CB014u, 0x2CB01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB01Cu;
label_2cb01c:
    // 0x2cb01c: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x2cb01cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2cb020: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2cb020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cb024: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2cb024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2cb028: 0x3e00008  jr          $ra
    ctx->pc = 0x2CB028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CB02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB028u;
        // 0x2cb02c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CB028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CB030u;
}
