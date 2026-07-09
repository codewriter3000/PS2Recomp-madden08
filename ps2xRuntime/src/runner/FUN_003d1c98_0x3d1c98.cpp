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

// Function: FUN_003d1c98
// Address: 0x3d1c98 - 0x3d1d08
void FUN_003d1c98_0x3d1c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d1c98_0x3d1c98");
#endif

    switch (ctx->pc) {
        case 0x3d1cd4u: goto label_3d1cd4;
        case 0x3d1ce0u: goto label_3d1ce0;
        case 0x3d1cf4u: goto label_3d1cf4;
        default: break;
    }

    ctx->pc = 0x3d1c98u;

    // 0x3d1c98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d1c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d1c9c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d1ca0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d1ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3d1ca4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3d1ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3d1ca8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d1ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3d1cac: 0x24424198  addiu       $v0, $v0, 0x4198
    ctx->pc = 0x3d1cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16792));
    // 0x3d1cb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d1cb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d1cb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1cb8: 0x246341c8  addiu       $v1, $v1, 0x41C8
    ctx->pc = 0x3d1cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16840));
    // 0x3d1cbc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d1cbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1cc0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3d1cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x3d1cc4: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3d1cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x3d1cc8: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3d1cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x3d1ccc: 0xc1197b6  jal         func_465ED8
    ctx->pc = 0x3D1CCCu;
    SET_GPR_U32(ctx, 31, 0x3D1CD4u);
    ctx->pc = 0x3D1CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1CCCu;
    // 0x3d1cd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3D1CCCu, 0x3D1CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1CD4u;
label_3d1cd4:
    // 0x3d1cd4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d1cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1cd8: 0xc115cda  jal         func_457368
    ctx->pc = 0x3D1CD8u;
    SET_GPR_U32(ctx, 31, 0x3D1CE0u);
    ctx->pc = 0x3D1CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1CD8u;
    // 0x3d1cdc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3D1CD8u, 0x3D1CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1CE0u;
label_3d1ce0:
    // 0x3d1ce0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d1ce0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3d1ce4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D1CE4u;
    {
        const bool branch_taken_0x3d1ce4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1CE4u;
        // 0x3d1ce8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1ce4) {
            ctx->pc = 0x3D1CF8u;
            goto label_3d1cf8;
        }
    }
    ctx->pc = 0x3D1CECu;
    // 0x3d1cec: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3D1CECu;
    SET_GPR_U32(ctx, 31, 0x3D1CF4u);
    ctx->pc = 0x3D1CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1CECu;
    // 0x3d1cf0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D1CECu, 0x3D1CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1CF4u;
label_3d1cf4:
    // 0x3d1cf4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d1cf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d1cf8:
    // 0x3d1cf8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d1cf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d1cfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d1d00: 0x3e00008  jr          $ra
    ctx->pc = 0x3D1D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D1D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1D00u;
        // 0x3d1d04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1D08u;
}
