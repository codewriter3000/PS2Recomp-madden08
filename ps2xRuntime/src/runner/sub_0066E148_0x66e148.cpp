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

// Function: sub_0066E148
// Address: 0x66e148 - 0x66e1b0
void sub_0066E148_0x66e148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066E148_0x66e148");
#endif

    switch (ctx->pc) {
        case 0x66e168u: goto label_66e168;
        case 0x66e17cu: goto label_66e17c;
        case 0x66e18cu: goto label_66e18c;
        default: break;
    }

    ctx->pc = 0x66e148u;

    // 0x66e148: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x66e148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x66e14c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x66e14cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x66e150: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x66e150u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e154: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x66e154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x66e158: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66e158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66e15c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x66e15cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e160: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x66E160u;
    SET_GPR_U32(ctx, 31, 0x66E168u);
    ctx->pc = 0x66E164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E160u;
    // 0x66e164: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x66E160u, 0x66E168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E168u;
label_66e168:
    // 0x66e168: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x66e168u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x66e16c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x66e16cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66e170: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x66e170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x66e174: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x66E174u;
    SET_GPR_U32(ctx, 31, 0x66E17Cu);
    ctx->pc = 0x66E178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E174u;
    // 0x66e178: 0x24a57c08  addiu       $a1, $a1, 0x7C08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x66E174u, 0x66E17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E17Cu;
label_66e17c:
    // 0x66e17c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x66e17cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e180: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x66e180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e184: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x66E184u;
    SET_GPR_U32(ctx, 31, 0x66E18Cu);
    ctx->pc = 0x66E188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E184u;
    // 0x66e188: 0xaf82a4b0  sw          $v0, -0x5B50($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943920), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x66E184u, 0x66E18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E18Cu;
label_66e18c:
    // 0x66e18c: 0xaf91a4b4  sw          $s1, -0x5B4C($gp)
    ctx->pc = 0x66e18cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943924), GPR_U32(ctx, 17));
    // 0x66e190: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x66e190u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e194: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x66e194u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66e198: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x66e198u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66e19c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66e19cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66e1a0: 0x3e00008  jr          $ra
    ctx->pc = 0x66E1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66E1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E1A0u;
        // 0x66e1a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66E1A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66E1A8u;
    // 0x66e1a8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x66e1a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x66e1ac: 0x0  nop
    ctx->pc = 0x66e1acu;
    // NOP
}
