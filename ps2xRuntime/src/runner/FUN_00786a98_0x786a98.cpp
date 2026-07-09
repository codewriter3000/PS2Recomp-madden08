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

// Function: FUN_00786a98
// Address: 0x786a98 - 0x786ae8
void FUN_00786a98_0x786a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00786a98_0x786a98");
#endif

    switch (ctx->pc) {
        case 0x786abcu: goto label_786abc;
        case 0x786ad4u: goto label_786ad4;
        default: break;
    }

    ctx->pc = 0x786a98u;

    // 0x786a98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x786a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x786a9c: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x786a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x786aa0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x786aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x786aa4: 0x8c621fe0  lw          $v0, 0x1FE0($v1)
    ctx->pc = 0x786aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x981FE0u));
    // 0x786aa8: 0x24701fe0  addiu       $s0, $v1, 0x1FE0
    ctx->pc = 0x786aa8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8160));
    // 0x786aac: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x786AACu;
    {
        const bool branch_taken_0x786aac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x786AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786AACu;
        // 0x786ab0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786aac) {
            ctx->pc = 0x786AD4u;
            goto label_786ad4;
        }
    }
    ctx->pc = 0x786AB4u;
    // 0x786ab4: 0xc1e1aec  jal         func_786BB0
    ctx->pc = 0x786AB4u;
    SET_GPR_U32(ctx, 31, 0x786ABCu);
    ctx->pc = 0x786BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786BB0u, 0x786AB4u, 0x786ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786ABCu;
label_786abc:
    // 0x786abc: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x786abcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x786ac0: 0x3c060098  lui         $a2, 0x98
    ctx->pc = 0x786ac0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)152 << 16));
    // 0x786ac4: 0x24a5f2d8  addiu       $a1, $a1, -0xD28
    ctx->pc = 0x786ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963928));
    // 0x786ac8: 0x24c61ff0  addiu       $a2, $a2, 0x1FF0
    ctx->pc = 0x786ac8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8176));
    // 0x786acc: 0xc1e19e6  jal         func_786798
    ctx->pc = 0x786ACCu;
    SET_GPR_U32(ctx, 31, 0x786AD4u);
    ctx->pc = 0x786AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x786ACCu;
    // 0x786ad0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786798u, 0x786ACCu, 0x786AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786AD4u;
label_786ad4:
    // 0x786ad4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x786ad4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x786ad8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x786ad8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x786adc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x786adcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x786ae0: 0x3e00008  jr          $ra
    ctx->pc = 0x786AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786AE0u;
        // 0x786ae4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786AE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786AE8u;
}
