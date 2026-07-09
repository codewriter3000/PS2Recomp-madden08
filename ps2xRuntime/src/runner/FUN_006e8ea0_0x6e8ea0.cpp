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

// Function: FUN_006e8ea0
// Address: 0x6e8ea0 - 0x6e8f18
void FUN_006e8ea0_0x6e8ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e8ea0_0x6e8ea0");
#endif

    switch (ctx->pc) {
        case 0x6e8eb4u: goto label_6e8eb4;
        case 0x6e8ebcu: goto label_6e8ebc;
        case 0x6e8eccu: goto label_6e8ecc;
        case 0x6e8ed4u: goto label_6e8ed4;
        case 0x6e8edcu: goto label_6e8edc;
        case 0x6e8ee8u: goto label_6e8ee8;
        case 0x6e8ef4u: goto label_6e8ef4;
        case 0x6e8f00u: goto label_6e8f00;
        case 0x6e8f0cu: goto label_6e8f0c;
        default: break;
    }

    ctx->pc = 0x6e8ea0u;

    // 0x6e8ea0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e8ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6e8ea4: 0x8f84c65c  lw          $a0, -0x39A4($gp)
    ctx->pc = 0x6e8ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952540)));
    // 0x6e8ea8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e8ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e8eac: 0xc1f9074  jal         func_7E41D0
    ctx->pc = 0x6E8EACu;
    SET_GPR_U32(ctx, 31, 0x6E8EB4u);
    ctx->pc = 0x7E41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E41D0u, 0x6E8EACu, 0x6E8EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8EB4u;
label_6e8eb4:
    // 0x6e8eb4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x6E8EB4u;
    SET_GPR_U32(ctx, 31, 0x6E8EBCu);
    ctx->pc = 0x6E8EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8EB4u;
    // 0x6e8eb8: 0x8f84c65c  lw          $a0, -0x39A4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952540)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x6E8EB4u, 0x6E8EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8EBCu;
label_6e8ebc:
    // 0x6e8ebc: 0x8f85c624  lw          $a1, -0x39DC($gp)
    ctx->pc = 0x6e8ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952484)));
    // 0x6e8ec0: 0x8f84c620  lw          $a0, -0x39E0($gp)
    ctx->pc = 0x6e8ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952480)));
    // 0x6e8ec4: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x6E8EC4u;
    SET_GPR_U32(ctx, 31, 0x6E8ECCu);
    ctx->pc = 0x6E8EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8EC4u;
    // 0x6e8ec8: 0xaf80c65c  sw          $zero, -0x39A4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952540), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x6E8EC4u, 0x6E8ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8ECCu;
label_6e8ecc:
    // 0x6e8ecc: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x6E8ECCu;
    SET_GPR_U32(ctx, 31, 0x6E8ED4u);
    ctx->pc = 0x6E8ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8ECCu;
    // 0x6e8ed0: 0x8f84c624  lw          $a0, -0x39DC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952484)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x6E8ECCu, 0x6E8ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8ED4u;
label_6e8ed4:
    // 0x6e8ed4: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x6E8ED4u;
    SET_GPR_U32(ctx, 31, 0x6E8EDCu);
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x6E8ED4u, 0x6E8EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8EDCu;
label_6e8edc:
    // 0x6e8edc: 0x8f84c620  lw          $a0, -0x39E0($gp)
    ctx->pc = 0x6e8edcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952480)));
    // 0x6e8ee0: 0xc1f3536  jal         func_7CD4D8
    ctx->pc = 0x6E8EE0u;
    SET_GPR_U32(ctx, 31, 0x6E8EE8u);
    ctx->pc = 0x6E8EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8EE0u;
    // 0x6e8ee4: 0xaf80c624  sw          $zero, -0x39DC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952484), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4D8u, 0x6E8EE0u, 0x6E8EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8EE8u;
label_6e8ee8:
    // 0x6e8ee8: 0x8f84c61c  lw          $a0, -0x39E4($gp)
    ctx->pc = 0x6e8ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952476)));
    // 0x6e8eec: 0xc1ebc04  jal         func_7AF010
    ctx->pc = 0x6E8EECu;
    SET_GPR_U32(ctx, 31, 0x6E8EF4u);
    ctx->pc = 0x6E8EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8EECu;
    // 0x6e8ef0: 0xaf80c620  sw          $zero, -0x39E0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952480), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF010u, 0x6E8EECu, 0x6E8EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8EF4u;
label_6e8ef4:
    // 0x6e8ef4: 0x8f84c618  lw          $a0, -0x39E8($gp)
    ctx->pc = 0x6e8ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952472)));
    // 0x6e8ef8: 0xc1fd1de  jal         func_7F4778
    ctx->pc = 0x6E8EF8u;
    SET_GPR_U32(ctx, 31, 0x6E8F00u);
    ctx->pc = 0x6E8EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8EF8u;
    // 0x6e8efc: 0xaf80c61c  sw          $zero, -0x39E4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952476), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4778u, 0x6E8EF8u, 0x6E8F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8F00u;
label_6e8f00:
    // 0x6e8f00: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x6e8f00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6e8f04: 0xc11b2a8  jal         func_46CAA0
    ctx->pc = 0x6E8F04u;
    SET_GPR_U32(ctx, 31, 0x6E8F0Cu);
    ctx->pc = 0x6E8F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8F04u;
    // 0x6e8f08: 0xaf80c618  sw          $zero, -0x39E8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952472), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46CAA0u, 0x6E8F04u, 0x6E8F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8F0Cu;
label_6e8f0c:
    // 0x6e8f0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e8f0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e8f10: 0x3e00008  jr          $ra
    ctx->pc = 0x6E8F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E8F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E8F10u;
        // 0x6e8f14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E8F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E8F18u;
}
