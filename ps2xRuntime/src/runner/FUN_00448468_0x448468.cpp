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

// Function: FUN_00448468
// Address: 0x448468 - 0x4484c8
void FUN_00448468_0x448468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00448468_0x448468");
#endif

    switch (ctx->pc) {
        case 0x448494u: goto label_448494;
        case 0x4484acu: goto label_4484ac;
        default: break;
    }

    ctx->pc = 0x448468u;

    // 0x448468: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x448468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x44846c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x44846cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x448470: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x448470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x448474: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x448474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x448478: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x448478u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44847c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x44847cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x448480: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x448480u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x448484: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x448484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x448488: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x448488u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44848c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x44848Cu;
    SET_GPR_U32(ctx, 31, 0x448494u);
    ctx->pc = 0x448490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44848Cu;
    // 0x448490: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x44848Cu, 0x448494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448494u;
label_448494:
    // 0x448494: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x448494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x448498: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x448498u;
    {
        const bool branch_taken_0x448498 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x44849Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448498u;
        // 0x44849c: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x448498) {
            ctx->pc = 0x4484B0u;
            goto label_4484b0;
        }
    }
    ctx->pc = 0x4484A0u;
    // 0x4484a0: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x4484a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4484a4: 0xc115d5a  jal         func_457568
    ctx->pc = 0x4484A4u;
    SET_GPR_U32(ctx, 31, 0x4484ACu);
    ctx->pc = 0x4484A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4484A4u;
    // 0x4484a8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x4484A4u, 0x4484ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4484ACu;
label_4484ac:
    // 0x4484ac: 0xae32000c  sw          $s2, 0xC($s1)
    ctx->pc = 0x4484acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 18));
label_4484b0:
    // 0x4484b0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4484b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4484b4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4484b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4484b8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4484b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4484bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4484bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4484c0: 0x3e00008  jr          $ra
    ctx->pc = 0x4484C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4484C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4484C0u;
        // 0x4484c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4484C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4484C8u;
}
