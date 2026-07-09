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

// Function: FUN_0040a098
// Address: 0x40a098 - 0x40a108
void FUN_0040a098_0x40a098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040a098_0x40a098");
#endif

    switch (ctx->pc) {
        case 0x40a0d8u: goto label_40a0d8;
        case 0x40a0e8u: goto label_40a0e8;
        default: break;
    }

    ctx->pc = 0x40a098u;

    // 0x40a098: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x40a098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x40a09c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x40a09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x40a0a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x40a0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x40a0a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40a0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40a0a8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x40a0a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a0ac: 0x8e240dc0  lw          $a0, 0xDC0($s1)
    ctx->pc = 0x40a0acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3520)));
    // 0x40a0b0: 0x8e230dc4  lw          $v1, 0xDC4($s1)
    ctx->pc = 0x40a0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3524)));
    // 0x40a0b4: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x40a0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x40a0b8: 0x24420dcc  addiu       $v0, $v0, 0xDCC
    ctx->pc = 0x40a0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3532));
    // 0x40a0bc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x40A0BCu;
    {
        const bool branch_taken_0x40a0bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x40A0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A0BCu;
        // 0x40a0c0: 0x2228021  addu        $s0, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a0bc) {
            ctx->pc = 0x40A0D8u;
            goto label_40a0d8;
        }
    }
    ctx->pc = 0x40A0C4u;
    // 0x40a0c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x40a0c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a0c8: 0x26060004  addiu       $a2, $s0, 0x4
    ctx->pc = 0x40a0c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x40a0cc: 0x26070008  addiu       $a3, $s0, 0x8
    ctx->pc = 0x40a0ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x40a0d0: 0xc209d38  jal         func_8274E0
    ctx->pc = 0x40A0D0u;
    SET_GPR_U32(ctx, 31, 0x40A0D8u);
    ctx->pc = 0x40A0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A0D0u;
    // 0x40a0d4: 0x2608000c  addiu       $t0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8274E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8274E0u, 0x40A0D0u, 0x40A0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A0D8u;
label_40a0d8:
    // 0x40a0d8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x40a0d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a0dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x40a0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40a0e0: 0xc209cf0  jal         func_8273C0
    ctx->pc = 0x40A0E0u;
    SET_GPR_U32(ctx, 31, 0x40A0E8u);
    ctx->pc = 0x40A0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A0E0u;
    // 0x40a0e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8273C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8273C0u, 0x40A0E0u, 0x40A0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A0E8u;
label_40a0e8:
    // 0x40a0e8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x40a0e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x40a0ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40a0ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40a0f0: 0xae220dc4  sw          $v0, 0xDC4($s1)
    ctx->pc = 0x40a0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3524), GPR_U32(ctx, 2));
    // 0x40a0f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x40a0f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a0f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x40a0f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40a0fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x40a0fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40a100: 0x3e00008  jr          $ra
    ctx->pc = 0x40A100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40A104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A100u;
        // 0x40a104: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40A100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40A108u;
}
