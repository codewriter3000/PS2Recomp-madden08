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

// Function: FUN_007443a8
// Address: 0x7443a8 - 0x744400
void FUN_007443a8_0x7443a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007443a8_0x7443a8");
#endif

    switch (ctx->pc) {
        case 0x7443e4u: goto label_7443e4;
        case 0x7443ecu: goto label_7443ec;
        default: break;
    }

    ctx->pc = 0x7443a8u;

    // 0x7443a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7443a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7443ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7443acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7443b0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7443b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7443b4: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x7443b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x7443b8: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7443B8u;
    {
        const bool branch_taken_0x7443b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7443b8) {
            ctx->pc = 0x7443BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7443B8u;
            // 0x7443bc: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7443DCu;
            goto label_7443dc;
        }
    }
    ctx->pc = 0x7443C0u;
    // 0x7443c0: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x7443c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x7443c4: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x7443c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7443c8: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x7443c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7443cc: 0x8c4302e8  lw          $v1, 0x2E8($v0)
    ctx->pc = 0x7443ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 744)));
    // 0x7443d0: 0x38630002  xori        $v1, $v1, 0x2
    ctx->pc = 0x7443d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x7443d4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7443D4u;
    {
        const bool branch_taken_0x7443d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7443D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7443D4u;
        // 0x7443d8: 0x2c620001  sltiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7443d4) {
            ctx->pc = 0x7443F4u;
            goto label_7443f4;
        }
    }
    ctx->pc = 0x7443DCu;
label_7443dc:
    // 0x7443dc: 0xc1ec878  jal         func_7B21E0
    ctx->pc = 0x7443DCu;
    SET_GPR_U32(ctx, 31, 0x7443E4u);
    ctx->pc = 0x7443E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7443DCu;
    // 0x7443e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B21E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B21E0u, 0x7443DCu, 0x7443E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7443E4u;
label_7443e4:
    // 0x7443e4: 0xc1f46c4  jal         func_7D1B10
    ctx->pc = 0x7443E4u;
    SET_GPR_U32(ctx, 31, 0x7443ECu);
    ctx->pc = 0x7443E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7443E4u;
    // 0x7443e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1B10u, 0x7443E4u, 0x7443ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7443ECu;
label_7443ec:
    // 0x7443ec: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x7443ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x7443f0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x7443f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_7443f4:
    // 0x7443f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7443f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7443f8: 0x3e00008  jr          $ra
    ctx->pc = 0x7443F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7443FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7443F8u;
        // 0x7443fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7443F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x744400u;
}
