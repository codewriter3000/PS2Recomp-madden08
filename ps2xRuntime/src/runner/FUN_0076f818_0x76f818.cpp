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

// Function: FUN_0076f818
// Address: 0x76f818 - 0x76f868
void FUN_0076f818_0x76f818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076f818_0x76f818");
#endif

    switch (ctx->pc) {
        case 0x76f84cu: goto label_76f84c;
        default: break;
    }

    ctx->pc = 0x76f818u;

    // 0x76f818: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x76f818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x76f81c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x76f81cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x76f820: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76f820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76f824: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x76f824u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f828: 0x8e020f08  lw          $v0, 0xF08($s0)
    ctx->pc = 0x76f828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3848)));
    // 0x76f82c: 0x5045000b  beql        $v0, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x76F82Cu;
    {
        const bool branch_taken_0x76f82c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x76f82c) {
            ctx->pc = 0x76F830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76F82Cu;
            // 0x76f830: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76F85Cu;
            goto label_76f85c;
        }
    }
    ctx->pc = 0x76F834u;
    // 0x76f834: 0x92020f79  lbu         $v0, 0xF79($s0)
    ctx->pc = 0x76f834u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3961)));
    // 0x76f838: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x76F838u;
    {
        const bool branch_taken_0x76f838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76F83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76F838u;
        // 0x76f83c: 0xae050f08  sw          $a1, 0xF08($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3848), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76f838) {
            ctx->pc = 0x76F84Cu;
            goto label_76f84c;
        }
    }
    ctx->pc = 0x76F840u;
    // 0x76f840: 0x26040c10  addiu       $a0, $s0, 0xC10
    ctx->pc = 0x76f840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3088));
    // 0x76f844: 0xc1dc12c  jal         func_7704B0
    ctx->pc = 0x76F844u;
    SET_GPR_U32(ctx, 31, 0x76F84Cu);
    ctx->pc = 0x76F848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F844u;
    // 0x76f848: 0x26050f08  addiu       $a1, $s0, 0xF08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7704B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7704B0u, 0x76F844u, 0x76F84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F84Cu;
label_76f84c:
    // 0x76f84c: 0x8e0201b0  lw          $v0, 0x1B0($s0)
    ctx->pc = 0x76f84cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 432)));
    // 0x76f850: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x76f850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x76f854: 0xae0201b0  sw          $v0, 0x1B0($s0)
    ctx->pc = 0x76f854u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 432), GPR_U32(ctx, 2));
    // 0x76f858: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x76f858u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_76f85c:
    // 0x76f85c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76f85cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76f860: 0x3e00008  jr          $ra
    ctx->pc = 0x76F860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76F864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76F860u;
        // 0x76f864: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76F860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76F868u;
}
