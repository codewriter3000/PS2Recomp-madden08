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

// Function: sub_00268428
// Address: 0x268428 - 0x268490
void sub_00268428_0x268428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00268428_0x268428");
#endif

    switch (ctx->pc) {
        case 0x268448u: goto label_268448;
        case 0x268450u: goto label_268450;
        case 0x26845cu: goto label_26845c;
        default: break;
    }

    ctx->pc = 0x268428u;

    // 0x268428: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x268428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x26842c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x26842cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x268430: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x268430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x268434: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x268434u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268438: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x268438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x26843c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x26843cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x268440: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x268440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x268444: 0x0  nop
    ctx->pc = 0x268444u;
    // NOP
label_268448:
    // 0x268448: 0xc099e24  jal         func_267890
    ctx->pc = 0x268448u;
    SET_GPR_U32(ctx, 31, 0x268450u);
    ctx->pc = 0x26844Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268448u;
    // 0x26844c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267890u, 0x268448u, 0x268450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268450u;
label_268450:
    // 0x268450: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x268450u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268454: 0xc099ff2  jal         func_267FC8
    ctx->pc = 0x268454u;
    SET_GPR_U32(ctx, 31, 0x26845Cu);
    ctx->pc = 0x268458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268454u;
    // 0x268458: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267FC8u, 0x268454u, 0x26845Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26845Cu;
label_26845c:
    // 0x26845c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x26845cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x268460: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x268460u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x268464: 0x2e220011  sltiu       $v0, $s1, 0x11
    ctx->pc = 0x268464u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x268468: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x268468u;
    {
        const bool branch_taken_0x268468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26846Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268468u;
        // 0x26846c: 0x10900b  movn        $s2, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268468) {
            ctx->pc = 0x268448u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_268448;
        }
    }
    ctx->pc = 0x268470u;
    // 0x268470: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x268470u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268474: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x268474u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x268478: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x268478u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26847c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x26847cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x268480: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x268480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x268484: 0x3e00008  jr          $ra
    ctx->pc = 0x268484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x268488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268484u;
        // 0x268488: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26848Cu;
    // 0x26848c: 0x0  nop
    ctx->pc = 0x26848cu;
    // NOP
}
