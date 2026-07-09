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

// Function: sub_007DACC0
// Address: 0x7dacc0 - 0x7dad18
void sub_007DACC0_0x7dacc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DACC0_0x7dacc0");
#endif

    switch (ctx->pc) {
        case 0x7dacd4u: goto label_7dacd4;
        case 0x7dace8u: goto label_7dace8;
        case 0x7dacfcu: goto label_7dacfc;
        default: break;
    }

    ctx->pc = 0x7dacc0u;

    // 0x7dacc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7dacc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7dacc4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7dacc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7dacc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dacc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7daccc: 0xc1f6ad0  jal         func_7DAB40
    ctx->pc = 0x7DACCCu;
    SET_GPR_U32(ctx, 31, 0x7DACD4u);
    ctx->pc = 0x7DAB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAB40u, 0x7DACCCu, 0x7DACD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DACD4u;
label_7dacd4:
    // 0x7dacd4: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dacd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dacd8: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x7dacd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7dacdc: 0x24509770  addiu       $s0, $v0, -0x6890
    ctx->pc = 0x7dacdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940528));
    // 0x7dace0: 0xc1edb82  jal         func_7B6E08
    ctx->pc = 0x7DACE0u;
    SET_GPR_U32(ctx, 31, 0x7DACE8u);
    ctx->pc = 0x7DACE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DACE0u;
    // 0x7dace4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6E08u, 0x7DACE0u, 0x7DACE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DACE8u;
label_7dace8:
    // 0x7dace8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7DACE8u;
    {
        const bool branch_taken_0x7dace8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DACECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DACE8u;
        // 0x7dacec: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dace8) {
            ctx->pc = 0x7DAD04u;
            goto label_7dad04;
        }
    }
    ctx->pc = 0x7DACF0u;
    // 0x7dacf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7dacf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dacf4: 0xc1edaea  jal         func_7B6BA8
    ctx->pc = 0x7DACF4u;
    SET_GPR_U32(ctx, 31, 0x7DACFCu);
    ctx->pc = 0x7DACF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DACF4u;
    // 0x7dacf8: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6BA8u, 0x7DACF4u, 0x7DACFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DACFCu;
label_7dacfc:
    // 0x7dacfc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7DACFCu;
    {
        const bool branch_taken_0x7dacfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DAD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DACFCu;
        // 0x7dad00: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dacfc) {
            ctx->pc = 0x7DAD08u;
            goto label_7dad08;
        }
    }
    ctx->pc = 0x7DAD04u;
label_7dad04:
    // 0x7dad04: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7dad04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7dad08:
    // 0x7dad08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dad08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dad0c: 0x3e00008  jr          $ra
    ctx->pc = 0x7DAD0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DAD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAD0Cu;
        // 0x7dad10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DAD0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DAD14u;
    // 0x7dad14: 0x0  nop
    ctx->pc = 0x7dad14u;
    // NOP
}
