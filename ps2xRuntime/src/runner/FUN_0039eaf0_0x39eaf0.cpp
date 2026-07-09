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

// Function: FUN_0039eaf0
// Address: 0x39eaf0 - 0x39eb3c
void FUN_0039eaf0_0x39eaf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039eaf0_0x39eaf0");
#endif

    switch (ctx->pc) {
        case 0x39eb08u: goto label_39eb08;
        case 0x39eb18u: goto label_39eb18;
        case 0x39eb20u: goto label_39eb20;
        case 0x39eb30u: goto label_39eb30;
        default: break;
    }

    ctx->pc = 0x39eaf0u;

    // 0x39eaf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39eaf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39eaf4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39eaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39eaf8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x39EAF8u;
    {
        const bool branch_taken_0x39eaf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EAF8u;
        // 0x39eafc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39eaf8) {
            ctx->pc = 0x39EB28u;
            goto label_39eb28;
        }
    }
    ctx->pc = 0x39EB00u;
    // 0x39eb00: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39EB00u;
    SET_GPR_U32(ctx, 31, 0x39EB08u);
    ctx->pc = 0x39EB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EB00u;
    // 0x39eb04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39EB00u, 0x39EB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EB08u;
label_39eb08:
    // 0x39eb08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39eb08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39eb0c: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39eb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
    // 0x39eb10: 0xc0e2730  jal         func_389CC0
    ctx->pc = 0x39EB10u;
    SET_GPR_U32(ctx, 31, 0x39EB18u);
    ctx->pc = 0x39EB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EB10u;
    // 0x39eb14: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389CC0u, 0x39EB10u, 0x39EB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EB18u;
label_39eb18:
    // 0x39eb18: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39EB18u;
    SET_GPR_U32(ctx, 31, 0x39EB20u);
    ctx->pc = 0x39EB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EB18u;
    // 0x39eb1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39EB18u, 0x39EB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EB20u;
label_39eb20:
    // 0x39eb20: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39EB20u;
    {
        const bool branch_taken_0x39eb20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EB20u;
        // 0x39eb24: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39eb20) {
            ctx->pc = 0x39EB34u;
            goto label_39eb34;
        }
    }
    ctx->pc = 0x39EB28u;
label_39eb28:
    // 0x39eb28: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39EB28u;
    SET_GPR_U32(ctx, 31, 0x39EB30u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39EB28u, 0x39EB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EB30u;
label_39eb30:
    // 0x39eb30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39eb30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39eb34:
    // 0x39eb34: 0x3e00008  jr          $ra
    ctx->pc = 0x39EB34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39EB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EB34u;
        // 0x39eb38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EB34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39EB3Cu;
}
