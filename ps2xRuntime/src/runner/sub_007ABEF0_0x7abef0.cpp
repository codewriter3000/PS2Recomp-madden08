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

// Function: sub_007ABEF0
// Address: 0x7abef0 - 0x7abf38
void sub_007ABEF0_0x7abef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007ABEF0_0x7abef0");
#endif

    switch (ctx->pc) {
        case 0x7abf04u: goto label_7abf04;
        case 0x7abf0cu: goto label_7abf0c;
        case 0x7abf14u: goto label_7abf14;
        case 0x7abf1cu: goto label_7abf1c;
        case 0x7abf24u: goto label_7abf24;
        default: break;
    }

    ctx->pc = 0x7abef0u;

    // 0x7abef0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7abef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7abef4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7abef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7abef8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7abef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7abefc: 0xc1ea104  jal         func_7A8410
    ctx->pc = 0x7ABEFCu;
    SET_GPR_U32(ctx, 31, 0x7ABF04u);
    ctx->pc = 0x7ABF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ABEFCu;
    // 0x7abf00: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8410u, 0x7ABEFCu, 0x7ABF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ABF04u;
label_7abf04:
    // 0x7abf04: 0xc1eb00a  jal         func_7AC028
    ctx->pc = 0x7ABF04u;
    SET_GPR_U32(ctx, 31, 0x7ABF0Cu);
    ctx->pc = 0x7ABF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ABF04u;
    // 0x7abf08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC028u, 0x7ABF04u, 0x7ABF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ABF0Cu;
label_7abf0c:
    // 0x7abf0c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7ABF0Cu;
    SET_GPR_U32(ctx, 31, 0x7ABF14u);
    ctx->pc = 0x7ABF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ABF0Cu;
    // 0x7abf10: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7ABF0Cu, 0x7ABF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ABF14u;
label_7abf14:
    // 0x7abf14: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7ABF14u;
    SET_GPR_U32(ctx, 31, 0x7ABF1Cu);
    ctx->pc = 0x7ABF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ABF14u;
    // 0x7abf18: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7ABF14u, 0x7ABF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ABF1Cu;
label_7abf1c:
    // 0x7abf1c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7ABF1Cu;
    SET_GPR_U32(ctx, 31, 0x7ABF24u);
    ctx->pc = 0x7ABF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ABF1Cu;
    // 0x7abf20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7ABF1Cu, 0x7ABF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ABF24u;
label_7abf24:
    // 0x7abf24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7abf24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7abf28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7abf28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7abf2c: 0x3e00008  jr          $ra
    ctx->pc = 0x7ABF2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ABF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ABF2Cu;
        // 0x7abf30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ABF2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ABF34u;
    // 0x7abf34: 0x0  nop
    ctx->pc = 0x7abf34u;
    // NOP
}
