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

// Function: FUN_00551d98
// Address: 0x551d98 - 0x551dfc
void FUN_00551d98_0x551d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00551d98_0x551d98");
#endif

    switch (ctx->pc) {
        case 0x551dd4u: goto label_551dd4;
        case 0x551de4u: goto label_551de4;
        default: break;
    }

    ctx->pc = 0x551d98u;

    // 0x551d98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x551d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x551d9c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x551d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x551da0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x551da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x551da4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x551da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x551da8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x551da8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551dac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x551dacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x551db0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x551db0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551db4: 0x6a220007  ldl         $v0, 0x7($s1)
    ctx->pc = 0x551db4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x551db8: 0x6e220000  ldr         $v0, 0x0($s1)
    ctx->pc = 0x551db8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x551dbc: 0xb2020007  sdl         $v0, 0x7($s0)
    ctx->pc = 0x551dbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x551dc0: 0xb6020000  sdr         $v0, 0x0($s0)
    ctx->pc = 0x551dc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x551dc4: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x551dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x551dc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x551dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551dcc: 0xc1ecdd4  jal         func_7B3750
    ctx->pc = 0x551DCCu;
    SET_GPR_U32(ctx, 31, 0x551DD4u);
    ctx->pc = 0x551DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551DCCu;
    // 0x551dd0: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3750u, 0x551DCCu, 0x551DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551DD4u;
label_551dd4:
    // 0x551dd4: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x551dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x551dd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x551dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551ddc: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x551DDCu;
    SET_GPR_U32(ctx, 31, 0x551DE4u);
    ctx->pc = 0x551DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551DDCu;
    // 0x551de0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x551DDCu, 0x551DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551DE4u;
label_551de4:
    // 0x551de4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x551de4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x551de8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x551de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x551dec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x551decu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x551df0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x551df0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x551df4: 0x3e00008  jr          $ra
    ctx->pc = 0x551DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551DF4u;
        // 0x551df8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551DFCu;
}
