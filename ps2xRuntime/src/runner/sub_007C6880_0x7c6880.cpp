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

// Function: sub_007C6880
// Address: 0x7c6880 - 0x7c68f0
void sub_007C6880_0x7c6880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C6880_0x7c6880");
#endif

    switch (ctx->pc) {
        case 0x7c6898u: goto label_7c6898;
        case 0x7c68a8u: goto label_7c68a8;
        case 0x7c68b0u: goto label_7c68b0;
        case 0x7c68d4u: goto label_7c68d4;
        default: break;
    }

    ctx->pc = 0x7c6880u;

    // 0x7c6880: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c6880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c6884: 0x8f841c70  lw          $a0, 0x1C70($gp)
    ctx->pc = 0x7c6884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7280)));
    // 0x7c6888: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C6888u;
    {
        const bool branch_taken_0x7c6888 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C688Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6888u;
        // 0x7c688c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6888) {
            ctx->pc = 0x7C6898u;
            goto label_7c6898;
        }
    }
    ctx->pc = 0x7C6890u;
    // 0x7c6890: 0xc1f1b1c  jal         func_7C6C70
    ctx->pc = 0x7C6890u;
    SET_GPR_U32(ctx, 31, 0x7C6898u);
    ctx->pc = 0x7C6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6C70u, 0x7C6890u, 0x7C6898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6898u;
label_7c6898:
    // 0x7c6898: 0x8f821c74  lw          $v0, 0x1C74($gp)
    ctx->pc = 0x7c6898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7284)));
    // 0x7c689c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7C689Cu;
    {
        const bool branch_taken_0x7c689c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C68A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C689Cu;
        // 0x7c68a0: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c689c) {
            ctx->pc = 0x7C68C0u;
            goto label_7c68c0;
        }
    }
    ctx->pc = 0x7C68A4u;
    // 0x7c68a4: 0x8f821c74  lw          $v0, 0x1C74($gp)
    ctx->pc = 0x7c68a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7284)));
label_7c68a8:
    // 0x7c68a8: 0xc1f1b1c  jal         func_7C6C70
    ctx->pc = 0x7C68A8u;
    SET_GPR_U32(ctx, 31, 0x7C68B0u);
    ctx->pc = 0x7C68ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C68A8u;
    // 0x7c68ac: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6C70u, 0x7C68A8u, 0x7C68B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C68B0u;
label_7c68b0:
    // 0x7c68b0: 0x8f831c74  lw          $v1, 0x1C74($gp)
    ctx->pc = 0x7c68b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7284)));
    // 0x7c68b4: 0x1460fffc  bnez        $v1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7C68B4u;
    {
        const bool branch_taken_0x7c68b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C68B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C68B4u;
        // 0x7c68b8: 0x8f821c74  lw          $v0, 0x1C74($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c68b4) {
            ctx->pc = 0x7C68A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c68a8;
        }
    }
    ctx->pc = 0x7C68BCu;
    // 0x7c68bc: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7c68bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7c68c0:
    // 0x7c68c0: 0xaf801c74  sw          $zero, 0x1C74($gp)
    ctx->pc = 0x7c68c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7284), GPR_U32(ctx, 0));
    // 0x7c68c4: 0x248485f8  addiu       $a0, $a0, -0x7A08
    ctx->pc = 0x7c68c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936056));
    // 0x7c68c8: 0xaf801c78  sw          $zero, 0x1C78($gp)
    ctx->pc = 0x7c68c8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7288), GPR_U32(ctx, 0));
    // 0x7c68cc: 0xc1f827e  jal         func_7E09F8
    ctx->pc = 0x7C68CCu;
    SET_GPR_U32(ctx, 31, 0x7C68D4u);
    ctx->pc = 0x7C68D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C68CCu;
    // 0x7c68d0: 0xa3801c88  sb          $zero, 0x1C88($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 7304), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09F8u, 0x7C68CCu, 0x7C68D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C68D4u;
label_7c68d4:
    // 0x7c68d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c68d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c68d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7c68d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c68dc: 0x3e00008  jr          $ra
    ctx->pc = 0x7C68DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C68E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C68DCu;
        // 0x7c68e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C68DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C68E4u;
    // 0x7c68e4: 0x0  nop
    ctx->pc = 0x7c68e4u;
    // NOP
    // 0x7c68e8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7c68e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7c68ec: 0x0  nop
    ctx->pc = 0x7c68ecu;
    // NOP
}
