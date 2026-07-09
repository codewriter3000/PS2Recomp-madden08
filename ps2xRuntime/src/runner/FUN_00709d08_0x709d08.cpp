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

// Function: FUN_00709d08
// Address: 0x709d08 - 0x709d5c
void FUN_00709d08_0x709d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00709d08_0x709d08");
#endif

    switch (ctx->pc) {
        case 0x709d24u: goto label_709d24;
        case 0x709d30u: goto label_709d30;
        case 0x709d3cu: goto label_709d3c;
        case 0x709d44u: goto label_709d44;
        default: break;
    }

    ctx->pc = 0x709d08u;

    // 0x709d08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x709d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x709d0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x709d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x709d10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x709d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x709d14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x709d14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709d18: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x709d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x709d1c: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x709D1Cu;
    SET_GPR_U32(ctx, 31, 0x709D24u);
    ctx->pc = 0x709D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709D1Cu;
    // 0x709d20: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x709D1Cu, 0x709D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709D24u;
label_709d24:
    // 0x709d24: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x709d24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x709d28: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x709D28u;
    SET_GPR_U32(ctx, 31, 0x709D30u);
    ctx->pc = 0x709D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709D28u;
    // 0x709d2c: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x709D28u, 0x709D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709D30u;
label_709d30:
    // 0x709d30: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x709d30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x709d34: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x709D34u;
    SET_GPR_U32(ctx, 31, 0x709D3Cu);
    ctx->pc = 0x709D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709D34u;
    // 0x709d38: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x709D34u, 0x709D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709D3Cu;
label_709d3c:
    // 0x709d3c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x709D3Cu;
    SET_GPR_U32(ctx, 31, 0x709D44u);
    ctx->pc = 0x709D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709D3Cu;
    // 0x709d40: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x709D3Cu, 0x709D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709D44u;
label_709d44:
    // 0x709d44: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x709d44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x709d48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x709d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x709d4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x709d4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x709d50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x709d50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x709d54: 0x3e00008  jr          $ra
    ctx->pc = 0x709D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709D54u;
        // 0x709d58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709D54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709D5Cu;
}
