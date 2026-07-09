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

// Function: FUN_00804be0
// Address: 0x804be0 - 0x804c28
void FUN_00804be0_0x804be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00804be0_0x804be0");
#endif

    switch (ctx->pc) {
        case 0x804be0u: goto label_804be0;
        case 0x804be4u: goto label_804be4;
        case 0x804be8u: goto label_804be8;
        case 0x804becu: goto label_804bec;
        case 0x804bf0u: goto label_804bf0;
        case 0x804bf4u: goto label_804bf4;
        case 0x804bf8u: goto label_804bf8;
        case 0x804bfcu: goto label_804bfc;
        case 0x804c00u: goto label_804c00;
        case 0x804c04u: goto label_804c04;
        case 0x804c08u: goto label_804c08;
        case 0x804c0cu: goto label_804c0c;
        case 0x804c10u: goto label_804c10;
        case 0x804c14u: goto label_804c14;
        case 0x804c18u: goto label_804c18;
        case 0x804c1cu: goto label_804c1c;
        case 0x804c20u: goto label_804c20;
        case 0x804c24u: goto label_804c24;
        default: break;
    }

    ctx->pc = 0x804be0u;

label_804be0:
    // 0x804be0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x804be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_804be4:
    // 0x804be4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x804be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_804be8:
    // 0x804be8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x804be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_804bec:
    // 0x804bec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x804becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_804bf0:
    // 0x804bf0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x804bf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_804bf4:
    // 0x804bf4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x804bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_804bf8:
    // 0x804bf8: 0x8f822044  lw          $v0, 0x2044($gp)
    ctx->pc = 0x804bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8260)));
label_804bfc:
    // 0x804bfc: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x804bfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_804c00:
    // 0x804c00: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x804c00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_804c04:
    // 0x804c04: 0x40f809  jalr        $v0
label_804c08:
    if (ctx->pc == 0x804C08u) {
        ctx->pc = 0x804C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804C04u;
        // 0x804c08: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804C0Cu;
        goto label_804c0c;
    }
    ctx->pc = 0x804C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x804C0Cu);
        ctx->pc = 0x804C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804C04u;
        // 0x804c08: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804C04u, 0x804C0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x804C0Cu;
label_804c0c:
    // 0x804c0c: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x804c0cu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_804c10:
    // 0x804c10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x804c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_804c14:
    // 0x804c14: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x804c14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_804c18:
    // 0x804c18: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x804c18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_804c1c:
    // 0x804c1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x804c1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_804c20:
    // 0x804c20: 0x3e00008  jr          $ra
label_804c24:
    if (ctx->pc == 0x804C24u) {
        ctx->pc = 0x804C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804C20u;
        // 0x804c24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804C28u;
        goto label_fallthrough_0x804c20;
    }
    ctx->pc = 0x804C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x804C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804C20u;
        // 0x804c24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x804c20:
    ctx->pc = 0x804C28u;
}
