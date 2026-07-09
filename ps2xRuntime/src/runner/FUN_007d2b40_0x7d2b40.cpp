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

// Function: FUN_007d2b40
// Address: 0x7d2b40 - 0x7d2ba8
void FUN_007d2b40_0x7d2b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d2b40_0x7d2b40");
#endif

    switch (ctx->pc) {
        case 0x7d2b5cu: goto label_7d2b5c;
        case 0x7d2b80u: goto label_7d2b80;
        case 0x7d2b90u: goto label_7d2b90;
        default: break;
    }

    ctx->pc = 0x7d2b40u;

    // 0x7d2b40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7d2b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7d2b44: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7d2b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7d2b48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7d2b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7d2b4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d2b4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d2b50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d2b50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d2b54: 0xc1f46c0  jal         func_7D1B00
    ctx->pc = 0x7D2B54u;
    SET_GPR_U32(ctx, 31, 0x7D2B5Cu);
    ctx->pc = 0x7D2B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2B54u;
    // 0x7d2b58: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1B00u, 0x7D2B54u, 0x7D2B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2B5Cu;
label_7d2b5c:
    // 0x7d2b5c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7d2b5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d2b60: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x7d2b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7d2b64: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7D2B64u;
    {
        const bool branch_taken_0x7d2b64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d2b64) {
            ctx->pc = 0x7D2B68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D2B64u;
            // 0x7d2b68: 0x8e05001c  lw          $a1, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D2B88u;
            goto label_7d2b88;
        }
    }
    ctx->pc = 0x7D2B6Cu;
    // 0x7d2b6c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x7d2b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d2b70: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x7d2b70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7d2b74: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d2b74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d2b78: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x7D2B78u;
    SET_GPR_U32(ctx, 31, 0x7D2B80u);
    ctx->pc = 0x7D2B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2B78u;
    // 0x7d2b7c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x7D2B78u, 0x7D2B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2B80u;
label_7d2b80:
    // 0x7d2b80: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7D2B80u;
    {
        const bool branch_taken_0x7d2b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2B80u;
        // 0x7d2b84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2b80) {
            ctx->pc = 0x7D2B94u;
            goto label_7d2b94;
        }
    }
    ctx->pc = 0x7D2B88u;
label_7d2b88:
    // 0x7d2b88: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7D2B88u;
    SET_GPR_U32(ctx, 31, 0x7D2B90u);
    ctx->pc = 0x7D2B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2B88u;
    // 0x7d2b8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7D2B88u, 0x7D2B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2B90u;
label_7d2b90:
    // 0x7d2b90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7d2b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7d2b94:
    // 0x7d2b94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7d2b94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d2b98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7d2b98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d2b9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d2b9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d2ba0: 0x3e00008  jr          $ra
    ctx->pc = 0x7D2BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D2BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2BA0u;
        // 0x7d2ba4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D2BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D2BA8u;
}
