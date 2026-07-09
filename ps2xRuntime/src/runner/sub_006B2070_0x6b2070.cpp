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

// Function: sub_006B2070
// Address: 0x6b2070 - 0x6b21f0
void sub_006B2070_0x6b2070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B2070_0x6b2070");
#endif

    switch (ctx->pc) {
        case 0x6b20c8u: goto label_6b20c8;
        case 0x6b21b8u: goto label_6b21b8;
        default: break;
    }

    ctx->pc = 0x6b2070u;

    // 0x6b2070: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x6b2070u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2074: 0x4a1001d  bgez        $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x6B2074u;
    {
        const bool branch_taken_0x6b2074 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x6B2078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2074u;
        // 0x6b2078: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2074) {
            ctx->pc = 0x6B20ECu;
            goto label_6b20ec;
        }
    }
    ctx->pc = 0x6B207Cu;
    // 0x6b207c: 0x8f84b8a4  lw          $a0, -0x475C($gp)
    ctx->pc = 0x6b207cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b2080: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6b2080u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6b2084: 0x2542001a  addiu       $v0, $t2, 0x1A
    ctx->pc = 0x6b2084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 26));
    // 0x6b2088: 0x2463c510  addiu       $v1, $v1, -0x3AF0
    ctx->pc = 0x6b2088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952208));
    // 0x6b208c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6b208cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6b2090: 0x908823fd  lbu         $t0, 0x23FD($a0)
    ctx->pc = 0x6b2090u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9213)));
    // 0x6b2094: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6b2094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b2098: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b2098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b209c: 0x80670002  lb          $a3, 0x2($v1)
    ctx->pc = 0x6b209cu;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x6b20a0: 0x3c0e008e  lui         $t6, 0x8E
    ctx->pc = 0x6b20a0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)142 << 16));
    // 0x6b20a4: 0xa5880  sll         $t3, $t2, 2
    ctx->pc = 0x6b20a4u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x6b20a8: 0x11000017  beqz        $t0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6B20A8u;
    {
        const bool branch_taken_0x6b20a8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B20ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B20A8u;
        // 0x6b20ac: 0x3c0c0087  lui         $t4, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b20a8) {
            ctx->pc = 0x6B2108u;
            goto label_6b2108;
        }
    }
    ctx->pc = 0x6B20B0u;
    // 0x6b20b0: 0x908223f0  lbu         $v0, 0x23F0($a0)
    ctx->pc = 0x6b20b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9200)));
    // 0x6b20b4: 0x10470014  beq         $v0, $a3, . + 4 + (0x14 << 2)
    ctx->pc = 0x6B20B4u;
    {
        const bool branch_taken_0x6b20b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        ctx->pc = 0x6B20B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B20B4u;
        // 0x6b20b8: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b20b4) {
            ctx->pc = 0x6B2108u;
            goto label_6b2108;
        }
    }
    ctx->pc = 0x6B20BCu;
    // 0x6b20bc: 0x248823f0  addiu       $t0, $a0, 0x23F0
    ctx->pc = 0x6b20bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 9200));
    // 0x6b20c0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6b20c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6b20c4: 0x0  nop
    ctx->pc = 0x6b20c4u;
    // NOP
label_6b20c8:
    // 0x6b20c8: 0xa9102a  slt         $v0, $a1, $t1
    ctx->pc = 0x6b20c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x6b20cc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6B20CCu;
    {
        const bool branch_taken_0x6b20cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B20D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B20CCu;
        // 0x6b20d0: 0x1051021  addu        $v0, $t0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b20cc) {
            ctx->pc = 0x6B2108u;
            goto label_6b2108;
        }
    }
    ctx->pc = 0x6B20D4u;
    // 0x6b20d4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x6b20d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6b20d8: 0x0  nop
    ctx->pc = 0x6b20d8u;
    // NOP
    // 0x6b20dc: 0x5467fffa  bnel        $v1, $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6B20DCu;
    {
        const bool branch_taken_0x6b20dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        if (branch_taken_0x6b20dc) {
            ctx->pc = 0x6B20E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B20DCu;
            // 0x6b20e0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B20C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b20c8;
        }
    }
    ctx->pc = 0x6B20E4u;
    // 0x6b20e4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6B20E4u;
    {
        const bool branch_taken_0x6b20e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B20E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B20E4u;
        // 0x6b20e8: 0x2582c578  addiu       $v0, $t4, -0x3A88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 4294952312));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b20e4) {
            ctx->pc = 0x6B210Cu;
            goto label_6b210c;
        }
    }
    ctx->pc = 0x6B20ECu;
