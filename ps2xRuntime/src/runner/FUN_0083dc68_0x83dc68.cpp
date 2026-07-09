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

// Function: FUN_0083dc68
// Address: 0x83dc68 - 0x83dcb0
void FUN_0083dc68_0x83dc68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083dc68_0x83dc68");
#endif

    switch (ctx->pc) {
        case 0x83dc90u: goto label_83dc90;
        case 0x83dc98u: goto label_83dc98;
        case 0x83dca0u: goto label_83dca0;
        default: break;
    }

    ctx->pc = 0x83dc68u;

    // 0x83dc68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x83dc68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x83dc6c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x83dc6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x83dc70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83dc70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83dc74: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x83dc74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dc78: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x83dc78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x83dc7c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x83DC7Cu;
    {
        const bool branch_taken_0x83dc7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83DC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DC7Cu;
        // 0x83dc80: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83dc7c) {
            ctx->pc = 0x83DC90u;
            goto label_83dc90;
        }
    }
    ctx->pc = 0x83DC84u;
    // 0x83dc84: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x83dc84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x83dc88: 0xc20f588  jal         func_83D620
    ctx->pc = 0x83DC88u;
    SET_GPR_U32(ctx, 31, 0x83DC90u);
    ctx->pc = 0x83DC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DC88u;
    // 0x83dc8c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D620u, 0x83DC88u, 0x83DC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DC90u;
label_83dc90:
    // 0x83dc90: 0xc20f64e  jal         func_83D938
    ctx->pc = 0x83DC90u;
    SET_GPR_U32(ctx, 31, 0x83DC98u);
    ctx->pc = 0x83DC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DC90u;
    // 0x83dc94: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D938u, 0x83DC90u, 0x83DC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DC98u;
label_83dc98:
    // 0x83dc98: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x83DC98u;
    SET_GPR_U32(ctx, 31, 0x83DCA0u);
    ctx->pc = 0x83DC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DC98u;
    // 0x83dc9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x83DC98u, 0x83DCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DCA0u;
label_83dca0:
    // 0x83dca0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x83dca0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83dca4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83dca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83dca8: 0x3e00008  jr          $ra
    ctx->pc = 0x83DCA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83DCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DCA8u;
        // 0x83dcac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83DCA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83DCB0u;
}
