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

// Function: sub_00584BF0
// Address: 0x584bf0 - 0x584d68
void sub_00584BF0_0x584bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00584BF0_0x584bf0");
#endif

    switch (ctx->pc) {
        case 0x584ca0u: goto label_584ca0;
        case 0x584cc4u: goto label_584cc4;
        case 0x584cd4u: goto label_584cd4;
        case 0x584cf0u: goto label_584cf0;
        case 0x584d0cu: goto label_584d0c;
        case 0x584d24u: goto label_584d24;
        case 0x584d40u: goto label_584d40;
        default: break;
    }

    ctx->pc = 0x584bf0u;

    // 0x584bf0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x584bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x584bf4: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x584bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x584bf8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x584bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x584bfc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x584bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x584c00: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x584c00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584c04: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x584c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x584c08: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x584c08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584c0c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x584c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x584c10: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x584c10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584c14: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x584c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x584c18: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x584c18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x584c1c: 0x24477fc8  addiu       $a3, $v0, 0x7FC8
    ctx->pc = 0x584c1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 32712));
    // 0x584c20: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x584c20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x584c24: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x584c24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x584c28: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x584c28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x584c2c: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x584c2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x584c30: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x584c30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x584c34: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x584c34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x584c38: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x584c38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x584c3c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x584c3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x584c40: 0xb3a5000f  sdl         $a1, 0xF($sp)
    ctx->pc = 0x584c40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x584c44: 0xb7a50008  sdr         $a1, 0x8($sp)
    ctx->pc = 0x584c44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x584c48: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x584c48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x584c4c: 0xb7a60010  sdr         $a2, 0x10($sp)
    ctx->pc = 0x584c4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x584c50: 0x68e3001f  ldl         $v1, 0x1F($a3)
    ctx->pc = 0x584c50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x584c54: 0x6ce30018  ldr         $v1, 0x18($a3)
    ctx->pc = 0x584c54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x584c58: 0x68e50027  ldl         $a1, 0x27($a3)
    ctx->pc = 0x584c58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x584c5c: 0x6ce50020  ldr         $a1, 0x20($a3)
    ctx->pc = 0x584c5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x584c60: 0x68e6002f  ldl         $a2, 0x2F($a3)
    ctx->pc = 0x584c60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x584c64: 0x6ce60028  ldr         $a2, 0x28($a3)
    ctx->pc = 0x584c64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x584c68: 0xb3a3001f  sdl         $v1, 0x1F($sp)
    ctx->pc = 0x584c68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x584c6c: 0xb7a30018  sdr         $v1, 0x18($sp)
    ctx->pc = 0x584c6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x584c70: 0xb3a50027  sdl         $a1, 0x27($sp)
    ctx->pc = 0x584c70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x584c74: 0xb7a50020  sdr         $a1, 0x20($sp)
    ctx->pc = 0x584c74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x584c78: 0xb3a6002f  sdl         $a2, 0x2F($sp)
    ctx->pc = 0x584c78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x584c7c: 0xb7a60028  sdr         $a2, 0x28($sp)
    ctx->pc = 0x584c7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x584c80: 0x68e30037  ldl         $v1, 0x37($a3)
    ctx->pc = 0x584c80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x584c84: 0x6ce30030  ldr         $v1, 0x30($a3)
    ctx->pc = 0x584c84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x584c88: 0x8ce50038  lw          $a1, 0x38($a3)
    ctx->pc = 0x584c88u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x8B8000u));
    // 0x584c8c: 0xb3a30037  sdl         $v1, 0x37($sp)
    ctx->pc = 0x584c8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x584c90: 0xb7a30030  sdr         $v1, 0x30($sp)
    ctx->pc = 0x584c90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x584c94: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x584c94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x584c98: 0xc161a5c  jal         func_586970
    ctx->pc = 0x584C98u;
    SET_GPR_U32(ctx, 31, 0x584CA0u);
    ctx->pc = 0x584C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584C98u;
    // 0x584c9c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586970u, 0x584C98u, 0x584CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584CA0u;
