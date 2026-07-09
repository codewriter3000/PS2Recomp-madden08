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

// Function: FUN_00390be8
// Address: 0x390be8 - 0x390c78
void FUN_00390be8_0x390be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00390be8_0x390be8");
#endif

    switch (ctx->pc) {
        case 0x390be8u: goto label_390be8;
        case 0x390becu: goto label_390bec;
        case 0x390bf0u: goto label_390bf0;
        case 0x390bf4u: goto label_390bf4;
        case 0x390bf8u: goto label_390bf8;
        case 0x390bfcu: goto label_390bfc;
        case 0x390c00u: goto label_390c00;
        case 0x390c04u: goto label_390c04;
        case 0x390c08u: goto label_390c08;
        case 0x390c0cu: goto label_390c0c;
        case 0x390c10u: goto label_390c10;
        case 0x390c14u: goto label_390c14;
        case 0x390c18u: goto label_390c18;
        case 0x390c1cu: goto label_390c1c;
        case 0x390c20u: goto label_390c20;
        case 0x390c24u: goto label_390c24;
        case 0x390c28u: goto label_390c28;
        case 0x390c2cu: goto label_390c2c;
        case 0x390c30u: goto label_390c30;
        case 0x390c34u: goto label_390c34;
        case 0x390c38u: goto label_390c38;
        case 0x390c3cu: goto label_390c3c;
        case 0x390c40u: goto label_390c40;
        case 0x390c44u: goto label_390c44;
        case 0x390c48u: goto label_390c48;
        case 0x390c4cu: goto label_390c4c;
        case 0x390c50u: goto label_390c50;
        case 0x390c54u: goto label_390c54;
        case 0x390c58u: goto label_390c58;
        case 0x390c5cu: goto label_390c5c;
        case 0x390c60u: goto label_390c60;
        case 0x390c64u: goto label_390c64;
        case 0x390c68u: goto label_390c68;
        case 0x390c6cu: goto label_390c6c;
        case 0x390c70u: goto label_390c70;
        case 0x390c74u: goto label_390c74;
        default: break;
    }

    ctx->pc = 0x390be8u;

label_390be8:
    // 0x390be8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x390be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_390bec:
    // 0x390bec: 0x8f862fa0  lw          $a2, 0x2FA0($gp)
    ctx->pc = 0x390becu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_390bf0:
    // 0x390bf0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x390bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_390bf4:
    // 0x390bf4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x390bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_390bf8:
    // 0x390bf8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x390bf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_390bfc:
    // 0x390bfc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x390bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_390c00:
    // 0x390c00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x390c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_390c04:
    // 0x390c04: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x390c04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_390c08:
    // 0x390c08: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x390c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_390c0c:
    // 0x390c0c: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x390c0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_390c10:
    // 0x390c10: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x390c10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_390c14:
    // 0x390c14: 0x40f809  jalr        $v0
label_390c18:
    if (ctx->pc == 0x390C18u) {
        ctx->pc = 0x390C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390C14u;
        // 0x390c18: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390C1Cu;
        goto label_390c1c;
    }
    ctx->pc = 0x390C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x390C1Cu);
        ctx->pc = 0x390C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390C14u;
        // 0x390c18: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390C14u, 0x390C1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390C1Cu;
label_390c1c:
    // 0x390c1c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x390c1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_390c20:
    // 0x390c20: 0x8f8334d8  lw          $v1, 0x34D8($gp)
    ctx->pc = 0x390c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 13528)));
label_390c24:
    // 0x390c24: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_390c28:
    if (ctx->pc == 0x390C28u) {
        ctx->pc = 0x390C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390C24u;
        // 0x390c28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390C2Cu;
        goto label_390c2c;
    }
    ctx->pc = 0x390C24u;
    {
        const bool branch_taken_0x390c24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x390C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390C24u;
        // 0x390c28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x390c24) {
            ctx->pc = 0x390C38u;
            goto label_390c38;
        }
    }
    ctx->pc = 0x390C2Cu;
label_390c2c:
    // 0x390c2c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x390c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_390c30:
    // 0x390c30: 0x60f809  jalr        $v1
label_390c34:
    if (ctx->pc == 0x390C34u) {
        ctx->pc = 0x390C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390C30u;
        // 0x390c34: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390C38u;
        goto label_390c38;
    }
    ctx->pc = 0x390C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x390C38u);
        ctx->pc = 0x390C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390C30u;
        // 0x390c34: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390C30u, 0x390C38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390C38u;
label_390c38:
    // 0x390c38: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_390c3c:
    if (ctx->pc == 0x390C3Cu) {
        ctx->pc = 0x390C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390C38u;
        // 0x390c3c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390C40u;
        goto label_390c40;
    }
    ctx->pc = 0x390C38u;
    {
        const bool branch_taken_0x390c38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x390c38) {
            ctx->pc = 0x390C3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x390C38u;
            // 0x390c3c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x390C64u;
            goto label_390c64;
        }
    }
    ctx->pc = 0x390C40u;
label_390c40:
    // 0x390c40: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x390c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_390c44:
    // 0x390c44: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x390c44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_390c48:
    // 0x390c48: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x390c48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_390c4c:
    // 0x390c4c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x390c4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_390c50:
    // 0x390c50: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x390c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_390c54:
    // 0x390c54: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x390c54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_390c58:
    // 0x390c58: 0x40f809  jalr        $v0
label_390c5c:
    if (ctx->pc == 0x390C5Cu) {
        ctx->pc = 0x390C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390C58u;
        // 0x390c5c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390C60u;
        goto label_390c60;
    }
    ctx->pc = 0x390C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x390C60u);
        ctx->pc = 0x390C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390C58u;
        // 0x390c5c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390C58u, 0x390C60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390C60u;
label_390c60:
    // 0x390c60: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x390c60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_390c64:
    // 0x390c64: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x390c64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_390c68:
    // 0x390c68: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x390c68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_390c6c:
    // 0x390c6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x390c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_390c70:
    // 0x390c70: 0x3e00008  jr          $ra
label_390c74:
    if (ctx->pc == 0x390C74u) {
        ctx->pc = 0x390C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390C70u;
        // 0x390c74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390C78u;
        goto label_fallthrough_0x390c70;
    }
    ctx->pc = 0x390C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x390C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390C70u;
        // 0x390c74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x390c70:
    ctx->pc = 0x390C78u;
}
