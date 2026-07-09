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

// Function: FUN_0039edd8
// Address: 0x39edd8 - 0x39ee1c
void FUN_0039edd8_0x39edd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039edd8_0x39edd8");
#endif

    switch (ctx->pc) {
        case 0x39edf0u: goto label_39edf0;
        case 0x39edfcu: goto label_39edfc;
        case 0x39ee10u: goto label_39ee10;
        default: break;
    }

    ctx->pc = 0x39edd8u;

    // 0x39edd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39edd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39eddc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39eddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39ede0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x39EDE0u;
    {
        const bool branch_taken_0x39ede0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EDE0u;
        // 0x39ede4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ede0) {
            ctx->pc = 0x39EE08u;
            goto label_39ee08;
        }
    }
    ctx->pc = 0x39EDE8u;
    // 0x39ede8: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39EDE8u;
    SET_GPR_U32(ctx, 31, 0x39EDF0u);
    ctx->pc = 0x39EDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EDE8u;
    // 0x39edec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39EDE8u, 0x39EDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EDF0u;
label_39edf0:
    // 0x39edf0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x39edf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x39edf4: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39EDF4u;
    SET_GPR_U32(ctx, 31, 0x39EDFCu);
    ctx->pc = 0x39EDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EDF4u;
    // 0x39edf8: 0x24841318  addiu       $a0, $a0, 0x1318 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39EDF4u, 0x39EDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EDFCu;
label_39edfc:
    // 0x39edfc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39edfcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39ee00: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x39EE00u;
    {
        const bool branch_taken_0x39ee00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EE00u;
        // 0x39ee04: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ee00) {
            ctx->pc = 0x39EE10u;
            goto label_39ee10;
        }
    }
    ctx->pc = 0x39EE08u;
label_39ee08:
    // 0x39ee08: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39EE08u;
    SET_GPR_U32(ctx, 31, 0x39EE10u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39EE08u, 0x39EE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EE10u;
label_39ee10:
    // 0x39ee10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39ee10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39ee14: 0x3e00008  jr          $ra
    ctx->pc = 0x39EE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39EE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EE14u;
        // 0x39ee18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EE14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39EE1Cu;
}
