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

// Function: sub_0041FC30
// Address: 0x41fc30 - 0x41fc90
void sub_0041FC30_0x41fc30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0041FC30_0x41fc30");
#endif

    switch (ctx->pc) {
        case 0x41fc40u: goto label_41fc40;
        case 0x41fc70u: goto label_41fc70;
        case 0x41fc80u: goto label_41fc80;
        default: break;
    }

    ctx->pc = 0x41fc30u;

    // 0x41fc30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x41fc30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x41fc34: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x41fc34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x41fc38: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41FC38u;
    SET_GPR_U32(ctx, 31, 0x41FC40u);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41FC38u, 0x41FC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FC40u;
label_41fc40:
    // 0x41fc40: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x41fc40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x41fc44: 0x24420041  addiu       $v0, $v0, 0x41
    ctx->pc = 0x41fc44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 65));
    // 0x41fc48: 0x8c673940  lw          $a3, 0x3940($v1)
    ctx->pc = 0x41fc48u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x943940u));
    // 0x41fc4c: 0x23600  sll         $a2, $v0, 24
    ctx->pc = 0x41fc4cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x41fc50: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x41fc50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x41fc54: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x41fc54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41fc58: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x41fc58u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
    // 0x41fc5c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x41fc5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x41fc60: 0x24a5e2d8  addiu       $a1, $a1, -0x1D28
    ctx->pc = 0x41fc60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959832));
    // 0x41fc64: 0xa3a20010  sb          $v0, 0x10($sp)
    ctx->pc = 0x41fc64u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x41fc68: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x41FC68u;
    SET_GPR_U32(ctx, 31, 0x41FC70u);
    ctx->pc = 0x41FC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FC68u;
    // 0x41fc6c: 0xa3a00011  sb          $zero, 0x11($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x41FC68u, 0x41FC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FC70u;
label_41fc70:
    // 0x41fc70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41fc70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41fc74: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x41fc74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x41fc78: 0xc105c9e  jal         func_417278
    ctx->pc = 0x41FC78u;
    SET_GPR_U32(ctx, 31, 0x41FC80u);
    ctx->pc = 0x41FC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FC78u;
    // 0x41fc7c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x41FC78u, 0x41FC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FC80u;
label_41fc80:
    // 0x41fc80: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x41fc80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41fc84: 0x3e00008  jr          $ra
    ctx->pc = 0x41FC84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41FC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FC84u;
        // 0x41fc88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41FC84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41FC8Cu;
    // 0x41fc8c: 0x0  nop
    ctx->pc = 0x41fc8cu;
    // NOP
}
