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

// Function: sub_003B7F10
// Address: 0x3b7f10 - 0x3b7f68
void sub_003B7F10_0x3b7f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B7F10_0x3b7f10");
#endif

    switch (ctx->pc) {
        case 0x3b7f24u: goto label_3b7f24;
        case 0x3b7f38u: goto label_3b7f38;
        case 0x3b7f44u: goto label_3b7f44;
        case 0x3b7f54u: goto label_3b7f54;
        default: break;
    }

    ctx->pc = 0x3b7f10u;

    // 0x3b7f10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b7f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b7f14: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b7f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b7f18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b7f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b7f1c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3B7F1Cu;
    SET_GPR_U32(ctx, 31, 0x3B7F24u);
    ctx->pc = 0x3B7F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B7F1Cu;
    // 0x3b7f20: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B7F1Cu, 0x3B7F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B7F24u;
label_3b7f24:
    // 0x3b7f24: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b7f24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b7f28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b7f28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b7f2c: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x3b7f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x3b7f30: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3B7F30u;
    SET_GPR_U32(ctx, 31, 0x3B7F38u);
    ctx->pc = 0x3B7F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B7F30u;
    // 0x3b7f34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B7F30u, 0x3B7F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B7F38u;
label_3b7f38:
    // 0x3b7f38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3b7f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b7f3c: 0xc0ee868  jal         func_3BA1A0
    ctx->pc = 0x3B7F3Cu;
    SET_GPR_U32(ctx, 31, 0x3B7F44u);
    ctx->pc = 0x3B7F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B7F3Cu;
    // 0x3b7f40: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BA1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BA1A0u, 0x3B7F3Cu, 0x3B7F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B7F44u;
label_3b7f44:
    // 0x3b7f44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b7f44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b7f48: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3b7f48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x3b7f4c: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x3B7F4Cu;
    SET_GPR_U32(ctx, 31, 0x3B7F54u);
    ctx->pc = 0x3B7F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B7F4Cu;
    // 0x3b7f50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3B7F4Cu, 0x3B7F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B7F54u;
label_3b7f54:
    // 0x3b7f54: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b7f54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b7f58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b7f58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b7f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B7F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B7F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7F5Cu;
        // 0x3b7f60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B7F64u;
    // 0x3b7f64: 0x0  nop
    ctx->pc = 0x3b7f64u;
    // NOP
}
