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

// Function: sub_00583E10
// Address: 0x583e10 - 0x584018
void sub_00583E10_0x583e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00583E10_0x583e10");
#endif

    switch (ctx->pc) {
        case 0x583e40u: goto label_583e40;
        case 0x583ea0u: goto label_583ea0;
        case 0x583f00u: goto label_583f00;
        case 0x583f58u: goto label_583f58;
        case 0x583fb4u: goto label_583fb4;
        case 0x583fd8u: goto label_583fd8;
        default: break;
    }

    ctx->pc = 0x583e10u;

    // 0x583e10: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x583e10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x583e14: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x583e14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x583e18: 0x24477c98  addiu       $a3, $v0, 0x7C98
    ctx->pc = 0x583e18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 31896));
    // 0x583e1c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x583e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x583e20: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x583e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x583e24: 0x308800ff  andi        $t0, $a0, 0xFF
    ctx->pc = 0x583e24u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x583e28: 0x30e20007  andi        $v0, $a3, 0x7
    ctx->pc = 0x583e28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)7);
    // 0x583e2c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x583E2Cu;
    {
        const bool branch_taken_0x583e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x583E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583E2Cu;
        // 0x583e30: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583e2c) {
            ctx->pc = 0x583E94u;
            goto label_583e94;
        }
    }
    ctx->pc = 0x583E34u;
    // 0x583e34: 0x24e30040  addiu       $v1, $a3, 0x40
    ctx->pc = 0x583e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
    // 0x583e38: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x583e38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x583e3c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x583e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_583e40:
    // 0x583e40: 0x68e60007  ldl         $a2, 0x7($a3)
    ctx->pc = 0x583e40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x583e44: 0x6ce60000  ldr         $a2, 0x0($a3)
    ctx->pc = 0x583e44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x583e48: 0x68e9000f  ldl         $t1, 0xF($a3)
    ctx->pc = 0x583e48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x583e4c: 0x6ce90008  ldr         $t1, 0x8($a3)
    ctx->pc = 0x583e4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x583e50: 0x68ea0017  ldl         $t2, 0x17($a3)
    ctx->pc = 0x583e50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x583e54: 0x6cea0010  ldr         $t2, 0x10($a3)
    ctx->pc = 0x583e54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x583e58: 0x68eb001f  ldl         $t3, 0x1F($a3)
    ctx->pc = 0x583e58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x583e5c: 0x6ceb0018  ldr         $t3, 0x18($a3)
    ctx->pc = 0x583e5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x583e60: 0xb0a60007  sdl         $a2, 0x7($a1)
    ctx->pc = 0x583e60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x583e64: 0xb4a60000  sdr         $a2, 0x0($a1)
    ctx->pc = 0x583e64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x583e68: 0xb0a9000f  sdl         $t1, 0xF($a1)
    ctx->pc = 0x583e68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x583e6c: 0xb4a90008  sdr         $t1, 0x8($a1)
    ctx->pc = 0x583e6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x583e70: 0xb0aa0017  sdl         $t2, 0x17($a1)
    ctx->pc = 0x583e70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x583e74: 0xb4aa0010  sdr         $t2, 0x10($a1)
    ctx->pc = 0x583e74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x583e78: 0xb0ab001f  sdl         $t3, 0x1F($a1)
    ctx->pc = 0x583e78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x583e7c: 0xb4ab0018  sdr         $t3, 0x18($a1)
    ctx->pc = 0x583e7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x583e80: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x583e80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x583e84: 0x14e3ffee  bne         $a3, $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x583E84u;
    {
        const bool branch_taken_0x583e84 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        ctx->pc = 0x583E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583E84u;
        // 0x583e88: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583e84) {
            ctx->pc = 0x583E40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_583e40;
        }
    }
    ctx->pc = 0x583E8Cu;
    // 0x583e8c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x583E8Cu;
    {
        const bool branch_taken_0x583e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x583E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583E8Cu;
        // 0x583e90: 0x24467ce8  addiu       $a2, $v0, 0x7CE8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 31976));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583e8c) {
            ctx->pc = 0x583ED0u;
            goto label_583ed0;
        }
    }
    ctx->pc = 0x583E94u;
