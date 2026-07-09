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

// Function: sub_001D2F28
// Address: 0x1d2f28 - 0x1d2f88
void sub_001D2F28_0x1d2f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2F28_0x1d2f28");
#endif

    switch (ctx->pc) {
        case 0x1d2f3cu: goto label_1d2f3c;
        case 0x1d2f54u: goto label_1d2f54;
        case 0x1d2f68u: goto label_1d2f68;
        default: break;
    }

    ctx->pc = 0x1d2f28u;

    // 0x1d2f28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d2f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d2f2c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d2f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d2f30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d2f30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d2f34: 0xc074b34  jal         func_1D2CD0
    ctx->pc = 0x1D2F34u;
    SET_GPR_U32(ctx, 31, 0x1D2F3Cu);
    ctx->pc = 0x1D2F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2F34u;
    // 0x1d2f38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2CD0u, 0x1D2F34u, 0x1D2F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2F3Cu;
label_1d2f3c:
    // 0x1d2f3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d2f3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2f40: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D2F40u;
    {
        const bool branch_taken_0x1d2f40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D2F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2F40u;
        // 0x1d2f44: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2f40) {
            ctx->pc = 0x1D2F5Cu;
            goto label_1d2f5c;
        }
    }
    ctx->pc = 0x1D2F48u;
    // 0x1d2f48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d2f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2f4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D2F4Cu;
    SET_GPR_U32(ctx, 31, 0x1D2F54u);
    ctx->pc = 0x1D2F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2F4Cu;
    // 0x1d2f50: 0x24a56738  addiu       $a1, $a1, 0x6738 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D2F4Cu, 0x1D2F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2F54u;
label_1d2f54:
    // 0x1d2f54: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D2F54u;
    {
        const bool branch_taken_0x1d2f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2F54u;
        // 0x1d2f58: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2f54) {
            ctx->pc = 0x1D2F68u;
            goto label_1d2f68;
        }
    }
    ctx->pc = 0x1D2F5Cu;
label_1d2f5c:
    // 0x1d2f5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d2f5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2f60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D2F60u;
    SET_GPR_U32(ctx, 31, 0x1D2F68u);
    ctx->pc = 0x1D2F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2F60u;
    // 0x1d2f64: 0x24a56738  addiu       $a1, $a1, 0x6738 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D2F60u, 0x1D2F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2F68u;
label_1d2f68:
    // 0x1d2f68: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d2f68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2f6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d2f6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d2f70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d2f70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d2f74: 0xa380d7e2  sb          $zero, -0x281E($gp)
    ctx->pc = 0x1d2f74u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957026), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d2f78: 0xa380d7e3  sb          $zero, -0x281D($gp)
    ctx->pc = 0x1d2f78u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957027), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d2f7c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D2F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2F7Cu;
        // 0x1d2f80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2F7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2F84u;
    // 0x1d2f84: 0x0  nop
    ctx->pc = 0x1d2f84u;
    // NOP
}
