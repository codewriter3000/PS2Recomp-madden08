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

// Function: FUN_003b9e68
// Address: 0x3b9e68 - 0x3b9f04
void FUN_003b9e68_0x3b9e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b9e68_0x3b9e68");
#endif

    switch (ctx->pc) {
        case 0x3b9e68u: goto label_3b9e68;
        case 0x3b9e6cu: goto label_3b9e6c;
        case 0x3b9e70u: goto label_3b9e70;
        case 0x3b9e74u: goto label_3b9e74;
        case 0x3b9e78u: goto label_3b9e78;
        case 0x3b9e7cu: goto label_3b9e7c;
        case 0x3b9e80u: goto label_3b9e80;
        case 0x3b9e84u: goto label_3b9e84;
        case 0x3b9e88u: goto label_3b9e88;
        case 0x3b9e8cu: goto label_3b9e8c;
        case 0x3b9e90u: goto label_3b9e90;
        case 0x3b9e94u: goto label_3b9e94;
        case 0x3b9e98u: goto label_3b9e98;
        case 0x3b9e9cu: goto label_3b9e9c;
        case 0x3b9ea0u: goto label_3b9ea0;
        case 0x3b9ea4u: goto label_3b9ea4;
        case 0x3b9ea8u: goto label_3b9ea8;
        case 0x3b9eacu: goto label_3b9eac;
        case 0x3b9eb0u: goto label_3b9eb0;
        case 0x3b9eb4u: goto label_3b9eb4;
        case 0x3b9eb8u: goto label_3b9eb8;
        case 0x3b9ebcu: goto label_3b9ebc;
        case 0x3b9ec0u: goto label_3b9ec0;
        case 0x3b9ec4u: goto label_3b9ec4;
        case 0x3b9ec8u: goto label_3b9ec8;
        case 0x3b9eccu: goto label_3b9ecc;
        case 0x3b9ed0u: goto label_3b9ed0;
        case 0x3b9ed4u: goto label_3b9ed4;
        case 0x3b9ed8u: goto label_3b9ed8;
        case 0x3b9edcu: goto label_3b9edc;
        case 0x3b9ee0u: goto label_3b9ee0;
        case 0x3b9ee4u: goto label_3b9ee4;
        case 0x3b9ee8u: goto label_3b9ee8;
        case 0x3b9eecu: goto label_3b9eec;
        case 0x3b9ef0u: goto label_3b9ef0;
        case 0x3b9ef4u: goto label_3b9ef4;
        case 0x3b9ef8u: goto label_3b9ef8;
        case 0x3b9efcu: goto label_3b9efc;
        case 0x3b9f00u: goto label_3b9f00;
        default: break;
    }

    ctx->pc = 0x3b9e68u;

label_3b9e68:
    // 0x3b9e68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b9e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b9e6c:
    // 0x3b9e6c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b9e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b9e70:
    // 0x3b9e70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b9e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b9e74:
    // 0x3b9e74: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3b9e74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b9e78:
    // 0x3b9e78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b9e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b9e7c:
    // 0x3b9e7c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b9e7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b9e80:
    // 0x3b9e80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b9e80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b9e84:
    // 0x3b9e84: 0xc115d5a  jal         func_457568
label_3b9e88:
    if (ctx->pc == 0x3B9E88u) {
        ctx->pc = 0x3B9E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9E84u;
        // 0x3b9e88: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9E8Cu;
        goto label_3b9e8c;
    }
    ctx->pc = 0x3B9E84u;
    SET_GPR_U32(ctx, 31, 0x3B9E8Cu);
    ctx->pc = 0x3B9E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9E84u;
    // 0x3b9e88: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B9E84u, 0x3B9E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9E8Cu;
label_3b9e8c:
    // 0x3b9e8c: 0xae300020  sw          $s0, 0x20($s1)
    ctx->pc = 0x3b9e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
label_3b9e90:
    // 0x3b9e90: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x3b9e90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
