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

// Function: FUN_002eafb8
// Address: 0x2eafb8 - 0x2eb01c
void FUN_002eafb8_0x2eafb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002eafb8_0x2eafb8");
#endif

    switch (ctx->pc) {
        case 0x2eafd4u: goto label_2eafd4;
        case 0x2eafe0u: goto label_2eafe0;
        case 0x2eb008u: goto label_2eb008;
        default: break;
    }

    ctx->pc = 0x2eafb8u;

    // 0x2eafb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2eafb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2eafbc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2eafbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2eafc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2eafc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2eafc4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2eafc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eafc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2eafc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2eafcc: 0xc0b9cc8  jal         func_2E7320
    ctx->pc = 0x2EAFCCu;
    SET_GPR_U32(ctx, 31, 0x2EAFD4u);
    ctx->pc = 0x2EAFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EAFCCu;
    // 0x2eafd0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E7320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E7320u, 0x2EAFCCu, 0x2EAFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAFD4u;
label_2eafd4:
    // 0x2eafd4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2eafd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eafd8: 0xc0b8354  jal         func_2E0D50
    ctx->pc = 0x2EAFD8u;
    SET_GPR_U32(ctx, 31, 0x2EAFE0u);
    ctx->pc = 0x2EAFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EAFD8u;
    // 0x2eafdc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E0D50u, 0x2EAFD8u, 0x2EAFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAFE0u;
label_2eafe0:
    // 0x2eafe0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2eafe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x2eafe4: 0x8c441634  lw          $a0, 0x1634($v0)
    ctx->pc = 0x2eafe4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x891634u));
    // 0x2eafe8: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2eafe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2eafec: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2EAFECu;
    {
        const bool branch_taken_0x2eafec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EAFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAFECu;
        // 0x2eaff0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eafec) {
            ctx->pc = 0x2EB00Cu;
            goto label_2eb00c;
        }
    }
    ctx->pc = 0x2EAFF4u;
    // 0x2eaff4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2eaff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2eaff8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2EAFF8u;
    {
        const bool branch_taken_0x2eaff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EAFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAFF8u;
        // 0x2eaffc: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eaff8) {
            ctx->pc = 0x2EB010u;
            goto label_2eb010;
        }
    }
    ctx->pc = 0x2EB000u;
    // 0x2eb000: 0xc0c7b1e  jal         func_31EC78
    ctx->pc = 0x2EB000u;
    SET_GPR_U32(ctx, 31, 0x2EB008u);
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x2EB000u, 0x2EB008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB008u;
label_2eb008:
    // 0x2eb008: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2eb008u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2eb00c:
    // 0x2eb00c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2eb00cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2eb010:
    // 0x2eb010: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2eb010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2eb014: 0x3e00008  jr          $ra
    ctx->pc = 0x2EB014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EB018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB014u;
        // 0x2eb018: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EB01Cu;
}
