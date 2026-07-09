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

// Function: FUN_002ac078
// Address: 0x2ac078 - 0x2ac0d0
void FUN_002ac078_0x2ac078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ac078_0x2ac078");
#endif

    switch (ctx->pc) {
        case 0x2ac0b4u: goto label_2ac0b4;
        default: break;
    }

    ctx->pc = 0x2ac078u;

    // 0x2ac078: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ac078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ac07c: 0x8f820140  lw          $v0, 0x140($gp)
    ctx->pc = 0x2ac07cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 320)));
    // 0x2ac080: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2AC080u;
    {
        const bool branch_taken_0x2ac080 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2AC084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC080u;
        // 0x2ac084: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac080) {
            ctx->pc = 0x2AC0A0u;
            goto label_2ac0a0;
        }
    }
    ctx->pc = 0x2AC088u;
    // 0x2ac088: 0x8f830144  lw          $v1, 0x144($gp)
    ctx->pc = 0x2ac088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 324)));
    // 0x2ac08c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ac08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ac090: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AC090u;
    {
        const bool branch_taken_0x2ac090 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ac090) {
            ctx->pc = 0x2AC094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AC090u;
            // 0x2ac094: 0xaf840140  sw          $a0, 0x140($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 320), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AC0A8u;
            goto label_2ac0a8;
        }
    }
    ctx->pc = 0x2AC098u;
    // 0x2ac098: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2AC098u;
    {
        const bool branch_taken_0x2ac098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC098u;
        // 0x2ac09c: 0xaf800144  sw          $zero, 0x144($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 324), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac098) {
            ctx->pc = 0x2AC0ACu;
            goto label_2ac0ac;
        }
    }
    ctx->pc = 0x2AC0A0u;
label_2ac0a0:
    // 0x2ac0a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ac0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ac0a4: 0xaf840140  sw          $a0, 0x140($gp)
    ctx->pc = 0x2ac0a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 320), GPR_U32(ctx, 4));
label_2ac0a8:
    // 0x2ac0a8: 0xaf820144  sw          $v0, 0x144($gp)
    ctx->pc = 0x2ac0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 324), GPR_U32(ctx, 2));
label_2ac0ac:
    // 0x2ac0ac: 0xc0aafdc  jal         func_2ABF70
    ctx->pc = 0x2AC0ACu;
    SET_GPR_U32(ctx, 31, 0x2AC0B4u);
    ctx->pc = 0x2ABF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ABF70u, 0x2AC0ACu, 0x2AC0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC0B4u;
label_2ac0b4:
    // 0x2ac0b4: 0x8f840144  lw          $a0, 0x144($gp)
    ctx->pc = 0x2ac0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 324)));
    // 0x2ac0b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2ac0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ac0bc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2ac0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2ac0c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ac0c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ac0c4: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x2ac0c4u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x2ac0c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2AC0C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AC0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC0C8u;
        // 0x2ac0cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AC0C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AC0D0u;
}
