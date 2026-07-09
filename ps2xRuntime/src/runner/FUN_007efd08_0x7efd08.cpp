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

// Function: FUN_007efd08
// Address: 0x7efd08 - 0x7efd48
void FUN_007efd08_0x7efd08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007efd08_0x7efd08");
#endif

    switch (ctx->pc) {
        case 0x7efd20u: goto label_7efd20;
        case 0x7efd30u: goto label_7efd30;
        case 0x7efd38u: goto label_7efd38;
        default: break;
    }

    ctx->pc = 0x7efd08u;

    // 0x7efd08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7efd08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7efd0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7efd0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7efd10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7efd10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efd14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7efd14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7efd18: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7EFD18u;
    SET_GPR_U32(ctx, 31, 0x7EFD20u);
    ctx->pc = 0x7EFD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFD18u;
    // 0x7efd1c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7EFD18u, 0x7EFD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFD20u;
label_7efd20:
    // 0x7efd20: 0x82050003  lb          $a1, 0x3($s0)
    ctx->pc = 0x7efd20u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x7efd24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7efd24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efd28: 0xc1fadce  jal         func_7EB738
    ctx->pc = 0x7EFD28u;
    SET_GPR_U32(ctx, 31, 0x7EFD30u);
    ctx->pc = 0x7EFD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFD28u;
    // 0x7efd2c: 0x82060002  lb          $a2, 0x2($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB738u, 0x7EFD28u, 0x7EFD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFD30u;
label_7efd30:
    // 0x7efd30: 0xc1fbc60  jal         func_7EF180
    ctx->pc = 0x7EFD30u;
    SET_GPR_U32(ctx, 31, 0x7EFD38u);
    ctx->pc = 0x7EFD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFD30u;
    // 0x7efd34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EF180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EF180u, 0x7EFD30u, 0x7EFD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFD38u;
label_7efd38:
    // 0x7efd38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7efd38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7efd3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7efd3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7efd40: 0x3e00008  jr          $ra
    ctx->pc = 0x7EFD40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EFD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFD40u;
        // 0x7efd44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EFD40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EFD48u;
}