label_3b9e94:
    // 0x3b9e94: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x3b9e94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_3b9e98:
    // 0x3b9e98: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3b9e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3b9e9c:
    // 0x3b9e9c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3b9e9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3b9ea0:
    // 0x3b9ea0: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3b9ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3b9ea4:
    // 0x3b9ea4: 0x40f809  jalr        $v0
label_3b9ea8:
    if (ctx->pc == 0x3B9EA8u) {
        ctx->pc = 0x3B9EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9EA4u;
        // 0x3b9ea8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9EACu;
        goto label_3b9eac;
    }
    ctx->pc = 0x3B9EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B9EACu);
        ctx->pc = 0x3B9EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9EA4u;
        // 0x3b9ea8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9EA4u, 0x3B9EACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B9EACu;
label_3b9eac:
    // 0x3b9eac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b9eacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b9eb0:
    // 0x3b9eb0: 0x8f85471c  lw          $a1, 0x471C($gp)
    ctx->pc = 0x3b9eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18204)));
label_3b9eb4:
    // 0x3b9eb4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3b9eb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b9eb8:
    // 0x3b9eb8: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3b9eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3b9ebc:
    // 0x3b9ebc: 0xc0f809  jalr        $a2
label_3b9ec0:
    if (ctx->pc == 0x3B9EC0u) {
        ctx->pc = 0x3B9EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9EBCu;
        // 0x3b9ec0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9EC4u;
        goto label_3b9ec4;
    }
    ctx->pc = 0x3B9EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3B9EC4u);
        ctx->pc = 0x3B9EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9EBCu;
        // 0x3b9ec0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9EBCu, 0x3B9EC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B9EC4u;
label_3b9ec4:
    // 0x3b9ec4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b9ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3b9ec8:
    // 0x3b9ec8: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3b9ec8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3b9ecc:
    // 0x3b9ecc: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3b9eccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3b9ed0:
    // 0x3b9ed0: 0xa0f809  jalr        $a1
label_3b9ed4:
    if (ctx->pc == 0x3B9ED4u) {
        ctx->pc = 0x3B9ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9ED0u;
        // 0x3b9ed4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9ED8u;
        goto label_3b9ed8;
    }
    ctx->pc = 0x3B9ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B9ED8u);
        ctx->pc = 0x3B9ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9ED0u;
        // 0x3b9ed4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9ED0u, 0x3B9ED8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B9ED8u;
label_3b9ed8:
    // 0x3b9ed8: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3b9ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3b9edc:
    // 0x3b9edc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3b9edcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3b9ee0:
    // 0x3b9ee0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b9ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b9ee4:
    // 0x3b9ee4: 0x24a590a8  addiu       $a1, $a1, -0x6F58
    ctx->pc = 0x3b9ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938792));
label_3b9ee8:
    // 0x3b9ee8: 0xc0e3cea  jal         func_38F3A8
label_3b9eec:
    if (ctx->pc == 0x3B9EECu) {
        ctx->pc = 0x3B9EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9EE8u;
        // 0x3b9eec: 0x24c62008  addiu       $a2, $a2, 0x2008 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8200));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9EF0u;
        goto label_3b9ef0;
    }
    ctx->pc = 0x3B9EE8u;
    SET_GPR_U32(ctx, 31, 0x3B9EF0u);
    ctx->pc = 0x3B9EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9EE8u;
    // 0x3b9eec: 0x24c62008  addiu       $a2, $a2, 0x2008 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3B9EE8u, 0x3B9EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9EF0u;
label_3b9ef0:
    // 0x3b9ef0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b9ef0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b9ef4:
    // 0x3b9ef4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b9ef4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b9ef8:
    // 0x3b9ef8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9efc:
    // 0x3b9efc: 0x3e00008  jr          $ra
label_3b9f00:
    if (ctx->pc == 0x3B9F00u) {
        ctx->pc = 0x3B9F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9EFCu;
        // 0x3b9f00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9F04u;
        goto label_fallthrough_0x3b9efc;
    }
    ctx->pc = 0x3B9EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9EFCu;
        // 0x3b9f00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b9efc:
    ctx->pc = 0x3B9F04u;
}
