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

// Function: sub_003BAC40
// Address: 0x3bac40 - 0x3bacc0
void sub_003BAC40_0x3bac40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BAC40_0x3bac40");
#endif

    switch (ctx->pc) {
        case 0x3bac40u: goto label_3bac40;
        case 0x3bac44u: goto label_3bac44;
        case 0x3bac48u: goto label_3bac48;
        case 0x3bac4cu: goto label_3bac4c;
        case 0x3bac50u: goto label_3bac50;
        case 0x3bac54u: goto label_3bac54;
        case 0x3bac58u: goto label_3bac58;
        case 0x3bac5cu: goto label_3bac5c;
        case 0x3bac60u: goto label_3bac60;
        case 0x3bac64u: goto label_3bac64;
        case 0x3bac68u: goto label_3bac68;
        case 0x3bac6cu: goto label_3bac6c;
        case 0x3bac70u: goto label_3bac70;
        case 0x3bac74u: goto label_3bac74;
        case 0x3bac78u: goto label_3bac78;
        case 0x3bac7cu: goto label_3bac7c;
        case 0x3bac80u: goto label_3bac80;
        case 0x3bac84u: goto label_3bac84;
        case 0x3bac88u: goto label_3bac88;
        case 0x3bac8cu: goto label_3bac8c;
        case 0x3bac90u: goto label_3bac90;
        case 0x3bac94u: goto label_3bac94;
        case 0x3bac98u: goto label_3bac98;
        case 0x3bac9cu: goto label_3bac9c;
        case 0x3baca0u: goto label_3baca0;
        case 0x3baca4u: goto label_3baca4;
        case 0x3baca8u: goto label_3baca8;
        case 0x3bacacu: goto label_3bacac;
        case 0x3bacb0u: goto label_3bacb0;
        case 0x3bacb4u: goto label_3bacb4;
        case 0x3bacb8u: goto label_3bacb8;
        case 0x3bacbcu: goto label_3bacbc;
        default: break;
    }

    ctx->pc = 0x3bac40u;

label_3bac40:
    // 0x3bac40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3bac40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3bac44:
    // 0x3bac44: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3bac44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3bac48:
    // 0x3bac48: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bac48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bac4c:
    // 0x3bac4c: 0x2e020009  sltiu       $v0, $s0, 0x9
    ctx->pc = 0x3bac4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_3bac50:
    // 0x3bac50: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_3bac54:
    if (ctx->pc == 0x3BAC54u) {
        ctx->pc = 0x3BAC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAC50u;
        // 0x3bac54: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAC58u;
        goto label_3bac58;
    }
    ctx->pc = 0x3BAC50u;
    {
        const bool branch_taken_0x3bac50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BAC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAC50u;
        // 0x3bac54: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bac50) {
            ctx->pc = 0x3BAC7Cu;
            goto label_3bac7c;
        }
    }
    ctx->pc = 0x3BAC58u;
label_3bac58:
    // 0x3bac58: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3bac58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3bac5c:
    // 0x3bac5c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x3bac5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_3bac60:
    // 0x3bac60: 0x244291f0  addiu       $v0, $v0, -0x6E10
    ctx->pc = 0x3bac60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939120));
label_3bac64:
    // 0x3bac64: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3bac64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3bac68:
    // 0x3bac68: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3bac68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3bac6c:
    // 0x3bac6c: 0x800008  jr          $a0
label_3bac70:
    if (ctx->pc == 0x3BAC70u) {
        ctx->pc = 0x3BAC74u;
        goto label_3bac74;
    }
    ctx->pc = 0x3BAC6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3BAC74u: goto label_3bac74;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BAC6Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3BAC74u;
label_3bac74:
    // 0x3bac74: 0x1000000d  b           . + 4 + (0xD << 2)
label_3bac78:
    if (ctx->pc == 0x3BAC78u) {
        ctx->pc = 0x3BAC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAC74u;
        // 0x3bac78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAC7Cu;
        goto label_3bac7c;
    }
    ctx->pc = 0x3BAC74u;
    {
        const bool branch_taken_0x3bac74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BAC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAC74u;
        // 0x3bac78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bac74) {
            ctx->pc = 0x3BACACu;
            goto label_3bacac;
        }
    }
    ctx->pc = 0x3BAC7Cu;
label_3bac7c:
    // 0x3bac7c: 0x8f8545cc  lw          $a1, 0x45CC($gp)
    ctx->pc = 0x3bac7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17868)));
label_3bac80:
    // 0x3bac80: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3bac80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3bac84:
    // 0x3bac84: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3bac84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3bac88:
    // 0x3bac88: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3bac88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3bac8c:
    // 0x3bac8c: 0x40f809  jalr        $v0
label_3bac90:
    if (ctx->pc == 0x3BAC90u) {
        ctx->pc = 0x3BAC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAC8Cu;
        // 0x3bac90: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAC94u;
        goto label_3bac94;
    }
    ctx->pc = 0x3BAC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BAC94u);
        ctx->pc = 0x3BAC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAC8Cu;
        // 0x3bac90: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3BAC74u: goto label_3bac74;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BAC8Cu, 0x3BAC94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BAC94u;
label_3bac94:
    // 0x3bac94: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3bac94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3bac98:
    // 0x3bac98: 0x2605fff7  addiu       $a1, $s0, -0x9
    ctx->pc = 0x3bac98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967287));
label_3bac9c:
    // 0x3bac9c: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x3bac9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_3baca0:
    // 0x3baca0: 0x8c66004c  lw          $a2, 0x4C($v1)
    ctx->pc = 0x3baca0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_3baca4:
    // 0x3baca4: 0xc0f809  jalr        $a2
label_3baca8:
    if (ctx->pc == 0x3BACA8u) {
        ctx->pc = 0x3BACA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BACA4u;
        // 0x3baca8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BACACu;
        goto label_3bacac;
    }
    ctx->pc = 0x3BACA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3BACACu);
        ctx->pc = 0x3BACA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BACA4u;
        // 0x3baca8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BACA4u, 0x3BACACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BACACu;
label_3bacac:
    // 0x3bacac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3bacacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bacb0:
    // 0x3bacb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bacb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bacb4:
    // 0x3bacb4: 0x3e00008  jr          $ra
label_3bacb8:
    if (ctx->pc == 0x3BACB8u) {
        ctx->pc = 0x3BACB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BACB4u;
        // 0x3bacb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BACBCu;
        goto label_3bacbc;
    }
    ctx->pc = 0x3BACB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BACB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BACB4u;
        // 0x3bacb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BACB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BACBCu;
label_3bacbc:
    // 0x3bacbc: 0x0  nop
    ctx->pc = 0x3bacbcu;
    // NOP
}
