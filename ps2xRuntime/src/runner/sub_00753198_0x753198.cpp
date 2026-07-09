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

// Function: sub_00753198
// Address: 0x753198 - 0x7531f8
void sub_00753198_0x753198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00753198_0x753198");
#endif

    switch (ctx->pc) {
        case 0x7531c0u: goto label_7531c0;
        case 0x7531ccu: goto label_7531cc;
        case 0x7531d4u: goto label_7531d4;
        case 0x7531e0u: goto label_7531e0;
        default: break;
    }

    ctx->pc = 0x753198u;

    // 0x753198: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x753198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x75319c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x75319cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7531a0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7531a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7531a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7531a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7531a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7531a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7531ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7531acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7531b0: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x7531b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x7531b4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7531b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7531b8: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x7531B8u;
    SET_GPR_U32(ctx, 31, 0x7531C0u);
    ctx->pc = 0x7531BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7531B8u;
    // 0x7531bc: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x7531B8u, 0x7531C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7531C0u;
label_7531c0:
    // 0x7531c0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7531c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7531c4: 0xc1f86ae  jal         func_7E1AB8
    ctx->pc = 0x7531C4u;
    SET_GPR_U32(ctx, 31, 0x7531CCu);
    ctx->pc = 0x7531C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7531C4u;
    // 0x7531c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1AB8u, 0x7531C4u, 0x7531CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7531CCu;
label_7531cc:
    // 0x7531cc: 0xc1f89a0  jal         func_7E2680
    ctx->pc = 0x7531CCu;
    SET_GPR_U32(ctx, 31, 0x7531D4u);
    ctx->pc = 0x7531D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7531CCu;
    // 0x7531d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2680u, 0x7531CCu, 0x7531D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7531D4u;
label_7531d4:
    // 0x7531d4: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x7531d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7531d8: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x7531D8u;
    SET_GPR_U32(ctx, 31, 0x7531E0u);
    ctx->pc = 0x7531DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7531D8u;
    // 0x7531dc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x7531D8u, 0x7531E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7531E0u;
label_7531e0:
    // 0x7531e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7531e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7531e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7531e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7531e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7531e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7531ec: 0x3e00008  jr          $ra
    ctx->pc = 0x7531ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7531F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7531ECu;
        // 0x7531f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7531ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7531F4u;
    // 0x7531f4: 0x0  nop
    ctx->pc = 0x7531f4u;
    // NOP
}
