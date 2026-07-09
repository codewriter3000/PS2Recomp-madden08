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

// Function: FUN_006b91b8
// Address: 0x6b91b8 - 0x6b9258
void FUN_006b91b8_0x6b91b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b91b8_0x6b91b8");
#endif

    switch (ctx->pc) {
        case 0x6b91d4u: goto label_6b91d4;
        case 0x6b91e8u: goto label_6b91e8;
        case 0x6b91fcu: goto label_6b91fc;
        case 0x6b9218u: goto label_6b9218;
        default: break;
    }

    ctx->pc = 0x6b91b8u;

    // 0x6b91b8: 0x8f84b990  lw          $a0, -0x4670($gp)
    ctx->pc = 0x6b91b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6b91bc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6b91bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6b91c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b91c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b91c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b91c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b91c8: 0x24842134  addiu       $a0, $a0, 0x2134
    ctx->pc = 0x6b91c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8500));
    // 0x6b91cc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B91CCu;
    SET_GPR_U32(ctx, 31, 0x6B91D4u);
    ctx->pc = 0x6B91D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B91CCu;
    // 0x6b91d0: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B91CCu, 0x6B91D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B91D4u;
label_6b91d4:
    // 0x6b91d4: 0x8f84b990  lw          $a0, -0x4670($gp)
    ctx->pc = 0x6b91d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6b91d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b91d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b91dc: 0x240600fc  addiu       $a2, $zero, 0xFC
    ctx->pc = 0x6b91dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x6b91e0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B91E0u;
    SET_GPR_U32(ctx, 31, 0x6B91E8u);
    ctx->pc = 0x6B91E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B91E0u;
    // 0x6b91e4: 0x24841ef4  addiu       $a0, $a0, 0x1EF4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7924));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B91E0u, 0x6B91E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B91E8u;
label_6b91e8:
    // 0x6b91e8: 0x8f84b990  lw          $a0, -0x4670($gp)
    ctx->pc = 0x6b91e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6b91ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b91ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b91f0: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x6b91f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6b91f4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B91F4u;
    SET_GPR_U32(ctx, 31, 0x6B91FCu);
    ctx->pc = 0x6B91F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B91F4u;
    // 0x6b91f8: 0x2484208c  addiu       $a0, $a0, 0x208C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8332));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B91F4u, 0x6B91FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B91FCu;
label_6b91fc:
    // 0x6b91fc: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6b91fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6b9200: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6b9200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b9204: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x6b9204u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x6b9208: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b9208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b920c: 0xac62212c  sw          $v0, 0x212C($v1)
    ctx->pc = 0x6b920cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8492), GPR_U32(ctx, 2));
    // 0x6b9210: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b9210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9214: 0xac622130  sw          $v0, 0x2130($v1)
    ctx->pc = 0x6b9214u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8496), GPR_U32(ctx, 2));
label_6b9218:
    // 0x6b9218: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6b9218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6b921c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6b921cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6b9220: 0x2ca3000a  sltiu       $v1, $a1, 0xA
    ctx->pc = 0x6b9220u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x6b9224: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x6b9224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6b9228: 0x24cac740  addiu       $t2, $a2, -0x38C0
    ctx->pc = 0x6b9228u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952768));
    // 0x6b922c: 0x69470007  ldl         $a3, 0x7($t2)
    ctx->pc = 0x6b922cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6b9230: 0x6d470000  ldr         $a3, 0x0($t2)
    ctx->pc = 0x6b9230u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6b9234: 0x8d480008  lw          $t0, 0x8($t2)
    ctx->pc = 0x6b9234u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x6b9238: 0xb04720bb  sdl         $a3, 0x20BB($v0)
    ctx->pc = 0x6b9238u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8379); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b923c: 0xb44720b4  sdr         $a3, 0x20B4($v0)
    ctx->pc = 0x6b923cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8372); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b9240: 0xac4820bc  sw          $t0, 0x20BC($v0)
    ctx->pc = 0x6b9240u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8380), GPR_U32(ctx, 8));
    // 0x6b9244: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x6B9244u;
    {
        const bool branch_taken_0x6b9244 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B9248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9244u;
        // 0x6b9248: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9244) {
            ctx->pc = 0x6B9218u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b9218;
        }
    }
    ctx->pc = 0x6B924Cu;
    // 0x6b924c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b924cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b9250: 0x3e00008  jr          $ra
    ctx->pc = 0x6B9250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B9254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9250u;
        // 0x6b9254: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B9250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B9258u;
}
