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

// Function: sub_00231A58
// Address: 0x231a58 - 0x231ac8
void sub_00231A58_0x231a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00231A58_0x231a58");
#endif

    switch (ctx->pc) {
        case 0x231a78u: goto label_231a78;
        case 0x231a80u: goto label_231a80;
        case 0x231a9cu: goto label_231a9c;
        default: break;
    }

    ctx->pc = 0x231a58u;

    // 0x231a58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x231a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x231a5c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x231a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x231a60: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x231a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x231a64: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x231a64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231a68: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x231a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x231a6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x231a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x231a70: 0xc08e608  jal         func_239820
    ctx->pc = 0x231A70u;
    SET_GPR_U32(ctx, 31, 0x231A78u);
    ctx->pc = 0x231A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231A70u;
    // 0x231a74: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239820u, 0x231A70u, 0x231A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231A78u;
label_231a78:
    // 0x231a78: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x231A78u;
    {
        const bool branch_taken_0x231a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A78u;
        // 0x231a7c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231a78) {
            ctx->pc = 0x231A84u;
            goto label_231a84;
        }
    }
    ctx->pc = 0x231A80u;
label_231a80:
    // 0x231a80: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x231a80u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_231a84:
    // 0x231a84: 0x9782dcb4  lhu         $v0, -0x234C($gp)
    ctx->pc = 0x231a84u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294958260)));
    // 0x231a88: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x231a88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x231a8c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x231A8Cu;
    {
        const bool branch_taken_0x231a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x231A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A8Cu;
        // 0x231a90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231a8c) {
            ctx->pc = 0x231AA8u;
            goto label_231aa8;
        }
    }
    ctx->pc = 0x231A94u;
    // 0x231a94: 0xc08c45a  jal         func_231168
    ctx->pc = 0x231A94u;
    SET_GPR_U32(ctx, 31, 0x231A9Cu);
    ctx->pc = 0x231A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231A94u;
    // 0x231a98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x231168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231168u, 0x231A94u, 0x231A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231A9Cu;
label_231a9c:
    // 0x231a9c: 0x1642fff8  bne         $s2, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x231A9Cu;
    {
        const bool branch_taken_0x231a9c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x231AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A9Cu;
        // 0x231aa0: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231a9c) {
            ctx->pc = 0x231A80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_231a80;
        }
    }
    ctx->pc = 0x231AA4u;
    // 0x231aa4: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x231aa4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_231aa8:
    // 0x231aa8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x231aa8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231aac: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x231aacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x231ab0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x231ab0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x231ab4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x231ab4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x231ab8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x231ab8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x231abc: 0x3e00008  jr          $ra
    ctx->pc = 0x231ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231ABCu;
        // 0x231ac0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231AC4u;
    // 0x231ac4: 0x0  nop
    ctx->pc = 0x231ac4u;
    // NOP
}