label_584ca0:
    // 0x584ca0: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x584CA0u;
    {
        const bool branch_taken_0x584ca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x584CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584CA0u;
        // 0x584ca4: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584ca0) {
            ctx->pc = 0x584D44u;
            goto label_584d44;
        }
    }
    ctx->pc = 0x584CA8u;
    // 0x584ca8: 0x26500720  addiu       $s0, $s2, 0x720
    ctx->pc = 0x584ca8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1824));
    // 0x584cac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x584cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584cb0: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x584cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x584cb4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x584cb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584cb8: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x584cb8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584cbc: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x584CBCu;
    SET_GPR_U32(ctx, 31, 0x584CC4u);
    ctx->pc = 0x584CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584CBCu;
    // 0x584cc0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x584CBCu, 0x584CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584CC4u;
label_584cc4:
    // 0x584cc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x584cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584cc8: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x584cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x584ccc: 0xc2050a0  jal         func_814280
    ctx->pc = 0x584CCCu;
    SET_GPR_U32(ctx, 31, 0x584CD4u);
    ctx->pc = 0x584CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584CCCu;
    // 0x584cd0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814280u, 0x584CCCu, 0x584CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584CD4u;
label_584cd4:
    // 0x584cd4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x584cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x584cd8: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x584CD8u;
    {
        const bool branch_taken_0x584cd8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x584CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584CD8u;
        // 0x584cdc: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584cd8) {
            ctx->pc = 0x584CE8u;
            goto label_584ce8;
        }
    }
    ctx->pc = 0x584CE0u;
    // 0x584ce0: 0x16220012  bne         $s1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x584CE0u;
    {
        const bool branch_taken_0x584ce0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x584CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584CE0u;
        // 0x584ce4: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584ce0) {
            ctx->pc = 0x584D2Cu;
            goto label_584d2c;
        }
    }
    ctx->pc = 0x584CE8u;
label_584ce8:
    // 0x584ce8: 0xc161a5c  jal         func_586970
    ctx->pc = 0x584CE8u;
    SET_GPR_U32(ctx, 31, 0x584CF0u);
    ctx->pc = 0x584CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584CE8u;
    // 0x584cec: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586970u, 0x584CE8u, 0x584CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584CF0u;
label_584cf0:
    // 0x584cf0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x584cf0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584cf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x584cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584cf8: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x584cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x584cfc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x584cfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584d00: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x584d00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584d04: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x584D04u;
    SET_GPR_U32(ctx, 31, 0x584D0Cu);
    ctx->pc = 0x584D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584D04u;
    // 0x584d08: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x584D04u, 0x584D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584D0Cu;
label_584d0c:
    // 0x584d0c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x584d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x584d10: 0x264401f0  addiu       $a0, $s2, 0x1F0
    ctx->pc = 0x584d10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 496));
    // 0x584d14: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x584d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x584d18: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x584d18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x584d1c: 0xc204702  jal         func_811C08
    ctx->pc = 0x584D1Cu;
    SET_GPR_U32(ctx, 31, 0x584D24u);
    ctx->pc = 0x584D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584D1Cu;
    // 0x584d20: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x584D1Cu, 0x584D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584D24u;
label_584d24:
    // 0x584d24: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x584D24u;
    {
        const bool branch_taken_0x584d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x584D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584D24u;
        // 0x584d28: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584d24) {
            ctx->pc = 0x584D44u;
            goto label_584d44;
        }
    }
    ctx->pc = 0x584D2Cu;
label_584d2c:
    // 0x584d2c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x584d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584d30: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x584d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x584d34: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x584d34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x584d38: 0xc204702  jal         func_811C08
    ctx->pc = 0x584D38u;
    SET_GPR_U32(ctx, 31, 0x584D40u);
    ctx->pc = 0x584D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584D38u;
    // 0x584d3c: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x584D38u, 0x584D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584D40u;
label_584d40:
    // 0x584d40: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x584d40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_584d44:
    // 0x584d44: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x584d44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584d48: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x584d48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x584d4c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x584d4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x584d50: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x584d50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x584d54: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x584d54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x584d58: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x584d58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x584d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x584D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x584D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584D5Cu;
        // 0x584d60: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x584D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x584D64u;
    // 0x584d64: 0x0  nop
    ctx->pc = 0x584d64u;
    // NOP
}
