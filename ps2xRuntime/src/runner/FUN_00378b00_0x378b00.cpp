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

// Function: FUN_00378b00
// Address: 0x378b00 - 0x378b40
void FUN_00378b00_0x378b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00378b00_0x378b00");
#endif

    switch (ctx->pc) {
        case 0x378b00u: goto label_378b00;
        case 0x378b04u: goto label_378b04;
        case 0x378b08u: goto label_378b08;
        case 0x378b0cu: goto label_378b0c;
        case 0x378b10u: goto label_378b10;
        case 0x378b14u: goto label_378b14;
        case 0x378b18u: goto label_378b18;
        case 0x378b1cu: goto label_378b1c;
        case 0x378b20u: goto label_378b20;
        case 0x378b24u: goto label_378b24;
        case 0x378b28u: goto label_378b28;
        case 0x378b2cu: goto label_378b2c;
        case 0x378b30u: goto label_378b30;
        case 0x378b34u: goto label_378b34;
        case 0x378b38u: goto label_378b38;
        case 0x378b3cu: goto label_378b3c;
        default: break;
    }

    ctx->pc = 0x378b00u;

label_378b00:
    // 0x378b00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x378b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_378b04:
    // 0x378b04: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x378b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_378b08:
    // 0x378b08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x378b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_378b0c:
    // 0x378b0c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x378b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_378b10:
    // 0x378b10: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x378b10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_378b14:
    // 0x378b14: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x378b14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_378b18:
    // 0x378b18: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x378b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_378b1c:
    // 0x378b1c: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x378b1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_378b20:
    // 0x378b20: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x378b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_378b24:
    // 0x378b24: 0x40f809  jalr        $v0
label_378b28:
    if (ctx->pc == 0x378B28u) {
        ctx->pc = 0x378B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378B24u;
        // 0x378b28: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378B2Cu;
        goto label_378b2c;
    }
    ctx->pc = 0x378B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x378B2Cu);
        ctx->pc = 0x378B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378B24u;
        // 0x378b28: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378B24u, 0x378B2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378B2Cu;
label_378b2c:
    // 0x378b2c: 0xc0fc10c  jal         func_3F0430
label_378b30:
    if (ctx->pc == 0x378B30u) {
        ctx->pc = 0x378B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378B2Cu;
        // 0x378b30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378B34u;
        goto label_378b34;
    }
    ctx->pc = 0x378B2Cu;
    SET_GPR_U32(ctx, 31, 0x378B34u);
    ctx->pc = 0x378B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378B2Cu;
    // 0x378b30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F0430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F0430u, 0x378B2Cu, 0x378B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378B34u;
label_378b34:
    // 0x378b34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x378b34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_378b38:
    // 0x378b38: 0x3e00008  jr          $ra
label_378b3c:
    if (ctx->pc == 0x378B3Cu) {
        ctx->pc = 0x378B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378B38u;
        // 0x378b3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378B40u;
        goto label_fallthrough_0x378b38;
    }
    ctx->pc = 0x378B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x378B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378B38u;
        // 0x378b3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x378b38:
    ctx->pc = 0x378B40u;
}
