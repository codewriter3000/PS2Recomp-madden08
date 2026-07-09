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

// Function: FUN_00389cc0
// Address: 0x389cc0 - 0x389d10
void FUN_00389cc0_0x389cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00389cc0_0x389cc0");
#endif

    switch (ctx->pc) {
        case 0x389cc0u: goto label_389cc0;
        case 0x389cc4u: goto label_389cc4;
        case 0x389cc8u: goto label_389cc8;
        case 0x389cccu: goto label_389ccc;
        case 0x389cd0u: goto label_389cd0;
        case 0x389cd4u: goto label_389cd4;
        case 0x389cd8u: goto label_389cd8;
        case 0x389cdcu: goto label_389cdc;
        case 0x389ce0u: goto label_389ce0;
        case 0x389ce4u: goto label_389ce4;
        case 0x389ce8u: goto label_389ce8;
        case 0x389cecu: goto label_389cec;
        case 0x389cf0u: goto label_389cf0;
        case 0x389cf4u: goto label_389cf4;
        case 0x389cf8u: goto label_389cf8;
        case 0x389cfcu: goto label_389cfc;
        case 0x389d00u: goto label_389d00;
        case 0x389d04u: goto label_389d04;
        case 0x389d08u: goto label_389d08;
        case 0x389d0cu: goto label_389d0c;
        default: break;
    }

    ctx->pc = 0x389cc0u;

label_389cc0:
    // 0x389cc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x389cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_389cc4:
    // 0x389cc4: 0x8f862fa0  lw          $a2, 0x2FA0($gp)
    ctx->pc = 0x389cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_389cc8:
    // 0x389cc8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x389cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_389ccc:
    // 0x389ccc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x389cccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_389cd0:
    // 0x389cd0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x389cd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_389cd4:
    // 0x389cd4: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x389cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_389cd8:
    // 0x389cd8: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x389cd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_389cdc:
    // 0x389cdc: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x389cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_389ce0:
    // 0x389ce0: 0x40f809  jalr        $v0
label_389ce4:
    if (ctx->pc == 0x389CE4u) {
        ctx->pc = 0x389CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389CE0u;
        // 0x389ce4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389CE8u;
        goto label_389ce8;
    }
    ctx->pc = 0x389CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x389CE8u);
        ctx->pc = 0x389CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389CE0u;
        // 0x389ce4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389CE0u, 0x389CE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389CE8u;
label_389ce8:
    // 0x389ce8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x389ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_389cec:
    // 0x389cec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x389cecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_389cf0:
    // 0x389cf0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x389cf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_389cf4:
    // 0x389cf4: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x389cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_389cf8:
    // 0x389cf8: 0xc0f809  jalr        $a2
label_389cfc:
    if (ctx->pc == 0x389CFCu) {
        ctx->pc = 0x389CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389CF8u;
        // 0x389cfc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389D00u;
        goto label_389d00;
    }
    ctx->pc = 0x389CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x389D00u);
        ctx->pc = 0x389CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389CF8u;
        // 0x389cfc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389CF8u, 0x389D00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389D00u;
label_389d00:
    // 0x389d00: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x389d00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_389d04:
    // 0x389d04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x389d04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_389d08:
    // 0x389d08: 0x3e00008  jr          $ra
label_389d0c:
    if (ctx->pc == 0x389D0Cu) {
        ctx->pc = 0x389D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389D08u;
        // 0x389d0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389D10u;
        goto label_fallthrough_0x389d08;
    }
    ctx->pc = 0x389D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x389D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389D08u;
        // 0x389d0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389D08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x389d08:
    ctx->pc = 0x389D10u;
}
