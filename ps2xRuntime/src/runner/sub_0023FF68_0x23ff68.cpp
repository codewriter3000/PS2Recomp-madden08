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

// Function: sub_0023FF68
// Address: 0x23ff68 - 0x23ffc8
void sub_0023FF68_0x23ff68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023FF68_0x23ff68");
#endif

    switch (ctx->pc) {
        case 0x23ff88u: goto label_23ff88;
        case 0x23ff94u: goto label_23ff94;
        case 0x23ffa0u: goto label_23ffa0;
        case 0x23ffa8u: goto label_23ffa8;
        case 0x23ffb0u: goto label_23ffb0;
        case 0x23ffb8u: goto label_23ffb8;
        default: break;
    }

    ctx->pc = 0x23ff68u;

    // 0x23ff68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23ff68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23ff6c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23ff6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23ff70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23ff70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23ff74: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23ff74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ff78: 0x24a5d5d0  addiu       $a1, $a1, -0x2A30
    ctx->pc = 0x23ff78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956496));
    // 0x23ff7c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x23ff7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ff80: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23FF80u;
    SET_GPR_U32(ctx, 31, 0x23FF88u);
    ctx->pc = 0x23FF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FF80u;
    // 0x23ff84: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23FF80u, 0x23FF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FF88u;
label_23ff88:
    // 0x23ff88: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x23ff88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x23ff8c: 0xc074f6c  jal         func_1D3DB0
    ctx->pc = 0x23FF8Cu;
    SET_GPR_U32(ctx, 31, 0x23FF94u);
    ctx->pc = 0x23FF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FF8Cu;
    // 0x23ff90: 0x2484f418  addiu       $a0, $a0, -0xBE8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3DB0u, 0x23FF8Cu, 0x23FF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FF94u;
label_23ff94:
    // 0x23ff94: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x23ff94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x23ff98: 0xc065e1c  jal         func_197870
    ctx->pc = 0x23FF98u;
    SET_GPR_U32(ctx, 31, 0x23FFA0u);
    ctx->pc = 0x23FF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FF98u;
    // 0x23ff9c: 0x2484f510  addiu       $a0, $a0, -0xAF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197870u, 0x23FF98u, 0x23FFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FFA0u;
label_23ffa0:
    // 0x23ffa0: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x23FFA0u;
    SET_GPR_U32(ctx, 31, 0x23FFA8u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x23FFA0u, 0x23FFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FFA8u;
label_23ffa8:
    // 0x23ffa8: 0xc065e1c  jal         func_197870
    ctx->pc = 0x23FFA8u;
    SET_GPR_U32(ctx, 31, 0x23FFB0u);
    ctx->pc = 0x23FFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FFA8u;
    // 0x23ffac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197870u, 0x23FFA8u, 0x23FFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FFB0u;
label_23ffb0:
    // 0x23ffb0: 0xc074f6c  jal         func_1D3DB0
    ctx->pc = 0x23FFB0u;
    SET_GPR_U32(ctx, 31, 0x23FFB8u);
    ctx->pc = 0x23FFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FFB0u;
    // 0x23ffb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3DB0u, 0x23FFB0u, 0x23FFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FFB8u;
label_23ffb8:
    // 0x23ffb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23ffb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23ffbc: 0x3e00008  jr          $ra
    ctx->pc = 0x23FFBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23FFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FFBCu;
        // 0x23ffc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23FFBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23FFC4u;
    // 0x23ffc4: 0x0  nop
    ctx->pc = 0x23ffc4u;
    // NOP
}
