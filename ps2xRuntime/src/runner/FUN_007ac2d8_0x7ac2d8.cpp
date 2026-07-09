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

// Function: FUN_007ac2d8
// Address: 0x7ac2d8 - 0x7ac328
void FUN_007ac2d8_0x7ac2d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ac2d8_0x7ac2d8");
#endif

    switch (ctx->pc) {
        case 0x7ac2f8u: goto label_7ac2f8;
        default: break;
    }

    ctx->pc = 0x7ac2d8u;

    // 0x7ac2d8: 0x9082000d  lbu         $v0, 0xD($a0)
    ctx->pc = 0x7ac2d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x7ac2dc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7ac2dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7ac2e0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7AC2E0u;
    {
        const bool branch_taken_0x7ac2e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC2E0u;
        // 0x7ac2e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac2e0) {
            ctx->pc = 0x7AC31Cu;
            goto label_7ac31c;
        }
    }
    ctx->pc = 0x7AC2E8u;
    // 0x7ac2e8: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x7ac2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x7ac2ec: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x7ac2ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac2f0: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x7ac2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x7ac2f4: 0x0  nop
    ctx->pc = 0x7ac2f4u;
    // NOP
label_7ac2f8:
    // 0x7ac2f8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x7ac2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7ac2fc: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x7ac2fcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7ac300: 0x10650007  beq         $v1, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7AC300u;
    {
        const bool branch_taken_0x7ac300 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x7ac300) {
            ctx->pc = 0x7AC320u;
            goto label_7ac320;
        }
    }
    ctx->pc = 0x7AC308u;
    // 0x7ac308: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x7ac308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7ac30c: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x7ac30cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7ac310: 0xc7182b  sltu        $v1, $a2, $a3
    ctx->pc = 0x7ac310u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x7ac314: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7AC314u;
    {
        const bool branch_taken_0x7ac314 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AC318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC314u;
        // 0x7ac318: 0x610c0  sll         $v0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac314) {
            ctx->pc = 0x7AC2F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ac2f8;
        }
    }
    ctx->pc = 0x7AC31Cu;
label_7ac31c:
    // 0x7ac31c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7ac31cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7ac320:
    // 0x7ac320: 0x3e00008  jr          $ra
    ctx->pc = 0x7AC320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AC320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AC328u;
}
