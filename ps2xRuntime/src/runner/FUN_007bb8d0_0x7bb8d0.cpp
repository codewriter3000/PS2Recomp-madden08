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

// Function: FUN_007bb8d0
// Address: 0x7bb8d0 - 0x7bb948
void FUN_007bb8d0_0x7bb8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bb8d0_0x7bb8d0");
#endif

    switch (ctx->pc) {
        case 0x7bb8f8u: goto label_7bb8f8;
        case 0x7bb900u: goto label_7bb900;
        case 0x7bb914u: goto label_7bb914;
        case 0x7bb920u: goto label_7bb920;
        default: break;
    }

    ctx->pc = 0x7bb8d0u;

label_7bb8d0:
    // 0x7bb8d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7bb8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7bb8d4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7bb8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7bb8d8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7bb8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7bb8dc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7bb8dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb8e0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7bb8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7bb8e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bb8e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bb8e8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7bb8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7bb8ec: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7BB8ECu;
    {
        const bool branch_taken_0x7bb8ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BB8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB8ECu;
        // 0x7bb8f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb8ec) {
            ctx->pc = 0x7BB92Cu;
            goto label_7bb92c;
        }
    }
    ctx->pc = 0x7BB8F4u;
    // 0x7bb8f4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7bb8f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7bb8f8:
    // 0x7bb8f8: 0xc1ef04e  jal         func_7BC138
    ctx->pc = 0x7BB8F8u;
    SET_GPR_U32(ctx, 31, 0x7BB900u);
    ctx->pc = 0x7BB8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB8F8u;
    // 0x7bb8fc: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC138u, 0x7BB8F8u, 0x7BB900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB900u;
label_7bb900:
    // 0x7bb900: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x7bb900u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7bb904: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7bb904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb908: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7bb908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb90c: 0xc1eeea4  jal         func_7BBA90
    ctx->pc = 0x7BB90Cu;
    SET_GPR_U32(ctx, 31, 0x7BB914u);
    ctx->pc = 0x7BB910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB90Cu;
    // 0x7bb910: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBA90u, 0x7BB90Cu, 0x7BB914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB914u;
label_7bb914:
    // 0x7bb914: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7bb914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb918: 0xc1eee34  jal         func_7BB8D0
    ctx->pc = 0x7BB918u;
    SET_GPR_U32(ctx, 31, 0x7BB920u);
    ctx->pc = 0x7BB91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB918u;
    // 0x7bb91c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB8D0u;
    goto label_7bb8d0;
    ctx->pc = 0x7BB920u;
label_7bb920:
    // 0x7bb920: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x7bb920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7bb924: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x7BB924u;
    {
        const bool branch_taken_0x7bb924 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BB928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB924u;
        // 0x7bb928: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb924) {
            ctx->pc = 0x7BB8F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bb8f8;
        }
    }
    ctx->pc = 0x7BB92Cu;
label_7bb92c:
    // 0x7bb92c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7bb92cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7bb930: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7bb930u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb934: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7bb934u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bb938: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7bb938u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bb93c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bb93cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bb940: 0x3e00008  jr          $ra
    ctx->pc = 0x7BB940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BB944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB940u;
        // 0x7bb944: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BB940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BB948u;
}
