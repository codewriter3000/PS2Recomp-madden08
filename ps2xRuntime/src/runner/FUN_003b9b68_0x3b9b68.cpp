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

// Function: FUN_003b9b68
// Address: 0x3b9b68 - 0x3b9be0
void FUN_003b9b68_0x3b9b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b9b68_0x3b9b68");
#endif

    switch (ctx->pc) {
        case 0x3b9b84u: goto label_3b9b84;
        case 0x3b9b94u: goto label_3b9b94;
        case 0x3b9ba8u: goto label_3b9ba8;
        case 0x3b9bb8u: goto label_3b9bb8;
        case 0x3b9bc4u: goto label_3b9bc4;
        case 0x3b9bd0u: goto label_3b9bd0;
        default: break;
    }

    ctx->pc = 0x3b9b68u;

    // 0x3b9b68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b9b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b9b6c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9b70: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b9b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b9b74: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3B9B74u;
    {
        const bool branch_taken_0x3b9b74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B9B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9B74u;
        // 0x3b9b78: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9b74) {
            ctx->pc = 0x3B9B8Cu;
            goto label_3b9b8c;
        }
    }
    ctx->pc = 0x3B9B7Cu;
    // 0x3b9b7c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B9B7Cu;
    SET_GPR_U32(ctx, 31, 0x3B9B84u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9B7Cu, 0x3B9B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9B84u;
label_3b9b84:
    // 0x3b9b84: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x3B9B84u;
    {
        const bool branch_taken_0x3b9b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9B84u;
        // 0x3b9b88: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9b84) {
            ctx->pc = 0x3B9BD4u;
            goto label_3b9bd4;
        }
    }
    ctx->pc = 0x3B9B8Cu;
label_3b9b8c:
    // 0x3b9b8c: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B9B8Cu;
    SET_GPR_U32(ctx, 31, 0x3B9B94u);
    ctx->pc = 0x3B9B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9B8Cu;
    // 0x3b9b90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B9B8Cu, 0x3B9B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9B94u;
label_3b9b94:
    // 0x3b9b94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b9b94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9b98: 0x6010005  bgez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3B9B98u;
    {
        const bool branch_taken_0x3b9b98 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x3B9B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9B98u;
        // 0x3b9b9c: 0x8f824878  lw          $v0, 0x4878($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9b98) {
            ctx->pc = 0x3B9BB0u;
            goto label_3b9bb0;
        }
    }
    ctx->pc = 0x3B9BA0u;
    // 0x3b9ba0: 0xc0ef064  jal         func_3BC190
    ctx->pc = 0x3B9BA0u;
    SET_GPR_U32(ctx, 31, 0x3B9BA8u);
    ctx->pc = 0x3B9BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9BA0u;
    // 0x3b9ba4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC190u, 0x3B9BA0u, 0x3B9BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9BA8u;
label_3b9ba8:
    // 0x3b9ba8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3B9BA8u;
    {
        const bool branch_taken_0x3b9ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b9ba8) {
            ctx->pc = 0x3B9BC8u;
            goto label_3b9bc8;
        }
    }
    ctx->pc = 0x3B9BB0u;
label_3b9bb0:
    // 0x3b9bb0: 0xc0ef062  jal         func_3BC188
    ctx->pc = 0x3B9BB0u;
    SET_GPR_U32(ctx, 31, 0x3B9BB8u);
    ctx->pc = 0x3B9BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9BB0u;
    // 0x3b9bb4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC188u, 0x3B9BB0u, 0x3B9BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9BB8u;
label_3b9bb8:
    // 0x3b9bb8: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3b9bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x3b9bbc: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x3B9BBCu;
    SET_GPR_U32(ctx, 31, 0x3B9BC4u);
    ctx->pc = 0x3B9BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9BBCu;
    // 0x3b9bc0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3B9BBCu, 0x3B9BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9BC4u;
label_3b9bc4:
    // 0x3b9bc4: 0x244201c8  addiu       $v0, $v0, 0x1C8
    ctx->pc = 0x3b9bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 456));
label_3b9bc8:
    // 0x3b9bc8: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B9BC8u;
    SET_GPR_U32(ctx, 31, 0x3B9BD0u);
    ctx->pc = 0x3B9BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9BC8u;
    // 0x3b9bcc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B9BC8u, 0x3B9BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9BD0u;
label_3b9bd0:
    // 0x3b9bd0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b9bd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b9bd4:
    // 0x3b9bd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9bd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b9bd8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9BD8u;
        // 0x3b9bdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9BD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9BE0u;
}
