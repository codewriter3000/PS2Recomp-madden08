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

// Function: sub_003D8B90
// Address: 0x3d8b90 - 0x3d8bf8
void sub_003D8B90_0x3d8b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D8B90_0x3d8b90");
#endif

    switch (ctx->pc) {
        case 0x3d8ba8u: goto label_3d8ba8;
        case 0x3d8bc0u: goto label_3d8bc0;
        case 0x3d8bd8u: goto label_3d8bd8;
        default: break;
    }

    ctx->pc = 0x3d8b90u;

    // 0x3d8b90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d8b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d8b94: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d8b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3d8b98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d8b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3d8b9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d8b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d8ba0: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x3D8BA0u;
    SET_GPR_U32(ctx, 31, 0x3D8BA8u);
    ctx->pc = 0x3D8BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8BA0u;
    // 0x3d8ba4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3D8BA0u, 0x3D8BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8BA8u;
label_3d8ba8:
    // 0x3d8ba8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d8ba8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8bac: 0x3c056c6c  lui         $a1, 0x6C6C
    ctx->pc = 0x3d8bacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27756 << 16));
    // 0x3d8bb0: 0x240400e0  addiu       $a0, $zero, 0xE0
    ctx->pc = 0x3d8bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x3d8bb4: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x3d8bb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x3d8bb8: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3D8BB8u;
    SET_GPR_U32(ctx, 31, 0x3D8BC0u);
    ctx->pc = 0x3D8BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8BB8u;
    // 0x3d8bbc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3D8BB8u, 0x3D8BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8BC0u;
label_3d8bc0:
    // 0x3d8bc0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3D8BC0u;
    {
        const bool branch_taken_0x3d8bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8BC0u;
        // 0x3d8bc4: 0xae221a14  sw          $v0, 0x1A14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 6676), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8bc0) {
            ctx->pc = 0x3D8BE0u;
            goto label_3d8be0;
        }
    }
    ctx->pc = 0x3D8BC8u;
    // 0x3d8bc8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d8bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8bcc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d8bccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8bd0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3D8BD0u;
    SET_GPR_U32(ctx, 31, 0x3D8BD8u);
    ctx->pc = 0x3D8BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8BD0u;
    // 0x3d8bd4: 0x240600e0  addiu       $a2, $zero, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3D8BD0u, 0x3D8BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8BD8u;
label_3d8bd8:
    // 0x3d8bd8: 0x8e231a14  lw          $v1, 0x1A14($s1)
    ctx->pc = 0x3d8bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6676)));
    // 0x3d8bdc: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x3d8bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_3d8be0:
    // 0x3d8be0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d8be0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d8be4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d8be4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d8be8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d8be8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d8bec: 0x3e00008  jr          $ra
    ctx->pc = 0x3D8BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D8BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8BECu;
        // 0x3d8bf0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D8BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D8BF4u;
    // 0x3d8bf4: 0x0  nop
    ctx->pc = 0x3d8bf4u;
    // NOP
}