label_583e94:
    // 0x583e94: 0x24e30040  addiu       $v1, $a3, 0x40
    ctx->pc = 0x583e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
    // 0x583e98: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x583e98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x583e9c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x583e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_583ea0:
    // 0x583ea0: 0xdcec0000  ld          $t4, 0x0($a3)
    ctx->pc = 0x583ea0u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x583ea4: 0xdce60008  ld          $a2, 0x8($a3)
    ctx->pc = 0x583ea4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x583ea8: 0xdce90010  ld          $t1, 0x10($a3)
    ctx->pc = 0x583ea8u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x583eac: 0xdcea0018  ld          $t2, 0x18($a3)
    ctx->pc = 0x583eacu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x583eb0: 0xfcac0000  sd          $t4, 0x0($a1)
    ctx->pc = 0x583eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 12));
    // 0x583eb4: 0xfca60008  sd          $a2, 0x8($a1)
    ctx->pc = 0x583eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 6));
    // 0x583eb8: 0xfca90010  sd          $t1, 0x10($a1)
    ctx->pc = 0x583eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 9));
    // 0x583ebc: 0xfcaa0018  sd          $t2, 0x18($a1)
    ctx->pc = 0x583ebcu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 10));
    // 0x583ec0: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x583ec0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x583ec4: 0x14e3fff6  bne         $a3, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x583EC4u;
    {
        const bool branch_taken_0x583ec4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        ctx->pc = 0x583EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583EC4u;
        // 0x583ec8: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583ec4) {
            ctx->pc = 0x583EA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_583ea0;
        }
    }
    ctx->pc = 0x583ECCu;
    // 0x583ecc: 0x24467ce8  addiu       $a2, $v0, 0x7CE8
    ctx->pc = 0x583eccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 31976));
label_583ed0:
    // 0x583ed0: 0x68eb0007  ldl         $t3, 0x7($a3)
    ctx->pc = 0x583ed0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x583ed4: 0x6ceb0000  ldr         $t3, 0x0($a3)
    ctx->pc = 0x583ed4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x583ed8: 0x68ec000f  ldl         $t4, 0xF($a3)
    ctx->pc = 0x583ed8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x583edc: 0x6cec0008  ldr         $t4, 0x8($a3)
    ctx->pc = 0x583edcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x583ee0: 0xb0ab0007  sdl         $t3, 0x7($a1)
    ctx->pc = 0x583ee0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x583ee4: 0xb4ab0000  sdr         $t3, 0x0($a1)
    ctx->pc = 0x583ee4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x583ee8: 0xb0ac000f  sdl         $t4, 0xF($a1)
    ctx->pc = 0x583ee8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x583eec: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x583eecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583ef0: 0x30c20007  andi        $v0, $a2, 0x7
    ctx->pc = 0x583ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
    // 0x583ef4: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x583EF4u;
    {
        const bool branch_taken_0x583ef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x583EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583EF4u;
        // 0x583ef8: 0xb4ac0008  sdr         $t4, 0x8($a1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x583ef4) {
            ctx->pc = 0x583F54u;
            goto label_583f54;
        }
    }
    ctx->pc = 0x583EFCu;
    // 0x583efc: 0x24c20040  addiu       $v0, $a2, 0x40
    ctx->pc = 0x583efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
label_583f00:
    // 0x583f00: 0x68cb0007  ldl         $t3, 0x7($a2)
    ctx->pc = 0x583f00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x583f04: 0x6ccb0000  ldr         $t3, 0x0($a2)
    ctx->pc = 0x583f04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x583f08: 0x68cc000f  ldl         $t4, 0xF($a2)
    ctx->pc = 0x583f08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x583f0c: 0x6ccc0008  ldr         $t4, 0x8($a2)
    ctx->pc = 0x583f0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x583f10: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x583f10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x583f14: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x583f14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x583f18: 0x68c7001f  ldl         $a3, 0x1F($a2)
    ctx->pc = 0x583f18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x583f1c: 0x6cc70018  ldr         $a3, 0x18($a2)
    ctx->pc = 0x583f1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x583f20: 0xb06b0007  sdl         $t3, 0x7($v1)
    ctx->pc = 0x583f20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x583f24: 0xb46b0000  sdr         $t3, 0x0($v1)
    ctx->pc = 0x583f24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x583f28: 0xb06c000f  sdl         $t4, 0xF($v1)
    ctx->pc = 0x583f28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x583f2c: 0xb46c0008  sdr         $t4, 0x8($v1)
    ctx->pc = 0x583f2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x583f30: 0xb0650017  sdl         $a1, 0x17($v1)
    ctx->pc = 0x583f30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x583f34: 0xb4650010  sdr         $a1, 0x10($v1)
    ctx->pc = 0x583f34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x583f38: 0xb067001f  sdl         $a3, 0x1F($v1)
    ctx->pc = 0x583f38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x583f3c: 0xb4670018  sdr         $a3, 0x18($v1)
    ctx->pc = 0x583f3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x583f40: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x583f40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x583f44: 0x14c2ffee  bne         $a2, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x583F44u;
    {
        const bool branch_taken_0x583f44 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x583F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583F44u;
        // 0x583f48: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583f44) {
            ctx->pc = 0x583F00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_583f00;
        }
    }
    ctx->pc = 0x583F4Cu;
    // 0x583f4c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x583F4Cu;
    {
        const bool branch_taken_0x583f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x583F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583F4Cu;
        // 0x583f50: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583f4c) {
            ctx->pc = 0x583F88u;
            goto label_583f88;
        }
    }
    ctx->pc = 0x583F54u;
