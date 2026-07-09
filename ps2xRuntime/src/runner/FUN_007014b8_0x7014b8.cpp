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

// Function: FUN_007014b8
// Address: 0x7014b8 - 0x701508
void FUN_007014b8_0x7014b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007014b8_0x7014b8");
#endif

    switch (ctx->pc) {
        case 0x7014b8u: goto label_7014b8;
        case 0x7014bcu: goto label_7014bc;
        case 0x7014c0u: goto label_7014c0;
        case 0x7014c4u: goto label_7014c4;
        case 0x7014c8u: goto label_7014c8;
        case 0x7014ccu: goto label_7014cc;
        case 0x7014d0u: goto label_7014d0;
        case 0x7014d4u: goto label_7014d4;
        case 0x7014d8u: goto label_7014d8;
        case 0x7014dcu: goto label_7014dc;
        case 0x7014e0u: goto label_7014e0;
        case 0x7014e4u: goto label_7014e4;
        case 0x7014e8u: goto label_7014e8;
        case 0x7014ecu: goto label_7014ec;
        case 0x7014f0u: goto label_7014f0;
        case 0x7014f4u: goto label_7014f4;
        case 0x7014f8u: goto label_7014f8;
        case 0x7014fcu: goto label_7014fc;
        case 0x701500u: goto label_701500;
        case 0x701504u: goto label_701504;
        default: break;
    }

    ctx->pc = 0x7014b8u;

label_7014b8:
    // 0x7014b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7014b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7014bc:
    // 0x7014bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7014bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7014c0:
    // 0x7014c0: 0xc115ad6  jal         func_456B58
label_7014c4:
    if (ctx->pc == 0x7014C4u) {
        ctx->pc = 0x7014C8u;
        goto label_7014c8;
    }
    ctx->pc = 0x7014C0u;
    SET_GPR_U32(ctx, 31, 0x7014C8u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x7014C0u, 0x7014C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7014C8u;
label_7014c8:
    // 0x7014c8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7014c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7014cc:
    // 0x7014cc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x7014ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_7014d0:
    // 0x7014d0: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x7014d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_7014d4:
    // 0x7014d4: 0xa0f809  jalr        $a1
label_7014d8:
    if (ctx->pc == 0x7014D8u) {
        ctx->pc = 0x7014D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7014D4u;
        // 0x7014d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7014DCu;
        goto label_7014dc;
    }
    ctx->pc = 0x7014D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x7014DCu);
        ctx->pc = 0x7014D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7014D4u;
        // 0x7014d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7014D4u, 0x7014DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7014DCu;
label_7014dc:
    // 0x7014dc: 0xc1c071a  jal         func_701C68
label_7014e0:
    if (ctx->pc == 0x7014E0u) {
        ctx->pc = 0x7014E4u;
        goto label_7014e4;
    }
    ctx->pc = 0x7014DCu;
    SET_GPR_U32(ctx, 31, 0x7014E4u);
    ctx->pc = 0x701C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C68u, 0x7014DCu, 0x7014E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7014E4u;
label_7014e4:
    // 0x7014e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7014e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7014e8:
    // 0x7014e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7014e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7014ec:
    // 0x7014ec: 0xc08eb56  jal         func_23AD58
label_7014f0:
    if (ctx->pc == 0x7014F0u) {
        ctx->pc = 0x7014F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7014ECu;
        // 0x7014f0: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7014F4u;
        goto label_7014f4;
    }
    ctx->pc = 0x7014ECu;
    SET_GPR_U32(ctx, 31, 0x7014F4u);
    ctx->pc = 0x7014F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7014ECu;
    // 0x7014f0: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AD58u, 0x7014ECu, 0x7014F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7014F4u;
label_7014f4:
    // 0x7014f4: 0xc1c0712  jal         func_701C48
label_7014f8:
    if (ctx->pc == 0x7014F8u) {
        ctx->pc = 0x7014F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7014F4u;
        // 0x7014f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7014FCu;
        goto label_7014fc;
    }
    ctx->pc = 0x7014F4u;
    SET_GPR_U32(ctx, 31, 0x7014FCu);
    ctx->pc = 0x7014F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7014F4u;
    // 0x7014f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C48u, 0x7014F4u, 0x7014FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7014FCu;
label_7014fc:
    // 0x7014fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7014fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_701500:
    // 0x701500: 0x3e00008  jr          $ra
label_701504:
    if (ctx->pc == 0x701504u) {
        ctx->pc = 0x701504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701500u;
        // 0x701504: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x701508u;
        goto label_fallthrough_0x701500;
    }
    ctx->pc = 0x701500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x701504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701500u;
        // 0x701504: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x701500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x701500:
    ctx->pc = 0x701508u;
}
