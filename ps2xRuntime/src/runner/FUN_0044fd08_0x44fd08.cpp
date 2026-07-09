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

// Function: FUN_0044fd08
// Address: 0x44fd08 - 0x44fd40
void FUN_0044fd08_0x44fd08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044fd08_0x44fd08");
#endif

    switch (ctx->pc) {
        case 0x44fd18u: goto label_44fd18;
        case 0x44fd2cu: goto label_44fd2c;
        case 0x44fd34u: goto label_44fd34;
        default: break;
    }

    ctx->pc = 0x44fd08u;

    // 0x44fd08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44fd08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44fd0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44fd0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44fd10: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x44FD10u;
    SET_GPR_U32(ctx, 31, 0x44FD18u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x44FD10u, 0x44FD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FD18u;
label_44fd18:
    // 0x44fd18: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x44fd18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x44fd1c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x44FD1Cu;
    {
        const bool branch_taken_0x44fd1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x44fd1c) {
            ctx->pc = 0x44FD2Cu;
            goto label_44fd2c;
        }
    }
    ctx->pc = 0x44FD24u;
    // 0x44fd24: 0xc1c425e  jal         func_710978
    ctx->pc = 0x44FD24u;
    SET_GPR_U32(ctx, 31, 0x44FD2Cu);
    ctx->pc = 0x710978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710978u, 0x44FD24u, 0x44FD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FD2Cu;
label_44fd2c:
    // 0x44fd2c: 0xc1c09de  jal         func_702778
    ctx->pc = 0x44FD2Cu;
    SET_GPR_U32(ctx, 31, 0x44FD34u);
    ctx->pc = 0x702778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702778u, 0x44FD2Cu, 0x44FD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FD34u;
label_44fd34:
    // 0x44fd34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44fd34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44fd38: 0x3e00008  jr          $ra
    ctx->pc = 0x44FD38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44FD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FD38u;
        // 0x44fd3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44FD38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44FD40u;
}
