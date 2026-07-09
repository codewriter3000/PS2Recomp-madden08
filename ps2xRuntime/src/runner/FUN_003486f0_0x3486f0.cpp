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

// Function: FUN_003486f0
// Address: 0x3486f0 - 0x348720
void FUN_003486f0_0x3486f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003486f0_0x3486f0");
#endif

    switch (ctx->pc) {
        case 0x3486f0u: goto label_3486f0;
        case 0x3486f4u: goto label_3486f4;
        case 0x3486f8u: goto label_3486f8;
        case 0x3486fcu: goto label_3486fc;
        case 0x348700u: goto label_348700;
        case 0x348704u: goto label_348704;
        case 0x348708u: goto label_348708;
        case 0x34870cu: goto label_34870c;
        case 0x348710u: goto label_348710;
        case 0x348714u: goto label_348714;
        case 0x348718u: goto label_348718;
        case 0x34871cu: goto label_34871c;
        default: break;
    }

    ctx->pc = 0x3486f0u;

label_3486f0:
    // 0x3486f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3486f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3486f4:
    // 0x3486f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3486f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3486f8:
    // 0x3486f8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3486f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3486fc:
    // 0x3486fc: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3486fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_348700:
    // 0x348700: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x348700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_348704:
    // 0x348704: 0x40f809  jalr        $v0
label_348708:
    if (ctx->pc == 0x348708u) {
        ctx->pc = 0x348708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348704u;
        // 0x348708: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34870Cu;
        goto label_34870c;
    }
    ctx->pc = 0x348704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34870Cu);
        ctx->pc = 0x348708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348704u;
        // 0x348708: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348704u, 0x34870Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34870Cu;
label_34870c:
    // 0x34870c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x34870cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_348710:
    // 0x348710: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x348710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_348714:
    // 0x348714: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x348714u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_348718:
    // 0x348718: 0x3e00008  jr          $ra
label_34871c:
    if (ctx->pc == 0x34871Cu) {
        ctx->pc = 0x34871Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348718u;
        // 0x34871c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348720u;
        goto label_fallthrough_0x348718;
    }
    ctx->pc = 0x348718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34871Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348718u;
        // 0x34871c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x348718:
    ctx->pc = 0x348720u;
}
