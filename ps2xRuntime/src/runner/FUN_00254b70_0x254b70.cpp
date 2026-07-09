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

// Function: FUN_00254b70
// Address: 0x254b70 - 0x254be8
void FUN_00254b70_0x254b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00254b70_0x254b70");
#endif

    switch (ctx->pc) {
        case 0x254ba0u: goto label_254ba0;
        case 0x254bc0u: goto label_254bc0;
        case 0x254bd0u: goto label_254bd0;
        default: break;
    }

    ctx->pc = 0x254b70u;

    // 0x254b70: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x254b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x254b74: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x254b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x254b78: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x254b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x254b7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x254b7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254b80: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x254b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x254b84: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x254b84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254b88: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x254b88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254b8c: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x254b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x254b90: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x254b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254b94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x254b94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254b98: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x254B98u;
    SET_GPR_U32(ctx, 31, 0x254BA0u);
    ctx->pc = 0x254B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254B98u;
    // 0x254b9c: 0x24060101  addiu       $a2, $zero, 0x101 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x254B98u, 0x254BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254BA0u;
label_254ba0:
    // 0x254ba0: 0x8f82e6dc  lw          $v0, -0x1924($gp)
    ctx->pc = 0x254ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960860)));
    // 0x254ba4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x254ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x254ba8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x254ba8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254bac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x254bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254bb0: 0x24a540f0  addiu       $a1, $a1, 0x40F0
    ctx->pc = 0x254bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16624));
    // 0x254bb4: 0x24460024  addiu       $a2, $v0, 0x24
    ctx->pc = 0x254bb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x254bb8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x254BB8u;
    SET_GPR_U32(ctx, 31, 0x254BC0u);
    ctx->pc = 0x254BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254BB8u;
    // 0x254bbc: 0xa4500028  sh          $s0, 0x28($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 40), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x254BB8u, 0x254BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254BC0u;
label_254bc0:
    // 0x254bc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x254bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254bc4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x254bc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254bc8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x254BC8u;
    SET_GPR_U32(ctx, 31, 0x254BD0u);
    ctx->pc = 0x254BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254BC8u;
    // 0x254bcc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x254BC8u, 0x254BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254BD0u;
label_254bd0:
    // 0x254bd0: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x254bd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x254bd4: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x254bd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x254bd8: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x254bd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x254bdc: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x254bdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x254be0: 0x3e00008  jr          $ra
    ctx->pc = 0x254BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254BE0u;
        // 0x254be4: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254BE8u;
}
