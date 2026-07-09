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

// Function: FUN_00666c60
// Address: 0x666c60 - 0x666d00
void FUN_00666c60_0x666c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00666c60_0x666c60");
#endif

    switch (ctx->pc) {
        case 0x666c88u: goto label_666c88;
        case 0x666cb4u: goto label_666cb4;
        case 0x666cd0u: goto label_666cd0;
        case 0x666ce0u: goto label_666ce0;
        default: break;
    }

    ctx->pc = 0x666c60u;

    // 0x666c60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x666c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x666c64: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x666c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x666c68: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x666c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x666c6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x666c6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666c70: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x666c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x666c74: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x666c74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666c78: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x666c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x666c7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x666c7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x666c80: 0xc19463a  jal         func_6518E8
    ctx->pc = 0x666C80u;
    SET_GPR_U32(ctx, 31, 0x666C88u);
    ctx->pc = 0x666C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666C80u;
    // 0x666c84: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6518E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6518E8u, 0x666C80u, 0x666C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666C88u;
label_666c88:
    // 0x666c88: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x666c88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x666c8c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x666C8Cu;
    {
        const bool branch_taken_0x666c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x666c8c) {
            ctx->pc = 0x666C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x666C8Cu;
            // 0x666c90: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x666C94u;
            goto label_666c94;
        }
    }
    ctx->pc = 0x666C94u;
label_666c94:
    // 0x666c94: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x666c94u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x666c98: 0x261007d7  addiu       $s0, $s0, 0x7D7
    ctx->pc = 0x666c98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2007));
    // 0x666c9c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x666c9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x666ca0: 0x2010  mfhi        $a0
    ctx->pc = 0x666ca0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x666ca4: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x666CA4u;
    {
        const bool branch_taken_0x666ca4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x666CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666CA4u;
        // 0x666ca8: 0x3091ffff  andi        $s1, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x666ca4) {
            ctx->pc = 0x666CC4u;
            goto label_666cc4;
        }
    }
    ctx->pc = 0x666CACu;
    // 0x666cac: 0xc194668  jal         func_6519A0
    ctx->pc = 0x666CACu;
    SET_GPR_U32(ctx, 31, 0x666CB4u);
    ctx->pc = 0x666CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666CACu;
    // 0x666cb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x666CACu, 0x666CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666CB4u;
label_666cb4:
    // 0x666cb4: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x666cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x666cb8: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x666cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x666cbc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x666CBCu;
    {
        const bool branch_taken_0x666cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x666CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666CBCu;
        // 0x666cc0: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x666cbc) {
            ctx->pc = 0x666CD8u;
            goto label_666cd8;
        }
    }
    ctx->pc = 0x666CC4u;
label_666cc4:
    // 0x666cc4: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x666cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x666cc8: 0xc194668  jal         func_6519A0
    ctx->pc = 0x666CC8u;
    SET_GPR_U32(ctx, 31, 0x666CD0u);
    ctx->pc = 0x666CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666CC8u;
    // 0x666ccc: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x666CC8u, 0x666CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666CD0u;
label_666cd0:
    // 0x666cd0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x666cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x666cd4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x666cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_666cd8:
    // 0x666cd8: 0xc194668  jal         func_6519A0
    ctx->pc = 0x666CD8u;
    SET_GPR_U32(ctx, 31, 0x666CE0u);
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x666CD8u, 0x666CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666CE0u;
label_666ce0:
    // 0x666ce0: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x666ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x666ce4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x666ce4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x666ce8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x666ce8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x666cec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x666cecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x666cf0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x666cf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x666cf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x666cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x666cf8: 0x3e00008  jr          $ra
    ctx->pc = 0x666CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x666CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666CF8u;
        // 0x666cfc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x666CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x666D00u;
}
