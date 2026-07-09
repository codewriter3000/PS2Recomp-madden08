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

// Function: FUN_0039bbd0
// Address: 0x39bbd0 - 0x39bc18
void FUN_0039bbd0_0x39bbd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039bbd0_0x39bbd0");
#endif

    switch (ctx->pc) {
        case 0x39bbecu: goto label_39bbec;
        case 0x39bbf4u: goto label_39bbf4;
        case 0x39bc0cu: goto label_39bc0c;
        default: break;
    }

    ctx->pc = 0x39bbd0u;

    // 0x39bbd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39bbd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x39bbd4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39bbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39bbd8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x39BBD8u;
    {
        const bool branch_taken_0x39bbd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BBD8u;
        // 0x39bbdc: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bbd8) {
            ctx->pc = 0x39BC04u;
            goto label_39bc04;
        }
    }
    ctx->pc = 0x39BBE0u;
    // 0x39bbe0: 0x8f823900  lw          $v0, 0x3900($gp)
    ctx->pc = 0x39bbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14592)));
    // 0x39bbe4: 0xc0e17a8  jal         func_385EA0
    ctx->pc = 0x39BBE4u;
    SET_GPR_U32(ctx, 31, 0x39BBECu);
    ctx->pc = 0x39BBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BBE4u;
    // 0x39bbe8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385EA0u, 0x39BBE4u, 0x39BBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BBECu;
label_39bbec:
    // 0x39bbec: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39BBECu;
    SET_GPR_U32(ctx, 31, 0x39BBF4u);
    ctx->pc = 0x39BBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BBECu;
    // 0x39bbf0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39BBECu, 0x39BBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BBF4u;
label_39bbf4:
    // 0x39bbf4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39bbf4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39bbf8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x39bbf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x39bbfc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x39BBFCu;
    {
        const bool branch_taken_0x39bbfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BBFCu;
        // 0x39bc00: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bbfc) {
            ctx->pc = 0x39BC0Cu;
            goto label_39bc0c;
        }
    }
    ctx->pc = 0x39BC04u;
label_39bc04:
    // 0x39bc04: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39BC04u;
    SET_GPR_U32(ctx, 31, 0x39BC0Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39BC04u, 0x39BC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BC0Cu;
label_39bc0c:
    // 0x39bc0c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x39bc0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x39bc10: 0x3e00008  jr          $ra
    ctx->pc = 0x39BC10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BC10u;
        // 0x39bc14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BC10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BC18u;
}
