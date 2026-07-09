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

// Function: FUN_0066e628
// Address: 0x66e628 - 0x66e6a0
void FUN_0066e628_0x66e628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066e628_0x66e628");
#endif

    switch (ctx->pc) {
        case 0x66e650u: goto label_66e650;
        case 0x66e664u: goto label_66e664;
        case 0x66e674u: goto label_66e674;
        default: break;
    }

    ctx->pc = 0x66e628u;

    // 0x66e628: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x66e628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x66e62c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x66e62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x66e630: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x66e630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x66e634: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x66e634u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e638: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x66e638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x66e63c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x66e63cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e640: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66e640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66e644: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x66e644u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e648: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x66E648u;
    SET_GPR_U32(ctx, 31, 0x66E650u);
    ctx->pc = 0x66E64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E648u;
    // 0x66e64c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x66E648u, 0x66E650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E650u;
label_66e650:
    // 0x66e650: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x66e650u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x66e654: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x66e654u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66e658: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x66e658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x66e65c: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x66E65Cu;
    SET_GPR_U32(ctx, 31, 0x66E664u);
    ctx->pc = 0x66E660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E65Cu;
    // 0x66e660: 0x24a57c08  addiu       $a1, $a1, 0x7C08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x66E65Cu, 0x66E664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E664u;
label_66e664:
    // 0x66e664: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x66e664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e668: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x66e668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e66c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x66E66Cu;
    SET_GPR_U32(ctx, 31, 0x66E674u);
    ctx->pc = 0x66E670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E66Cu;
    // 0x66e670: 0xaf82a4cc  sw          $v0, -0x5B34($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943948), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x66E66Cu, 0x66E674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E674u;
label_66e674:
    // 0x66e674: 0xaf91a4d0  sw          $s1, -0x5B30($gp)
    ctx->pc = 0x66e674u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943952), GPR_U32(ctx, 17));
    // 0x66e678: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x66e678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66e67c: 0xaf92a4c8  sw          $s2, -0x5B38($gp)
    ctx->pc = 0x66e67cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943944), GPR_U32(ctx, 18));
    // 0x66e680: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x66e680u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e684: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x66e684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66e688: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x66e688u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66e68c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x66e68cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66e690: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66e690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66e694: 0xaf83a4d4  sw          $v1, -0x5B2C($gp)
    ctx->pc = 0x66e694u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943956), GPR_U32(ctx, 3));
    // 0x66e698: 0x3e00008  jr          $ra
    ctx->pc = 0x66E698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66E69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E698u;
        // 0x66e69c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66E698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66E6A0u;
}
