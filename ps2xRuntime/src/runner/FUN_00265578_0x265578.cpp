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

// Function: FUN_00265578
// Address: 0x265578 - 0x2655d8
void FUN_00265578_0x265578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00265578_0x265578");
#endif

    switch (ctx->pc) {
        case 0x2655a0u: goto label_2655a0;
        default: break;
    }

    ctx->pc = 0x265578u;

    // 0x265578: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x265578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26557c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x26557cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x265580: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x265580u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x265584: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x265584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x265588: 0x8e025440  lw          $v0, 0x5440($s0)
    ctx->pc = 0x265588u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x885440u));
    // 0x26558c: 0x26115440  addiu       $s1, $s0, 0x5440
    ctx->pc = 0x26558cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 21568));
    // 0x265590: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x265590u;
    {
        const bool branch_taken_0x265590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x265594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265590u;
        // 0x265594: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265590) {
            ctx->pc = 0x2655A0u;
            goto label_2655a0;
        }
    }
    ctx->pc = 0x265598u;
    // 0x265598: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x265598u;
    SET_GPR_U32(ctx, 31, 0x2655A0u);
    ctx->pc = 0x26559Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265598u;
    // 0x26559c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x265598u, 0x2655A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2655A0u;
label_2655a0:
    // 0x2655a0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2655a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2655a4: 0xae005440  sw          $zero, 0x5440($s0)
    ctx->pc = 0x2655a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 21568), GPR_U32(ctx, 0));
    // 0x2655a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2655a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2655ac: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x2655acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x2655b0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x2655b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x2655b4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2655b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2655b8: 0xa783ed72  sh          $v1, -0x128E($gp)
    ctx->pc = 0x2655b8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294962546), (uint16_t)GPR_U32(ctx, 3));
    // 0x2655bc: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x2655bcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2655c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2655c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2655c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2655c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2655c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2655c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2655cc: 0xaf83ed64  sw          $v1, -0x129C($gp)
    ctx->pc = 0x2655ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962532), GPR_U32(ctx, 3));
    // 0x2655d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2655D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2655D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2655D0u;
        // 0x2655d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2655D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2655D8u;
}
