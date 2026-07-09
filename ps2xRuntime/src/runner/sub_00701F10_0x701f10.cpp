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

// Function: sub_00701F10
// Address: 0x701f10 - 0x701f58
void sub_00701F10_0x701f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00701F10_0x701f10");
#endif

    switch (ctx->pc) {
        case 0x701f24u: goto label_701f24;
        case 0x701f2cu: goto label_701f2c;
        case 0x701f34u: goto label_701f34;
        case 0x701f3cu: goto label_701f3c;
        case 0x701f44u: goto label_701f44;
        default: break;
    }

    ctx->pc = 0x701f10u;

    // 0x701f10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x701f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x701f14: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x701f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x701f18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x701f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x701f1c: 0xc1dedf4  jal         func_77B7D0
    ctx->pc = 0x701F1Cu;
    SET_GPR_U32(ctx, 31, 0x701F24u);
    ctx->pc = 0x701F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701F1Cu;
    // 0x701f20: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77B7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77B7D0u, 0x701F1Cu, 0x701F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701F24u;
label_701f24:
    // 0x701f24: 0xc167092  jal         func_59C248
    ctx->pc = 0x701F24u;
    SET_GPR_U32(ctx, 31, 0x701F2Cu);
    ctx->pc = 0x701F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701F24u;
    // 0x701f28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C248u, 0x701F24u, 0x701F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701F2Cu;
label_701f2c:
    // 0x701f2c: 0xc166c38  jal         func_59B0E0
    ctx->pc = 0x701F2Cu;
    SET_GPR_U32(ctx, 31, 0x701F34u);
    ctx->pc = 0x701F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701F2Cu;
    // 0x701f30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B0E0u, 0x701F2Cu, 0x701F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701F34u;
label_701f34:
    // 0x701f34: 0xc166794  jal         func_599E50
    ctx->pc = 0x701F34u;
    SET_GPR_U32(ctx, 31, 0x701F3Cu);
    ctx->pc = 0x701F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701F34u;
    // 0x701f38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x599E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x599E50u, 0x701F34u, 0x701F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701F3Cu;
label_701f3c:
    // 0x701f3c: 0xc11f45a  jal         func_47D168
    ctx->pc = 0x701F3Cu;
    SET_GPR_U32(ctx, 31, 0x701F44u);
    ctx->pc = 0x701F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701F3Cu;
    // 0x701f40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47D168u, 0x701F3Cu, 0x701F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701F44u;
label_701f44:
    // 0x701f44: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x701f44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x701f48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x701f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x701f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x701F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x701F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701F4Cu;
        // 0x701f50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x701F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x701F54u;
    // 0x701f54: 0x0  nop
    ctx->pc = 0x701f54u;
    // NOP
}
