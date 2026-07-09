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

// Function: FUN_0077e428
// Address: 0x77e428 - 0x77e4a8
void FUN_0077e428_0x77e428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077e428_0x77e428");
#endif

    switch (ctx->pc) {
        case 0x77e454u: goto label_77e454;
        case 0x77e468u: goto label_77e468;
        case 0x77e484u: goto label_77e484;
        case 0x77e490u: goto label_77e490;
        default: break;
    }

    ctx->pc = 0x77e428u;

    // 0x77e428: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x77e428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x77e42c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x77e42cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x77e430: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x77e430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x77e434: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x77e434u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e438: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x77e438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x77e43c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x77e43cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e440: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77e440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77e444: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x77e444u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e448: 0x3c050400  lui         $a1, 0x400
    ctx->pc = 0x77e448u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1024 << 16));
    // 0x77e44c: 0xc1df852  jal         func_77E148
    ctx->pc = 0x77E44Cu;
    SET_GPR_U32(ctx, 31, 0x77E454u);
    ctx->pc = 0x77E450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77E44Cu;
    // 0x77e450: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77E148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77E148u, 0x77E44Cu, 0x77E454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77E454u;
label_77e454:
    // 0x77e454: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x77e454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x77e458: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x77e458u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x77e45c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x77e45cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x77e460: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x77E460u;
    SET_GPR_U32(ctx, 31, 0x77E468u);
    ctx->pc = 0x77E464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77E460u;
    // 0x77e464: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x77E460u, 0x77E468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77E468u;
label_77e468:
    // 0x77e468: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x77e468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e46c: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x77e46cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x77e470: 0x24070180  addiu       $a3, $zero, 0x180
    ctx->pc = 0x77e470u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    // 0x77e474: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x77e474u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x77e478: 0x24842dd8  addiu       $a0, $a0, 0x2DD8
    ctx->pc = 0x77e478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11736));
    // 0x77e47c: 0xc1df7cc  jal         func_77DF30
    ctx->pc = 0x77E47Cu;
    SET_GPR_U32(ctx, 31, 0x77E484u);
    ctx->pc = 0x77E480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77E47Cu;
    // 0x77e480: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77DF30u, 0x77E47Cu, 0x77E484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77E484u;
label_77e484:
    // 0x77e484: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77e484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e488: 0xc1df87c  jal         func_77E1F0
    ctx->pc = 0x77E488u;
    SET_GPR_U32(ctx, 31, 0x77E490u);
    ctx->pc = 0x77E48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77E488u;
    // 0x77e48c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77E1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77E1F0u, 0x77E488u, 0x77E490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77E490u;
label_77e490:
    // 0x77e490: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x77e490u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77e494: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x77e494u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77e498: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x77e498u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77e49c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77e49cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77e4a0: 0x3e00008  jr          $ra
    ctx->pc = 0x77E4A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77E4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E4A0u;
        // 0x77e4a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77E4A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77E4A8u;
}
