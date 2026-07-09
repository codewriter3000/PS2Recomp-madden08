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

// Function: sub_00595648
// Address: 0x595648 - 0x5956a8
void sub_00595648_0x595648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00595648_0x595648");
#endif

    switch (ctx->pc) {
        case 0x595658u: goto label_595658;
        case 0x595660u: goto label_595660;
        case 0x595668u: goto label_595668;
        default: break;
    }

    ctx->pc = 0x595648u;

    // 0x595648: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x595648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59564c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59564cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x595650: 0xc1652b8  jal         func_594AE0
    ctx->pc = 0x595650u;
    SET_GPR_U32(ctx, 31, 0x595658u);
    ctx->pc = 0x595654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595650u;
    // 0x595654: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x594AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x594AE0u, 0x595650u, 0x595658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595658u;
label_595658:
    // 0x595658: 0xc1652b8  jal         func_594AE0
    ctx->pc = 0x595658u;
    SET_GPR_U32(ctx, 31, 0x595660u);
    ctx->pc = 0x59565Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595658u;
    // 0x59565c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x594AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x594AE0u, 0x595658u, 0x595660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595660u;
label_595660:
    // 0x595660: 0xc1652b8  jal         func_594AE0
    ctx->pc = 0x595660u;
    SET_GPR_U32(ctx, 31, 0x595668u);
    ctx->pc = 0x595664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595660u;
    // 0x595664: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x594AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x594AE0u, 0x595660u, 0x595668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595668u;
label_595668:
    // 0x595668: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x595668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59566c: 0xa38096e8  sb          $zero, -0x6918($gp)
    ctx->pc = 0x59566cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940392), (uint8_t)GPR_U32(ctx, 0));
    // 0x595670: 0x3e00008  jr          $ra
    ctx->pc = 0x595670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x595674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595670u;
        // 0x595674: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x595670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x595678u;
    // 0x595678: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x595678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x59567c: 0x0  nop
    ctx->pc = 0x59567cu;
    // NOP
    // 0x595680: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x595680u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x595684: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x595684u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x595688: 0x84100  sll         $t0, $t0, 4
    ctx->pc = 0x595688u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x59568c: 0x24634b98  addiu       $v1, $v1, 0x4B98
    ctx->pc = 0x59568cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19352));
    // 0x595690: 0x1034021  addu        $t0, $t0, $v1
    ctx->pc = 0x595690u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x595694: 0x9102000c  lbu         $v0, 0xC($t0)
    ctx->pc = 0x595694u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x595698: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x595698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x59569c: 0x3e00008  jr          $ra
    ctx->pc = 0x59569Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5956A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59569Cu;
        // 0x5956a0: 0xa102000c  sb          $v0, 0xC($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59569Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5956A4u;
    // 0x5956a4: 0x0  nop
    ctx->pc = 0x5956a4u;
    // NOP
}
