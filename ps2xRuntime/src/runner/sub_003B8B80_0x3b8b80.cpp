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

// Function: sub_003B8B80
// Address: 0x3b8b80 - 0x3b8bd8
void sub_003B8B80_0x3b8b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B8B80_0x3b8b80");
#endif

    switch (ctx->pc) {
        case 0x3b8b94u: goto label_3b8b94;
        case 0x3b8ba8u: goto label_3b8ba8;
        case 0x3b8bb4u: goto label_3b8bb4;
        case 0x3b8bc4u: goto label_3b8bc4;
        default: break;
    }

    ctx->pc = 0x3b8b80u;

    // 0x3b8b80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b8b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b8b84: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b8b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b8b88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b8b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b8b8c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3B8B8Cu;
    SET_GPR_U32(ctx, 31, 0x3B8B94u);
    ctx->pc = 0x3B8B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8B8Cu;
    // 0x3b8b90: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B8B8Cu, 0x3B8B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8B94u;
label_3b8b94:
    // 0x3b8b94: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b8b94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b8b98: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b8b98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b8b9c: 0x24040044  addiu       $a0, $zero, 0x44
    ctx->pc = 0x3b8b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x3b8ba0: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3B8BA0u;
    SET_GPR_U32(ctx, 31, 0x3B8BA8u);
    ctx->pc = 0x3B8BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8BA0u;
    // 0x3b8ba4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B8BA0u, 0x3B8BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8BA8u;
label_3b8ba8:
    // 0x3b8ba8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3b8ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b8bac: 0xc0eee22  jal         func_3BB888
    ctx->pc = 0x3B8BACu;
    SET_GPR_U32(ctx, 31, 0x3B8BB4u);
    ctx->pc = 0x3B8BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8BACu;
    // 0x3b8bb0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BB888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BB888u, 0x3B8BACu, 0x3B8BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8BB4u;
label_3b8bb4:
    // 0x3b8bb4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b8bb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b8bb8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3b8bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x3b8bbc: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x3B8BBCu;
    SET_GPR_U32(ctx, 31, 0x3B8BC4u);
    ctx->pc = 0x3B8BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8BBCu;
    // 0x3b8bc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3B8BBCu, 0x3B8BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8BC4u;
label_3b8bc4:
    // 0x3b8bc4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b8bc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b8bc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b8bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8BCCu;
        // 0x3b8bd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8BD4u;
    // 0x3b8bd4: 0x0  nop
    ctx->pc = 0x3b8bd4u;
    // NOP
}
