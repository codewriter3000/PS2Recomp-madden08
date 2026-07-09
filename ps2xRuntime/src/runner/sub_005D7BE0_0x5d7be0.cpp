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

// Function: sub_005D7BE0
// Address: 0x5d7be0 - 0x5d7c28
void sub_005D7BE0_0x5d7be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D7BE0_0x5d7be0");
#endif

    switch (ctx->pc) {
        case 0x5d7c04u: goto label_5d7c04;
        case 0x5d7c14u: goto label_5d7c14;
        default: break;
    }

    ctx->pc = 0x5d7be0u;

    // 0x5d7be0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5d7be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5d7be4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5d7be4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d7be8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5d7be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5d7bec: 0x24060290  addiu       $a2, $zero, 0x290
    ctx->pc = 0x5d7becu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d7bf0: 0x3c100093  lui         $s0, 0x93
    ctx->pc = 0x5d7bf0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    // 0x5d7bf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d7bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d7bf8: 0x2610e870  addiu       $s0, $s0, -0x1790
    ctx->pc = 0x5d7bf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961264));
    // 0x5d7bfc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5D7BFCu;
    SET_GPR_U32(ctx, 31, 0x5D7C04u);
    ctx->pc = 0x5D7C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7BFCu;
    // 0x5d7c00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5D7BFCu, 0x5D7C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7C04u;
label_5d7c04:
    // 0x5d7c04: 0x26040290  addiu       $a0, $s0, 0x290
    ctx->pc = 0x5d7c04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x5d7c08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5d7c08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d7c0c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5D7C0Cu;
    SET_GPR_U32(ctx, 31, 0x5D7C14u);
    ctx->pc = 0x5D7C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7C0Cu;
    // 0x5d7c10: 0x24060290  addiu       $a2, $zero, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5D7C0Cu, 0x5D7C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7C14u;
label_5d7c14:
    // 0x5d7c14: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5d7c14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d7c18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d7c18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d7c1c: 0x3e00008  jr          $ra
    ctx->pc = 0x5D7C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D7C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7C1Cu;
        // 0x5d7c20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D7C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D7C24u;
    // 0x5d7c24: 0x0  nop
    ctx->pc = 0x5d7c24u;
    // NOP
}
