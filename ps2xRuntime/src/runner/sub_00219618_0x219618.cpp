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

// Function: sub_00219618
// Address: 0x219618 - 0x219680
void sub_00219618_0x219618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219618_0x219618");
#endif

    switch (ctx->pc) {
        case 0x219638u: goto label_219638;
        case 0x21964cu: goto label_21964c;
        case 0x21965cu: goto label_21965c;
        default: break;
    }

    ctx->pc = 0x219618u;

    // 0x219618: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x219618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21961c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x21961cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x219620: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x219620u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219624: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x219624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x219628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x219628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21962c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x21962cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219630: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x219630u;
    SET_GPR_U32(ctx, 31, 0x219638u);
    ctx->pc = 0x219634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219630u;
    // 0x219634: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x219630u, 0x219638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219638u;
label_219638:
    // 0x219638: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x219638u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x21963c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x21963cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219640: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x219640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x219644: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x219644u;
    SET_GPR_U32(ctx, 31, 0x21964Cu);
    ctx->pc = 0x219648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219644u;
    // 0x219648: 0x24a5b0d0  addiu       $a1, $a1, -0x4F30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x219644u, 0x21964Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21964Cu;
label_21964c:
    // 0x21964c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21964cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219650: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x219650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219654: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x219654u;
    SET_GPR_U32(ctx, 31, 0x21965Cu);
    ctx->pc = 0x219658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219654u;
    // 0x219658: 0xaf82d968  sw          $v0, -0x2698($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957416), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x219654u, 0x21965Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21965Cu;
label_21965c:
    // 0x21965c: 0xaf91d96c  sw          $s1, -0x2694($gp)
    ctx->pc = 0x21965cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957420), GPR_U32(ctx, 17));
    // 0x219660: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x219660u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219664: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x219664u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219668: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x219668u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21966c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21966cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219670: 0x3e00008  jr          $ra
    ctx->pc = 0x219670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219670u;
        // 0x219674: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219678u;
    // 0x219678: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x219678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21967c: 0x0  nop
    ctx->pc = 0x21967cu;
    // NOP
}
