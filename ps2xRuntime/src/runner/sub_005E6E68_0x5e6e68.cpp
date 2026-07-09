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

// Function: sub_005E6E68
// Address: 0x5e6e68 - 0x5e6eb8
void sub_005E6E68_0x5e6e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E6E68_0x5e6e68");
#endif

    switch (ctx->pc) {
        case 0x5e6e90u: goto label_5e6e90;
        case 0x5e6ea8u: goto label_5e6ea8;
        default: break;
    }

    ctx->pc = 0x5e6e68u;

    // 0x5e6e68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e6e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e6e6c: 0x3c07005e  lui         $a3, 0x5E
    ctx->pc = 0x5e6e6cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)94 << 16));
    // 0x5e6e70: 0x3c08005e  lui         $t0, 0x5E
    ctx->pc = 0x5e6e70u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)94 << 16));
    // 0x5e6e74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e6e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e6e78: 0x24e76da0  addiu       $a3, $a3, 0x6DA0
    ctx->pc = 0x5e6e78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 28064));
    // 0x5e6e7c: 0x25086df8  addiu       $t0, $t0, 0x6DF8
    ctx->pc = 0x5e6e7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 28152));
    // 0x5e6e80: 0x24040021  addiu       $a0, $zero, 0x21
    ctx->pc = 0x5e6e80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x5e6e84: 0x240501a8  addiu       $a1, $zero, 0x1A8
    ctx->pc = 0x5e6e84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 424));
    // 0x5e6e88: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x5E6E88u;
    SET_GPR_U32(ctx, 31, 0x5E6E90u);
    ctx->pc = 0x5E6E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6E88u;
    // 0x5e6e8c: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x5E6E88u, 0x5E6E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6E90u;
label_5e6e90:
    // 0x5e6e90: 0x3c07005e  lui         $a3, 0x5E
    ctx->pc = 0x5e6e90u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)94 << 16));
    // 0x5e6e94: 0x8f849a38  lw          $a0, -0x65C8($gp)
    ctx->pc = 0x5e6e94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941240)));
    // 0x5e6e98: 0x24e76e38  addiu       $a3, $a3, 0x6E38
    ctx->pc = 0x5e6e98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 28216));
    // 0x5e6e9c: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x5e6e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x5e6ea0: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x5E6EA0u;
    SET_GPR_U32(ctx, 31, 0x5E6EA8u);
    ctx->pc = 0x5E6EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6EA0u;
    // 0x5e6ea4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x5E6EA0u, 0x5E6EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6EA8u;
label_5e6ea8:
    // 0x5e6ea8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e6ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e6eac: 0x3e00008  jr          $ra
    ctx->pc = 0x5E6EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E6EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6EACu;
        // 0x5e6eb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E6EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E6EB4u;
    // 0x5e6eb4: 0x0  nop
    ctx->pc = 0x5e6eb4u;
    // NOP
}
