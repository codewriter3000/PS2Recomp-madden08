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

// Function: FUN_0039ef18
// Address: 0x39ef18 - 0x39ef58
void FUN_0039ef18_0x39ef18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039ef18_0x39ef18");
#endif

    switch (ctx->pc) {
        case 0x39ef34u: goto label_39ef34;
        case 0x39ef3cu: goto label_39ef3c;
        case 0x39ef4cu: goto label_39ef4c;
        default: break;
    }

    ctx->pc = 0x39ef18u;

    // 0x39ef18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ef18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39ef1c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ef1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39ef20: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x39EF20u;
    {
        const bool branch_taken_0x39ef20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EF20u;
        // 0x39ef24: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ef20) {
            ctx->pc = 0x39EF44u;
            goto label_39ef44;
        }
    }
    ctx->pc = 0x39EF28u;
    // 0x39ef28: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39ef28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
    // 0x39ef2c: 0xc0e285a  jal         func_38A168
    ctx->pc = 0x39EF2Cu;
    SET_GPR_U32(ctx, 31, 0x39EF34u);
    ctx->pc = 0x39EF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EF2Cu;
    // 0x39ef30: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38A168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38A168u, 0x39EF2Cu, 0x39EF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EF34u;
label_39ef34:
    // 0x39ef34: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x39EF34u;
    SET_GPR_U32(ctx, 31, 0x39EF3Cu);
    ctx->pc = 0x39EF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EF34u;
    // 0x39ef38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x39EF34u, 0x39EF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EF3Cu;
label_39ef3c:
    // 0x39ef3c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39EF3Cu;
    {
        const bool branch_taken_0x39ef3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EF3Cu;
        // 0x39ef40: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ef3c) {
            ctx->pc = 0x39EF50u;
            goto label_39ef50;
        }
    }
    ctx->pc = 0x39EF44u;
label_39ef44:
    // 0x39ef44: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39EF44u;
    SET_GPR_U32(ctx, 31, 0x39EF4Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39EF44u, 0x39EF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EF4Cu;
label_39ef4c:
    // 0x39ef4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ef4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ef50:
    // 0x39ef50: 0x3e00008  jr          $ra
    ctx->pc = 0x39EF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39EF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EF50u;
        // 0x39ef54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EF50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39EF58u;
}
