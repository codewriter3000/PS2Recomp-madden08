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

// Function: FUN_00205570
// Address: 0x205570 - 0x2055e8
void FUN_00205570_0x205570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00205570_0x205570");
#endif

    switch (ctx->pc) {
        case 0x205588u: goto label_205588;
        case 0x20559cu: goto label_20559c;
        case 0x2055b0u: goto label_2055b0;
        case 0x2055c4u: goto label_2055c4;
        default: break;
    }

    ctx->pc = 0x205570u;

    // 0x205570: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x205570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x205574: 0x8f84d8e0  lw          $a0, -0x2720($gp)
    ctx->pc = 0x205574u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957280)));
    // 0x205578: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x205578u;
    {
        const bool branch_taken_0x205578 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x20557Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205578u;
        // 0x20557c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205578) {
            ctx->pc = 0x205588u;
            goto label_205588;
        }
    }
    ctx->pc = 0x205580u;
    // 0x205580: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x205580u;
    SET_GPR_U32(ctx, 31, 0x205588u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x205580u, 0x205588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205588u;
label_205588:
    // 0x205588: 0x8f84d8d8  lw          $a0, -0x2728($gp)
    ctx->pc = 0x205588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957272)));
    // 0x20558c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x20558Cu;
    {
        const bool branch_taken_0x20558c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x20558c) {
            ctx->pc = 0x205590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20558Cu;
            // 0x205590: 0x8f84d8dc  lw          $a0, -0x2724($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957276)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2055A0u;
            goto label_2055a0;
        }
    }
    ctx->pc = 0x205594u;
    // 0x205594: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x205594u;
    SET_GPR_U32(ctx, 31, 0x20559Cu);
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x205594u, 0x20559Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20559Cu;
label_20559c:
    // 0x20559c: 0x8f84d8dc  lw          $a0, -0x2724($gp)
    ctx->pc = 0x20559cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957276)));
label_2055a0:
    // 0x2055a0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2055A0u;
    {
        const bool branch_taken_0x2055a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2055a0) {
            ctx->pc = 0x2055A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2055A0u;
            // 0x2055a4: 0x8f84d8e4  lw          $a0, -0x271C($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957284)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2055B4u;
            goto label_2055b4;
        }
    }
    ctx->pc = 0x2055A8u;
    // 0x2055a8: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x2055A8u;
    SET_GPR_U32(ctx, 31, 0x2055B0u);
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x2055A8u, 0x2055B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2055B0u;
label_2055b0:
    // 0x2055b0: 0x8f84d8e4  lw          $a0, -0x271C($gp)
    ctx->pc = 0x2055b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957284)));
label_2055b4:
    // 0x2055b4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2055B4u;
    {
        const bool branch_taken_0x2055b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2055B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2055B4u;
        // 0x2055b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2055b4) {
            ctx->pc = 0x2055C8u;
            goto label_2055c8;
        }
    }
    ctx->pc = 0x2055BCu;
    // 0x2055bc: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x2055BCu;
    SET_GPR_U32(ctx, 31, 0x2055C4u);
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x2055BCu, 0x2055C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2055C4u;
label_2055c4:
    // 0x2055c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2055c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2055c8:
    // 0x2055c8: 0xaf80d8e0  sw          $zero, -0x2720($gp)
    ctx->pc = 0x2055c8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957280), GPR_U32(ctx, 0));
    // 0x2055cc: 0xaf80d8d8  sw          $zero, -0x2728($gp)
    ctx->pc = 0x2055ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957272), GPR_U32(ctx, 0));
    // 0x2055d0: 0xaf80d8dc  sw          $zero, -0x2724($gp)
    ctx->pc = 0x2055d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957276), GPR_U32(ctx, 0));
    // 0x2055d4: 0xaf80d8e4  sw          $zero, -0x271C($gp)
    ctx->pc = 0x2055d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957284), GPR_U32(ctx, 0));
    // 0x2055d8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2055d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2055dc: 0xac202e54  sw          $zero, 0x2E54($at)
    ctx->pc = 0x2055dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912E54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E54u, _value); } while (0);
    // 0x2055e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2055E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2055E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2055E0u;
        // 0x2055e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2055E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2055E8u;
}
