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

// Function: FUN_0083bf70
// Address: 0x83bf70 - 0x83bfbc
void FUN_0083bf70_0x83bf70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083bf70_0x83bf70");
#endif

    switch (ctx->pc) {
        case 0x83bf88u: goto label_83bf88;
        case 0x83bf94u: goto label_83bf94;
        case 0x83bf9cu: goto label_83bf9c;
        case 0x83bfa4u: goto label_83bfa4;
        default: break;
    }

    ctx->pc = 0x83bf70u;

    // 0x83bf70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x83bf70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x83bf74: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x83bf74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x83bf78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x83bf78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x83bf7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83bf7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83bf80: 0xc20ef94  jal         func_83BE50
    ctx->pc = 0x83BF80u;
    SET_GPR_U32(ctx, 31, 0x83BF88u);
    ctx->pc = 0x83BF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83BF80u;
    // 0x83bf84: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83BE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83BE50u, 0x83BF80u, 0x83BF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83BF88u;
label_83bf88:
    // 0x83bf88: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x83bf88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x83bf8c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x83BF8Cu;
    SET_GPR_U32(ctx, 31, 0x83BF94u);
    ctx->pc = 0x83BF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83BF8Cu;
    // 0x83bf90: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x83BF8Cu, 0x83BF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83BF94u;
label_83bf94:
    // 0x83bf94: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x83BF94u;
    SET_GPR_U32(ctx, 31, 0x83BF9Cu);
    ctx->pc = 0x83BF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83BF94u;
    // 0x83bf98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x83BF94u, 0x83BF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83BF9Cu;
label_83bf9c:
    // 0x83bf9c: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x83BF9Cu;
    SET_GPR_U32(ctx, 31, 0x83BFA4u);
    ctx->pc = 0x83BFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83BF9Cu;
    // 0x83bfa0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x83BF9Cu, 0x83BFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83BFA4u;
label_83bfa4:
    // 0x83bfa4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x83bfa4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83bfa8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x83bfa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83bfac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x83bfacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83bfb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83bfb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83bfb4: 0x3e00008  jr          $ra
    ctx->pc = 0x83BFB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83BFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BFB4u;
        // 0x83bfb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BFB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83BFBCu;
}
