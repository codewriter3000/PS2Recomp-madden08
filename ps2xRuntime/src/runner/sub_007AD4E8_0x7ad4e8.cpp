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

// Function: sub_007AD4E8
// Address: 0x7ad4e8 - 0x7ad570
void sub_007AD4E8_0x7ad4e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AD4E8_0x7ad4e8");
#endif

    switch (ctx->pc) {
        case 0x7ad504u: goto label_7ad504;
        case 0x7ad548u: goto label_7ad548;
        default: break;
    }

    ctx->pc = 0x7ad4e8u;

    // 0x7ad4e8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7ad4e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ad4ec: 0x24021  addu        $t0, $zero, $v0
    ctx->pc = 0x7ad4ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x7ad4f0: 0x70a54e88  pextlb      $t1, $a1, $a1
    ctx->pc = 0x7ad4f0u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTLB(GPR_VEC(ctx, 5), GPR_VEC(ctx, 5)));
    // 0x7ad4f4: 0x70094ee9  pcpyh       $t1, $t1
    ctx->pc = 0x7ad4f4u;
    { __m128i src = GPR_VEC(ctx, 0); uint16_t l = _mm_extract_epi16(src, 0); uint16_t h = _mm_extract_epi16(src, 4); 
   SET_GPR_VEC(ctx, 9, _mm_set_epi16(h,h,h,h, l,l,l,l)); }
    // 0x7ad4f8: 0x20cafff8  addi        $t2, $a2, -0x8
    ctx->pc = 0x7ad4f8u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 6), (int32_t)4294967288, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 10, (int32_t)tmp); }
    // 0x7ad4fc: 0x5400008  bltz        $t2, . + 4 + (0x8 << 2)
    ctx->pc = 0x7AD4FCu;
    {
        const bool branch_taken_0x7ad4fc = (GPR_S32(ctx, 10) < 0);
        if (branch_taken_0x7ad4fc) {
            ctx->pc = 0x7AD520u;
            goto label_7ad520;
        }
    }
    ctx->pc = 0x7AD504u;
label_7ad504:
    // 0x7ad504: 0xb5090000  sdr         $t1, 0x0($t0)
    ctx->pc = 0x7ad504u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7ad508: 0xb1090007  sdl         $t1, 0x7($t0)
    ctx->pc = 0x7ad508u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7ad50c: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x7ad50cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x7ad510: 0x214afff8  addi        $t2, $t2, -0x8
    ctx->pc = 0x7ad510u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 10), (int32_t)4294967288, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 10, (int32_t)tmp); }
    // 0x7ad514: 0x0  nop
    ctx->pc = 0x7ad514u;
    // NOP
    // 0x7ad518: 0x541fffa  bgez        $t2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7AD518u;
    {
        const bool branch_taken_0x7ad518 = (GPR_S32(ctx, 10) >= 0);
        if (branch_taken_0x7ad518) {
            ctx->pc = 0x7AD504u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ad504;
        }
    }
    ctx->pc = 0x7AD520u;
label_7ad520:
    // 0x7ad520: 0x214a0004  addi        $t2, $t2, 0x4
    ctx->pc = 0x7ad520u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 10), (int32_t)4, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 10, (int32_t)tmp); }
    // 0x7ad524: 0x5400005  bltz        $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x7AD524u;
    {
        const bool branch_taken_0x7ad524 = (GPR_S32(ctx, 10) < 0);
        if (branch_taken_0x7ad524) {
            ctx->pc = 0x7AD53Cu;
            goto label_7ad53c;
        }
    }
    ctx->pc = 0x7AD52Cu;
    // 0x7ad52c: 0xb9090000  swr         $t1, 0x0($t0)
    ctx->pc = 0x7ad52cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7ad530: 0xa9090003  swl         $t1, 0x3($t0)
    ctx->pc = 0x7ad530u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7ad534: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x7ad534u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x7ad538: 0x214afffc  addi        $t2, $t2, -0x4
    ctx->pc = 0x7ad538u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 10), (int32_t)4294967292, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 10, (int32_t)tmp); }
label_7ad53c:
    // 0x7ad53c: 0x214a0004  addi        $t2, $t2, 0x4
    ctx->pc = 0x7ad53cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 10), (int32_t)4, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 10, (int32_t)tmp); }
    // 0x7ad540: 0x11400008  beqz        $t2, . + 4 + (0x8 << 2)
    ctx->pc = 0x7AD540u;
    {
        const bool branch_taken_0x7ad540 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ad540) {
            ctx->pc = 0x7AD564u;
            goto label_7ad564;
        }
    }
    ctx->pc = 0x7AD548u;
label_7ad548:
    // 0x7ad548: 0xa1090000  sb          $t1, 0x0($t0)
    ctx->pc = 0x7ad548u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x7ad54c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x7ad54cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x7ad550: 0x214affff  addi        $t2, $t2, -0x1
    ctx->pc = 0x7ad550u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 10), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 10, (int32_t)tmp); }
    // 0x7ad554: 0x0  nop
    ctx->pc = 0x7ad554u;
    // NOP
    // 0x7ad558: 0x0  nop
    ctx->pc = 0x7ad558u;
    // NOP
    // 0x7ad55c: 0x1d40fffa  bgtz        $t2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7AD55Cu;
    {
        const bool branch_taken_0x7ad55c = (GPR_S32(ctx, 10) > 0);
        if (branch_taken_0x7ad55c) {
            ctx->pc = 0x7AD548u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ad548;
        }
    }
    ctx->pc = 0x7AD564u;
label_7ad564:
    // 0x7ad564: 0x3e00008  jr          $ra
    ctx->pc = 0x7AD564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AD564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AD56Cu;
    // 0x7ad56c: 0x0  nop
    ctx->pc = 0x7ad56cu;
    // NOP
}
