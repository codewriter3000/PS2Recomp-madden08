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

// Function: FUN_006e1f20
// Address: 0x6e1f20 - 0x6e1f68
void FUN_006e1f20_0x6e1f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e1f20_0x6e1f20");
#endif

    switch (ctx->pc) {
        case 0x6e1f30u: goto label_6e1f30;
        case 0x6e1f40u: goto label_6e1f40;
        case 0x6e1f58u: goto label_6e1f58;
        default: break;
    }

    ctx->pc = 0x6e1f20u;

    // 0x6e1f20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6e1f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6e1f24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e1f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e1f28: 0xc12687e  jal         func_49A1F8
    ctx->pc = 0x6E1F28u;
    SET_GPR_U32(ctx, 31, 0x6E1F30u);
    ctx->pc = 0x6E1F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1F28u;
    // 0x6e1f2c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A1F8u, 0x6E1F28u, 0x6E1F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1F30u;
label_6e1f30:
    // 0x6e1f30: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E1F30u;
    {
        const bool branch_taken_0x6e1f30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E1F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1F30u;
        // 0x6e1f34: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1f30) {
            ctx->pc = 0x6E1F48u;
            goto label_6e1f48;
        }
    }
    ctx->pc = 0x6E1F38u;
    // 0x6e1f38: 0xc12688a  jal         func_49A228
    ctx->pc = 0x6E1F38u;
    SET_GPR_U32(ctx, 31, 0x6E1F40u);
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x6E1F38u, 0x6E1F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1F40u;
label_6e1f40:
    // 0x6e1f40: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6E1F40u;
    {
        const bool branch_taken_0x6e1f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E1F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1F40u;
        // 0x6e1f44: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1f40) {
            ctx->pc = 0x6E1F58u;
            goto label_6e1f58;
        }
    }
    ctx->pc = 0x6E1F48u;
label_6e1f48:
    // 0x6e1f48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e1f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1f4c: 0x24a5ce18  addiu       $a1, $a1, -0x31E8
    ctx->pc = 0x6e1f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954520));
    // 0x6e1f50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E1F50u;
    SET_GPR_U32(ctx, 31, 0x6E1F58u);
    ctx->pc = 0x6E1F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1F50u;
    // 0x6e1f54: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E1F50u, 0x6E1F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1F58u;
label_6e1f58:
    // 0x6e1f58: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6e1f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e1f5c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e1f5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e1f60: 0x3e00008  jr          $ra
    ctx->pc = 0x6E1F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E1F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1F60u;
        // 0x6e1f64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E1F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E1F68u;
}
