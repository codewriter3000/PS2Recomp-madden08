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

// Function: FUN_00488ea0
// Address: 0x488ea0 - 0x488ee8
void FUN_00488ea0_0x488ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00488ea0_0x488ea0");
#endif

    switch (ctx->pc) {
        case 0x488eb0u: goto label_488eb0;
        case 0x488eb8u: goto label_488eb8;
        case 0x488ec0u: goto label_488ec0;
        case 0x488ec8u: goto label_488ec8;
        case 0x488ed8u: goto label_488ed8;
        default: break;
    }

    ctx->pc = 0x488ea0u;

    // 0x488ea0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x488ea4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488ea8: 0xc1643ee  jal         func_590FB8
    ctx->pc = 0x488EA8u;
    SET_GPR_U32(ctx, 31, 0x488EB0u);
    ctx->pc = 0x590FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x590FB8u, 0x488EA8u, 0x488EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488EB0u;
label_488eb0:
    // 0x488eb0: 0xc1632c0  jal         func_58CB00
    ctx->pc = 0x488EB0u;
    SET_GPR_U32(ctx, 31, 0x488EB8u);
    ctx->pc = 0x58CB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CB00u, 0x488EB0u, 0x488EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488EB8u;
label_488eb8:
    // 0x488eb8: 0xc162f54  jal         func_58BD50
    ctx->pc = 0x488EB8u;
    SET_GPR_U32(ctx, 31, 0x488EC0u);
    ctx->pc = 0x58BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BD50u, 0x488EB8u, 0x488EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488EC0u;
label_488ec0:
    // 0x488ec0: 0xc179d2c  jal         func_5E74B0
    ctx->pc = 0x488EC0u;
    SET_GPR_U32(ctx, 31, 0x488EC8u);
    ctx->pc = 0x5E74B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E74B0u, 0x488EC0u, 0x488EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488EC8u;
label_488ec8:
    // 0x488ec8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x488EC8u;
    {
        const bool branch_taken_0x488ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x488ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488EC8u;
        // 0x488ecc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x488ec8) {
            ctx->pc = 0x488EDCu;
            goto label_488edc;
        }
    }
    ctx->pc = 0x488ED0u;
    // 0x488ed0: 0xc179d20  jal         func_5E7480
    ctx->pc = 0x488ED0u;
    SET_GPR_U32(ctx, 31, 0x488ED8u);
    ctx->pc = 0x5E7480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7480u, 0x488ED0u, 0x488ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488ED8u;
label_488ed8:
    // 0x488ed8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_488edc:
    // 0x488edc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x488edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x488ee0: 0x3e00008  jr          $ra
    ctx->pc = 0x488EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488EE0u;
        // 0x488ee4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488EE8u;
}
