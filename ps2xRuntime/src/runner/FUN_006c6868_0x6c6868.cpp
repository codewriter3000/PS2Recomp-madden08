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

// Function: FUN_006c6868
// Address: 0x6c6868 - 0x6c68c0
void FUN_006c6868_0x6c6868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c6868_0x6c6868");
#endif

    switch (ctx->pc) {
        case 0x6c6890u: goto label_6c6890;
        default: break;
    }

    ctx->pc = 0x6c6868u;

    // 0x6c6868: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6c6868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6c686c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6c686cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6c6870: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x6c6870u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x6c6874: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6c6874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6c6878: 0x8e02c9a8  lw          $v0, -0x3658($s0)
    ctx->pc = 0x6c6878u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x86C9A8u));
    // 0x6c687c: 0x2611c9a8  addiu       $s1, $s0, -0x3658
    ctx->pc = 0x6c687cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953384));
    // 0x6c6880: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6C6880u;
    {
        const bool branch_taken_0x6c6880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6880u;
        // 0x6c6884: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6880) {
            ctx->pc = 0x6C68ACu;
            goto label_6c68ac;
        }
    }
    ctx->pc = 0x6C6888u;
    // 0x6c6888: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6C6888u;
    SET_GPR_U32(ctx, 31, 0x6C6890u);
    ctx->pc = 0x6C688Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6888u;
    // 0x6c688c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6C6888u, 0x6C6890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6890u;
label_6c6890:
    // 0x6c6890: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6c6890u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6c6894: 0xae00c9a8  sw          $zero, -0x3658($s0)
    ctx->pc = 0x6c6894u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294953384), GPR_U32(ctx, 0));
    // 0x6c6898: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6c6898u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6c689c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x6c689cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x6c68a0: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x6c68a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x6c68a4: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x6c68a4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c68a8: 0xa780bc4a  sh          $zero, -0x43B6($gp)
    ctx->pc = 0x6c68a8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294949962), (uint16_t)GPR_U32(ctx, 0));
label_6c68ac:
    // 0x6c68ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6c68acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c68b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6c68b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c68b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c68b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c68b8: 0x3e00008  jr          $ra
    ctx->pc = 0x6C68B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C68BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C68B8u;
        // 0x6c68bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C68B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C68C0u;
}
