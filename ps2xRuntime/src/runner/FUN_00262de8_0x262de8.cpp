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

// Function: FUN_00262de8
// Address: 0x262de8 - 0x262e60
void FUN_00262de8_0x262de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00262de8_0x262de8");
#endif

    switch (ctx->pc) {
        case 0x262e1cu: goto label_262e1c;
        default: break;
    }

    ctx->pc = 0x262de8u;

    // 0x262de8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x262de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x262dec: 0x9382ed08  lbu         $v0, -0x12F8($gp)
    ctx->pc = 0x262decu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962440)));
    // 0x262df0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x262df0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x262df4: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x262df4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262df8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x262DF8u;
    {
        const bool branch_taken_0x262df8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x262DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262DF8u;
        // 0x262dfc: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262df8) {
            ctx->pc = 0x262E24u;
            goto label_262e24;
        }
    }
    ctx->pc = 0x262E00u;
    // 0x262e00: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x262e00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x262e04: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x262e04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x262e08: 0x24c653a0  addiu       $a2, $a2, 0x53A0
    ctx->pc = 0x262e08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21408));
    // 0x262e0c: 0x24a59118  addiu       $a1, $a1, -0x6EE8
    ctx->pc = 0x262e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938904));
    // 0x262e10: 0xa4c30004  sh          $v1, 0x4($a2)
    ctx->pc = 0x262e10u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8853A4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8853A4u, _value); } while (0);
    // 0x262e14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x262E14u;
    SET_GPR_U32(ctx, 31, 0x262E1Cu);
    ctx->pc = 0x262E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262E14u;
    // 0x262e18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x262E14u, 0x262E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262E1Cu;
label_262e1c:
    // 0x262e1c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x262E1Cu;
    {
        const bool branch_taken_0x262e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262E1Cu;
        // 0x262e20: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262e1c) {
            ctx->pc = 0x262E58u;
            goto label_262e58;
        }
    }
    ctx->pc = 0x262E24u;
label_262e24:
    // 0x262e24: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x262e24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x262e28: 0x2446c488  addiu       $a2, $v0, -0x3B78
    ctx->pc = 0x262e28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952072));
    // 0x262e2c: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x262e2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x262e30: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x262e30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x262e34: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x262e34u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90C48Cu));
    // 0x262e38: 0x80c50005  lb          $a1, 0x5($a2)
    ctx->pc = 0x262e38u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90C48Du));
    // 0x262e3c: 0xa8e30003  swl         $v1, 0x3($a3)
    ctx->pc = 0x262e3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x262e40: 0xb8e30000  swr         $v1, 0x0($a3)
    ctx->pc = 0x262e40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x262e44: 0xa0e40004  sb          $a0, 0x4($a3)
    ctx->pc = 0x262e44u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x262e48: 0xa0e50005  sb          $a1, 0x5($a3)
    ctx->pc = 0x262e48u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x262e4c: 0x80c30006  lb          $v1, 0x6($a2)
    ctx->pc = 0x262e4cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90C48Eu));
    // 0x262e50: 0xa0e30006  sb          $v1, 0x6($a3)
    ctx->pc = 0x262e50u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x262e54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x262e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_262e58:
    // 0x262e58: 0x3e00008  jr          $ra
    ctx->pc = 0x262E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262E58u;
        // 0x262e5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262E60u;
}
