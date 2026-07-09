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

// Function: FUN_005897e8
// Address: 0x5897e8 - 0x58985c
void FUN_005897e8_0x5897e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005897e8_0x5897e8");
#endif

    switch (ctx->pc) {
        case 0x589818u: goto label_589818;
        case 0x589834u: goto label_589834;
        default: break;
    }

    ctx->pc = 0x5897e8u;

    // 0x5897e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5897e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5897ec: 0x978295c0  lhu         $v0, -0x6A40($gp)
    ctx->pc = 0x5897ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940096)));
    // 0x5897f0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5897f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5897f4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5897f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5897f8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5897f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5897fc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5897fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x589800: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x589800u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589804: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x589804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x589808: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x589808u;
    {
        const bool branch_taken_0x589808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58980Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589808u;
        // 0x58980c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589808) {
            ctx->pc = 0x589844u;
            goto label_589844;
        }
    }
    ctx->pc = 0x589810u;
    // 0x589810: 0x8f8395bc  lw          $v1, -0x6A44($gp)
    ctx->pc = 0x589810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940092)));
    // 0x589814: 0x0  nop
    ctx->pc = 0x589814u;
    // NOP
label_589818:
    // 0x589818: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x589818u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x58981c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x58981cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589820: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x589820u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589824: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x589824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x589828: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x589828u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x58982c: 0xc160842  jal         func_582108
    ctx->pc = 0x58982Cu;
    SET_GPR_U32(ctx, 31, 0x589834u);
    ctx->pc = 0x589830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58982Cu;
    // 0x589830: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582108u, 0x58982Cu, 0x589834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589834u;
label_589834:
    // 0x589834: 0x978295c0  lhu         $v0, -0x6A40($gp)
    ctx->pc = 0x589834u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940096)));
    // 0x589838: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x589838u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x58983c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x58983Cu;
    {
        const bool branch_taken_0x58983c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x589840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58983Cu;
        // 0x589840: 0x8f8395bc  lw          $v1, -0x6A44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940092)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58983c) {
            ctx->pc = 0x589818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_589818;
        }
    }
    ctx->pc = 0x589844u;
label_589844:
    // 0x589844: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x589844u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x589848: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x589848u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58984c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x58984cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x589850: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x589850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x589854: 0x3e00008  jr          $ra
    ctx->pc = 0x589854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x589858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589854u;
        // 0x589858: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x589854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58985Cu;
}
