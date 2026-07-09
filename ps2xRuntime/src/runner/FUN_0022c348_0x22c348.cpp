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

// Function: FUN_0022c348
// Address: 0x22c348 - 0x22c3a0
void FUN_0022c348_0x22c348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022c348_0x22c348");
#endif

    switch (ctx->pc) {
        case 0x22c370u: goto label_22c370;
        default: break;
    }

    ctx->pc = 0x22c348u;

    // 0x22c348: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22c348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22c34c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x22c34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x22c350: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x22c350u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x22c354: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22c354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22c358: 0x8e024738  lw          $v0, 0x4738($s0)
    ctx->pc = 0x22c358u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884738u));
    // 0x22c35c: 0x26114738  addiu       $s1, $s0, 0x4738
    ctx->pc = 0x22c35cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 18232));
    // 0x22c360: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x22C360u;
    {
        const bool branch_taken_0x22c360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C360u;
        // 0x22c364: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c360) {
            ctx->pc = 0x22C38Cu;
            goto label_22c38c;
        }
    }
    ctx->pc = 0x22C368u;
    // 0x22c368: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x22C368u;
    SET_GPR_U32(ctx, 31, 0x22C370u);
    ctx->pc = 0x22C36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C368u;
    // 0x22c36c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x22C368u, 0x22C370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C370u;
label_22c370:
    // 0x22c370: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x22c370u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x22c374: 0xae004738  sw          $zero, 0x4738($s0)
    ctx->pc = 0x22c374u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 18232), GPR_U32(ctx, 0));
    // 0x22c378: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x22c378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x22c37c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x22c37cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x22c380: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x22c380u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x22c384: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x22c384u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x22c388: 0xa780db2e  sh          $zero, -0x24D2($gp)
    ctx->pc = 0x22c388u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294957870), (uint16_t)GPR_U32(ctx, 0));
label_22c38c:
    // 0x22c38c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22c38cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22c390: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22c390u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c394: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22c394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c398: 0x3e00008  jr          $ra
    ctx->pc = 0x22C398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C398u;
        // 0x22c39c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C3A0u;
}
