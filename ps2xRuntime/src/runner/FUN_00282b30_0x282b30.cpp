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

// Function: FUN_00282b30
// Address: 0x282b30 - 0x282bc0
void FUN_00282b30_0x282b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00282b30_0x282b30");
#endif

    switch (ctx->pc) {
        case 0x282b60u: goto label_282b60;
        case 0x282b78u: goto label_282b78;
        case 0x282bb0u: goto label_282bb0;
        default: break;
    }

    ctx->pc = 0x282b30u;

    // 0x282b30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x282b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x282b34: 0x9782f546  lhu         $v0, -0xABA($gp)
    ctx->pc = 0x282b34u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964550)));
    // 0x282b38: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x282b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x282b3c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x282b3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x282b40: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x282B40u;
    {
        const bool branch_taken_0x282b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x282B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282B40u;
        // 0x282b44: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282b40) {
            ctx->pc = 0x282BA0u;
            goto label_282ba0;
        }
    }
    ctx->pc = 0x282B48u;
    // 0x282b48: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x282b48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282b4c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x282b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x282b50: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x282b50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282b54: 0x24a53b88  addiu       $a1, $a1, 0x3B88
    ctx->pc = 0x282b54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15240));
    // 0x282b58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x282B58u;
    SET_GPR_U32(ctx, 31, 0x282B60u);
    ctx->pc = 0x282B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282B58u;
    // 0x282b5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x282B58u, 0x282B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282B60u;
label_282b60:
    // 0x282b60: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x282b60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x282b64: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x282B64u;
    {
        const bool branch_taken_0x282b64 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x282B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282B64u;
        // 0x282b68: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282b64) {
            ctx->pc = 0x282B80u;
            goto label_282b80;
        }
    }
    ctx->pc = 0x282B6Cu;
    // 0x282b6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x282b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282b70: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x282B70u;
    SET_GPR_U32(ctx, 31, 0x282B78u);
    ctx->pc = 0x282B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282B70u;
    // 0x282b74: 0x24a5ccd0  addiu       $a1, $a1, -0x3330 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x282B70u, 0x282B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282B78u;
label_282b78:
    // 0x282b78: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x282B78u;
    {
        const bool branch_taken_0x282b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282B78u;
        // 0x282b7c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282b78) {
            ctx->pc = 0x282BB4u;
            goto label_282bb4;
        }
    }
    ctx->pc = 0x282B80u;
label_282b80:
    // 0x282b80: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x282b80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x282b84: 0x2446cce8  addiu       $a2, $v0, -0x3318
    ctx->pc = 0x282b84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954216));
    // 0x282b88: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x282b88u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90CCE8u));
    // 0x282b8c: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x282b8cu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90CCE9u));
    // 0x282b90: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x282b90u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x282b94: 0xa2040001  sb          $a0, 0x1($s0)
    ctx->pc = 0x282b94u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x282b98: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x282B98u;
    {
        const bool branch_taken_0x282b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282B98u;
        // 0x282b9c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282b98) {
            ctx->pc = 0x282BB4u;
            goto label_282bb4;
        }
    }
    ctx->pc = 0x282BA0u;
label_282ba0:
    // 0x282ba0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x282ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x282ba4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x282ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282ba8: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x282BA8u;
    SET_GPR_U32(ctx, 31, 0x282BB0u);
    ctx->pc = 0x282BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282BA8u;
    // 0x282bac: 0x24a5ccd8  addiu       $a1, $a1, -0x3328 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x282BA8u, 0x282BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282BB0u;
label_282bb0:
    // 0x282bb0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x282bb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_282bb4:
    // 0x282bb4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x282bb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x282bb8: 0x3e00008  jr          $ra
    ctx->pc = 0x282BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x282BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282BB8u;
        // 0x282bbc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x282BB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x282BC0u;
}
