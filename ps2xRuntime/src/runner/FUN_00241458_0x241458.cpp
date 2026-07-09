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

// Function: FUN_00241458
// Address: 0x241458 - 0x2414b0
void FUN_00241458_0x241458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00241458_0x241458");
#endif

    switch (ctx->pc) {
        case 0x241480u: goto label_241480;
        default: break;
    }

    ctx->pc = 0x241458u;

    // 0x241458: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x241458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24145c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x24145cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x241460: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x241460u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x241464: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x241464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x241468: 0x8e024a70  lw          $v0, 0x4A70($s0)
    ctx->pc = 0x241468u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884A70u));
    // 0x24146c: 0x26114a70  addiu       $s1, $s0, 0x4A70
    ctx->pc = 0x24146cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 19056));
    // 0x241470: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x241470u;
    {
        const bool branch_taken_0x241470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x241474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241470u;
        // 0x241474: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241470) {
            ctx->pc = 0x24149Cu;
            goto label_24149c;
        }
    }
    ctx->pc = 0x241478u;
    // 0x241478: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x241478u;
    SET_GPR_U32(ctx, 31, 0x241480u);
    ctx->pc = 0x24147Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241478u;
    // 0x24147c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x241478u, 0x241480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241480u;
label_241480:
    // 0x241480: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x241480u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x241484: 0xae004a70  sw          $zero, 0x4A70($s0)
    ctx->pc = 0x241484u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 19056), GPR_U32(ctx, 0));
    // 0x241488: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x241488u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x24148c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x24148cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x241490: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x241490u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x241494: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x241494u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x241498: 0xa780e0aa  sh          $zero, -0x1F56($gp)
    ctx->pc = 0x241498u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294959274), (uint16_t)GPR_U32(ctx, 0));
label_24149c:
    // 0x24149c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x24149cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2414a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2414a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2414a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2414a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2414a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2414A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2414ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2414A8u;
        // 0x2414ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2414A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2414B0u;
}
