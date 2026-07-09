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

// Function: FUN_0028abb8
// Address: 0x28abb8 - 0x28ac18
void FUN_0028abb8_0x28abb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028abb8_0x28abb8");
#endif

    switch (ctx->pc) {
        case 0x28abe0u: goto label_28abe0;
        case 0x28ac04u: goto label_28ac04;
        default: break;
    }

    ctx->pc = 0x28abb8u;

    // 0x28abb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x28abb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28abbc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x28abbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x28abc0: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x28abc0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x28abc4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28abc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x28abc8: 0x8e025958  lw          $v0, 0x5958($s0)
    ctx->pc = 0x28abc8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x885958u));
    // 0x28abcc: 0x26115958  addiu       $s1, $s0, 0x5958
    ctx->pc = 0x28abccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 22872));
    // 0x28abd0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x28ABD0u;
    {
        const bool branch_taken_0x28abd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28ABD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28ABD0u;
        // 0x28abd4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28abd0) {
            ctx->pc = 0x28ABFCu;
            goto label_28abfc;
        }
    }
    ctx->pc = 0x28ABD8u;
    // 0x28abd8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x28ABD8u;
    SET_GPR_U32(ctx, 31, 0x28ABE0u);
    ctx->pc = 0x28ABDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28ABD8u;
    // 0x28abdc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x28ABD8u, 0x28ABE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28ABE0u;
label_28abe0:
    // 0x28abe0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x28abe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x28abe4: 0xae005958  sw          $zero, 0x5958($s0)
    ctx->pc = 0x28abe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 22872), GPR_U32(ctx, 0));
    // 0x28abe8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x28abe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x28abec: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x28abecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x28abf0: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x28abf0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x28abf4: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x28abf4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x28abf8: 0xa780f7ee  sh          $zero, -0x812($gp)
    ctx->pc = 0x28abf8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965230), (uint16_t)GPR_U32(ctx, 0));
label_28abfc:
    // 0x28abfc: 0xc1c484a  jal         func_712128
    ctx->pc = 0x28ABFCu;
    SET_GPR_U32(ctx, 31, 0x28AC04u);
    ctx->pc = 0x28AC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28ABFCu;
    // 0x28ac00: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x28ABFCu, 0x28AC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AC04u;
label_28ac04:
    // 0x28ac04: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x28ac04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28ac08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28ac08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28ac0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28ac0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28ac10: 0x3e00008  jr          $ra
    ctx->pc = 0x28AC10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28AC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AC10u;
        // 0x28ac14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28AC10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28AC18u;
}
