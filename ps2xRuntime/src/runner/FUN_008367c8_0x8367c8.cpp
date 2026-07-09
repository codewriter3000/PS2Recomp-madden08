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

// Function: FUN_008367c8
// Address: 0x8367c8 - 0x83681c
void FUN_008367c8_0x8367c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008367c8_0x8367c8");
#endif

    switch (ctx->pc) {
        case 0x8367ecu: goto label_8367ec;
        default: break;
    }

    ctx->pc = 0x8367c8u;

    // 0x8367c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8367c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8367cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x8367ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x8367d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8367d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8367d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8367d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8367d8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x8367d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x8367dc: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x8367DCu;
    {
        const bool branch_taken_0x8367dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8367dc) {
            ctx->pc = 0x8367E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8367DCu;
            // 0x8367e0: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83680Cu;
            goto label_83680c;
        }
    }
    ctx->pc = 0x8367E4u;
    // 0x8367e4: 0xc1e521a  jal         func_794868
    ctx->pc = 0x8367E4u;
    SET_GPR_U32(ctx, 31, 0x8367ECu);
    ctx->pc = 0x794868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794868u, 0x8367E4u, 0x8367ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8367ECu;
label_8367ec:
    // 0x8367ec: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x8367ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x8367f0: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x8367f0u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x8367f4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x8367F4u;
    {
        const bool branch_taken_0x8367f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x8367f4) {
            ctx->pc = 0x8367F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8367F4u;
            // 0x8367f8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x8367FCu;
            goto label_8367fc;
        }
    }
    ctx->pc = 0x8367FCu;
label_8367fc:
    // 0x8367fc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x8367fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x836800: 0x1010  mfhi        $v0
    ctx->pc = 0x836800u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x836804: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x836804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x836808: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x836808u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_83680c:
    // 0x83680c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x83680cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x836810: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x836810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x836814: 0x3e00008  jr          $ra
    ctx->pc = 0x836814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x836818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836814u;
        // 0x836818: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x836814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83681Cu;
}
