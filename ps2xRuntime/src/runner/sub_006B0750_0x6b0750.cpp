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

// Function: sub_006B0750
// Address: 0x6b0750 - 0x6b07e8
void sub_006B0750_0x6b0750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B0750_0x6b0750");
#endif

    switch (ctx->pc) {
        case 0x6b078cu: goto label_6b078c;
        default: break;
    }

    ctx->pc = 0x6b0750u;

    // 0x6b0750: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6b0750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6b0754: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6b0754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6b0758: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6b0758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6b075c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6b075cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0760: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6b0760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6b0764: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6b0764u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0768: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6b0768u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b076c: 0x112600  sll         $a0, $s1, 24
    ctx->pc = 0x6b076cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 24));
    // 0x6b0770: 0x122e00  sll         $a1, $s2, 24
    ctx->pc = 0x6b0770u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 24));
    // 0x6b0774: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6b0774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6b0778: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b0778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b077c: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x6b077cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6b0780: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x6b0780u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x6b0784: 0xc1ac1bc  jal         func_6B06F0
    ctx->pc = 0x6B0784u;
    SET_GPR_U32(ctx, 31, 0x6B078Cu);
    ctx->pc = 0x6B0788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B0784u;
    // 0x6b0788: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B06F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B06F0u, 0x6B0784u, 0x6B078Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B078Cu;
label_6b078c:
    // 0x6b078c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6b078cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0790: 0x9382b884  lbu         $v0, -0x477C($gp)
    ctx->pc = 0x6b0790u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294948996)));
    // 0x6b0794: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6B0794u;
    {
        const bool branch_taken_0x6b0794 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6B0798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0794u;
        // 0x6b0798: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0794) {
            ctx->pc = 0x6B07A8u;
            goto label_6b07a8;
        }
    }
    ctx->pc = 0x6B079Cu;
    // 0x6b079c: 0x1470000a  bne         $v1, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x6B079Cu;
    {
        const bool branch_taken_0x6b079c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x6B07A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B079Cu;
        // 0x6b07a0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b079c) {
            ctx->pc = 0x6B07C8u;
            goto label_6b07c8;
        }
    }
    ctx->pc = 0x6B07A4u;
    // 0x6b07a4: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6b07a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
label_6b07a8:
    // 0x6b07a8: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x6b07a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6b07ac: 0x244241f0  addiu       $v0, $v0, 0x41F0
    ctx->pc = 0x6b07acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16880));
    // 0x6b07b0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6b07b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b07b4: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x6b07b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6b07b8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6b07b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6b07bc: 0xa0710000  sb          $s1, 0x0($v1)
    ctx->pc = 0x6b07bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x6b07c0: 0xa0520001  sb          $s2, 0x1($v0)
    ctx->pc = 0x6b07c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 18));
    // 0x6b07c4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6b07c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6b07c8:
    // 0x6b07c8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6b07c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b07cc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6b07ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b07d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6b07d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b07d4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6b07d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b07d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b07d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b07dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6B07DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B07E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B07DCu;
        // 0x6b07e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B07DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B07E4u;
    // 0x6b07e4: 0x0  nop
    ctx->pc = 0x6b07e4u;
    // NOP
}
