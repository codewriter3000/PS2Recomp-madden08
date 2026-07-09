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

// Function: sub_0067E650
// Address: 0x67e650 - 0x67e6a8
void sub_0067E650_0x67e650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067E650_0x67e650");
#endif

    switch (ctx->pc) {
        case 0x67e668u: goto label_67e668;
        case 0x67e678u: goto label_67e678;
        default: break;
    }

    ctx->pc = 0x67e650u;

    // 0x67e650: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x67e650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x67e654: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x67e654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x67e658: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x67e658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x67e65c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x67e65cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e660: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67e660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67e664: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x67e664u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_67e668:
    // 0x67e668: 0x102600  sll         $a0, $s0, 24
    ctx->pc = 0x67e668u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x67e66c: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x67e66cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x67e670: 0xc19f9ba  jal         func_67E6E8
    ctx->pc = 0x67E670u;
    SET_GPR_U32(ctx, 31, 0x67E678u);
    ctx->pc = 0x67E674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E670u;
    // 0x67e674: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6E8u, 0x67E670u, 0x67E678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E678u;
label_67e678:
    // 0x67e678: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x67e678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x67e67c: 0x2a040010  slti        $a0, $s0, 0x10
    ctx->pc = 0x67e67cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x67e680: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x67E680u;
    {
        const bool branch_taken_0x67e680 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x67E684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E680u;
        // 0x67e684: 0x62880b  movn        $s1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e680) {
            ctx->pc = 0x67E668u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67e668;
        }
    }
    ctx->pc = 0x67E688u;
    // 0x67e688: 0x111600  sll         $v0, $s1, 24
    ctx->pc = 0x67e688u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 24));
    // 0x67e68c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x67e68cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67e690: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x67e690u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67e694: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x67e694u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x67e698: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67e698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67e69c: 0x3e00008  jr          $ra
    ctx->pc = 0x67E69Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67E6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E69Cu;
        // 0x67e6a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67E69Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67E6A4u;
    // 0x67e6a4: 0x0  nop
    ctx->pc = 0x67e6a4u;
    // NOP
}
