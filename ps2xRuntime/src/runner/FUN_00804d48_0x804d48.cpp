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

// Function: FUN_00804d48
// Address: 0x804d48 - 0x804d8c
void FUN_00804d48_0x804d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00804d48_0x804d48");
#endif

    switch (ctx->pc) {
        case 0x804d48u: goto label_804d48;
        case 0x804d4cu: goto label_804d4c;
        case 0x804d50u: goto label_804d50;
        case 0x804d54u: goto label_804d54;
        case 0x804d58u: goto label_804d58;
        case 0x804d5cu: goto label_804d5c;
        case 0x804d60u: goto label_804d60;
        case 0x804d64u: goto label_804d64;
        case 0x804d68u: goto label_804d68;
        case 0x804d6cu: goto label_804d6c;
        case 0x804d70u: goto label_804d70;
        case 0x804d74u: goto label_804d74;
        case 0x804d78u: goto label_804d78;
        case 0x804d7cu: goto label_804d7c;
        case 0x804d80u: goto label_804d80;
        case 0x804d84u: goto label_804d84;
        case 0x804d88u: goto label_804d88;
        default: break;
    }

    ctx->pc = 0x804d48u;

label_804d48:
    // 0x804d48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x804d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_804d4c:
    // 0x804d4c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x804d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_804d50:
    // 0x804d50: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x804d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_804d54:
    // 0x804d54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x804d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_804d58:
    // 0x804d58: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x804d58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_804d5c:
    // 0x804d5c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x804d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_804d60:
    // 0x804d60: 0x8f822044  lw          $v0, 0x2044($gp)
    ctx->pc = 0x804d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8260)));
label_804d64:
    // 0x804d64: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x804d64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_804d68:
    // 0x804d68: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x804d68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_804d6c:
    // 0x804d6c: 0x40f809  jalr        $v0
label_804d70:
    if (ctx->pc == 0x804D70u) {
        ctx->pc = 0x804D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804D6Cu;
        // 0x804d70: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804D74u;
        goto label_804d74;
    }
    ctx->pc = 0x804D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x804D74u);
        ctx->pc = 0x804D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804D6Cu;
        // 0x804d70: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804D6Cu, 0x804D74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x804D74u;
label_804d74:
    // 0x804d74: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x804d74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_804d78:
    // 0x804d78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x804d78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_804d7c:
    // 0x804d7c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x804d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_804d80:
    // 0x804d80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x804d80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_804d84:
    // 0x804d84: 0x3e00008  jr          $ra
label_804d88:
    if (ctx->pc == 0x804D88u) {
        ctx->pc = 0x804D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804D84u;
        // 0x804d88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804D8Cu;
        goto label_fallthrough_0x804d84;
    }
    ctx->pc = 0x804D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x804D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804D84u;
        // 0x804d88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x804d84:
    ctx->pc = 0x804D8Cu;
}
