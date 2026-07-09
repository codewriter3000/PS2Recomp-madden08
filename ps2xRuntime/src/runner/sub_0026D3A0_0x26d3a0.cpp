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

// Function: sub_0026D3A0
// Address: 0x26d3a0 - 0x26d400
void sub_0026D3A0_0x26d3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026D3A0_0x26d3a0");
#endif

    switch (ctx->pc) {
        case 0x26d3c4u: goto label_26d3c4;
        case 0x26d3e4u: goto label_26d3e4;
        default: break;
    }

    ctx->pc = 0x26d3a0u;

    // 0x26d3a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26d3a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26d3a4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26d3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26d3a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26d3a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26d3ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x26d3acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d3b0: 0x24a5cc40  addiu       $a1, $a1, -0x33C0
    ctx->pc = 0x26d3b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954048));
    // 0x26d3b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26d3b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d3b8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x26d3b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26d3bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26D3BCu;
    SET_GPR_U32(ctx, 31, 0x26D3C4u);
    ctx->pc = 0x26D3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D3BCu;
    // 0x26d3c0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26D3BCu, 0x26D3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D3C4u;
label_26d3c4:
    // 0x26d3c4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x26d3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26d3c8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x26d3c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26d3cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26d3ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d3d0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x26d3d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d3d4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x26d3d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d3d8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26d3d8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d3dc: 0xc191200  jal         func_644800
    ctx->pc = 0x26D3DCu;
    SET_GPR_U32(ctx, 31, 0x26D3E4u);
    ctx->pc = 0x26D3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D3DCu;
    // 0x26d3e0: 0x37aa0004  ori         $t2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x644800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644800u, 0x26D3DCu, 0x26D3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D3E4u;
label_26d3e4:
    // 0x26d3e4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x26d3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26d3e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26d3e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26d3ec: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x26d3ecu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x26d3f0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x26d3f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x26d3f4: 0x3e00008  jr          $ra
    ctx->pc = 0x26D3F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D3F4u;
        // 0x26d3f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D3F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D3FCu;
    // 0x26d3fc: 0x0  nop
    ctx->pc = 0x26d3fcu;
    // NOP
}
