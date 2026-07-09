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

// Function: sub_00613ED8
// Address: 0x613ed8 - 0x613f18
void sub_00613ED8_0x613ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00613ED8_0x613ed8");
#endif

    switch (ctx->pc) {
        case 0x613ee8u: goto label_613ee8;
        case 0x613f08u: goto label_613f08;
        default: break;
    }

    ctx->pc = 0x613ed8u;

    // 0x613ed8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x613ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x613edc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x613edcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x613ee0: 0xc184efe  jal         func_613BF8
    ctx->pc = 0x613EE0u;
    SET_GPR_U32(ctx, 31, 0x613EE8u);
    ctx->pc = 0x613EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613EE0u;
    // 0x613ee4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613BF8u, 0x613EE0u, 0x613EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613EE8u;
label_613ee8:
    // 0x613ee8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x613EE8u;
    {
        const bool branch_taken_0x613ee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x613EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613EE8u;
        // 0x613eec: 0x93839c64  lbu         $v1, -0x639C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613ee8) {
            ctx->pc = 0x613F08u;
            goto label_613f08;
        }
    }
    ctx->pc = 0x613EF0u;
    // 0x613ef0: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x613ef0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x613ef4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x613EF4u;
    {
        const bool branch_taken_0x613ef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x613EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613EF4u;
        // 0x613ef8: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613ef4) {
            ctx->pc = 0x613F00u;
            goto label_613f00;
        }
    }
    ctx->pc = 0x613EFCu;
    // 0x613efc: 0xa3829c64  sb          $v0, -0x639C($gp)
    ctx->pc = 0x613efcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941796), (uint8_t)GPR_U32(ctx, 2));
label_613f00:
    // 0x613f00: 0xc184f7e  jal         func_613DF8
    ctx->pc = 0x613F00u;
    SET_GPR_U32(ctx, 31, 0x613F08u);
    ctx->pc = 0x613F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613F00u;
    // 0x613f04: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613DF8u, 0x613F00u, 0x613F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613F08u;
label_613f08:
    // 0x613f08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x613f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x613f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x613F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x613F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613F0Cu;
        // 0x613f10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x613F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x613F14u;
    // 0x613f14: 0x0  nop
    ctx->pc = 0x613f14u;
    // NOP
}
