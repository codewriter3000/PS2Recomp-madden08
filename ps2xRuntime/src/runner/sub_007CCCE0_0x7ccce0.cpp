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

// Function: sub_007CCCE0
// Address: 0x7ccce0 - 0x7ccd30
void sub_007CCCE0_0x7ccce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CCCE0_0x7ccce0");
#endif

    switch (ctx->pc) {
        case 0x7cccf4u: goto label_7cccf4;
        default: break;
    }

    ctx->pc = 0x7ccce0u;

    // 0x7ccce0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ccce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ccce4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x7ccce4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ccce8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ccce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cccec: 0xc1f25b8  jal         func_7C96E0
    ctx->pc = 0x7CCCECu;
    SET_GPR_U32(ctx, 31, 0x7CCCF4u);
    ctx->pc = 0x7CCCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CCCECu;
    // 0x7cccf0: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C96E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C96E0u, 0x7CCCECu, 0x7CCCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CCCF4u;
label_7cccf4:
    // 0x7cccf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cccf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cccf8: 0x3e00008  jr          $ra
    ctx->pc = 0x7CCCF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CCCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCCF8u;
        // 0x7cccfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CCCF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CCD00u;
    // 0x7ccd00: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7ccd00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7ccd04: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x7ccd04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7ccd08: 0x94420010  lhu         $v0, 0x10($v0)
    ctx->pc = 0x7ccd08u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x7ccd0c: 0x94640010  lhu         $a0, 0x10($v1)
    ctx->pc = 0x7ccd0cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7ccd10: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7CCD10u;
    {
        const bool branch_taken_0x7ccd10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x7CCD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCD10u;
        // 0x7ccd14: 0x44202b  sltu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ccd10) {
            ctx->pc = 0x7CCD28u;
            goto label_7ccd28;
        }
    }
    ctx->pc = 0x7CCD18u;
    // 0x7ccd18: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7ccd18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7ccd1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7ccd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ccd20: 0x3e00008  jr          $ra
    ctx->pc = 0x7CCD20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CCD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCD20u;
        // 0x7ccd24: 0x64100b  movn        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CCD20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CCD28u;
label_7ccd28:
    // 0x7ccd28: 0x3e00008  jr          $ra
    ctx->pc = 0x7CCD28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CCD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCD28u;
        // 0x7ccd2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CCD28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CCD30u;
}
