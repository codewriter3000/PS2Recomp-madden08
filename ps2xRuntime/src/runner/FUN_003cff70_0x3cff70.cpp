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

// Function: FUN_003cff70
// Address: 0x3cff70 - 0x3d0014
void FUN_003cff70_0x3cff70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cff70_0x3cff70");
#endif

    switch (ctx->pc) {
        case 0x3cff70u: goto label_3cff70;
        case 0x3cff74u: goto label_3cff74;
        case 0x3cff78u: goto label_3cff78;
        case 0x3cff7cu: goto label_3cff7c;
        case 0x3cff80u: goto label_3cff80;
        case 0x3cff84u: goto label_3cff84;
        case 0x3cff88u: goto label_3cff88;
        case 0x3cff8cu: goto label_3cff8c;
        case 0x3cff90u: goto label_3cff90;
        case 0x3cff94u: goto label_3cff94;
        case 0x3cff98u: goto label_3cff98;
        case 0x3cff9cu: goto label_3cff9c;
        case 0x3cffa0u: goto label_3cffa0;
        case 0x3cffa4u: goto label_3cffa4;
        case 0x3cffa8u: goto label_3cffa8;
        case 0x3cffacu: goto label_3cffac;
        case 0x3cffb0u: goto label_3cffb0;
        case 0x3cffb4u: goto label_3cffb4;
        case 0x3cffb8u: goto label_3cffb8;
        case 0x3cffbcu: goto label_3cffbc;
        case 0x3cffc0u: goto label_3cffc0;
        case 0x3cffc4u: goto label_3cffc4;
        case 0x3cffc8u: goto label_3cffc8;
        case 0x3cffccu: goto label_3cffcc;
        case 0x3cffd0u: goto label_3cffd0;
        case 0x3cffd4u: goto label_3cffd4;
        case 0x3cffd8u: goto label_3cffd8;
        case 0x3cffdcu: goto label_3cffdc;
        case 0x3cffe0u: goto label_3cffe0;
        case 0x3cffe4u: goto label_3cffe4;
        case 0x3cffe8u: goto label_3cffe8;
        case 0x3cffecu: goto label_3cffec;
        case 0x3cfff0u: goto label_3cfff0;
        case 0x3cfff4u: goto label_3cfff4;
        case 0x3cfff8u: goto label_3cfff8;
        case 0x3cfffcu: goto label_3cfffc;
        case 0x3d0000u: goto label_3d0000;
        case 0x3d0004u: goto label_3d0004;
        case 0x3d0008u: goto label_3d0008;
        case 0x3d000cu: goto label_3d000c;
        case 0x3d0010u: goto label_3d0010;
        default: break;
    }

    ctx->pc = 0x3cff70u;

label_3cff70:
    // 0x3cff70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cff70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cff74:
    // 0x3cff74: 0x24a30015  addiu       $v1, $a1, 0x15
    ctx->pc = 0x3cff74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 21));
label_3cff78:
    // 0x3cff78: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cff78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cff7c:
    // 0x3cff7c: 0x2c620016  sltiu       $v0, $v1, 0x16
    ctx->pc = 0x3cff7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
label_3cff80:
    // 0x3cff80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cff80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cff84:
    // 0x3cff84: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_3cff88:
    if (ctx->pc == 0x3CFF88u) {
        ctx->pc = 0x3CFF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFF84u;
        // 0x3cff88: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFF8Cu;
        goto label_3cff8c;
    }
    ctx->pc = 0x3CFF84u;
    {
        const bool branch_taken_0x3cff84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CFF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFF84u;
        // 0x3cff88: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cff84) {
            ctx->pc = 0x3CFFE4u;
            goto label_3cffe4;
        }
    }
    ctx->pc = 0x3CFF8Cu;
label_3cff8c:
    // 0x3cff8c: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3cff8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3cff90:
    // 0x3cff90: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3cff90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3cff94:
    // 0x3cff94: 0x2442b500  addiu       $v0, $v0, -0x4B00
    ctx->pc = 0x3cff94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948096));
label_3cff98:
    // 0x3cff98: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3cff98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3cff9c:
    // 0x3cff9c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3cff9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3cffa0:
    // 0x3cffa0: 0x800008  jr          $a0
label_3cffa4:
    if (ctx->pc == 0x3CFFA4u) {
        ctx->pc = 0x3CFFA8u;
        goto label_3cffa8;
    }
    ctx->pc = 0x3CFFA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3CFFA8u: goto label_3cffa8;
            case 0x3CFFB4u: goto label_3cffb4;
            case 0x3CFFC0u: goto label_3cffc0;
            case 0x3CFFE4u: goto label_3cffe4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFFA0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3CFFA8u;
