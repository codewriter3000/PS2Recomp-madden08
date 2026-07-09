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

// Function: FUN_00409f18
// Address: 0x409f18 - 0x409f68
void FUN_00409f18_0x409f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00409f18_0x409f18");
#endif

    switch (ctx->pc) {
        case 0x409f34u: goto label_409f34;
        case 0x409f48u: goto label_409f48;
        case 0x409f58u: goto label_409f58;
        default: break;
    }

    ctx->pc = 0x409f18u;

    // 0x409f18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x409f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x409f1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x409f1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409f20: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x409f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x409f24: 0x24060600  addiu       $a2, $zero, 0x600
    ctx->pc = 0x409f24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    // 0x409f28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x409f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x409f2c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x409F2Cu;
    SET_GPR_U32(ctx, 31, 0x409F34u);
    ctx->pc = 0x409F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409F2Cu;
    // 0x409f30: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x409F2Cu, 0x409F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409F34u;
label_409f34:
    // 0x409f34: 0xae000db8  sw          $zero, 0xDB8($s0)
    ctx->pc = 0x409f34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3512), GPR_U32(ctx, 0));
    // 0x409f38: 0x260407d0  addiu       $a0, $s0, 0x7D0
    ctx->pc = 0x409f38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2000));
    // 0x409f3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x409f3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409f40: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x409F40u;
    SET_GPR_U32(ctx, 31, 0x409F48u);
    ctx->pc = 0x409F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409F40u;
    // 0x409f44: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x409F40u, 0x409F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409F48u;
label_409f48:
    // 0x409f48: 0x260407e4  addiu       $a0, $s0, 0x7E4
    ctx->pc = 0x409f48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2020));
    // 0x409f4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x409f4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409f50: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x409F50u;
    SET_GPR_U32(ctx, 31, 0x409F58u);
    ctx->pc = 0x409F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409F50u;
    // 0x409f54: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x409F50u, 0x409F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409F58u;
label_409f58:
    // 0x409f58: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x409f58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x409f5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x409f5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x409f60: 0x3e00008  jr          $ra
    ctx->pc = 0x409F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x409F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409F60u;
        // 0x409f64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x409F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x409F68u;
}
