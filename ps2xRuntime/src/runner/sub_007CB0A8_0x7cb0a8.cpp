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

// Function: sub_007CB0A8
// Address: 0x7cb0a8 - 0x7cb108
void sub_007CB0A8_0x7cb0a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CB0A8_0x7cb0a8");
#endif

    switch (ctx->pc) {
        case 0x7cb0c8u: goto label_7cb0c8;
        case 0x7cb0d0u: goto label_7cb0d0;
        case 0x7cb0f0u: goto label_7cb0f0;
        case 0x7cb0f8u: goto label_7cb0f8;
        default: break;
    }

    ctx->pc = 0x7cb0a8u;

    // 0x7cb0a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7cb0a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7cb0ac: 0x8f831d18  lw          $v1, 0x1D18($gp)
    ctx->pc = 0x7cb0acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7448)));
    // 0x7cb0b0: 0x24021011  addiu       $v0, $zero, 0x1011
    ctx->pc = 0x7cb0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4113));
    // 0x7cb0b4: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7CB0B4u;
    {
        const bool branch_taken_0x7cb0b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7CB0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB0B4u;
        // 0x7cb0b8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb0b4) {
            ctx->pc = 0x7CB0D8u;
            goto label_7cb0d8;
        }
    }
    ctx->pc = 0x7CB0BCu;
    // 0x7cb0bc: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7cb0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7cb0c0: 0xc1f23b2  jal         func_7C8EC8
    ctx->pc = 0x7CB0C0u;
    SET_GPR_U32(ctx, 31, 0x7CB0C8u);
    ctx->pc = 0x7CB0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB0C0u;
    // 0x7cb0c4: 0x8c4487a0  lw          $a0, -0x7860($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294936480)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8EC8u, 0x7CB0C0u, 0x7CB0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB0C8u;
label_7cb0c8:
    // 0x7cb0c8: 0xc1f2742  jal         func_7C9D08
    ctx->pc = 0x7CB0C8u;
    SET_GPR_U32(ctx, 31, 0x7CB0D0u);
    ctx->pc = 0x7CB0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB0C8u;
    // 0x7cb0cc: 0x24041015  addiu       $a0, $zero, 0x1015 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4117));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CB0C8u, 0x7CB0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB0D0u;
label_7cb0d0:
    // 0x7cb0d0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7CB0D0u;
    {
        const bool branch_taken_0x7cb0d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB0D0u;
        // 0x7cb0d4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb0d0) {
            ctx->pc = 0x7CB0FCu;
            goto label_7cb0fc;
        }
    }
    ctx->pc = 0x7CB0D8u;
label_7cb0d8:
    // 0x7cb0d8: 0x24021006  addiu       $v0, $zero, 0x1006
    ctx->pc = 0x7cb0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4102));
    // 0x7cb0dc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7CB0DCu;
    {
        const bool branch_taken_0x7cb0dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7CB0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB0DCu;
        // 0x7cb0e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb0dc) {
            ctx->pc = 0x7CB0FCu;
            goto label_7cb0fc;
        }
    }
    ctx->pc = 0x7CB0E4u;
    // 0x7cb0e4: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7cb0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7cb0e8: 0xc1f23b2  jal         func_7C8EC8
    ctx->pc = 0x7CB0E8u;
    SET_GPR_U32(ctx, 31, 0x7CB0F0u);
    ctx->pc = 0x7CB0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB0E8u;
    // 0x7cb0ec: 0x8c4487a0  lw          $a0, -0x7860($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294936480)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8EC8u, 0x7CB0E8u, 0x7CB0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB0F0u;
label_7cb0f0:
    // 0x7cb0f0: 0xc1f2742  jal         func_7C9D08
    ctx->pc = 0x7CB0F0u;
    SET_GPR_U32(ctx, 31, 0x7CB0F8u);
    ctx->pc = 0x7CB0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB0F0u;
    // 0x7cb0f4: 0x2404100a  addiu       $a0, $zero, 0x100A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4106));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CB0F0u, 0x7CB0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CB0F8u;
label_7cb0f8:
    // 0x7cb0f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cb0f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7cb0fc:
    // 0x7cb0fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7CB0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CB100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB0FCu;
        // 0x7cb100: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CB0FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CB104u;
    // 0x7cb104: 0x0  nop
    ctx->pc = 0x7cb104u;
    // NOP
}
