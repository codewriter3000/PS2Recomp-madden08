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

// Function: FUN_003a4a30
// Address: 0x3a4a30 - 0x3a4a78
void FUN_003a4a30_0x3a4a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a4a30_0x3a4a30");
#endif

    switch (ctx->pc) {
        case 0x3a4a4cu: goto label_3a4a4c;
        case 0x3a4a54u: goto label_3a4a54;
        case 0x3a4a6cu: goto label_3a4a6c;
        default: break;
    }

    ctx->pc = 0x3a4a30u;

    // 0x3a4a30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a4a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a4a34: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a4a38: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3A4A38u;
    {
        const bool branch_taken_0x3a4a38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4A38u;
        // 0x3a4a3c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4a38) {
            ctx->pc = 0x3A4A64u;
            goto label_3a4a64;
        }
    }
    ctx->pc = 0x3A4A40u;
    // 0x3a4a40: 0x8f824170  lw          $v0, 0x4170($gp)
    ctx->pc = 0x3a4a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16752)));
    // 0x3a4a44: 0xc0e534c  jal         func_394D30
    ctx->pc = 0x3A4A44u;
    SET_GPR_U32(ctx, 31, 0x3A4A4Cu);
    ctx->pc = 0x3A4A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4A44u;
    // 0x3a4a48: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x394D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x394D30u, 0x3A4A44u, 0x3A4A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4A4Cu;
label_3a4a4c:
    // 0x3a4a4c: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A4A4Cu;
    SET_GPR_U32(ctx, 31, 0x3A4A54u);
    ctx->pc = 0x3A4A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4A4Cu;
    // 0x3a4a50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A4A4Cu, 0x3A4A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4A54u;
label_3a4a54:
    // 0x3a4a54: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a4a54u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a4a58: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x3a4a58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x3a4a5c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3A4A5Cu;
    {
        const bool branch_taken_0x3a4a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4A5Cu;
        // 0x3a4a60: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4a5c) {
            ctx->pc = 0x3A4A6Cu;
            goto label_3a4a6c;
        }
    }
    ctx->pc = 0x3A4A64u;
label_3a4a64:
    // 0x3a4a64: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A4A64u;
    SET_GPR_U32(ctx, 31, 0x3A4A6Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4A64u, 0x3A4A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4A6Cu;
label_3a4a6c:
    // 0x3a4a6c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3a4a6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a4a70: 0x3e00008  jr          $ra
    ctx->pc = 0x3A4A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4A70u;
        // 0x3a4a74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4A70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4A78u;
}
