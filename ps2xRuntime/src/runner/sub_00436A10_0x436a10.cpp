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

// Function: sub_00436A10
// Address: 0x436a10 - 0x436a68
void sub_00436A10_0x436a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00436A10_0x436a10");
#endif

    switch (ctx->pc) {
        case 0x436a28u: goto label_436a28;
        default: break;
    }

    ctx->pc = 0x436a10u;

    // 0x436a10: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x436a10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x436a14: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x436a14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x436a18: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x436a18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x436a1c: 0x24458ba8  addiu       $a1, $v0, -0x7458
    ctx->pc = 0x436a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937512));
    // 0x436a20: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x436a20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436a24: 0x34c6feff  ori         $a2, $a2, 0xFEFF
    ctx->pc = 0x436a24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65279);
label_436a28:
    // 0x436a28: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x436A28u;
    {
        const bool branch_taken_0x436a28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x436A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436A28u;
        // 0x436a2c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436a28) {
            ctx->pc = 0x436A40u;
            goto label_436a40;
        }
    }
    ctx->pc = 0x436A30u;
    // 0x436a30: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x436a30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x436a34: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x436a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x436a38: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x436A38u;
    {
        const bool branch_taken_0x436a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x436A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436A38u;
        // 0x436a3c: 0x461024  and         $v0, $v0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436a38) {
            ctx->pc = 0x436A4Cu;
            goto label_436a4c;
        }
    }
    ctx->pc = 0x436A40u;
label_436a40:
    // 0x436a40: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x436a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x436a44: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x436a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x436a48: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x436a48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
label_436a4c:
    // 0x436a4c: 0xac620018  sw          $v0, 0x18($v1)
    ctx->pc = 0x436a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 2));
    // 0x436a50: 0x2ce20002  sltiu       $v0, $a3, 0x2
    ctx->pc = 0x436a50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x436a54: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x436A54u;
    {
        const bool branch_taken_0x436a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x436A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436A54u;
        // 0x436a58: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436a54) {
            ctx->pc = 0x436A28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_436a28;
        }
    }
    ctx->pc = 0x436A5Cu;
    // 0x436a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x436A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x436A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x436A64u;
    // 0x436a64: 0x0  nop
    ctx->pc = 0x436a64u;
    // NOP
}
