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

// Function: FUN_007ec600
// Address: 0x7ec600 - 0x7ec6e8
void FUN_007ec600_0x7ec600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ec600_0x7ec600");
#endif

    switch (ctx->pc) {
        case 0x7ec660u: goto label_7ec660;
        case 0x7ec678u: goto label_7ec678;
        case 0x7ec68cu: goto label_7ec68c;
        default: break;
    }

    ctx->pc = 0x7ec600u;

    // 0x7ec600: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7ec600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7ec604: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7ec604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x7ec608: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7ec608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x7ec60c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x7ec60cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec610: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x7ec610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x7ec614: 0x24130024  addiu       $s3, $zero, 0x24
    ctx->pc = 0x7ec614u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7ec618: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7ec618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x7ec61c: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x7ec61cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec620: 0x2131818  mult        $v1, $s0, $s3
    ctx->pc = 0x7ec620u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7ec624: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7ec624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x7ec628: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7ec628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x7ec62c: 0x2f3a818  mult        $s5, $s7, $s3
    ctx->pc = 0x7ec62cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 21, (int32_t)result); }
    // 0x7ec630: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7ec630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x7ec634: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7ec634u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec638: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x7ec638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x7ec63c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x7ec63cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec640: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ec640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ec644: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7ec644u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec648: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7ec648u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec64c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x7ec64cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7ec650: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7ec650u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec654: 0x629821  addu        $s3, $v1, $v0
    ctx->pc = 0x7ec654u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7ec658: 0xc1faefe  jal         func_7EBBF8
    ctx->pc = 0x7EC658u;
    SET_GPR_U32(ctx, 31, 0x7EC660u);
    ctx->pc = 0x7EC65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC658u;
    // 0x7ec65c: 0x55a821  addu        $s5, $v0, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBBF8u, 0x7EC658u, 0x7EC660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC660u;
label_7ec660:
    // 0x7ec660: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x7ec660u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec664: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7ec664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec668: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7ec668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec66c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7ec66cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec670: 0xc1faf08  jal         func_7EBC20
    ctx->pc = 0x7EC670u;
    SET_GPR_U32(ctx, 31, 0x7EC678u);
    ctx->pc = 0x7EC674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC670u;
    // 0x7ec674: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBC20u, 0x7EC670u, 0x7EC678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC678u;
label_7ec678:
    // 0x7ec678: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7ec678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec67c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x7ec67cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec680: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x7ec680u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec684: 0xc1faf08  jal         func_7EBC20
    ctx->pc = 0x7EC684u;
    SET_GPR_U32(ctx, 31, 0x7EC68Cu);
    ctx->pc = 0x7EC688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC684u;
    // 0x7ec688: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBC20u, 0x7EC684u, 0x7EC68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC68Cu;
label_7ec68c:
    // 0x7ec68c: 0x8e640020  lw          $a0, 0x20($s3)
    ctx->pc = 0x7ec68cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x7ec690: 0x1290c0  sll         $s2, $s2, 3
    ctx->pc = 0x7ec690u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x7ec694: 0x8ea50020  lw          $a1, 0x20($s5)
    ctx->pc = 0x7ec694u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x7ec698: 0x14a0c0  sll         $s4, $s4, 3
    ctx->pc = 0x7ec698u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x7ec69c: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x7ec69cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x7ec6a0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7ec6a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7ec6a4: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x7ec6a4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7ec6a8: 0xb42821  addu        $a1, $a1, $s4
    ctx->pc = 0x7ec6a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
    // 0x7ec6ac: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7ec6acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7ec6b0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7ec6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7ec6b4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7ec6b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7ec6b8: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x7ec6b8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x7ec6bc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7ec6bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7ec6c0: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x7ec6c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7ec6c4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7ec6c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ec6c8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7ec6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7ec6cc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7ec6ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ec6d0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x7ec6d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ec6d4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x7ec6d4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ec6d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ec6d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ec6dc: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x7ec6dcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7ec6e0: 0x3e00008  jr          $ra
    ctx->pc = 0x7EC6E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EC6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC6E0u;
        // 0x7ec6e4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EC6E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EC6E8u;
}
