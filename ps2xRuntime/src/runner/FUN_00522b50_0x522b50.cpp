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

// Function: FUN_00522b50
// Address: 0x522b50 - 0x522bc8
void FUN_00522b50_0x522b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00522b50_0x522b50");
#endif

    switch (ctx->pc) {
        case 0x522b64u: goto label_522b64;
        case 0x522b7cu: goto label_522b7c;
        case 0x522b8cu: goto label_522b8c;
        case 0x522ba4u: goto label_522ba4;
        case 0x522bb0u: goto label_522bb0;
        case 0x522bb8u: goto label_522bb8;
        default: break;
    }

    ctx->pc = 0x522b50u;

    // 0x522b50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x522b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x522b54: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x522b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x522b58: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x522b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x522b5c: 0xc148caa  jal         func_5232A8
    ctx->pc = 0x522B5Cu;
    SET_GPR_U32(ctx, 31, 0x522B64u);
    ctx->pc = 0x522B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522B5Cu;
    // 0x522b60: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5232A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5232A8u, 0x522B5Cu, 0x522B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522B64u;
label_522b64:
    // 0x522b64: 0x8e020098  lw          $v0, 0x98($s0)
    ctx->pc = 0x522b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 152)));
    // 0x522b68: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x522b68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x522b6c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x522B6Cu;
    {
        const bool branch_taken_0x522b6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x522B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522B6Cu;
        // 0x522b70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522b6c) {
            ctx->pc = 0x522B80u;
            goto label_522b80;
        }
    }
    ctx->pc = 0x522B74u;
    // 0x522b74: 0xc148812  jal         func_522048
    ctx->pc = 0x522B74u;
    SET_GPR_U32(ctx, 31, 0x522B7Cu);
    ctx->pc = 0x522B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522B74u;
    // 0x522b78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522048u, 0x522B74u, 0x522B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522B7Cu;
label_522b7c:
    // 0x522b7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x522b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_522b80:
    // 0x522b80: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x522b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x522b84: 0xc148c42  jal         func_523108
    ctx->pc = 0x522B84u;
    SET_GPR_U32(ctx, 31, 0x522B8Cu);
    ctx->pc = 0x522B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522B84u;
    // 0x522b88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523108u, 0x522B84u, 0x522B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522B8Cu;
label_522b8c:
    // 0x522b8c: 0x8e020098  lw          $v0, 0x98($s0)
    ctx->pc = 0x522b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 152)));
    // 0x522b90: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x522b90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x522b94: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x522B94u;
    {
        const bool branch_taken_0x522b94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x522B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522B94u;
        // 0x522b98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522b94) {
            ctx->pc = 0x522BB0u;
            goto label_522bb0;
        }
    }
    ctx->pc = 0x522B9Cu;
    // 0x522b9c: 0xc1489d2  jal         func_522748
    ctx->pc = 0x522B9Cu;
    SET_GPR_U32(ctx, 31, 0x522BA4u);
    ctx->pc = 0x522BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522B9Cu;
    // 0x522ba0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522748u, 0x522B9Cu, 0x522BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522BA4u;
label_522ba4:
    // 0x522ba4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x522ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x522ba8: 0xc148aa0  jal         func_522A80
    ctx->pc = 0x522BA8u;
    SET_GPR_U32(ctx, 31, 0x522BB0u);
    ctx->pc = 0x522BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522BA8u;
    // 0x522bac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522A80u, 0x522BA8u, 0x522BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522BB0u;
label_522bb0:
    // 0x522bb0: 0xc148a88  jal         func_522A20
    ctx->pc = 0x522BB0u;
    SET_GPR_U32(ctx, 31, 0x522BB8u);
    ctx->pc = 0x522BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522BB0u;
    // 0x522bb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522A20u, 0x522BB0u, 0x522BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522BB8u;
label_522bb8:
    // 0x522bb8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x522bb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x522bbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x522bbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x522bc0: 0x3e00008  jr          $ra
    ctx->pc = 0x522BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x522BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522BC0u;
        // 0x522bc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x522BC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x522BC8u;
}
