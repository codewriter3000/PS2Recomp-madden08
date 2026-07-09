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

// Function: FUN_003f8b68
// Address: 0x3f8b68 - 0x3f8bd8
void FUN_003f8b68_0x3f8b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f8b68_0x3f8b68");
#endif

    switch (ctx->pc) {
        case 0x3f8b80u: goto label_3f8b80;
        case 0x3f8b98u: goto label_3f8b98;
        case 0x3f8bb0u: goto label_3f8bb0;
        default: break;
    }

    ctx->pc = 0x3f8b68u;

    // 0x3f8b68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3f8b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3f8b6c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3f8b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3f8b70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3f8b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3f8b74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f8b74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f8b78: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x3F8B78u;
    SET_GPR_U32(ctx, 31, 0x3F8B80u);
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3F8B78u, 0x3F8B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F8B80u;
label_3f8b80:
    // 0x3f8b80: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3f8b80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8b84: 0x3c057066  lui         $a1, 0x7066
    ctx->pc = 0x3f8b84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28774 << 16));
    // 0x3f8b88: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x3f8b88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x3f8b8c: 0x34a56c74  ori         $a1, $a1, 0x6C74
    ctx->pc = 0x3f8b8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27764);
    // 0x3f8b90: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3F8B90u;
    SET_GPR_U32(ctx, 31, 0x3F8B98u);
    ctx->pc = 0x3F8B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F8B90u;
    // 0x3f8b94: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3F8B90u, 0x3F8B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F8B98u;
label_3f8b98:
    // 0x3f8b98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3f8b98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8b9c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3F8B9Cu;
    {
        const bool branch_taken_0x3f8b9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F8BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8B9Cu;
        // 0x3f8ba0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8b9c) {
            ctx->pc = 0x3F8BC0u;
            goto label_3f8bc0;
        }
    }
    ctx->pc = 0x3F8BA4u;
    // 0x3f8ba4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f8ba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8ba8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3F8BA8u;
    SET_GPR_U32(ctx, 31, 0x3F8BB0u);
    ctx->pc = 0x3F8BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F8BA8u;
    // 0x3f8bac: 0x24060034  addiu       $a2, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F8BA8u, 0x3F8BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F8BB0u;
label_3f8bb0:
    // 0x3f8bb0: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x3f8bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x3f8bb4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3f8bb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8bb8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3F8BB8u;
    {
        const bool branch_taken_0x3f8bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F8BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8BB8u;
        // 0x3f8bbc: 0xa2000004  sb          $zero, 0x4($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8bb8) {
            ctx->pc = 0x3F8BC4u;
            goto label_3f8bc4;
        }
    }
    ctx->pc = 0x3F8BC0u;
label_3f8bc0:
    // 0x3f8bc0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3f8bc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f8bc4:
    // 0x3f8bc4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3f8bc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f8bc8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3f8bc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f8bcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f8bccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f8bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x3F8BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F8BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8BD0u;
        // 0x3f8bd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F8BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F8BD8u;
}