label_6b20ec:
    // 0x6b20ec: 0x8f83b8a4  lw          $v1, -0x475C($gp)
    ctx->pc = 0x6b20ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b20f0: 0x3c0e008e  lui         $t6, 0x8E
    ctx->pc = 0x6b20f0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)142 << 16));
    // 0x6b20f4: 0xa5880  sll         $t3, $t2, 2
    ctx->pc = 0x6b20f4u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x6b20f8: 0x3c0c0087  lui         $t4, 0x87
    ctx->pc = 0x6b20f8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)135 << 16));
    // 0x6b20fc: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x6b20fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x6b2100: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x6b2100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2104: 0x904723f0  lbu         $a3, 0x23F0($v0)
    ctx->pc = 0x6b2104u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9200)));
label_6b2108:
    // 0x6b2108: 0x2582c578  addiu       $v0, $t4, -0x3A88
    ctx->pc = 0x6b2108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 4294952312));
label_6b210c:
    // 0x6b210c: 0x25cc44c8  addiu       $t4, $t6, 0x44C8
    ctx->pc = 0x6b210cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 17608));
    // 0x6b2110: 0x69830007  ldl         $v1, 0x7($t4)
    ctx->pc = 0x6b2110u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6b2114: 0x6d830000  ldr         $v1, 0x0($t4)
    ctx->pc = 0x6b2114u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6b2118: 0x6988000f  ldl         $t0, 0xF($t4)
    ctx->pc = 0x6b2118u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6b211c: 0x6d880008  ldr         $t0, 0x8($t4)
    ctx->pc = 0x6b211cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6b2120: 0x69890017  ldl         $t1, 0x17($t4)
    ctx->pc = 0x6b2120u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x6b2124: 0x6d890010  ldr         $t1, 0x10($t4)
    ctx->pc = 0x6b2124u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x6b2128: 0xb0832407  sdl         $v1, 0x2407($a0)
    ctx->pc = 0x6b2128u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 9223); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b212c: 0xb4832400  sdr         $v1, 0x2400($a0)
    ctx->pc = 0x6b212cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 9216); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2130: 0xb088240f  sdl         $t0, 0x240F($a0)
    ctx->pc = 0x6b2130u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 9231); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2134: 0xb4882408  sdr         $t0, 0x2408($a0)
    ctx->pc = 0x6b2134u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 9224); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2138: 0xb0892417  sdl         $t1, 0x2417($a0)
    ctx->pc = 0x6b2138u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 9239); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b213c: 0xb4892410  sdr         $t1, 0x2410($a0)
    ctx->pc = 0x6b213cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 9232); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2140: 0x15400015  bnez        $t2, . + 4 + (0x15 << 2)
    ctx->pc = 0x6B2140u;
    {
        const bool branch_taken_0x6b2140 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B2144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2140u;
        // 0x6b2144: 0x1621821  addu        $v1, $t3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2140) {
            ctx->pc = 0x6B2198u;
            goto label_6b2198;
        }
    }
    ctx->pc = 0x6B2148u;
    // 0x6b2148: 0x10e00013  beqz        $a3, . + 4 + (0x13 << 2)
    ctx->pc = 0x6B2148u;
    {
        const bool branch_taken_0x6b2148 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B214Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2148u;
        // 0x6b214c: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2148) {
            ctx->pc = 0x6B2198u;
            goto label_6b2198;
        }
    }
    ctx->pc = 0x6B2150u;
    // 0x6b2150: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x6b2150u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b2154: 0x244a44e0  addiu       $t2, $v0, 0x44E0
    ctx->pc = 0x6b2154u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 17632));
    // 0x6b2158: 0x69440007  ldl         $a0, 0x7($t2)
    ctx->pc = 0x6b2158u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6b215c: 0x6d440000  ldr         $a0, 0x0($t2)
    ctx->pc = 0x6b215cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6b2160: 0x6948000f  ldl         $t0, 0xF($t2)
    ctx->pc = 0x6b2160u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6b2164: 0x6d480008  ldr         $t0, 0x8($t2)
    ctx->pc = 0x6b2164u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6b2168: 0x69490017  ldl         $t1, 0x17($t2)
    ctx->pc = 0x6b2168u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x6b216c: 0x6d490010  ldr         $t1, 0x10($t2)
    ctx->pc = 0x6b216cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x6b2170: 0xb0c40007  sdl         $a0, 0x7($a2)
    ctx->pc = 0x6b2170u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2174: 0xb4c40000  sdr         $a0, 0x0($a2)
    ctx->pc = 0x6b2174u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2178: 0xb0c8000f  sdl         $t0, 0xF($a2)
    ctx->pc = 0x6b2178u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b217c: 0xb4c80008  sdr         $t0, 0x8($a2)
    ctx->pc = 0x6b217cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2180: 0xb0c90017  sdl         $t1, 0x17($a2)
    ctx->pc = 0x6b2180u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2184: 0xb4c90010  sdr         $t1, 0x10($a2)
    ctx->pc = 0x6b2184u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2188: 0x6944001f  ldl         $a0, 0x1F($t2)
    ctx->pc = 0x6b2188u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6b218c: 0x6d440018  ldr         $a0, 0x18($t2)
    ctx->pc = 0x6b218cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6b2190: 0xb0c4001f  sdl         $a0, 0x1F($a2)
    ctx->pc = 0x6b2190u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2194: 0xb4c40018  sdr         $a0, 0x18($a2)
    ctx->pc = 0x6b2194u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_6b2198:
    // 0x6b2198: 0x15a00012  bnez        $t5, . + 4 + (0x12 << 2)
    ctx->pc = 0x6B2198u;
    {
        const bool branch_taken_0x6b2198 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2198u;
        // 0x6b219c: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2198) {
            ctx->pc = 0x6B21E4u;
            goto label_6b21e4;
        }
    }
    ctx->pc = 0x6B21A0u;
    // 0x6b21a0: 0xa0670002  sb          $a3, 0x2($v1)
    ctx->pc = 0x6b21a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 7));
    // 0x6b21a4: 0x8f82b8a4  lw          $v0, -0x475C($gp)
    ctx->pc = 0x6b21a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b21a8: 0x904323fd  lbu         $v1, 0x23FD($v0)
    ctx->pc = 0x6b21a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9213)));
    // 0x6b21ac: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6b21acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6b21b0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6B21B0u;
    {
        const bool branch_taken_0x6b21b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B21B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B21B0u;
        // 0x6b21b4: 0xa04323fd  sb          $v1, 0x23FD($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 9213), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b21b0) {
            ctx->pc = 0x6B21D0u;
            goto label_6b21d0;
        }
    }
    ctx->pc = 0x6B21B8u;
