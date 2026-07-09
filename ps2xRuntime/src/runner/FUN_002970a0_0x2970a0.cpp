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

// Function: FUN_002970a0
// Address: 0x2970a0 - 0x2970f8
void FUN_002970a0_0x2970a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002970a0_0x2970a0");
#endif

    switch (ctx->pc) {
        case 0x2970ccu: goto label_2970cc;
        default: break;
    }

    ctx->pc = 0x2970a0u;

    // 0x2970a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2970a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2970a4: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x2970a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2970a8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2970A8u;
    {
        const bool branch_taken_0x2970a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2970ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2970A8u;
        // 0x2970ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2970a8) {
            ctx->pc = 0x2970D4u;
            goto label_2970d4;
        }
    }
    ctx->pc = 0x2970B0u;
    // 0x2970b0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2970b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2970b4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2970b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2970b8: 0x24425f90  addiu       $v0, $v0, 0x5F90
    ctx->pc = 0x2970b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24464));
    // 0x2970bc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2970bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2970c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2970c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2970c4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x2970C4u;
    SET_GPR_U32(ctx, 31, 0x2970CCu);
    ctx->pc = 0x2970C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2970C4u;
    // 0x2970c8: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x2970C4u, 0x2970CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2970CCu;
label_2970cc:
    // 0x2970cc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2970CCu;
    {
        const bool branch_taken_0x2970cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2970D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2970CCu;
        // 0x2970d0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2970cc) {
            ctx->pc = 0x2970F0u;
            goto label_2970f0;
        }
    }
    ctx->pc = 0x2970D4u;
label_2970d4:
    // 0x2970d4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2970d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2970d8: 0x2447d330  addiu       $a3, $v0, -0x2CD0
    ctx->pc = 0x2970d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955824));
    // 0x2970dc: 0x80e30000  lb          $v1, 0x0($a3)
    ctx->pc = 0x2970dcu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90D330u));
    // 0x2970e0: 0x80e40001  lb          $a0, 0x1($a3)
    ctx->pc = 0x2970e0u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90D331u));
    // 0x2970e4: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x2970e4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2970e8: 0xa0a40001  sb          $a0, 0x1($a1)
    ctx->pc = 0x2970e8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x2970ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2970ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2970f0:
    // 0x2970f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2970F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2970F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2970F0u;
        // 0x2970f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2970F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2970F8u;
}
