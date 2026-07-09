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

// Function: FUN_0039dd80
// Address: 0x39dd80 - 0x39dde0
void FUN_0039dd80_0x39dd80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039dd80_0x39dd80");
#endif

    switch (ctx->pc) {
        case 0x39dd98u: goto label_39dd98;
        case 0x39ddbcu: goto label_39ddbc;
        case 0x39ddc4u: goto label_39ddc4;
        case 0x39ddd4u: goto label_39ddd4;
        default: break;
    }

    ctx->pc = 0x39dd80u;

    // 0x39dd80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39dd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39dd84: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39dd84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39dd88: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x39DD88u;
    {
        const bool branch_taken_0x39dd88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DD88u;
        // 0x39dd8c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39dd88) {
            ctx->pc = 0x39DDCCu;
            goto label_39ddcc;
        }
    }
    ctx->pc = 0x39DD90u;
    // 0x39dd90: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x39DD90u;
    SET_GPR_U32(ctx, 31, 0x39DD98u);
    ctx->pc = 0x39DD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DD90u;
    // 0x39dd94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39DD90u, 0x39DD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DD98u;
label_39dd98:
    // 0x39dd98: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39dd98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39dd9c: 0x8f833ad8  lw          $v1, 0x3AD8($gp)
    ctx->pc = 0x39dd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15064)));
    // 0x39dda0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x39dda0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x39dda4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39dda4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39dda8: 0x24421238  addiu       $v0, $v0, 0x1238
    ctx->pc = 0x39dda8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4664));
    // 0x39ddac: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x39ddacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39ddb0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39ddb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x39ddb4: 0xc0e1fc0  jal         func_387F00
    ctx->pc = 0x39DDB4u;
    SET_GPR_U32(ctx, 31, 0x39DDBCu);
    ctx->pc = 0x39DDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DDB4u;
    // 0x39ddb8: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387F00u, 0x39DDB4u, 0x39DDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DDBCu;
label_39ddbc:
    // 0x39ddbc: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39DDBCu;
    SET_GPR_U32(ctx, 31, 0x39DDC4u);
    ctx->pc = 0x39DDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DDBCu;
    // 0x39ddc0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39DDBCu, 0x39DDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DDC4u;
label_39ddc4:
    // 0x39ddc4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39DDC4u;
    {
        const bool branch_taken_0x39ddc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DDC4u;
        // 0x39ddc8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ddc4) {
            ctx->pc = 0x39DDD8u;
            goto label_39ddd8;
        }
    }
    ctx->pc = 0x39DDCCu;
label_39ddcc:
    // 0x39ddcc: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39DDCCu;
    SET_GPR_U32(ctx, 31, 0x39DDD4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39DDCCu, 0x39DDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DDD4u;
label_39ddd4:
    // 0x39ddd4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39ddd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_39ddd8:
    // 0x39ddd8: 0x3e00008  jr          $ra
    ctx->pc = 0x39DDD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DDD8u;
        // 0x39dddc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DDD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DDE0u;
}
