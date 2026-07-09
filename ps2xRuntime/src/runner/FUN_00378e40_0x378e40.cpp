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

// Function: FUN_00378e40
// Address: 0x378e40 - 0x378eac
void FUN_00378e40_0x378e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00378e40_0x378e40");
#endif

    switch (ctx->pc) {
        case 0x378e40u: goto label_378e40;
        case 0x378e44u: goto label_378e44;
        case 0x378e48u: goto label_378e48;
        case 0x378e4cu: goto label_378e4c;
        case 0x378e50u: goto label_378e50;
        case 0x378e54u: goto label_378e54;
        case 0x378e58u: goto label_378e58;
        case 0x378e5cu: goto label_378e5c;
        case 0x378e60u: goto label_378e60;
        case 0x378e64u: goto label_378e64;
        case 0x378e68u: goto label_378e68;
        case 0x378e6cu: goto label_378e6c;
        case 0x378e70u: goto label_378e70;
        case 0x378e74u: goto label_378e74;
        case 0x378e78u: goto label_378e78;
        case 0x378e7cu: goto label_378e7c;
        case 0x378e80u: goto label_378e80;
        case 0x378e84u: goto label_378e84;
        case 0x378e88u: goto label_378e88;
        case 0x378e8cu: goto label_378e8c;
        case 0x378e90u: goto label_378e90;
        case 0x378e94u: goto label_378e94;
        case 0x378e98u: goto label_378e98;
        case 0x378e9cu: goto label_378e9c;
        case 0x378ea0u: goto label_378ea0;
        case 0x378ea4u: goto label_378ea4;
        case 0x378ea8u: goto label_378ea8;
        default: break;
    }

    ctx->pc = 0x378e40u;

label_378e40:
    // 0x378e40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x378e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_378e44:
    // 0x378e44: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x378e44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_378e48:
    // 0x378e48: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x378e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_378e4c:
    // 0x378e4c: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
label_378e50:
    if (ctx->pc == 0x378E50u) {
        ctx->pc = 0x378E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378E4Cu;
        // 0x378e50: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378E54u;
        goto label_378e54;
    }
    ctx->pc = 0x378E4Cu;
    {
        const bool branch_taken_0x378e4c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x378E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378E4Cu;
        // 0x378e50: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378e4c) {
            ctx->pc = 0x378E74u;
            goto label_378e74;
        }
    }
    ctx->pc = 0x378E54u;
label_378e54:
    // 0x378e54: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x378e54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_378e58:
    // 0x378e58: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x378e58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_378e5c:
    // 0x378e5c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x378e5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_378e60:
    // 0x378e60: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x378e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_378e64:
    // 0x378e64: 0x40f809  jalr        $v0
label_378e68:
    if (ctx->pc == 0x378E68u) {
        ctx->pc = 0x378E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378E64u;
        // 0x378e68: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378E6Cu;
        goto label_378e6c;
    }
    ctx->pc = 0x378E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x378E6Cu);
        ctx->pc = 0x378E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378E64u;
        // 0x378e68: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378E64u, 0x378E6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378E6Cu;
label_378e6c:
    // 0x378e6c: 0x1000000d  b           . + 4 + (0xD << 2)
label_378e70:
    if (ctx->pc == 0x378E70u) {
        ctx->pc = 0x378E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378E6Cu;
        // 0x378e70: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378E74u;
        goto label_378e74;
    }
    ctx->pc = 0x378E6Cu;
    {
        const bool branch_taken_0x378e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x378E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378E6Cu;
        // 0x378e70: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378e6c) {
            ctx->pc = 0x378EA4u;
            goto label_378ea4;
        }
    }
    ctx->pc = 0x378E74u;
label_378e74:
    // 0x378e74: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x378e74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_378e78:
    // 0x378e78: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x378e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_378e7c:
    // 0x378e7c: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x378e7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_378e80:
    // 0x378e80: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x378e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_378e84:
    // 0x378e84: 0x40f809  jalr        $v0
label_378e88:
    if (ctx->pc == 0x378E88u) {
        ctx->pc = 0x378E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378E84u;
        // 0x378e88: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378E8Cu;
        goto label_378e8c;
    }
    ctx->pc = 0x378E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x378E8Cu);
        ctx->pc = 0x378E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378E84u;
        // 0x378e88: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378E84u, 0x378E8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378E8Cu;
label_378e8c:
    // 0x378e8c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x378e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_378e90:
    // 0x378e90: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x378e90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_378e94:
    // 0x378e94: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x378e94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_378e98:
    // 0x378e98: 0xa0f809  jalr        $a1
label_378e9c:
    if (ctx->pc == 0x378E9Cu) {
        ctx->pc = 0x378E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378E98u;
        // 0x378e9c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378EA0u;
        goto label_378ea0;
    }
    ctx->pc = 0x378E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x378EA0u);
        ctx->pc = 0x378E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378E98u;
        // 0x378e9c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378E98u, 0x378EA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378EA0u;
label_378ea0:
    // 0x378ea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x378ea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_378ea4:
    // 0x378ea4: 0x3e00008  jr          $ra
label_378ea8:
    if (ctx->pc == 0x378EA8u) {
        ctx->pc = 0x378EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378EA4u;
        // 0x378ea8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378EACu;
        goto label_fallthrough_0x378ea4;
    }
    ctx->pc = 0x378EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x378EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378EA4u;
        // 0x378ea8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x378ea4:
    ctx->pc = 0x378EACu;
}
