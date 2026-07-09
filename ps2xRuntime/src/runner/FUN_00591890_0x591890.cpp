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

// Function: FUN_00591890
// Address: 0x591890 - 0x591914
void FUN_00591890_0x591890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00591890_0x591890");
#endif

    switch (ctx->pc) {
        case 0x5918c0u: goto label_5918c0;
        case 0x5918d4u: goto label_5918d4;
        case 0x5918f8u: goto label_5918f8;
        default: break;
    }

    ctx->pc = 0x591890u;

    // 0x591890: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x591890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x591894: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x591894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x591898: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x591898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x59189c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x59189cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5918a0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5918a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5918a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5918a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5918a8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5918a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5918ac: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5918acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5918b0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5918b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5918b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5918b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5918b8: 0x24534a90  addiu       $s3, $v0, 0x4A90
    ctx->pc = 0x5918b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 19088));
    // 0x5918bc: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x5918bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_5918c0:
    // 0x5918c0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5918c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5918c4: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x5918c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x5918c8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5918c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5918cc: 0xc1645bc  jal         func_5916F0
    ctx->pc = 0x5918CCu;
    SET_GPR_U32(ctx, 31, 0x5918D4u);
    ctx->pc = 0x5918D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5918CCu;
    // 0x5918d0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5916F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5916F0u, 0x5918CCu, 0x5918D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5918D4u;
label_5918d4:
    // 0x5918d4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x5918d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5918d8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x5918d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5918dc: 0x2e030009  sltiu       $v1, $s0, 0x9
    ctx->pc = 0x5918dcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x5918e0: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x5918E0u;
    {
        const bool branch_taken_0x5918e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5918E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5918E0u;
        // 0x5918e4: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5918e0) {
            ctx->pc = 0x5918C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5918c0;
        }
    }
    ctx->pc = 0x5918E8u;
    // 0x5918e8: 0x8f8496a8  lw          $a0, -0x6958($gp)
    ctx->pc = 0x5918e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940328)));
    // 0x5918ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5918ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5918f0: 0xc1645bc  jal         func_5916F0
    ctx->pc = 0x5918F0u;
    SET_GPR_U32(ctx, 31, 0x5918F8u);
    ctx->pc = 0x5918F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5918F0u;
    // 0x5918f4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5916F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5916F0u, 0x5918F0u, 0x5918F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5918F8u;
label_5918f8:
    // 0x5918f8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5918f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5918fc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5918fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x591900: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x591900u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x591904: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x591904u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x591908: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x591908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59190c: 0x3e00008  jr          $ra
    ctx->pc = 0x59190Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x591910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59190Cu;
        // 0x591910: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59190Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x591914u;
}