label_3cffa8:
    // 0x3cffa8: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cffa8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cffac:
    // 0x3cffac: 0x10000006  b           . + 4 + (0x6 << 2)
label_3cffb0:
    if (ctx->pc == 0x3CFFB0u) {
        ctx->pc = 0x3CFFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFFACu;
        // 0x3cffb0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFFB4u;
        goto label_3cffb4;
    }
    ctx->pc = 0x3CFFACu;
    {
        const bool branch_taken_0x3cffac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CFFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFFACu;
        // 0x3cffb0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cffac) {
            ctx->pc = 0x3CFFC8u;
            goto label_3cffc8;
        }
    }
    ctx->pc = 0x3CFFB4u;
label_3cffb4:
    // 0x3cffb4: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cffb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cffb8:
    // 0x3cffb8: 0x10000003  b           . + 4 + (0x3 << 2)
label_3cffbc:
    if (ctx->pc == 0x3CFFBCu) {
        ctx->pc = 0x3CFFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFFB8u;
        // 0x3cffbc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFFC0u;
        goto label_3cffc0;
    }
    ctx->pc = 0x3CFFB8u;
    {
        const bool branch_taken_0x3cffb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CFFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFFB8u;
        // 0x3cffbc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cffb8) {
            ctx->pc = 0x3CFFC8u;
            goto label_3cffc8;
        }
    }
    ctx->pc = 0x3CFFC0u;
label_3cffc0:
    // 0x3cffc0: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cffc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cffc4:
    // 0x3cffc4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3cffc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3cffc8:
    // 0x3cffc8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cffc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cffcc:
    // 0x3cffcc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cffccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cffd0:
    // 0x3cffd0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cffd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cffd4:
    // 0x3cffd4: 0x60f809  jalr        $v1
label_3cffd8:
    if (ctx->pc == 0x3CFFD8u) {
        ctx->pc = 0x3CFFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFFD4u;
        // 0x3cffd8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFFDCu;
        goto label_3cffdc;
    }
    ctx->pc = 0x3CFFD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CFFDCu);
        ctx->pc = 0x3CFFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFFD4u;
        // 0x3cffd8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFFD4u, 0x3CFFDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CFFDCu;
label_3cffdc:
    // 0x3cffdc: 0x10000009  b           . + 4 + (0x9 << 2)
label_3cffe0:
    if (ctx->pc == 0x3CFFE0u) {
        ctx->pc = 0x3CFFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFFDCu;
        // 0x3cffe0: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFFE4u;
        goto label_3cffe4;
    }
    ctx->pc = 0x3CFFDCu;
    {
        const bool branch_taken_0x3cffdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CFFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFFDCu;
        // 0x3cffe0: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cffdc) {
            ctx->pc = 0x3D0004u;
            goto label_3d0004;
        }
    }
    ctx->pc = 0x3CFFE4u;
label_3cffe4:
    // 0x3cffe4: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cffe4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cffe8:
    // 0x3cffe8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cffe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cffec:
    // 0x3cffec: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cffecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cfff0:
    // 0x3cfff0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cfff0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cfff4:
    // 0x3cfff4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cfff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cfff8:
    // 0x3cfff8: 0x60f809  jalr        $v1
label_3cfffc:
    if (ctx->pc == 0x3CFFFCu) {
        ctx->pc = 0x3CFFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFFF8u;
        // 0x3cfffc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D0000u;
        goto label_3d0000;
    }
    ctx->pc = 0x3CFFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3D0000u);
        ctx->pc = 0x3CFFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFFF8u;
        // 0x3cfffc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFFF8u, 0x3D0000u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3D0000u;
label_3d0000:
    // 0x3d0000: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3d0000u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_3d0004:
    // 0x3d0004: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3d0004u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d0008:
    // 0x3d0008: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d0008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d000c:
    // 0x3d000c: 0x3e00008  jr          $ra
label_3d0010:
    if (ctx->pc == 0x3D0010u) {
        ctx->pc = 0x3D0010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D000Cu;
        // 0x3d0010: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D0014u;
        goto label_fallthrough_0x3d000c;
    }
    ctx->pc = 0x3D000Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D0010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D000Cu;
        // 0x3d0010: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D000Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3d000c:
    ctx->pc = 0x3D0014u;
}
