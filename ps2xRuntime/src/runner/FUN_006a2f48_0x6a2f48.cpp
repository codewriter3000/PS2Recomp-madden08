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

// Function: FUN_006a2f48
// Address: 0x6a2f48 - 0x6a2fb8
void FUN_006a2f48_0x6a2f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a2f48_0x6a2f48");
#endif

    switch (ctx->pc) {
        case 0x6a2f68u: goto label_6a2f68;
        case 0x6a2f80u: goto label_6a2f80;
        case 0x6a2f98u: goto label_6a2f98;
        default: break;
    }

    ctx->pc = 0x6a2f48u;

    // 0x6a2f48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a2f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a2f4c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6a2f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6a2f50: 0x8c84f12c  lw          $a0, -0xED4($a0)
    ctx->pc = 0x6a2f50u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F12Cu));
    // 0x6a2f54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a2f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a2f58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6a2f58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a2f5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a2f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a2f60: 0xc1d1754  jal         func_745D50
    ctx->pc = 0x6A2F60u;
    SET_GPR_U32(ctx, 31, 0x6A2F68u);
    ctx->pc = 0x6A2F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2F60u;
    // 0x6a2f64: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745D50u, 0x6A2F60u, 0x6A2F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2F68u;
label_6a2f68:
    // 0x6a2f68: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x6A2F68u;
    {
        const bool branch_taken_0x6a2f68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a2f68) {
            ctx->pc = 0x6A2F6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A2F68u;
            // 0x6a2f6c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A2FA4u;
            goto label_6a2fa4;
        }
    }
    ctx->pc = 0x6A2F70u;
    // 0x6a2f70: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6a2f70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6a2f74: 0x8c84f12c  lw          $a0, -0xED4($a0)
    ctx->pc = 0x6a2f74u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F12Cu));
    // 0x6a2f78: 0xc1d1754  jal         func_745D50
    ctx->pc = 0x6A2F78u;
    SET_GPR_U32(ctx, 31, 0x6A2F80u);
    ctx->pc = 0x6A2F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2F78u;
    // 0x6a2f7c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745D50u, 0x6A2F78u, 0x6A2F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2F80u;
label_6a2f80:
    // 0x6a2f80: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x6A2F80u;
    {
        const bool branch_taken_0x6a2f80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a2f80) {
            ctx->pc = 0x6A2F84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A2F80u;
            // 0x6a2f84: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A2FA4u;
            goto label_6a2fa4;
        }
    }
    ctx->pc = 0x6A2F88u;
    // 0x6a2f88: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6a2f88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6a2f8c: 0x8c84f12c  lw          $a0, -0xED4($a0)
    ctx->pc = 0x6a2f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F12Cu));
    // 0x6a2f90: 0xc1d1754  jal         func_745D50
    ctx->pc = 0x6A2F90u;
    SET_GPR_U32(ctx, 31, 0x6A2F98u);
    ctx->pc = 0x6A2F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2F90u;
    // 0x6a2f94: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745D50u, 0x6A2F90u, 0x6A2F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2F98u;
label_6a2f98:
    // 0x6a2f98: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A2F98u;
    {
        const bool branch_taken_0x6a2f98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A2F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2F98u;
        // 0x6a2f9c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2f98) {
            ctx->pc = 0x6A2FA8u;
            goto label_6a2fa8;
        }
    }
    ctx->pc = 0x6A2FA0u;
    // 0x6a2fa0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x6a2fa0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a2fa4:
    // 0x6a2fa4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6a2fa4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6a2fa8:
    // 0x6a2fa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a2fa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a2fac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a2facu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a2fb0: 0x3e00008  jr          $ra
    ctx->pc = 0x6A2FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A2FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2FB0u;
        // 0x6a2fb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A2FB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A2FB8u;
}
