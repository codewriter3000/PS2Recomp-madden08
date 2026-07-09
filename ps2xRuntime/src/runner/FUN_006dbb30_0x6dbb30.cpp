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

// Function: FUN_006dbb30
// Address: 0x6dbb30 - 0x6dbbc8
void FUN_006dbb30_0x6dbb30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006dbb30_0x6dbb30");
#endif

    switch (ctx->pc) {
        case 0x6dbb50u: goto label_6dbb50;
        case 0x6dbb80u: goto label_6dbb80;
        case 0x6dbbb4u: goto label_6dbbb4;
        default: break;
    }

    ctx->pc = 0x6dbb30u;

    // 0x6dbb30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6dbb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6dbb34: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6dbb34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6dbb38: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6dbb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6dbb3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6dbb3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbb40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6dbb40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6dbb44: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6dbb44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbb48: 0xc1f8314  jal         func_7E0C50
    ctx->pc = 0x6DBB48u;
    SET_GPR_U32(ctx, 31, 0x6DBB50u);
    ctx->pc = 0x6DBB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DBB48u;
    // 0x6dbb4c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0C50u, 0x6DBB48u, 0x6DBB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBB50u;
label_6dbb50:
    // 0x6dbb50: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x6dbb50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x6dbb54: 0x2c43000d  sltiu       $v1, $v0, 0xD
    ctx->pc = 0x6dbb54u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x6dbb58: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x6DBB58u;
    {
        const bool branch_taken_0x6dbb58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DBB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBB58u;
        // 0x6dbb5c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dbb58) {
            ctx->pc = 0x6DBB88u;
            goto label_6dbb88;
        }
    }
    ctx->pc = 0x6DBB60u;
    // 0x6dbb60: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6dbb60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6dbb64: 0x93a80001  lbu         $t0, 0x1($sp)
    ctx->pc = 0x6dbb64u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x6dbb68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dbb68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbb6c: 0x93a90000  lbu         $t1, 0x0($sp)
    ctx->pc = 0x6dbb6cu;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dbb70: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6dbb70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbb74: 0x24c6b4c8  addiu       $a2, $a2, -0x4B38
    ctx->pc = 0x6dbb74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948040));
    // 0x6dbb78: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DBB78u;
    SET_GPR_U32(ctx, 31, 0x6DBB80u);
    ctx->pc = 0x6DBB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DBB78u;
    // 0x6dbb7c: 0x24e7fff4  addiu       $a3, $a3, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DBB78u, 0x6DBB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBB80u;
label_6dbb80:
    // 0x6dbb80: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6DBB80u;
    {
        const bool branch_taken_0x6dbb80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DBB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBB80u;
        // 0x6dbb84: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dbb80) {
            ctx->pc = 0x6DBBB8u;
            goto label_6dbbb8;
        }
    }
    ctx->pc = 0x6DBB88u;
label_6dbb88:
    // 0x6dbb88: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DBB88u;
    {
        const bool branch_taken_0x6dbb88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DBB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBB88u;
        // 0x6dbb8c: 0x3c06008f  lui         $a2, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dbb88) {
            ctx->pc = 0x6DBB98u;
            goto label_6dbb98;
        }
    }
    ctx->pc = 0x6DBB90u;
    // 0x6dbb90: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x6dbb90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6dbb94: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x6dbb94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
label_6dbb98:
    // 0x6dbb98: 0x93a70002  lbu         $a3, 0x2($sp)
    ctx->pc = 0x6dbb98u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x6dbb9c: 0x93a80001  lbu         $t0, 0x1($sp)
    ctx->pc = 0x6dbb9cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x6dbba0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dbba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbba4: 0x93a90000  lbu         $t1, 0x0($sp)
    ctx->pc = 0x6dbba4u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dbba8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6dbba8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbbac: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DBBACu;
    SET_GPR_U32(ctx, 31, 0x6DBBB4u);
    ctx->pc = 0x6DBBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DBBACu;
    // 0x6dbbb0: 0x24c6b4d8  addiu       $a2, $a2, -0x4B28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DBBACu, 0x6DBBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBBB4u;
label_6dbbb4:
    // 0x6dbbb4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6dbbb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6dbbb8:
    // 0x6dbbb8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6dbbb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6dbbbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6dbbbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dbbc0: 0x3e00008  jr          $ra
    ctx->pc = 0x6DBBC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DBBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBBC0u;
        // 0x6dbbc4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DBBC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DBBC8u;
}
