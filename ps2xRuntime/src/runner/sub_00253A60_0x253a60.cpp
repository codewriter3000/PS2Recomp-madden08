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

// Function: sub_00253A60
// Address: 0x253a60 - 0x253ac8
void sub_00253A60_0x253a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00253A60_0x253a60");
#endif

    switch (ctx->pc) {
        case 0x253a74u: goto label_253a74;
        case 0x253a8cu: goto label_253a8c;
        case 0x253a9cu: goto label_253a9c;
        case 0x253ab4u: goto label_253ab4;
        default: break;
    }

    ctx->pc = 0x253a60u;

    // 0x253a60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x253a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x253a64: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x253a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x253a68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x253a68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x253a6c: 0xc094e86  jal         func_253A18
    ctx->pc = 0x253A6Cu;
    SET_GPR_U32(ctx, 31, 0x253A74u);
    ctx->pc = 0x253A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253A6Cu;
    // 0x253a70: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x253A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253A18u, 0x253A6Cu, 0x253A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253A74u;
label_253a74:
    // 0x253a74: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x253a74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x253a78: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x253A78u;
    {
        const bool branch_taken_0x253a78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x253A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253A78u;
        // 0x253a7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253a78) {
            ctx->pc = 0x253A84u;
            goto label_253a84;
        }
    }
    ctx->pc = 0x253A80u;
    // 0x253a80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x253a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_253a84:
    // 0x253a84: 0xc099912  jal         func_266448
    ctx->pc = 0x253A84u;
    SET_GPR_U32(ctx, 31, 0x253A8Cu);
    ctx->pc = 0x266448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266448u, 0x253A84u, 0x253A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253A8Cu;
label_253a8c:
    // 0x253a8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x253a8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253a90: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x253a90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x253a94: 0xc063156  jal         func_18C558
    ctx->pc = 0x253A94u;
    SET_GPR_U32(ctx, 31, 0x253A9Cu);
    ctx->pc = 0x253A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253A94u;
    // 0x253a98: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x253A94u, 0x253A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253A9Cu;
label_253a9c:
    // 0x253a9c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x253a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x253aa0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x253aa0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253aa4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x253aa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253aa8: 0x24a53c60  addiu       $a1, $a1, 0x3C60
    ctx->pc = 0x253aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15456));
    // 0x253aac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x253AACu;
    SET_GPR_U32(ctx, 31, 0x253AB4u);
    ctx->pc = 0x253AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253AACu;
    // 0x253ab0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x253AACu, 0x253AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253AB4u;
label_253ab4:
    // 0x253ab4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x253ab4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x253ab8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x253ab8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x253abc: 0x3e00008  jr          $ra
    ctx->pc = 0x253ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253ABCu;
        // 0x253ac0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253AC4u;
    // 0x253ac4: 0x0  nop
    ctx->pc = 0x253ac4u;
    // NOP
}
