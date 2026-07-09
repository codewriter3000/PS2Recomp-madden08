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

// Function: FUN_00651c68
// Address: 0x651c68 - 0x651cc8
void FUN_00651c68_0x651c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00651c68_0x651c68");
#endif

    switch (ctx->pc) {
        case 0x651c90u: goto label_651c90;
        default: break;
    }

    ctx->pc = 0x651c68u;

    // 0x651c68: 0x9782a098  lhu         $v0, -0x5F68($gp)
    ctx->pc = 0x651c68u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942872)));
    // 0x651c6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x651c6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651c70: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x651C70u;
    {
        const bool branch_taken_0x651c70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x651C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651C70u;
        // 0x651c74: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651c70) {
            ctx->pc = 0x651CB8u;
            goto label_651cb8;
        }
    }
    ctx->pc = 0x651C78u;
    // 0x651c78: 0x8f83a094  lw          $v1, -0x5F6C($gp)
    ctx->pc = 0x651c78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942868)));
    // 0x651c7c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x651c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x651c80: 0x1044000d  beq         $v0, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x651C80u;
    {
        const bool branch_taken_0x651c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x651C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651C80u;
        // 0x651c84: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651c80) {
            ctx->pc = 0x651CB8u;
            goto label_651cb8;
        }
    }
    ctx->pc = 0x651C88u;
    // 0x651c88: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x651c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x651c8c: 0x0  nop
    ctx->pc = 0x651c8cu;
    // NOP
label_651c90:
    // 0x651c90: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x651c90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x651c94: 0xa6182b  sltu        $v1, $a1, $a2
    ctx->pc = 0x651c94u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x651c98: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x651C98u;
    {
        const bool branch_taken_0x651c98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x651C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651C98u;
        // 0x651c9c: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x651c98) {
            ctx->pc = 0x651CC0u;
            goto label_651cc0;
        }
    }
    ctx->pc = 0x651CA0u;
    // 0x651ca0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x651ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x651ca4: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x651ca4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x651ca8: 0x671021  addu        $v0, $v1, $a3
    ctx->pc = 0x651ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x651cac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x651cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x651cb0: 0x5464fff7  bnel        $v1, $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x651CB0u;
    {
        const bool branch_taken_0x651cb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x651cb0) {
            ctx->pc = 0x651CB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x651CB0u;
            // 0x651cb4: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x651C90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_651c90;
        }
    }
    ctx->pc = 0x651CB8u;
label_651cb8:
    // 0x651cb8: 0xa6182b  sltu        $v1, $a1, $a2
    ctx->pc = 0x651cb8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x651cbc: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x651cbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_651cc0:
    // 0x651cc0: 0x3e00008  jr          $ra
    ctx->pc = 0x651CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x651CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651CC0u;
        // 0x651cc4: 0xa3100b  movn        $v0, $a1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x651CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x651CC8u;
}
