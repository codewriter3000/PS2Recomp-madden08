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

// Function: FUN_00262eb0
// Address: 0x262eb0 - 0x262f08
void FUN_00262eb0_0x262eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00262eb0_0x262eb0");
#endif

    switch (ctx->pc) {
        case 0x262ec0u: goto label_262ec0;
        case 0x262ed4u: goto label_262ed4;
        case 0x262edcu: goto label_262edc;
        case 0x262ef0u: goto label_262ef0;
        case 0x262ef8u: goto label_262ef8;
        default: break;
    }

    ctx->pc = 0x262eb0u;

    // 0x262eb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x262eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x262eb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x262eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x262eb8: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x262EB8u;
    SET_GPR_U32(ctx, 31, 0x262EC0u);
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x262EB8u, 0x262EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262EC0u;
label_262ec0:
    // 0x262ec0: 0x9387ed08  lbu         $a3, -0x12F8($gp)
    ctx->pc = 0x262ec0u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962440)));
    // 0x262ec4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x262ec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262ec8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x262ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262ecc: 0xc1b9be8  jal         func_6E6FA0
    ctx->pc = 0x262ECCu;
    SET_GPR_U32(ctx, 31, 0x262ED4u);
    ctx->pc = 0x262ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262ECCu;
    // 0x262ed0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6FA0u, 0x262ECCu, 0x262ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262ED4u;
label_262ed4:
    // 0x262ed4: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x262ED4u;
    SET_GPR_U32(ctx, 31, 0x262EDCu);
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x262ED4u, 0x262EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262EDCu;
label_262edc:
    // 0x262edc: 0x9387ed08  lbu         $a3, -0x12F8($gp)
    ctx->pc = 0x262edcu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962440)));
    // 0x262ee0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x262ee0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262ee4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x262ee4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262ee8: 0xc1b9be8  jal         func_6E6FA0
    ctx->pc = 0x262EE8u;
    SET_GPR_U32(ctx, 31, 0x262EF0u);
    ctx->pc = 0x262EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262EE8u;
    // 0x262eec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6FA0u, 0x262EE8u, 0x262EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262EF0u;
label_262ef0:
    // 0x262ef0: 0xc09ab0c  jal         func_26AC30
    ctx->pc = 0x262EF0u;
    SET_GPR_U32(ctx, 31, 0x262EF8u);
    ctx->pc = 0x262EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262EF0u;
    // 0x262ef4: 0x9384ed08  lbu         $a0, -0x12F8($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962440)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AC30u, 0x262EF0u, 0x262EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262EF8u;
label_262ef8:
    // 0x262ef8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x262ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x262efc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x262efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x262f00: 0x3e00008  jr          $ra
    ctx->pc = 0x262F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262F00u;
        // 0x262f04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262F08u;
}
