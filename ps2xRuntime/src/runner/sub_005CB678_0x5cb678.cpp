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

// Function: sub_005CB678
// Address: 0x5cb678 - 0x5cb6c8
void sub_005CB678_0x5cb678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005CB678_0x5cb678");
#endif

    switch (ctx->pc) {
        case 0x5cb688u: goto label_5cb688;
        case 0x5cb6acu: goto label_5cb6ac;
        default: break;
    }

    ctx->pc = 0x5cb678u;

    // 0x5cb678: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5cb678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5cb67c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5cb67cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5cb680: 0xc172942  jal         func_5CA508
    ctx->pc = 0x5CB680u;
    SET_GPR_U32(ctx, 31, 0x5CB688u);
    ctx->pc = 0x5CA508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA508u, 0x5CB680u, 0x5CB688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB688u;
label_5cb688:
    // 0x5cb688: 0x8f83996c  lw          $v1, -0x6694($gp)
    ctx->pc = 0x5cb688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cb68c: 0x906202e4  lbu         $v0, 0x2E4($v1)
    ctx->pc = 0x5cb68cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 740)));
    // 0x5cb690: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5CB690u;
    {
        const bool branch_taken_0x5cb690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CB694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB690u;
        // 0x5cb694: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb690) {
            ctx->pc = 0x5CB6BCu;
            goto label_5cb6bc;
        }
    }
    ctx->pc = 0x5CB698u;
    // 0x5cb698: 0x906202e5  lbu         $v0, 0x2E5($v1)
    ctx->pc = 0x5cb698u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 741)));
    // 0x5cb69c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5CB69Cu;
    {
        const bool branch_taken_0x5cb69c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cb69c) {
            ctx->pc = 0x5CB6BCu;
            goto label_5cb6bc;
        }
    }
    ctx->pc = 0x5CB6A4u;
    // 0x5cb6a4: 0xc172a50  jal         func_5CA940
    ctx->pc = 0x5CB6A4u;
    SET_GPR_U32(ctx, 31, 0x5CB6ACu);
    ctx->pc = 0x5CB6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB6A4u;
    // 0x5cb6a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA940u, 0x5CB6A4u, 0x5CB6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB6ACu;
label_5cb6ac:
    // 0x5cb6ac: 0x8f83996c  lw          $v1, -0x6694($gp)
    ctx->pc = 0x5cb6acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cb6b0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5cb6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5cb6b4: 0xac6202e0  sw          $v0, 0x2E0($v1)
    ctx->pc = 0x5cb6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 736), GPR_U32(ctx, 2));
    // 0x5cb6b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5cb6b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5cb6bc:
    // 0x5cb6bc: 0x3e00008  jr          $ra
    ctx->pc = 0x5CB6BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CB6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB6BCu;
        // 0x5cb6c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CB6BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CB6C4u;
    // 0x5cb6c4: 0x0  nop
    ctx->pc = 0x5cb6c4u;
    // NOP
}
