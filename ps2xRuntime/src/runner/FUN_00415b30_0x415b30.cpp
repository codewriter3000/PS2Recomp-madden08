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

// Function: FUN_00415b30
// Address: 0x415b30 - 0x415b98
void FUN_00415b30_0x415b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00415b30_0x415b30");
#endif

    switch (ctx->pc) {
        case 0x415b50u: goto label_415b50;
        case 0x415b70u: goto label_415b70;
        case 0x415b78u: goto label_415b78;
        default: break;
    }

    ctx->pc = 0x415b30u;

    // 0x415b30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x415b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x415b34: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x415b34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x415b38: 0x24427ca0  addiu       $v0, $v0, 0x7CA0
    ctx->pc = 0x415b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31904));
    // 0x415b3c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x415b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x415b40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x415b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x415b44: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x415b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x415b48: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x415b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x415b4c: 0x24420075  addiu       $v0, $v0, 0x75
    ctx->pc = 0x415b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 117));
label_415b50:
    // 0x415b50: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x415b50u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x415b54: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x415b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x415b58: 0x0  nop
    ctx->pc = 0x415b58u;
    // NOP
    // 0x415b5c: 0x0  nop
    ctx->pc = 0x415b5cu;
    // NOP
    // 0x415b60: 0x0  nop
    ctx->pc = 0x415b60u;
    // NOP
    // 0x415b64: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x415B64u;
    {
        const bool branch_taken_0x415b64 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x415B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415B64u;
        // 0x415b68: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415b64) {
            ctx->pc = 0x415B50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_415b50;
        }
    }
    ctx->pc = 0x415B6Cu;
    // 0x415b6c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x415b6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_415b70:
    // 0x415b70: 0xc129692  jal         func_4A5A48
    ctx->pc = 0x415B70u;
    SET_GPR_U32(ctx, 31, 0x415B78u);
    ctx->pc = 0x415B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415B70u;
    // 0x415b74: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5A48u, 0x415B70u, 0x415B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415B78u;
label_415b78:
    // 0x415b78: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x415b78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x415b7c: 0x2e020010  sltiu       $v0, $s0, 0x10
    ctx->pc = 0x415b7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x415b80: 0x0  nop
    ctx->pc = 0x415b80u;
    // NOP
    // 0x415b84: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x415B84u;
    {
        const bool branch_taken_0x415b84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x415B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415B84u;
        // 0x415b88: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415b84) {
            ctx->pc = 0x415B70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_415b70;
        }
    }
    ctx->pc = 0x415B8Cu;
    // 0x415b8c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x415b8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x415b90: 0x3e00008  jr          $ra
    ctx->pc = 0x415B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x415B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415B90u;
        // 0x415b94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x415B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x415B98u;
}
