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

// Function: FUN_00381218
// Address: 0x381218 - 0x3812b4
void FUN_00381218_0x381218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00381218_0x381218");
#endif

    switch (ctx->pc) {
        case 0x381254u: goto label_381254;
        case 0x381268u: goto label_381268;
        case 0x381284u: goto label_381284;
        case 0x381290u: goto label_381290;
        default: break;
    }

    ctx->pc = 0x381218u;

    // 0x381218: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x381218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x38121c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x38121cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x381220: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x381220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x381224: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x381224u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381228: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x381228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x38122c: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x38122cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381230: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x381230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x381234: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x381234u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381238: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x381238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x38123c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x38123cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381240: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x381240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x381244: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x381244u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x381248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38124c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x38124Cu;
    SET_GPR_U32(ctx, 31, 0x381254u);
    ctx->pc = 0x381250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38124Cu;
    // 0x381250: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x38124Cu, 0x381254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381254u;
label_381254:
    // 0x381254: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x381254u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381258: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x381258u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x38125c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38125cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381260: 0xc115ce6  jal         func_457398
    ctx->pc = 0x381260u;
    SET_GPR_U32(ctx, 31, 0x381268u);
    ctx->pc = 0x381264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381260u;
    // 0x381264: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x381260u, 0x381268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381268u;
label_381268:
    // 0x381268: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x381268u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38126c: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x38126cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381270: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x381270u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381274: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x381274u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381278: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x381278u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38127c: 0xc0e06b8  jal         func_381AE0
    ctx->pc = 0x38127Cu;
    SET_GPR_U32(ctx, 31, 0x381284u);
    ctx->pc = 0x381280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38127Cu;
    // 0x381280: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381AE0u, 0x38127Cu, 0x381284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381284u;
label_381284:
    // 0x381284: 0x26a40038  addiu       $a0, $s5, 0x38
    ctx->pc = 0x381284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 56));
    // 0x381288: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x381288u;
    SET_GPR_U32(ctx, 31, 0x381290u);
    ctx->pc = 0x38128Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381288u;
    // 0x38128c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x381288u, 0x381290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381290u;
label_381290:
    // 0x381290: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x381290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x381294: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x381294u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x381298: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x381298u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x38129c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x38129cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3812a0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3812a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3812a4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3812a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3812a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3812a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3812ac: 0x3e00008  jr          $ra
    ctx->pc = 0x3812ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3812B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3812ACu;
        // 0x3812b0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3812ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3812B4u;
}
