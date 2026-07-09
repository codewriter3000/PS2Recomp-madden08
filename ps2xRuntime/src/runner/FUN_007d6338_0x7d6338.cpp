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

// Function: FUN_007d6338
// Address: 0x7d6338 - 0x7d6398
void FUN_007d6338_0x7d6338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d6338_0x7d6338");
#endif

    switch (ctx->pc) {
        case 0x7d6358u: goto label_7d6358;
        case 0x7d6368u: goto label_7d6368;
        case 0x7d6370u: goto label_7d6370;
        default: break;
    }

    ctx->pc = 0x7d6338u;

    // 0x7d6338: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7d6338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7d633c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7d633cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7d6340: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7d6340u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6344: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7d6344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7d6348: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7d6348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7d634c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d634cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d6350: 0xc1f6280  jal         func_7D8A00
    ctx->pc = 0x7D6350u;
    SET_GPR_U32(ctx, 31, 0x7D6358u);
    ctx->pc = 0x7D6354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6350u;
    // 0x7d6354: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A00u, 0x7D6350u, 0x7D6358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6358u;
label_7d6358:
    // 0x7d6358: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7d6358u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d635c: 0x5a200009  blezl       $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x7D635Cu;
    {
        const bool branch_taken_0x7d635c = (GPR_S32(ctx, 17) <= 0);
        if (branch_taken_0x7d635c) {
            ctx->pc = 0x7D6360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D635Cu;
            // 0x7d6360: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D6384u;
            goto label_7d6384;
        }
    }
    ctx->pc = 0x7D6364u;
    // 0x7d6364: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7d6364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d6368:
    // 0x7d6368: 0xc1f64c8  jal         func_7D9320
    ctx->pc = 0x7D6368u;
    SET_GPR_U32(ctx, 31, 0x7D6370u);
    ctx->pc = 0x7D636Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6368u;
    // 0x7d636c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9320u, 0x7D6368u, 0x7D6370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6370u;
label_7d6370:
    // 0x7d6370: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7d6370u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7d6374: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x7d6374u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x7d6378: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x7D6378u;
    {
        const bool branch_taken_0x7d6378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D637Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6378u;
        // 0x7d637c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6378) {
            ctx->pc = 0x7D6368u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d6368;
        }
    }
    ctx->pc = 0x7D6380u;
    // 0x7d6380: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7d6380u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7d6384:
    // 0x7d6384: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7d6384u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d6388: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7d6388u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d638c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d638cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d6390: 0x3e00008  jr          $ra
    ctx->pc = 0x7D6390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D6394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6390u;
        // 0x7d6394: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D6390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D6398u;
}
