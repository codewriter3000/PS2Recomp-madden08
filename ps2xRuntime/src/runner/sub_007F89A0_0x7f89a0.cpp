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

// Function: sub_007F89A0
// Address: 0x7f89a0 - 0x7f89e0
void sub_007F89A0_0x7f89a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F89A0_0x7f89a0");
#endif

    switch (ctx->pc) {
        case 0x7f89a8u: goto label_7f89a8;
        default: break;
    }

    ctx->pc = 0x7f89a0u;

    // 0x7f89a0: 0x8f832058  lw          $v1, 0x2058($gp)
    ctx->pc = 0x7f89a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8280)));
    // 0x7f89a4: 0x0  nop
    ctx->pc = 0x7f89a4u;
    // NOP
label_7f89a8:
    // 0x7f89a8: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x7F89A8u;
    {
        const bool branch_taken_0x7f89a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F89ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F89A8u;
        // 0x7f89ac: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f89a8) {
            ctx->pc = 0x7F89D4u;
            goto label_7f89d4;
        }
    }
    ctx->pc = 0x7F89B0u;
    // 0x7f89b0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7f89b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7f89b4: 0x5482fffc  bnel        $a0, $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7F89B4u;
    {
        const bool branch_taken_0x7f89b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f89b4) {
            ctx->pc = 0x7F89B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F89B4u;
            // 0x7f89b8: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F89A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f89a8;
        }
    }
    ctx->pc = 0x7F89BCu;
    // 0x7f89bc: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F89BCu;
    {
        const bool branch_taken_0x7f89bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f89bc) {
            ctx->pc = 0x7F89C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F89BCu;
            // 0x7f89c0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F89D4u;
            goto label_7f89d4;
        }
    }
    ctx->pc = 0x7F89C4u;
    // 0x7f89c4: 0x90620010  lbu         $v0, 0x10($v1)
    ctx->pc = 0x7f89c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7f89c8: 0x3842001f  xori        $v0, $v0, 0x1F
    ctx->pc = 0x7f89c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)31);
    // 0x7f89cc: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x7f89ccu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x7f89d0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x7f89d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_7f89d4:
    // 0x7f89d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7F89D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F89D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F89D4u;
        // 0x7f89d8: 0x3100b  movn        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F89D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F89DCu;
    // 0x7f89dc: 0x0  nop
    ctx->pc = 0x7f89dcu;
    // NOP
}
