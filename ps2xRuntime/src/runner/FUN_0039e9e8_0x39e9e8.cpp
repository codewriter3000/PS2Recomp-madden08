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

// Function: FUN_0039e9e8
// Address: 0x39e9e8 - 0x39ea28
void FUN_0039e9e8_0x39e9e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039e9e8_0x39e9e8");
#endif

    switch (ctx->pc) {
        case 0x39ea04u: goto label_39ea04;
        case 0x39ea0cu: goto label_39ea0c;
        case 0x39ea1cu: goto label_39ea1c;
        default: break;
    }

    ctx->pc = 0x39e9e8u;

    // 0x39e9e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39e9e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39e9ec: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39e9f0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x39E9F0u;
    {
        const bool branch_taken_0x39e9f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E9F0u;
        // 0x39e9f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e9f0) {
            ctx->pc = 0x39EA14u;
            goto label_39ea14;
        }
    }
    ctx->pc = 0x39E9F8u;
    // 0x39e9f8: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39e9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
    // 0x39e9fc: 0xc0e2758  jal         func_389D60
    ctx->pc = 0x39E9FCu;
    SET_GPR_U32(ctx, 31, 0x39EA04u);
    ctx->pc = 0x39EA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E9FCu;
    // 0x39ea00: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389D60u, 0x39E9FCu, 0x39EA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EA04u;
label_39ea04:
    // 0x39ea04: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39EA04u;
    SET_GPR_U32(ctx, 31, 0x39EA0Cu);
    ctx->pc = 0x39EA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EA04u;
    // 0x39ea08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39EA04u, 0x39EA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EA0Cu;
label_39ea0c:
    // 0x39ea0c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39EA0Cu;
    {
        const bool branch_taken_0x39ea0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EA0Cu;
        // 0x39ea10: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ea0c) {
            ctx->pc = 0x39EA20u;
            goto label_39ea20;
        }
    }
    ctx->pc = 0x39EA14u;
label_39ea14:
    // 0x39ea14: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39EA14u;
    SET_GPR_U32(ctx, 31, 0x39EA1Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39EA14u, 0x39EA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EA1Cu;
label_39ea1c:
    // 0x39ea1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ea1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ea20:
    // 0x39ea20: 0x3e00008  jr          $ra
    ctx->pc = 0x39EA20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39EA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EA20u;
        // 0x39ea24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EA20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39EA28u;
}