label_6b21b8:
    // 0x6b21b8: 0x24c50001  addiu       $a1, $a2, 0x1
    ctx->pc = 0x6b21b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x6b21bc: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x6b21bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6b21c0: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x6b21c0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b21c4: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x6b21c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x6b21c8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x6b21c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b21cc: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x6b21ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
label_6b21d0:
    // 0x6b21d0: 0x8f83b8a4  lw          $v1, -0x475C($gp)
    ctx->pc = 0x6b21d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b21d4: 0x906223fd  lbu         $v0, 0x23FD($v1)
    ctx->pc = 0x6b21d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9213)));
    // 0x6b21d8: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x6b21d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6b21dc: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6B21DCu;
    {
        const bool branch_taken_0x6b21dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B21E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B21DCu;
        // 0x6b21e0: 0x246223f0  addiu       $v0, $v1, 0x23F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 9200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b21dc) {
            ctx->pc = 0x6B21B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b21b8;
        }
    }
    ctx->pc = 0x6B21E4u;
label_6b21e4:
    // 0x6b21e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6B21E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B21E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B21E4u;
        // 0x6b21e8: 0x1a0102d  daddu       $v0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B21E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B21ECu;
    // 0x6b21ec: 0x0  nop
    ctx->pc = 0x6b21ecu;
    // NOP
}
