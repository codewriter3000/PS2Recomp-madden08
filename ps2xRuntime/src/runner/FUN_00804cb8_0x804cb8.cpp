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

// Function: FUN_00804cb8
// Address: 0x804cb8 - 0x804d00
void FUN_00804cb8_0x804cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00804cb8_0x804cb8");
#endif

    switch (ctx->pc) {
        case 0x804cb8u: goto label_804cb8;
        case 0x804cbcu: goto label_804cbc;
        case 0x804cc0u: goto label_804cc0;
        case 0x804cc4u: goto label_804cc4;
        case 0x804cc8u: goto label_804cc8;
        case 0x804cccu: goto label_804ccc;
        case 0x804cd0u: goto label_804cd0;
        case 0x804cd4u: goto label_804cd4;
        case 0x804cd8u: goto label_804cd8;
        case 0x804cdcu: goto label_804cdc;
        case 0x804ce0u: goto label_804ce0;
        case 0x804ce4u: goto label_804ce4;
        case 0x804ce8u: goto label_804ce8;
        case 0x804cecu: goto label_804cec;
        case 0x804cf0u: goto label_804cf0;
        case 0x804cf4u: goto label_804cf4;
        case 0x804cf8u: goto label_804cf8;
        case 0x804cfcu: goto label_804cfc;
        default: break;
    }

    ctx->pc = 0x804cb8u;

label_804cb8:
    // 0x804cb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x804cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_804cbc:
    // 0x804cbc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x804cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_804cc0:
    // 0x804cc0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x804cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_804cc4:
    // 0x804cc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x804cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_804cc8:
    // 0x804cc8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x804cc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_804ccc:
    // 0x804ccc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x804cccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_804cd0:
    // 0x804cd0: 0x8f822044  lw          $v0, 0x2044($gp)
    ctx->pc = 0x804cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8260)));
label_804cd4:
    // 0x804cd4: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x804cd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_804cd8:
    // 0x804cd8: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x804cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_804cdc:
    // 0x804cdc: 0x40f809  jalr        $v0
label_804ce0:
    if (ctx->pc == 0x804CE0u) {
        ctx->pc = 0x804CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804CDCu;
        // 0x804ce0: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804CE4u;
        goto label_804ce4;
    }
    ctx->pc = 0x804CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x804CE4u);
        ctx->pc = 0x804CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804CDCu;
        // 0x804ce0: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804CDCu, 0x804CE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x804CE4u;
label_804ce4:
    // 0x804ce4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x804ce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_804ce8:
    // 0x804ce8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x804ce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_804cec:
    // 0x804cec: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x804cecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_804cf0:
    // 0x804cf0: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x804cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_804cf4:
    // 0x804cf4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x804cf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_804cf8:
    // 0x804cf8: 0x3e00008  jr          $ra
label_804cfc:
    if (ctx->pc == 0x804CFCu) {
        ctx->pc = 0x804CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804CF8u;
        // 0x804cfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804D00u;
        goto label_fallthrough_0x804cf8;
    }
    ctx->pc = 0x804CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x804CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804CF8u;
        // 0x804cfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x804cf8:
    ctx->pc = 0x804D00u;
}
