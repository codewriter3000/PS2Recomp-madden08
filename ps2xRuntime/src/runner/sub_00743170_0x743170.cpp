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

// Function: sub_00743170
// Address: 0x743170 - 0x7431b0
void sub_00743170_0x743170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00743170_0x743170");
#endif

    switch (ctx->pc) {
        case 0x743198u: goto label_743198;
        default: break;
    }

    ctx->pc = 0x743170u;

    // 0x743170: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x743170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x743174: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x743174u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x743178: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x743178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x74317c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x74317Cu;
    {
        const bool branch_taken_0x74317c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x743180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74317Cu;
        // 0x743180: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74317c) {
            ctx->pc = 0x743198u;
            goto label_743198;
        }
    }
    ctx->pc = 0x743184u;
    // 0x743184: 0x3c055053  lui         $a1, 0x5053
    ctx->pc = 0x743184u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20563 << 16));
    // 0x743188: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x743188u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74318c: 0x34a5504e  ori         $a1, $a1, 0x504E
    ctx->pc = 0x74318cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20558);
    // 0x743190: 0xc1d096c  jal         func_7425B0
    ctx->pc = 0x743190u;
    SET_GPR_U32(ctx, 31, 0x743198u);
    ctx->pc = 0x743194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743190u;
    // 0x743194: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7425B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7425B0u, 0x743190u, 0x743198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743198u;
label_743198:
    // 0x743198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x743198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74319c: 0x3e00008  jr          $ra
    ctx->pc = 0x74319Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7431A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74319Cu;
        // 0x7431a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74319Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7431A4u;
    // 0x7431a4: 0x0  nop
    ctx->pc = 0x7431a4u;
    // NOP
    // 0x7431a8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x7431a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x7431ac: 0x0  nop
    ctx->pc = 0x7431acu;
    // NOP
}
