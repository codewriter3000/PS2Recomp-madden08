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

// Function: FUN_00458388
// Address: 0x458388 - 0x4583bc
void FUN_00458388_0x458388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00458388_0x458388");
#endif

    switch (ctx->pc) {
        case 0x458388u: goto label_458388;
        case 0x45838cu: goto label_45838c;
        case 0x458390u: goto label_458390;
        case 0x458394u: goto label_458394;
        case 0x458398u: goto label_458398;
        case 0x45839cu: goto label_45839c;
        case 0x4583a0u: goto label_4583a0;
        case 0x4583a4u: goto label_4583a4;
        case 0x4583a8u: goto label_4583a8;
        case 0x4583acu: goto label_4583ac;
        case 0x4583b0u: goto label_4583b0;
        case 0x4583b4u: goto label_4583b4;
        case 0x4583b8u: goto label_4583b8;
        default: break;
    }

    ctx->pc = 0x458388u;

label_458388:
    // 0x458388: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x458388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_45838c:
    // 0x45838c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45838cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458390:
    // 0x458390: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x458390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_458394:
    // 0x458394: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x458394u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458398:
    // 0x458398: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x458398u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45839c:
    // 0x45839c: 0x8c890004  lw          $t1, 0x4($a0)
    ctx->pc = 0x45839cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_4583a0:
    // 0x4583a0: 0x85230020  lh          $v1, 0x20($t1)
    ctx->pc = 0x4583a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 32)));
label_4583a4:
    // 0x4583a4: 0x8d220024  lw          $v0, 0x24($t1)
    ctx->pc = 0x4583a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 36)));
label_4583a8:
    // 0x4583a8: 0x40f809  jalr        $v0
label_4583ac:
    if (ctx->pc == 0x4583ACu) {
        ctx->pc = 0x4583ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4583A8u;
        // 0x4583ac: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4583B0u;
        goto label_4583b0;
    }
    ctx->pc = 0x4583A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4583B0u);
        ctx->pc = 0x4583ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4583A8u;
        // 0x4583ac: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4583A8u, 0x4583B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4583B0u;
label_4583b0:
    // 0x4583b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4583b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4583b4:
    // 0x4583b4: 0x3e00008  jr          $ra
label_4583b8:
    if (ctx->pc == 0x4583B8u) {
        ctx->pc = 0x4583B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4583B4u;
        // 0x4583b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4583BCu;
        goto label_fallthrough_0x4583b4;
    }
    ctx->pc = 0x4583B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4583B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4583B4u;
        // 0x4583b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4583B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4583b4:
    ctx->pc = 0x4583BCu;
}
