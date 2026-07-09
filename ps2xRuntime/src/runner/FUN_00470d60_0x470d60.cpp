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

// Function: FUN_00470d60
// Address: 0x470d60 - 0x470d98
void FUN_00470d60_0x470d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00470d60_0x470d60");
#endif

    ctx->pc = 0x470d60u;

    // 0x470d60: 0x93828272  lbu         $v0, -0x7D8E($gp)
    ctx->pc = 0x470d60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935154)));
    // 0x470d64: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x470d64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x470d68: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x470d68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x470d6c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x470d6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x470d70: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x470D70u;
    {
        const bool branch_taken_0x470d70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x470D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470D70u;
        // 0x470d74: 0x3463ffff  ori         $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x470d70) {
            ctx->pc = 0x470D90u;
            goto label_470d90;
        }
    }
    ctx->pc = 0x470D78u;
    // 0x470d78: 0x24030034  addiu       $v1, $zero, 0x34
    ctx->pc = 0x470d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x470d7c: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x470d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x470d80: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x470d80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x470d84: 0x24423600  addiu       $v0, $v0, 0x3600
    ctx->pc = 0x470d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13824));
    // 0x470d88: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x470d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x470d8c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x470d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_470d90:
    // 0x470d90: 0x3e00008  jr          $ra
    ctx->pc = 0x470D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x470D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470D90u;
        // 0x470d94: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x470D90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x470D98u;
}
