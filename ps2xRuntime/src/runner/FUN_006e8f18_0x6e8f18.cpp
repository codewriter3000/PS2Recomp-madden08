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

// Function: FUN_006e8f18
// Address: 0x6e8f18 - 0x6e8f88
void FUN_006e8f18_0x6e8f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e8f18_0x6e8f18");
#endif

    switch (ctx->pc) {
        case 0x6e8f2cu: goto label_6e8f2c;
        case 0x6e8f34u: goto label_6e8f34;
        case 0x6e8f44u: goto label_6e8f44;
        case 0x6e8f4cu: goto label_6e8f4c;
        case 0x6e8f54u: goto label_6e8f54;
        case 0x6e8f60u: goto label_6e8f60;
        case 0x6e8f6cu: goto label_6e8f6c;
        case 0x6e8f78u: goto label_6e8f78;
        default: break;
    }

    ctx->pc = 0x6e8f18u;

    // 0x6e8f18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e8f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6e8f1c: 0x8f84c660  lw          $a0, -0x39A0($gp)
    ctx->pc = 0x6e8f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952544)));
    // 0x6e8f20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e8f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e8f24: 0xc1f9074  jal         func_7E41D0
    ctx->pc = 0x6E8F24u;
    SET_GPR_U32(ctx, 31, 0x6E8F2Cu);
    ctx->pc = 0x7E41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E41D0u, 0x6E8F24u, 0x6E8F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8F2Cu;
label_6e8f2c:
    // 0x6e8f2c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x6E8F2Cu;
    SET_GPR_U32(ctx, 31, 0x6E8F34u);
    ctx->pc = 0x6E8F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8F2Cu;
    // 0x6e8f30: 0x8f84c660  lw          $a0, -0x39A0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952544)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x6E8F2Cu, 0x6E8F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8F34u;
label_6e8f34:
    // 0x6e8f34: 0x8f85c634  lw          $a1, -0x39CC($gp)
    ctx->pc = 0x6e8f34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952500)));
    // 0x6e8f38: 0x8f84c630  lw          $a0, -0x39D0($gp)
    ctx->pc = 0x6e8f38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952496)));
    // 0x6e8f3c: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x6E8F3Cu;
    SET_GPR_U32(ctx, 31, 0x6E8F44u);
    ctx->pc = 0x6E8F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8F3Cu;
    // 0x6e8f40: 0xaf80c660  sw          $zero, -0x39A0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952544), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x6E8F3Cu, 0x6E8F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8F44u;
label_6e8f44:
    // 0x6e8f44: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x6E8F44u;
    SET_GPR_U32(ctx, 31, 0x6E8F4Cu);
    ctx->pc = 0x6E8F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8F44u;
    // 0x6e8f48: 0x8f84c634  lw          $a0, -0x39CC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952500)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x6E8F44u, 0x6E8F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8F4Cu;
label_6e8f4c:
    // 0x6e8f4c: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x6E8F4Cu;
    SET_GPR_U32(ctx, 31, 0x6E8F54u);
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x6E8F4Cu, 0x6E8F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8F54u;
label_6e8f54:
    // 0x6e8f54: 0x8f84c630  lw          $a0, -0x39D0($gp)
    ctx->pc = 0x6e8f54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952496)));
    // 0x6e8f58: 0xc1f3536  jal         func_7CD4D8
    ctx->pc = 0x6E8F58u;
    SET_GPR_U32(ctx, 31, 0x6E8F60u);
    ctx->pc = 0x6E8F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8F58u;
    // 0x6e8f5c: 0xaf80c634  sw          $zero, -0x39CC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952500), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4D8u, 0x6E8F58u, 0x6E8F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8F60u;
label_6e8f60:
    // 0x6e8f60: 0x8f84c62c  lw          $a0, -0x39D4($gp)
    ctx->pc = 0x6e8f60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952492)));
    // 0x6e8f64: 0xc1ebc04  jal         func_7AF010
    ctx->pc = 0x6E8F64u;
    SET_GPR_U32(ctx, 31, 0x6E8F6Cu);
    ctx->pc = 0x6E8F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8F64u;
    // 0x6e8f68: 0xaf80c630  sw          $zero, -0x39D0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952496), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF010u, 0x6E8F64u, 0x6E8F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8F6Cu;
label_6e8f6c:
    // 0x6e8f6c: 0x8f84c628  lw          $a0, -0x39D8($gp)
    ctx->pc = 0x6e8f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952488)));
    // 0x6e8f70: 0xc1fd1de  jal         func_7F4778
    ctx->pc = 0x6E8F70u;
    SET_GPR_U32(ctx, 31, 0x6E8F78u);
    ctx->pc = 0x6E8F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8F70u;
    // 0x6e8f74: 0xaf80c62c  sw          $zero, -0x39D4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952492), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4778u, 0x6E8F70u, 0x6E8F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8F78u;
label_6e8f78:
    // 0x6e8f78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e8f78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e8f7c: 0xaf80c628  sw          $zero, -0x39D8($gp)
    ctx->pc = 0x6e8f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952488), GPR_U32(ctx, 0));
    // 0x6e8f80: 0x3e00008  jr          $ra
    ctx->pc = 0x6E8F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E8F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E8F80u;
        // 0x6e8f84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E8F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E8F88u;
}
