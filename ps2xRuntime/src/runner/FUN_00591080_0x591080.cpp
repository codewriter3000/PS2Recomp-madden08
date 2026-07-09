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

// Function: FUN_00591080
// Address: 0x591080 - 0x591138
void FUN_00591080_0x591080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00591080_0x591080");
#endif

    switch (ctx->pc) {
        case 0x5910a0u: goto label_5910a0;
        default: break;
    }

    ctx->pc = 0x591080u;

    // 0x591080: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x591080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x591084: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x591084u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x591088: 0x2448da18  addiu       $t0, $v0, -0x25E8
    ctx->pc = 0x591088u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957592));
    // 0x59108c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x59108cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591090: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x591090u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591094: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x591094u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x591098: 0x240c000c  addiu       $t4, $zero, 0xC
    ctx->pc = 0x591098u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x59109c: 0x0  nop
    ctx->pc = 0x59109cu;
    // NOP
label_5910a0:
    // 0x5910a0: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x5910a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x5910a4: 0x8c620264  lw          $v0, 0x264($v1)
    ctx->pc = 0x5910a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 612)));
    // 0x5910a8: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5910A8u;
    {
        const bool branch_taken_0x5910a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5910ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5910A8u;
        // 0x5910ac: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5910a8) {
            ctx->pc = 0x591114u;
            goto label_591114;
        }
    }
    ctx->pc = 0x5910B0u;
    // 0x5910b0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5910b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5910b4: 0x8c422810  lw          $v0, 0x2810($v0)
    ctx->pc = 0x5910b4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912810u));
    // 0x5910b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5910b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5910bc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5910bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5910c0: 0xac222810  sw          $v0, 0x2810($at)
    ctx->pc = 0x5910c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912810u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912810u, _value); } while (0);
    // 0x5910c4: 0xa06b027c  sb          $t3, 0x27C($v1)
    ctx->pc = 0x5910c4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 636), (uint8_t)GPR_U32(ctx, 11));
    // 0x5910c8: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x5910c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x5910cc: 0xa047027d  sb          $a3, 0x27D($v0)
    ctx->pc = 0x5910ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 637), (uint8_t)GPR_U32(ctx, 7));
    // 0x5910d0: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x5910d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x5910d4: 0xa060027e  sb          $zero, 0x27E($v1)
    ctx->pc = 0x5910d4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 638), (uint8_t)GPR_U32(ctx, 0));
    // 0x5910d8: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x5910d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x5910dc: 0xa040027f  sb          $zero, 0x27F($v0)
    ctx->pc = 0x5910dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 639), (uint8_t)GPR_U32(ctx, 0));
    // 0x5910e0: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x5910e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x5910e4: 0xac6c0268  sw          $t4, 0x268($v1)
    ctx->pc = 0x5910e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 616), GPR_U32(ctx, 12));
    // 0x5910e8: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x5910e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x5910ec: 0xac440264  sw          $a0, 0x264($v0)
    ctx->pc = 0x5910ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 612), GPR_U32(ctx, 4));
    // 0x5910f0: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x5910f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x5910f4: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x5910f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5910f8: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x5910f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5910fc: 0xb062013b  sdl         $v0, 0x13B($v1)
    ctx->pc = 0x5910fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 315); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x591100: 0xb4620134  sdr         $v0, 0x134($v1)
    ctx->pc = 0x591100u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 308); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x591104: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x591104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x591108: 0xac460260  sw          $a2, 0x260($v0)
    ctx->pc = 0x591108u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 608), GPR_U32(ctx, 6));
    // 0x59110c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x59110Cu;
    {
        const bool branch_taken_0x59110c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x591110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59110Cu;
        // 0x591110: 0x8d0a0000  lw          $t2, 0x0($t0) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59110c) {
            ctx->pc = 0x591120u;
            goto label_591120;
        }
    }
    ctx->pc = 0x591114u;
label_591114:
    // 0x591114: 0x2d22001b  sltiu       $v0, $t1, 0x1B
    ctx->pc = 0x591114u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x591118: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x591118u;
    {
        const bool branch_taken_0x591118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59111Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591118u;
        // 0x59111c: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591118) {
            ctx->pc = 0x5910A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5910a0;
        }
    }
    ctx->pc = 0x591120u;
label_591120:
    // 0x591120: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x591120u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x591124: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x591124u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x591128: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x591128u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59112c: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x59112cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591130: 0x3e00008  jr          $ra
    ctx->pc = 0x591130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x591134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591130u;
        // 0x591134: 0xe540024c  swc1        $f0, 0x24C($t2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 588), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x591130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x591138u;
}
