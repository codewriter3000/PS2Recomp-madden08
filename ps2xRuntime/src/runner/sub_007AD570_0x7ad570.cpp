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

// Function: sub_007AD570
// Address: 0x7ad570 - 0x7ad608
void sub_007AD570_0x7ad570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AD570_0x7ad570");
#endif

    switch (ctx->pc) {
        case 0x7ad588u: goto label_7ad588;
        case 0x7ad5e0u: goto label_7ad5e0;
        default: break;
    }

    ctx->pc = 0x7ad570u;

    // 0x7ad570: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7ad570u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ad574: 0x24021  addu        $t0, $zero, $v0
    ctx->pc = 0x7ad574u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x7ad578: 0x54821  addu        $t1, $zero, $a1
    ctx->pc = 0x7ad578u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
    // 0x7ad57c: 0x20cafff8  addi        $t2, $a2, -0x8
    ctx->pc = 0x7ad57cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 6), (int32_t)4294967288, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 10, (int32_t)tmp); }
    // 0x7ad580: 0x540000a  bltz        $t2, . + 4 + (0xA << 2)
    ctx->pc = 0x7AD580u;
    {
        const bool branch_taken_0x7ad580 = (GPR_S32(ctx, 10) < 0);
        if (branch_taken_0x7ad580) {
            ctx->pc = 0x7AD5ACu;
            goto label_7ad5ac;
        }
    }
    ctx->pc = 0x7AD588u;
label_7ad588:
    // 0x7ad588: 0x6d2b0000  ldr         $t3, 0x0($t1)
    ctx->pc = 0x7ad588u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x7ad58c: 0x692b0007  ldl         $t3, 0x7($t1)
    ctx->pc = 0x7ad58cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x7ad590: 0xb50b0000  sdr         $t3, 0x0($t0)
    ctx->pc = 0x7ad590u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7ad594: 0xb10b0007  sdl         $t3, 0x7($t0)
    ctx->pc = 0x7ad594u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7ad598: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x7ad598u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x7ad59c: 0x25290008  addiu       $t1, $t1, 0x8
    ctx->pc = 0x7ad59cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x7ad5a0: 0x214afff8  addi        $t2, $t2, -0x8
    ctx->pc = 0x7ad5a0u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 10), (int32_t)4294967288, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 10, (int32_t)tmp); }
    // 0x7ad5a4: 0x541fff8  bgez        $t2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7AD5A4u;
    {
        const bool branch_taken_0x7ad5a4 = (GPR_S32(ctx, 10) >= 0);
        if (branch_taken_0x7ad5a4) {
            ctx->pc = 0x7AD588u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ad588;
        }
    }
    ctx->pc = 0x7AD5ACu;
label_7ad5ac:
    // 0x7ad5ac: 0x214a0004  addi        $t2, $t2, 0x4
    ctx->pc = 0x7ad5acu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 10), (int32_t)4, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 10, (int32_t)tmp); }
    // 0x7ad5b0: 0x5400008  bltz        $t2, . + 4 + (0x8 << 2)
    ctx->pc = 0x7AD5B0u;
    {
        const bool branch_taken_0x7ad5b0 = (GPR_S32(ctx, 10) < 0);
        if (branch_taken_0x7ad5b0) {
            ctx->pc = 0x7AD5D4u;
            goto label_7ad5d4;
        }
    }
    ctx->pc = 0x7AD5B8u;
    // 0x7ad5b8: 0x992b0000  lwr         $t3, 0x0($t1)
    ctx->pc = 0x7ad5b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 11) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 11) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 11, merged64); }
    // 0x7ad5bc: 0x892b0003  lwl         $t3, 0x3($t1)
    ctx->pc = 0x7ad5bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 11) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 11, (int32_t)merged); }
    // 0x7ad5c0: 0xb90b0000  swr         $t3, 0x0($t0)
    ctx->pc = 0x7ad5c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 11); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7ad5c4: 0xa90b0003  swl         $t3, 0x3($t0)
    ctx->pc = 0x7ad5c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 11); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7ad5c8: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x7ad5c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x7ad5cc: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x7ad5ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x7ad5d0: 0x214afffc  addi        $t2, $t2, -0x4
    ctx->pc = 0x7ad5d0u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 10), (int32_t)4294967292, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 10, (int32_t)tmp); }
label_7ad5d4:
    // 0x7ad5d4: 0x214a0004  addi        $t2, $t2, 0x4
    ctx->pc = 0x7ad5d4u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 10), (int32_t)4, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 10, (int32_t)tmp); }
    // 0x7ad5d8: 0x11400008  beqz        $t2, . + 4 + (0x8 << 2)
    ctx->pc = 0x7AD5D8u;
    {
        const bool branch_taken_0x7ad5d8 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ad5d8) {
            ctx->pc = 0x7AD5FCu;
            goto label_7ad5fc;
        }
    }
    ctx->pc = 0x7AD5E0u;
label_7ad5e0:
    // 0x7ad5e0: 0x912b0000  lbu         $t3, 0x0($t1)
    ctx->pc = 0x7ad5e0u;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x7ad5e4: 0xa10b0000  sb          $t3, 0x0($t0)
    ctx->pc = 0x7ad5e4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 11));
    // 0x7ad5e8: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x7ad5e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x7ad5ec: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x7ad5ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x7ad5f0: 0x214affff  addi        $t2, $t2, -0x1
    ctx->pc = 0x7ad5f0u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 10), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 10, (int32_t)tmp); }
    // 0x7ad5f4: 0x1d40fffa  bgtz        $t2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7AD5F4u;
    {
        const bool branch_taken_0x7ad5f4 = (GPR_S32(ctx, 10) > 0);
        if (branch_taken_0x7ad5f4) {
            ctx->pc = 0x7AD5E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ad5e0;
        }
    }
    ctx->pc = 0x7AD5FCu;
label_7ad5fc:
    // 0x7ad5fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7AD5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AD5FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AD604u;
    // 0x7ad604: 0x0  nop
    ctx->pc = 0x7ad604u;
    // NOP
}
