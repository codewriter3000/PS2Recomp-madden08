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

// Function: sub_0058B5D8
// Address: 0x58b5d8 - 0x58b620
void sub_0058B5D8_0x58b5d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058B5D8_0x58b5d8");
#endif

    switch (ctx->pc) {
        case 0x58b5e8u: goto label_58b5e8;
        case 0x58b610u: goto label_58b610;
        default: break;
    }

    ctx->pc = 0x58b5d8u;

    // 0x58b5d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x58b5d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58b5dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58b5dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58b5e0: 0xc160822  jal         func_582088
    ctx->pc = 0x58B5E0u;
    SET_GPR_U32(ctx, 31, 0x58B5E8u);
    ctx->pc = 0x58B5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B5E0u;
    // 0x58b5e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582088u, 0x58B5E0u, 0x58B5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B5E8u;
label_58b5e8:
    // 0x58b5e8: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x58b5e8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x58b5ec: 0x3c040059  lui         $a0, 0x59
    ctx->pc = 0x58b5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)89 << 16));
    // 0x58b5f0: 0x3c050059  lui         $a1, 0x59
    ctx->pc = 0x58b5f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)89 << 16));
    // 0x58b5f4: 0x3c070090  lui         $a3, 0x90
    ctx->pc = 0x58b5f4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)144 << 16));
    // 0x58b5f8: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x58b5f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x58b5fc: 0x2484b418  addiu       $a0, $a0, -0x4BE8
    ctx->pc = 0x58b5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947864));
    // 0x58b600: 0x24a5b498  addiu       $a1, $a1, -0x4B68
    ctx->pc = 0x58b600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947992));
    // 0x58b604: 0x24e76dc0  addiu       $a3, $a3, 0x6DC0
    ctx->pc = 0x58b604u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 28096));
    // 0x58b608: 0xc11f31c  jal         func_47CC70
    ctx->pc = 0x58B608u;
    SET_GPR_U32(ctx, 31, 0x58B610u);
    ctx->pc = 0x58B60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B608u;
    // 0x58b60c: 0xaf825070  sw          $v0, 0x5070($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20592), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47CC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CC70u, 0x58B608u, 0x58B610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B610u;
label_58b610:
    // 0x58b610: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58b610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58b614: 0x3e00008  jr          $ra
    ctx->pc = 0x58B614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58B618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B614u;
        // 0x58b618: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58B614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58B61Cu;
    // 0x58b61c: 0x0  nop
    ctx->pc = 0x58b61cu;
    // NOP
}
