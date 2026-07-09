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

// Function: sub_006C9950
// Address: 0x6c9950 - 0x6c9990
void sub_006C9950_0x6c9950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C9950_0x6c9950");
#endif

    switch (ctx->pc) {
        case 0x6c9964u: goto label_6c9964;
        case 0x6c9980u: goto label_6c9980;
        default: break;
    }

    ctx->pc = 0x6c9950u;

    // 0x6c9950: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c9950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c9954: 0x8f84bcb4  lw          $a0, -0x434C($gp)
    ctx->pc = 0x6c9954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950068)));
    // 0x6c9958: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c9958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c995c: 0xc1ec878  jal         func_7B21E0
    ctx->pc = 0x6C995Cu;
    SET_GPR_U32(ctx, 31, 0x6C9964u);
    ctx->pc = 0x6C9960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C995Cu;
    // 0x6c9960: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B21E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B21E0u, 0x6C995Cu, 0x6C9964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9964u;
label_6c9964:
    // 0x6c9964: 0x3c06006c  lui         $a2, 0x6C
    ctx->pc = 0x6c9964u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)108 << 16));
    // 0x6c9968: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x6c9968u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x6c996c: 0x24c67da0  addiu       $a2, $a2, 0x7DA0
    ctx->pc = 0x6c996cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32160));
    // 0x6c9970: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x6c9970u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x6c9974: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6c9974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c9978: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x6C9978u;
    SET_GPR_U32(ctx, 31, 0x6C9980u);
    ctx->pc = 0x6C997Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9978u;
    // 0x6c997c: 0xaf82bcb0  sw          $v0, -0x4350($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950064), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x6C9978u, 0x6C9980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9980u;
label_6c9980:
    // 0x6c9980: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c9980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c9984: 0x3e00008  jr          $ra
    ctx->pc = 0x6C9984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C9988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9984u;
        // 0x6c9988: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C9984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C998Cu;
    // 0x6c998c: 0x0  nop
    ctx->pc = 0x6c998cu;
    // NOP
}
