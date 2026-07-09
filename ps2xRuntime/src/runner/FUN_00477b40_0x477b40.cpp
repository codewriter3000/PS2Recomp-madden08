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

// Function: FUN_00477b40
// Address: 0x477b40 - 0x477bc8
void FUN_00477b40_0x477b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00477b40_0x477b40");
#endif

    switch (ctx->pc) {
        case 0x477b58u: goto label_477b58;
        case 0x477b74u: goto label_477b74;
        case 0x477b84u: goto label_477b84;
        case 0x477ba8u: goto label_477ba8;
        case 0x477bb8u: goto label_477bb8;
        default: break;
    }

    ctx->pc = 0x477b40u;

    // 0x477b40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x477b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x477b44: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x477b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x477b48: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x477b48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477b4c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x477b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x477b50: 0xc11f114  jal         func_47C450
    ctx->pc = 0x477B50u;
    SET_GPR_U32(ctx, 31, 0x477B58u);
    ctx->pc = 0x477B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477B50u;
    // 0x477b54: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C450u, 0x477B50u, 0x477B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477B58u;
label_477b58:
    // 0x477b58: 0x8e031c48  lw          $v1, 0x1C48($s0)
    ctx->pc = 0x477b58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
    // 0x477b5c: 0x30620080  andi        $v0, $v1, 0x80
    ctx->pc = 0x477b5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x477b60: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x477B60u;
    {
        const bool branch_taken_0x477b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x477B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477B60u;
        // 0x477b64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477b60) {
            ctx->pc = 0x477B8Cu;
            goto label_477b8c;
        }
    }
    ctx->pc = 0x477B68u;
    // 0x477b68: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x477b68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x477b6c: 0xc11deb8  jal         func_477AE0
    ctx->pc = 0x477B6Cu;
    SET_GPR_U32(ctx, 31, 0x477B74u);
    ctx->pc = 0x477B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477B6Cu;
    // 0x477b70: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x477AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x477AE0u, 0x477B6Cu, 0x477B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477B74u;
label_477b74:
    // 0x477b74: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x477b74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x477b78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x477b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477b7c: 0xc11e1f4  jal         func_4787D0
    ctx->pc = 0x477B7Cu;
    SET_GPR_U32(ctx, 31, 0x477B84u);
    ctx->pc = 0x477B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477B7Cu;
    // 0x477b80: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4787D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4787D0u, 0x477B7Cu, 0x477B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477B84u;
label_477b84:
    // 0x477b84: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x477B84u;
    {
        const bool branch_taken_0x477b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x477B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477B84u;
        // 0x477b88: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477b84) {
            ctx->pc = 0x477BBCu;
            goto label_477bbc;
        }
    }
    ctx->pc = 0x477B8Cu;
label_477b8c:
    // 0x477b8c: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x477b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x477b90: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x477b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x477b94: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x477B94u;
    {
        const bool branch_taken_0x477b94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x477b94) {
            ctx->pc = 0x477B98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x477B94u;
            // 0x477b98: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x477BBCu;
            goto label_477bbc;
        }
    }
    ctx->pc = 0x477B9Cu;
    // 0x477b9c: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x477b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x477ba0: 0xc11deb8  jal         func_477AE0
    ctx->pc = 0x477BA0u;
    SET_GPR_U32(ctx, 31, 0x477BA8u);
    ctx->pc = 0x477BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477BA0u;
    // 0x477ba4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x477AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x477AE0u, 0x477BA0u, 0x477BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477BA8u;
label_477ba8:
    // 0x477ba8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x477ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x477bac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x477bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477bb0: 0xc11e1f4  jal         func_4787D0
    ctx->pc = 0x477BB0u;
    SET_GPR_U32(ctx, 31, 0x477BB8u);
    ctx->pc = 0x477BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477BB0u;
    // 0x477bb4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4787D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4787D0u, 0x477BB0u, 0x477BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477BB8u;
label_477bb8:
    // 0x477bb8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x477bb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_477bbc:
    // 0x477bbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x477bbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x477bc0: 0x3e00008  jr          $ra
    ctx->pc = 0x477BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x477BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477BC0u;
        // 0x477bc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x477BC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x477BC8u;
}
