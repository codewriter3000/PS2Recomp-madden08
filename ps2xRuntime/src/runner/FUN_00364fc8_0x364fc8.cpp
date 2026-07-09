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

// Function: FUN_00364fc8
// Address: 0x364fc8 - 0x365058
void FUN_00364fc8_0x364fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00364fc8_0x364fc8");
#endif

    switch (ctx->pc) {
        case 0x364ff8u: goto label_364ff8;
        case 0x365000u: goto label_365000;
        case 0x365014u: goto label_365014;
        case 0x36502cu: goto label_36502c;
        case 0x365038u: goto label_365038;
        default: break;
    }

    ctx->pc = 0x364fc8u;

    // 0x364fc8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x364fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x364fcc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x364fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x364fd0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x364fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x364fd4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x364fd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x364fd8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x364fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x364fdc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x364fdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x364fe0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x364fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x364fe4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x364fe4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x364fe8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x364fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x364fec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x364fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x364ff0: 0xc117a02  jal         func_45E808
    ctx->pc = 0x364FF0u;
    SET_GPR_U32(ctx, 31, 0x364FF8u);
    ctx->pc = 0x364FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364FF0u;
    // 0x364ff4: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x364FF0u, 0x364FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364FF8u;
label_364ff8:
    // 0x364ff8: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x364FF8u;
    SET_GPR_U32(ctx, 31, 0x365000u);
    ctx->pc = 0x364FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364FF8u;
    // 0x364ffc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x364FF8u, 0x365000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365000u;
label_365000:
    // 0x365000: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x365000u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x365004: 0x24040044  addiu       $a0, $zero, 0x44
    ctx->pc = 0x365004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x365008: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x365008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36500c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x36500Cu;
    SET_GPR_U32(ctx, 31, 0x365014u);
    ctx->pc = 0x365010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36500Cu;
    // 0x365010: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36500Cu, 0x365014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365014u;
label_365014:
    // 0x365014: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x365014u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x365018: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x365018u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36501c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x36501cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x365020: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x365020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x365024: 0xc0d958c  jal         func_365630
    ctx->pc = 0x365024u;
    SET_GPR_U32(ctx, 31, 0x36502Cu);
    ctx->pc = 0x365028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365024u;
    // 0x365028: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x365630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x365630u, 0x365024u, 0x36502Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36502Cu;
label_36502c:
    // 0x36502c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36502cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x365030: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x365030u;
    SET_GPR_U32(ctx, 31, 0x365038u);
    ctx->pc = 0x365034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365030u;
    // 0x365034: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x365030u, 0x365038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365038u;
label_365038:
    // 0x365038: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x365038u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x36503c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x36503cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x365040: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x365040u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x365044: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x365044u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x365048: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x365048u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36504c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36504cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x365050: 0x3e00008  jr          $ra
    ctx->pc = 0x365050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x365054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365050u;
        // 0x365054: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x365058u;
}
