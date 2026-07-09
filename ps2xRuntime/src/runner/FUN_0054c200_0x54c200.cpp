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

// Function: FUN_0054c200
// Address: 0x54c200 - 0x54c29c
void FUN_0054c200_0x54c200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054c200_0x54c200");
#endif

    switch (ctx->pc) {
        case 0x54c230u: goto label_54c230;
        case 0x54c23cu: goto label_54c23c;
        case 0x54c244u: goto label_54c244;
        case 0x54c260u: goto label_54c260;
        case 0x54c27cu: goto label_54c27c;
        default: break;
    }

    ctx->pc = 0x54c200u;

    // 0x54c200: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x54c200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x54c204: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x54c204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x54c208: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x54c208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x54c20c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x54c20cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c210: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x54c210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x54c214: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x54c214u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c218: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x54c218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x54c21c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x54c21cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c220: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x54c220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x54c224: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54c224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54c228: 0xc14df20  jal         func_537C80
    ctx->pc = 0x54C228u;
    SET_GPR_U32(ctx, 31, 0x54C230u);
    ctx->pc = 0x54C22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C228u;
    // 0x54c22c: 0x26440028  addiu       $a0, $s2, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x54C228u, 0x54C230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C230u;
label_54c230:
    // 0x54c230: 0x26640028  addiu       $a0, $s3, 0x28
    ctx->pc = 0x54c230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
    // 0x54c234: 0xc14df20  jal         func_537C80
    ctx->pc = 0x54C234u;
    SET_GPR_U32(ctx, 31, 0x54C23Cu);
    ctx->pc = 0x54C238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C234u;
    // 0x54c238: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x54C234u, 0x54C23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C23Cu;
label_54c23c:
    // 0x54c23c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x54C23Cu;
    SET_GPR_U32(ctx, 31, 0x54C244u);
    ctx->pc = 0x54C240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C23Cu;
    // 0x54c240: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x54C23Cu, 0x54C244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C244u;
label_54c244:
    // 0x54c244: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x54c244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x54c248: 0x5443000d  bnel        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x54C248u;
    {
        const bool branch_taken_0x54c248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x54c248) {
            ctx->pc = 0x54C24Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54C248u;
            // 0x54c24c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54C280u;
            goto label_54c280;
        }
    }
    ctx->pc = 0x54C250u;
    // 0x54c250: 0x16800005  bnez        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x54C250u;
    {
        const bool branch_taken_0x54c250 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x54C254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C250u;
        // 0x54c254: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54c250) {
            ctx->pc = 0x54C268u;
            goto label_54c268;
        }
    }
    ctx->pc = 0x54C258u;
    // 0x54c258: 0xc154342  jal         func_550D08
    ctx->pc = 0x54C258u;
    SET_GPR_U32(ctx, 31, 0x54C260u);
    ctx->pc = 0x54C25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C258u;
    // 0x54c25c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550D08u, 0x54C258u, 0x54C260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C260u;
label_54c260:
    // 0x54c260: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x54C260u;
    {
        const bool branch_taken_0x54c260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54C264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C260u;
        // 0x54c264: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54c260) {
            ctx->pc = 0x54C280u;
            goto label_54c280;
        }
    }
    ctx->pc = 0x54C268u;
label_54c268:
    // 0x54c268: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x54c268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c26c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x54c26cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c270: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x54c270u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c274: 0xc15437c  jal         func_550DF0
    ctx->pc = 0x54C274u;
    SET_GPR_U32(ctx, 31, 0x54C27Cu);
    ctx->pc = 0x54C278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C274u;
    // 0x54c278: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550DF0u, 0x54C274u, 0x54C27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C27Cu;
label_54c27c:
    // 0x54c27c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x54c27cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_54c280:
    // 0x54c280: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x54c280u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54c284: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x54c284u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54c288: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x54c288u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54c28c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x54c28cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54c290: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54c290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54c294: 0x3e00008  jr          $ra
    ctx->pc = 0x54C294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54C298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C294u;
        // 0x54c298: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54C294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54C29Cu;
}
