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

// Function: FUN_006b21f0
// Address: 0x6b21f0 - 0x6b22c0
void FUN_006b21f0_0x6b21f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b21f0_0x6b21f0");
#endif

    switch (ctx->pc) {
        case 0x6b2278u: goto label_6b2278;
        default: break;
    }

    ctx->pc = 0x6b21f0u;

    // 0x6b21f0: 0x9382b8a8  lbu         $v0, -0x4758($gp)
    ctx->pc = 0x6b21f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294949032)));
    // 0x6b21f4: 0x2c42001b  sltiu       $v0, $v0, 0x1B
    ctx->pc = 0x6b21f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x6b21f8: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x6B21F8u;
    {
        const bool branch_taken_0x6b21f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B21FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B21F8u;
        // 0x6b21fc: 0x2484001a  addiu       $a0, $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b21f8) {
            ctx->pc = 0x6B22B8u;
            goto label_6b22b8;
        }
    }
    ctx->pc = 0x6B2200u;
    // 0x6b2200: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6b2200u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6b2204: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x6b2204u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6b2208: 0x2442c510  addiu       $v0, $v0, -0x3AF0
    ctx->pc = 0x6b2208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952208));
    // 0x6b220c: 0x8f85b8a4  lw          $a1, -0x475C($gp)
    ctx->pc = 0x6b220cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b2210: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6b2210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6b2214: 0x3c03008e  lui         $v1, 0x8E
    ctx->pc = 0x6b2214u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)142 << 16));
    // 0x6b2218: 0x80470002  lb          $a3, 0x2($v0)
    ctx->pc = 0x6b2218u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x6b221c: 0x24684500  addiu       $t0, $v1, 0x4500
    ctx->pc = 0x6b221cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 17664));
    // 0x6b2220: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x6b2220u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6b2224: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x6b2224u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6b2228: 0x6904000f  ldl         $a0, 0xF($t0)
    ctx->pc = 0x6b2228u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6b222c: 0x6d040008  ldr         $a0, 0x8($t0)
    ctx->pc = 0x6b222cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6b2230: 0x69060017  ldl         $a2, 0x17($t0)
    ctx->pc = 0x6b2230u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6b2234: 0x6d060010  ldr         $a2, 0x10($t0)
    ctx->pc = 0x6b2234u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6b2238: 0xb0a22407  sdl         $v0, 0x2407($a1)
    ctx->pc = 0x6b2238u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 9223); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b223c: 0xb4a22400  sdr         $v0, 0x2400($a1)
    ctx->pc = 0x6b223cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 9216); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2240: 0xb0a4240f  sdl         $a0, 0x240F($a1)
    ctx->pc = 0x6b2240u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 9231); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2244: 0xb4a42408  sdr         $a0, 0x2408($a1)
    ctx->pc = 0x6b2244u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 9224); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2248: 0xb0a62417  sdl         $a2, 0x2417($a1)
    ctx->pc = 0x6b2248u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 9239); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b224c: 0xb4a62410  sdr         $a2, 0x2410($a1)
    ctx->pc = 0x6b224cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 9232); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2250: 0x8d020018  lw          $v0, 0x18($t0)
    ctx->pc = 0x6b2250u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8E4518u));
    // 0x6b2254: 0x8104001c  lb          $a0, 0x1C($t0)
    ctx->pc = 0x6b2254u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x8E451Cu));
    // 0x6b2258: 0xaca22418  sw          $v0, 0x2418($a1)
    ctx->pc = 0x6b2258u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 9240), GPR_U32(ctx, 2));
    // 0x6b225c: 0xa0a4241c  sb          $a0, 0x241C($a1)
    ctx->pc = 0x6b225cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 9244), (uint8_t)GPR_U32(ctx, 4));
    // 0x6b2260: 0x8f84b8a4  lw          $a0, -0x475C($gp)
    ctx->pc = 0x6b2260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b2264: 0x908223fd  lbu         $v0, 0x23FD($a0)
    ctx->pc = 0x6b2264u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9213)));
    // 0x6b2268: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x6b2268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6b226c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6b226cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2270: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6B2270u;
    {
        const bool branch_taken_0x6b2270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B2274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2270u;
        // 0x6b2274: 0xa08323fd  sb          $v1, 0x23FD($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 9213), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2270) {
            ctx->pc = 0x6B228Cu;
            goto label_6b228c;
        }
    }
    ctx->pc = 0x6B2278u;
label_6b2278:
    // 0x6b2278: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x6b2278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6b227c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x6b227cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b2280: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x6b2280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x6b2284: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x6b2284u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2288: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x6b2288u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
label_6b228c:
    // 0x6b228c: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x6B228Cu;
    {
        const bool branch_taken_0x6b228c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B2290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B228Cu;
        // 0x6b2290: 0x8f84b8a4  lw          $a0, -0x475C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b228c) {
            ctx->pc = 0x6B22ACu;
            goto label_6b22ac;
        }
    }
    ctx->pc = 0x6B2294u;
    // 0x6b2294: 0x24c5ffff  addiu       $a1, $a2, -0x1
    ctx->pc = 0x6b2294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x6b2298: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x6b2298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x6b229c: 0x906223f0  lbu         $v0, 0x23F0($v1)
    ctx->pc = 0x6b229cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9200)));
    // 0x6b22a0: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x6b22a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6b22a4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x6B22A4u;
    {
        const bool branch_taken_0x6b22a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B22A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B22A4u;
        // 0x6b22a8: 0x248223f0  addiu       $v0, $a0, 0x23F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 9200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b22a4) {
            ctx->pc = 0x6B2278u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b2278;
        }
    }
    ctx->pc = 0x6B22ACu;
label_6b22ac:
    // 0x6b22ac: 0x8f82b8a4  lw          $v0, -0x475C($gp)
    ctx->pc = 0x6b22acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b22b0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x6b22b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x6b22b4: 0xa04723f0  sb          $a3, 0x23F0($v0)
    ctx->pc = 0x6b22b4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9200), (uint8_t)GPR_U32(ctx, 7));
label_6b22b8:
    // 0x6b22b8: 0x3e00008  jr          $ra
    ctx->pc = 0x6B22B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B22B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B22C0u;
}
