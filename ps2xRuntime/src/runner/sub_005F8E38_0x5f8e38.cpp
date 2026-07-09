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

// Function: sub_005F8E38
// Address: 0x5f8e38 - 0x5f8e88
void sub_005F8E38_0x5f8e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F8E38_0x5f8e38");
#endif

    ctx->pc = 0x5f8e38u;

    // 0x5f8e38: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x5f8e38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f8e3c: 0x90a2003d  lbu         $v0, 0x3D($a1)
    ctx->pc = 0x5f8e3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 61)));
    // 0x5f8e40: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5F8E40u;
    {
        const bool branch_taken_0x5f8e40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F8E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8E40u;
        // 0x5f8e44: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8e40) {
            ctx->pc = 0x5F8E7Cu;
            goto label_5f8e7c;
        }
    }
    ctx->pc = 0x5F8E48u;
    // 0x5f8e48: 0x8ca20020  lw          $v0, 0x20($a1)
    ctx->pc = 0x5f8e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x5f8e4c: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x5f8e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x5f8e50: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5f8e50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x5f8e54: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x5f8e54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x5f8e58: 0x14640008  bne         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5F8E58u;
    {
        const bool branch_taken_0x5f8e58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x5F8E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8E58u;
        // 0x5f8e5c: 0x24020052  addiu       $v0, $zero, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8e58) {
            ctx->pc = 0x5F8E7Cu;
            goto label_5f8e7c;
        }
    }
    ctx->pc = 0x5F8E60u;
    // 0x5f8e60: 0x8ca30034  lw          $v1, 0x34($a1)
    ctx->pc = 0x5f8e60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
    // 0x5f8e64: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F8E64u;
    {
        const bool branch_taken_0x5f8e64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F8E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8E64u;
        // 0x5f8e68: 0x24020078  addiu       $v0, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8e64) {
            ctx->pc = 0x5F8E78u;
            goto label_5f8e78;
        }
    }
    ctx->pc = 0x5F8E6Cu;
    // 0x5f8e6c: 0x8ca30038  lw          $v1, 0x38($a1)
    ctx->pc = 0x5f8e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 56)));
    // 0x5f8e70: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F8E70u;
    {
        const bool branch_taken_0x5f8e70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f8e70) {
            ctx->pc = 0x5F8E7Cu;
            goto label_5f8e7c;
        }
    }
    ctx->pc = 0x5F8E78u;
label_5f8e78:
    // 0x5f8e78: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5f8e78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5f8e7c:
    // 0x5f8e7c: 0x3e00008  jr          $ra
    ctx->pc = 0x5F8E7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F8E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8E7Cu;
        // 0x5f8e80: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F8E7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F8E84u;
    // 0x5f8e84: 0x0  nop
    ctx->pc = 0x5f8e84u;
    // NOP
}
