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

// Function: FUN_0039ee20
// Address: 0x39ee20 - 0x39ee5c
void FUN_0039ee20_0x39ee20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039ee20_0x39ee20");
#endif

    switch (ctx->pc) {
        case 0x39ee38u: goto label_39ee38;
        case 0x39ee48u: goto label_39ee48;
        case 0x39ee50u: goto label_39ee50;
        default: break;
    }

    ctx->pc = 0x39ee20u;

    // 0x39ee20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ee20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39ee24: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ee24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39ee28: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x39EE28u;
    {
        const bool branch_taken_0x39ee28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EE28u;
        // 0x39ee2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ee28) {
            ctx->pc = 0x39EE48u;
            goto label_39ee48;
        }
    }
    ctx->pc = 0x39EE30u;
    // 0x39ee30: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39EE30u;
    SET_GPR_U32(ctx, 31, 0x39EE38u);
    ctx->pc = 0x39EE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EE30u;
    // 0x39ee34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39EE30u, 0x39EE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EE38u;
label_39ee38:
    // 0x39ee38: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39ee38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39ee3c: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39ee3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
    // 0x39ee40: 0xc0e282e  jal         func_38A0B8
    ctx->pc = 0x39EE40u;
    SET_GPR_U32(ctx, 31, 0x39EE48u);
    ctx->pc = 0x39EE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EE40u;
    // 0x39ee44: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38A0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38A0B8u, 0x39EE40u, 0x39EE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EE48u;
label_39ee48:
    // 0x39ee48: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39EE48u;
    SET_GPR_U32(ctx, 31, 0x39EE50u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39EE48u, 0x39EE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EE50u;
label_39ee50:
    // 0x39ee50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ee50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39ee54: 0x3e00008  jr          $ra
    ctx->pc = 0x39EE54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39EE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EE54u;
        // 0x39ee58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EE54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39EE5Cu;
}
