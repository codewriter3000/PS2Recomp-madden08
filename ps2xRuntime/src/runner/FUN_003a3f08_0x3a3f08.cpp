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

// Function: FUN_003a3f08
// Address: 0x3a3f08 - 0x3a3f60
void FUN_003a3f08_0x3a3f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a3f08_0x3a3f08");
#endif

    switch (ctx->pc) {
        case 0x3a3f1cu: goto label_3a3f1c;
        case 0x3a3f30u: goto label_3a3f30;
        case 0x3a3f38u: goto label_3a3f38;
        case 0x3a3f48u: goto label_3a3f48;
        case 0x3a3f50u: goto label_3a3f50;
        default: break;
    }

    ctx->pc = 0x3a3f08u;

    // 0x3a3f08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a3f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a3f0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a3f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3a3f10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a3f10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a3f14: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3A3F14u;
    SET_GPR_U32(ctx, 31, 0x3A3F1Cu);
    ctx->pc = 0x3A3F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3F14u;
    // 0x3a3f18: 0x8f904080  lw          $s0, 0x4080($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16512)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A3F14u, 0x3A3F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3F1Cu;
label_3a3f1c:
    // 0x3a3f1c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a3f1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a3f20: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3a3f20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a3f24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a3f24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a3f28: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3A3F28u;
    SET_GPR_U32(ctx, 31, 0x3A3F30u);
    ctx->pc = 0x3A3F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3F28u;
    // 0x3a3f2c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A3F28u, 0x3A3F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3F30u;
label_3a3f30:
    // 0x3a3f30: 0xc0e4dac  jal         func_3936B0
    ctx->pc = 0x3A3F30u;
    SET_GPR_U32(ctx, 31, 0x3A3F38u);
    ctx->pc = 0x3A3F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3F30u;
    // 0x3a3f34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3936B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3936B0u, 0x3A3F30u, 0x3A3F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3F38u;
label_3a3f38:
    // 0x3a3f38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a3f38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a3f3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a3f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a3f40: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x3A3F40u;
    SET_GPR_U32(ctx, 31, 0x3A3F48u);
    ctx->pc = 0x3A3F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3F40u;
    // 0x3a3f44: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3A3F40u, 0x3A3F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3F48u;
label_3a3f48:
    // 0x3a3f48: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A3F48u;
    SET_GPR_U32(ctx, 31, 0x3A3F50u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3F48u, 0x3A3F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3F50u;
label_3a3f50:
    // 0x3a3f50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a3f50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a3f54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3f54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a3f58: 0x3e00008  jr          $ra
    ctx->pc = 0x3A3F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3F58u;
        // 0x3a3f5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3F60u;
}
