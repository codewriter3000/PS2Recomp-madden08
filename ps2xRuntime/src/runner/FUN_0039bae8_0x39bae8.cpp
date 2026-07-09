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

// Function: FUN_0039bae8
// Address: 0x39bae8 - 0x39bb3c
void FUN_0039bae8_0x39bae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039bae8_0x39bae8");
#endif

    switch (ctx->pc) {
        case 0x39bb04u: goto label_39bb04;
        case 0x39bb10u: goto label_39bb10;
        case 0x39bb24u: goto label_39bb24;
        case 0x39bb2cu: goto label_39bb2c;
        default: break;
    }

    ctx->pc = 0x39bae8u;

    // 0x39bae8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39bae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39baec: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39baecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39baf0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39baf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x39baf4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x39BAF4u;
    {
        const bool branch_taken_0x39baf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BAF4u;
        // 0x39baf8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39baf4) {
            ctx->pc = 0x39BB24u;
            goto label_39bb24;
        }
    }
    ctx->pc = 0x39BAFCu;
    // 0x39bafc: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x39BAFCu;
    SET_GPR_U32(ctx, 31, 0x39BB04u);
    ctx->pc = 0x39BB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BAFCu;
    // 0x39bb00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39BAFCu, 0x39BB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BB04u;
label_39bb04:
    // 0x39bb04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39bb04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39bb08: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x39BB08u;
    SET_GPR_U32(ctx, 31, 0x39BB10u);
    ctx->pc = 0x39BB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BB08u;
    // 0x39bb0c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39BB08u, 0x39BB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BB10u;
label_39bb10:
    // 0x39bb10: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x39bb10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39bb14: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39bb14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39bb18: 0x8f823900  lw          $v0, 0x3900($gp)
    ctx->pc = 0x39bb18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14592)));
    // 0x39bb1c: 0xc0e188a  jal         func_386228
    ctx->pc = 0x39BB1Cu;
    SET_GPR_U32(ctx, 31, 0x39BB24u);
    ctx->pc = 0x39BB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BB1Cu;
    // 0x39bb20: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386228u, 0x39BB1Cu, 0x39BB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BB24u;
label_39bb24:
    // 0x39bb24: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39BB24u;
    SET_GPR_U32(ctx, 31, 0x39BB2Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39BB24u, 0x39BB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BB2Cu;
label_39bb2c:
    // 0x39bb2c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39bb2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39bb30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39bb30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39bb34: 0x3e00008  jr          $ra
    ctx->pc = 0x39BB34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BB34u;
        // 0x39bb38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BB34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BB3Cu;
}
