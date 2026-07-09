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

// Function: FUN_006b1dd8
// Address: 0x6b1dd8 - 0x6b1e60
void FUN_006b1dd8_0x6b1dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b1dd8_0x6b1dd8");
#endif

    switch (ctx->pc) {
        case 0x6b1de8u: goto label_6b1de8;
        default: break;
    }

    ctx->pc = 0x6b1dd8u;

    // 0x6b1dd8: 0x8f82b8a4  lw          $v0, -0x475C($gp)
    ctx->pc = 0x6b1dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b1ddc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6B1DDCu;
    {
        const bool branch_taken_0x6b1ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1DDCu;
        // 0x6b1de0: 0xa04023fd  sb          $zero, 0x23FD($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 9213), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1ddc) {
            ctx->pc = 0x6B1E00u;
            goto label_6b1e00;
        }
    }
    ctx->pc = 0x6B1DE4u;
    // 0x6b1de4: 0x0  nop
    ctx->pc = 0x6b1de4u;
    // NOP
label_6b1de8:
    // 0x6b1de8: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x6b1de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6b1dec: 0xa04323f0  sb          $v1, 0x23F0($v0)
    ctx->pc = 0x6b1decu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9200), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b1df0: 0x8f84b8a4  lw          $a0, -0x475C($gp)
    ctx->pc = 0x6b1df0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b1df4: 0x908223fd  lbu         $v0, 0x23FD($a0)
    ctx->pc = 0x6b1df4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9213)));
    // 0x6b1df8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6b1df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6b1dfc: 0xa08223fd  sb          $v0, 0x23FD($a0)
    ctx->pc = 0x6b1dfcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 9213), (uint8_t)GPR_U32(ctx, 2));
label_6b1e00:
    // 0x6b1e00: 0x8f84b8a4  lw          $a0, -0x475C($gp)
    ctx->pc = 0x6b1e00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b1e04: 0x908223fd  lbu         $v0, 0x23FD($a0)
    ctx->pc = 0x6b1e04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9213)));
    // 0x6b1e08: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x6b1e08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x6b1e0c: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x6B1E0Cu;
    {
        const bool branch_taken_0x6b1e0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6b1e0c) {
            ctx->pc = 0x6B1E10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B1E0Cu;
            // 0x6b1e10: 0x908323fd  lbu         $v1, 0x23FD($a0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9213)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B1DE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b1de8;
        }
    }
    ctx->pc = 0x6B1E14u;
    // 0x6b1e14: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x6b1e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x6b1e18: 0x8f84b8a4  lw          $a0, -0x475C($gp)
    ctx->pc = 0x6b1e18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b1e1c: 0xa382b8a8  sb          $v0, -0x4758($gp)
    ctx->pc = 0x6b1e1cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294949032), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b1e20: 0x3c03008e  lui         $v1, 0x8E
    ctx->pc = 0x6b1e20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)142 << 16));
    // 0x6b1e24: 0x246741e8  addiu       $a3, $v1, 0x41E8
    ctx->pc = 0x6b1e24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 16872));
    // 0x6b1e28: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6b1e28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6b1e2c: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6b1e2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6b1e30: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x6b1e30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6b1e34: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x6b1e34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6b1e38: 0x8ce60010  lw          $a2, 0x10($a3)
    ctx->pc = 0x6b1e38u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x8E41F8u));
    // 0x6b1e3c: 0xb0822407  sdl         $v0, 0x2407($a0)
    ctx->pc = 0x6b1e3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 9223); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b1e40: 0xb4822400  sdr         $v0, 0x2400($a0)
    ctx->pc = 0x6b1e40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 9216); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b1e44: 0xb085240f  sdl         $a1, 0x240F($a0)
    ctx->pc = 0x6b1e44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 9231); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b1e48: 0xb4852408  sdr         $a1, 0x2408($a0)
    ctx->pc = 0x6b1e48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 9224); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b1e4c: 0xac862410  sw          $a2, 0x2410($a0)
    ctx->pc = 0x6b1e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 9232), GPR_U32(ctx, 6));
    // 0x6b1e50: 0x84e20014  lh          $v0, 0x14($a3)
    ctx->pc = 0x6b1e50u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x8E41FCu));
    // 0x6b1e54: 0xa4822414  sh          $v0, 0x2414($a0)
    ctx->pc = 0x6b1e54u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 9236), (uint16_t)GPR_U32(ctx, 2));
    // 0x6b1e58: 0x3e00008  jr          $ra
    ctx->pc = 0x6B1E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B1E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B1E60u;
}
