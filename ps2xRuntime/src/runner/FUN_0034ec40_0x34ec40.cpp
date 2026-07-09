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

// Function: FUN_0034ec40
// Address: 0x34ec40 - 0x34ec8c
void FUN_0034ec40_0x34ec40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034ec40_0x34ec40");
#endif

    switch (ctx->pc) {
        case 0x34ec40u: goto label_34ec40;
        case 0x34ec44u: goto label_34ec44;
        case 0x34ec48u: goto label_34ec48;
        case 0x34ec4cu: goto label_34ec4c;
        case 0x34ec50u: goto label_34ec50;
        case 0x34ec54u: goto label_34ec54;
        case 0x34ec58u: goto label_34ec58;
        case 0x34ec5cu: goto label_34ec5c;
        case 0x34ec60u: goto label_34ec60;
        case 0x34ec64u: goto label_34ec64;
        case 0x34ec68u: goto label_34ec68;
        case 0x34ec6cu: goto label_34ec6c;
        case 0x34ec70u: goto label_34ec70;
        case 0x34ec74u: goto label_34ec74;
        case 0x34ec78u: goto label_34ec78;
        case 0x34ec7cu: goto label_34ec7c;
        case 0x34ec80u: goto label_34ec80;
        case 0x34ec84u: goto label_34ec84;
        case 0x34ec88u: goto label_34ec88;
        default: break;
    }

    ctx->pc = 0x34ec40u;

label_34ec40:
    // 0x34ec40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x34ec40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_34ec44:
    // 0x34ec44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34ec44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34ec48:
    // 0x34ec48: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x34ec48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_34ec4c:
    // 0x34ec4c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x34ec4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_34ec50:
    // 0x34ec50: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x34ec50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_34ec54:
    // 0x34ec54: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x34ec54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_34ec58:
    // 0x34ec58: 0x40f809  jalr        $v0
label_34ec5c:
    if (ctx->pc == 0x34EC5Cu) {
        ctx->pc = 0x34EC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EC58u;
        // 0x34ec5c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EC60u;
        goto label_34ec60;
    }
    ctx->pc = 0x34EC58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34EC60u);
        ctx->pc = 0x34EC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EC58u;
        // 0x34ec5c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34EC58u, 0x34EC60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34EC60u;
label_34ec60:
    // 0x34ec60: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x34ec60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34ec64:
    // 0x34ec64: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34ec64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34ec68:
    // 0x34ec68: 0x24a5fc70  addiu       $a1, $a1, -0x390
    ctx->pc = 0x34ec68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966384));
label_34ec6c:
    // 0x34ec6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34ec6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34ec70:
    // 0x34ec70: 0x84e40010  lh          $a0, 0x10($a3)
    ctx->pc = 0x34ec70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 16)));
label_34ec74:
    // 0x34ec74: 0x8ce30014  lw          $v1, 0x14($a3)
    ctx->pc = 0x34ec74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
label_34ec78:
    // 0x34ec78: 0x60f809  jalr        $v1
label_34ec7c:
    if (ctx->pc == 0x34EC7Cu) {
        ctx->pc = 0x34EC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EC78u;
        // 0x34ec7c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EC80u;
        goto label_34ec80;
    }
    ctx->pc = 0x34EC78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34EC80u);
        ctx->pc = 0x34EC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EC78u;
        // 0x34ec7c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34EC78u, 0x34EC80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34EC80u;
label_34ec80:
    // 0x34ec80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34ec80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34ec84:
    // 0x34ec84: 0x3e00008  jr          $ra
label_34ec88:
    if (ctx->pc == 0x34EC88u) {
        ctx->pc = 0x34EC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EC84u;
        // 0x34ec88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EC8Cu;
        goto label_fallthrough_0x34ec84;
    }
    ctx->pc = 0x34EC84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34EC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EC84u;
        // 0x34ec88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34EC84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34ec84:
    ctx->pc = 0x34EC8Cu;
}
