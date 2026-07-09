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

// Function: FUN_00745c38
// Address: 0x745c38 - 0x745c98
void FUN_00745c38_0x745c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00745c38_0x745c38");
#endif

    switch (ctx->pc) {
        case 0x745c78u: goto label_745c78;
        case 0x745c8cu: goto label_745c8c;
        default: break;
    }

    ctx->pc = 0x745c38u;

    // 0x745c38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x745c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x745c3c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x745c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x745c40: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x745c40u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x745c44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x745c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x745c48: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x745C48u;
    {
        const bool branch_taken_0x745c48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x745C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745C48u;
        // 0x745c4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745c48) {
            ctx->pc = 0x745C58u;
            goto label_745c58;
        }
    }
    ctx->pc = 0x745C50u;
    // 0x745c50: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x745c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x745c54: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x745c54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_745c58:
    // 0x745c58: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x745C58u;
    {
        const bool branch_taken_0x745c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x745C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745C58u;
        // 0x745c5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745c58) {
            ctx->pc = 0x745C78u;
            goto label_745c78;
        }
    }
    ctx->pc = 0x745C60u;
    // 0x745c60: 0x3c057175  lui         $a1, 0x7175
    ctx->pc = 0x745c60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29045 << 16));
    // 0x745c64: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x745c64u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x745c68: 0x34a56974  ori         $a1, $a1, 0x6974
    ctx->pc = 0x745c68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26996);
    // 0x745c6c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x745c6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x745c70: 0xc1d096c  jal         func_7425B0
    ctx->pc = 0x745C70u;
    SET_GPR_U32(ctx, 31, 0x745C78u);
    ctx->pc = 0x745C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745C70u;
    // 0x745c74: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7425B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7425B0u, 0x745C70u, 0x745C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745C78u;
label_745c78:
    // 0x745c78: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x745c78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x745c7c: 0x8c84a518  lw          $a0, -0x5AE8($a0)
    ctx->pc = 0x745c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90A518u));
    // 0x745c80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x745c80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x745c84: 0xc1d1fc0  jal         func_747F00
    ctx->pc = 0x745C84u;
    SET_GPR_U32(ctx, 31, 0x745C8Cu);
    ctx->pc = 0x745C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745C84u;
    // 0x745c88: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747F00u, 0x745C84u, 0x745C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745C8Cu;
label_745c8c:
    // 0x745c8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x745c8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x745c90: 0x3e00008  jr          $ra
    ctx->pc = 0x745C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x745C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745C90u;
        // 0x745c94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x745C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x745C98u;
}