label_583f54:
    // 0x583f54: 0x24c20040  addiu       $v0, $a2, 0x40
    ctx->pc = 0x583f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
label_583f58:
    // 0x583f58: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x583f58u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x583f5c: 0xdcca0008  ld          $t2, 0x8($a2)
    ctx->pc = 0x583f5cu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x583f60: 0xdccb0010  ld          $t3, 0x10($a2)
    ctx->pc = 0x583f60u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x583f64: 0xdccc0018  ld          $t4, 0x18($a2)
    ctx->pc = 0x583f64u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x583f68: 0xfc690000  sd          $t1, 0x0($v1)
    ctx->pc = 0x583f68u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 9));
    // 0x583f6c: 0xfc6a0008  sd          $t2, 0x8($v1)
    ctx->pc = 0x583f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 10));
    // 0x583f70: 0xfc6b0010  sd          $t3, 0x10($v1)
    ctx->pc = 0x583f70u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 11));
    // 0x583f74: 0xfc6c0018  sd          $t4, 0x18($v1)
    ctx->pc = 0x583f74u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 12));
    // 0x583f78: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x583f78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x583f7c: 0x14c2fff6  bne         $a2, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x583F7Cu;
    {
        const bool branch_taken_0x583f7c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x583F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583F7Cu;
        // 0x583f80: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583f7c) {
            ctx->pc = 0x583F58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_583f58;
        }
    }
    ctx->pc = 0x583F84u;
    // 0x583f84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x583f84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_583f88:
    // 0x583f88: 0x3a8800a  movz        $s0, $sp, $t0
    ctx->pc = 0x583f88u;
    if (GPR_U64(ctx, 8) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 29));
    // 0x583f8c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x583f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x583f90: 0x68c20007  ldl         $v0, 0x7($a2)
    ctx->pc = 0x583f90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x583f94: 0x6cc20000  ldr         $v0, 0x0($a2)
    ctx->pc = 0x583f94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x583f98: 0x68c5000f  ldl         $a1, 0xF($a2)
    ctx->pc = 0x583f98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x583f9c: 0x6cc50008  ldr         $a1, 0x8($a2)
    ctx->pc = 0x583f9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x583fa0: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x583fa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x583fa4: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x583fa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x583fa8: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x583fa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x583fac: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x583FACu;
    SET_GPR_U32(ctx, 31, 0x583FB4u);
    ctx->pc = 0x583FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583FACu;
    // 0x583fb0: 0xb4650008  sdr         $a1, 0x8($v1) (Delay Slot)
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x583FACu, 0x583FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583FB4u;
label_583fb4:
    // 0x583fb4: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x583fb4u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x583fb8: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x583fb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x583fbc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x583fbcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x583fc0: 0x0  nop
    ctx->pc = 0x583fc0u;
    // NOP
    // 0x583fc4: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x583FC4u;
    {
        const bool branch_taken_0x583fc4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x583FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583FC4u;
        // 0x583fc8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583fc4) {
            ctx->pc = 0x583FF8u;
            goto label_583ff8;
        }
    }
    ctx->pc = 0x583FCCu;
    // 0x583fcc: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x583fccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x583fd0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x583fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x583fd4: 0x0  nop
    ctx->pc = 0x583fd4u;
    // NOP
label_583fd8:
    // 0x583fd8: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x583fd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x583fdc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x583FDCu;
    {
        const bool branch_taken_0x583fdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x583FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583FDCu;
        // 0x583fe0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583fdc) {
            ctx->pc = 0x583FF8u;
            goto label_583ff8;
        }
    }
    ctx->pc = 0x583FE4u;
    // 0x583fe4: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x583fe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x583fe8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x583fe8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x583fec: 0x0  nop
    ctx->pc = 0x583fecu;
    // NOP
    // 0x583ff0: 0x4503fff9  bc1tl       . + 4 + (-0x7 << 2)
    ctx->pc = 0x583FF0u;
    {
        const bool branch_taken_0x583ff0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x583ff0) {
            ctx->pc = 0x583FF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x583FF0u;
            // 0x583ff4: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x583FD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_583fd8;
        }
    }
    ctx->pc = 0x583FF8u;
label_583ff8:
    // 0x583ff8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x583ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x583ffc: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x583ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x584000: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x584000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x584004: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x584004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x584008: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x584008u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x58400c: 0x3e00008  jr          $ra
    ctx->pc = 0x58400Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x584010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58400Cu;
        // 0x584010: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58400Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x584014u;
    // 0x584014: 0x0  nop
    ctx->pc = 0x584014u;
    // NOP
}
