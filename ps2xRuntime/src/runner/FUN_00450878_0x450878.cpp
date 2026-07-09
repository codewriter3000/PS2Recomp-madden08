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

// Function: FUN_00450878
// Address: 0x450878 - 0x4508b8
void FUN_00450878_0x450878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00450878_0x450878");
#endif

    switch (ctx->pc) {
        case 0x45089cu: goto label_45089c;
        default: break;
    }

    ctx->pc = 0x450878u;

    // 0x450878: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x450878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x45087c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45087cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x450880: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x450880u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x450884: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x450884u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x450888: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x450888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x45088c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x45088cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x450890: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x450890u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x450894: 0xc10f6ee  jal         func_43DBB8
    ctx->pc = 0x450894u;
    SET_GPR_U32(ctx, 31, 0x45089Cu);
    ctx->pc = 0x450898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450894u;
    // 0x450898: 0x37a7000c  ori         $a3, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DBB8u, 0x450894u, 0x45089Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45089Cu;
label_45089c:
    // 0x45089c: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x45089Cu;
    {
        const bool branch_taken_0x45089c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4508A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45089Cu;
        // 0x4508a0: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45089c) {
            ctx->pc = 0x4508A8u;
            goto label_4508a8;
        }
    }
    ctx->pc = 0x4508A4u;
    // 0x4508a4: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x4508a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_4508a8:
    // 0x4508a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4508a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4508ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4508acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4508b0: 0x3e00008  jr          $ra
    ctx->pc = 0x4508B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4508B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4508B0u;
        // 0x4508b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4508B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4508B8u;
}
