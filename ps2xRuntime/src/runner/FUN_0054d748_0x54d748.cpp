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

// Function: FUN_0054d748
// Address: 0x54d748 - 0x54d7c0
void FUN_0054d748_0x54d748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054d748_0x54d748");
#endif

    switch (ctx->pc) {
        case 0x54d760u: goto label_54d760;
        case 0x54d770u: goto label_54d770;
        case 0x54d77cu: goto label_54d77c;
        case 0x54d790u: goto label_54d790;
        case 0x54d7a8u: goto label_54d7a8;
        default: break;
    }

    ctx->pc = 0x54d748u;

    // 0x54d748: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x54d748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x54d74c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x54d74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x54d750: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x54d750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x54d754: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x54d754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x54d758: 0xc14745a  jal         func_51D168
    ctx->pc = 0x54D758u;
    SET_GPR_U32(ctx, 31, 0x54D760u);
    ctx->pc = 0x54D75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D758u;
    // 0x54d75c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x54D758u, 0x54D760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D760u;
label_54d760:
    // 0x54d760: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x54d760u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x54d764: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x54d764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d768: 0xc14750a  jal         func_51D428
    ctx->pc = 0x54D768u;
    SET_GPR_U32(ctx, 31, 0x54D770u);
    ctx->pc = 0x54D76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D768u;
    // 0x54d76c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x54D768u, 0x54D770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D770u;
label_54d770:
    // 0x54d770: 0x27858f00  addiu       $a1, $gp, -0x7100
    ctx->pc = 0x54d770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938368));
    // 0x54d774: 0xc1533c2  jal         func_54CF08
    ctx->pc = 0x54D774u;
    SET_GPR_U32(ctx, 31, 0x54D77Cu);
    ctx->pc = 0x54D778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D774u;
    // 0x54d778: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CF08u, 0x54D774u, 0x54D77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D77Cu;
label_54d77c:
    // 0x54d77c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x54d77cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d780: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54d780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d784: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x54d784u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x54d788: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54D788u;
    SET_GPR_U32(ctx, 31, 0x54D790u);
    ctx->pc = 0x54D78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D788u;
    // 0x54d78c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54D788u, 0x54D790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D790u;
label_54d790:
    // 0x54d790: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x54d790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x54d794: 0xa3b10001  sb          $s1, 0x1($sp)
    ctx->pc = 0x54d794u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 17));
    // 0x54d798: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54d798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d79c: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x54d79cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x54d7a0: 0xc146fac  jal         func_51BEB0
    ctx->pc = 0x54D7A0u;
    SET_GPR_U32(ctx, 31, 0x54D7A8u);
    ctx->pc = 0x54D7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D7A0u;
    // 0x54d7a4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BEB0u, 0x54D7A0u, 0x54D7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D7A8u;
label_54d7a8:
    // 0x54d7a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x54d7a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d7ac: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x54d7acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54d7b0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x54d7b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54d7b4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x54d7b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54d7b8: 0x3e00008  jr          $ra
    ctx->pc = 0x54D7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54D7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D7B8u;
        // 0x54d7bc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54D7B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54D7C0u;
}
