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

// Function: FUN_00759df8
// Address: 0x759df8 - 0x759f48
void FUN_00759df8_0x759df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00759df8_0x759df8");
#endif

    switch (ctx->pc) {
        case 0x759ee8u: goto label_759ee8;
        case 0x759f20u: goto label_759f20;
        default: break;
    }

    ctx->pc = 0x759df8u;

    // 0x759df8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x759df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x759dfc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x759dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x759e00: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x759e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x759e04: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x759e04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x759e08: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x759e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x759e0c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x759e0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x759e10: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x759e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x759e14: 0x32440001  andi        $a0, $s2, 0x1
    ctx->pc = 0x759e14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x759e18: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x759e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x759e1c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x759e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x759e20: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x759e20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x759e24: 0x29982  srl         $s3, $v0, 6
    ctx->pc = 0x759e24u;
    SET_GPR_S32(ctx, 19, (int32_t)SRL32(GPR_U32(ctx, 2), 6));
    // 0x759e28: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x759e28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x759e2c: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x759e2cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x759e30: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x759e30u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x759e34: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x759E34u;
    {
        const bool branch_taken_0x759e34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x759E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759E34u;
        // 0x759e38: 0xa2230001  sb          $v1, 0x1($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x759e34) {
            ctx->pc = 0x759E84u;
            goto label_759e84;
        }
    }
    ctx->pc = 0x759E3Cu;
    // 0x759e3c: 0x6a420007  ldl         $v0, 0x7($s2)
    ctx->pc = 0x759e3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x759e40: 0x6e420000  ldr         $v0, 0x0($s2)
    ctx->pc = 0x759e40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x759e44: 0x6a43000f  ldl         $v1, 0xF($s2)
    ctx->pc = 0x759e44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x759e48: 0x6e430008  ldr         $v1, 0x8($s2)
    ctx->pc = 0x759e48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x759e4c: 0x6a440017  ldl         $a0, 0x17($s2)
    ctx->pc = 0x759e4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x759e50: 0x6e440010  ldr         $a0, 0x10($s2)
    ctx->pc = 0x759e50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x759e54: 0x8a45001b  lwl         $a1, 0x1B($s2)
    ctx->pc = 0x759e54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x759e58: 0x9a450018  lwr         $a1, 0x18($s2)
    ctx->pc = 0x759e58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x759e5c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x759e5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x759e60: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x759e60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x759e64: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x759e64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x759e68: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x759e68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x759e6c: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x759e6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x759e70: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x759e70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x759e74: 0xaba5001b  swl         $a1, 0x1B($sp)
    ctx->pc = 0x759e74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x759e78: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x759e78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x759e7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x759E7Cu;
    {
        const bool branch_taken_0x759e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x759E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759E7Cu;
        // 0x759e80: 0xbba50018  swr         $a1, 0x18($sp) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x759e7c) {
            ctx->pc = 0x759E88u;
            goto label_759e88;
        }
    }
    ctx->pc = 0x759E84u;
label_759e84:
    // 0x759e84: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x759e84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_759e88:
    // 0x759e88: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x759e88u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x759e8c: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x759e8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x759e90: 0x32640001  andi        $a0, $s3, 0x1
    ctx->pc = 0x759e90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x759e94: 0xa6230002  sh          $v1, 0x2($s1)
    ctx->pc = 0x759e94u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x759e98: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x759e98u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x759e9c: 0xa6220004  sh          $v0, 0x4($s1)
    ctx->pc = 0x759e9cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x759ea0: 0x96030006  lhu         $v1, 0x6($s0)
    ctx->pc = 0x759ea0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x759ea4: 0xa6230006  sh          $v1, 0x6($s1)
    ctx->pc = 0x759ea4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x759ea8: 0x96020008  lhu         $v0, 0x8($s0)
    ctx->pc = 0x759ea8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x759eac: 0x2610000a  addiu       $s0, $s0, 0xA
    ctx->pc = 0x759eacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 10));
    // 0x759eb0: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x759EB0u;
    {
        const bool branch_taken_0x759eb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x759EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759EB0u;
        // 0x759eb4: 0xa6220008  sh          $v0, 0x8($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x759eb0) {
            ctx->pc = 0x759ED8u;
            goto label_759ed8;
        }
    }
    ctx->pc = 0x759EB8u;
    // 0x759eb8: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x759eb8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x759ebc: 0xa622000a  sh          $v0, 0xA($s1)
    ctx->pc = 0x759ebcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x759ec0: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x759ec0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x759ec4: 0xa623000c  sh          $v1, 0xC($s1)
    ctx->pc = 0x759ec4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x759ec8: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x759ec8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x759ecc: 0x26100006  addiu       $s0, $s0, 0x6
    ctx->pc = 0x759eccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    // 0x759ed0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x759ED0u;
    {
        const bool branch_taken_0x759ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x759ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759ED0u;
        // 0x759ed4: 0xa622000e  sh          $v0, 0xE($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 14), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x759ed0) {
            ctx->pc = 0x759EE8u;
            goto label_759ee8;
        }
    }
    ctx->pc = 0x759ED8u;
label_759ed8:
    // 0x759ed8: 0x2624000a  addiu       $a0, $s1, 0xA
    ctx->pc = 0x759ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 10));
    // 0x759edc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x759edcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x759ee0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x759EE0u;
    SET_GPR_U32(ctx, 31, 0x759EE8u);
    ctx->pc = 0x759EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x759EE0u;
    // 0x759ee4: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x759EE0u, 0x759EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x759EE8u;
label_759ee8:
    // 0x759ee8: 0x32620002  andi        $v0, $s3, 0x2
    ctx->pc = 0x759ee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)2);
    // 0x759eec: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x759EECu;
    {
        const bool branch_taken_0x759eec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x759EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759EECu;
        // 0x759ef0: 0x26240010  addiu       $a0, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x759eec) {
            ctx->pc = 0x759F14u;
            goto label_759f14;
        }
    }
    ctx->pc = 0x759EF4u;
    // 0x759ef4: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x759ef4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x759ef8: 0xa6220010  sh          $v0, 0x10($s1)
    ctx->pc = 0x759ef8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x759efc: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x759efcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x759f00: 0xa6230012  sh          $v1, 0x12($s1)
    ctx->pc = 0x759f00u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x759f04: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x759f04u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x759f08: 0x26100006  addiu       $s0, $s0, 0x6
    ctx->pc = 0x759f08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    // 0x759f0c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x759F0Cu;
    {
        const bool branch_taken_0x759f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x759F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759F0Cu;
        // 0x759f10: 0xa6220014  sh          $v0, 0x14($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x759f0c) {
            ctx->pc = 0x759F20u;
            goto label_759f20;
        }
    }
    ctx->pc = 0x759F14u;
label_759f14:
    // 0x759f14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x759f14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x759f18: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x759F18u;
    SET_GPR_U32(ctx, 31, 0x759F20u);
    ctx->pc = 0x759F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x759F18u;
    // 0x759f1c: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x759F18u, 0x759F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x759F20u;
label_759f20:
    // 0x759f20: 0x2141023  subu        $v0, $s0, $s4
    ctx->pc = 0x759f20u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x759f24: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x759f24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x759f28: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x759f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x759f2c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x759f2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x759f30: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x759f30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x759f34: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x759f34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x759f38: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x759f38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x759f3c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x759f3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x759f40: 0x3e00008  jr          $ra
    ctx->pc = 0x759F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x759F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759F40u;
        // 0x759f44: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x759F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x759F48u;
}
