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

// Function: sub_00390B58
// Address: 0x390b58 - 0x390be8
void sub_00390B58_0x390b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00390B58_0x390b58");
#endif

    switch (ctx->pc) {
        case 0x390b58u: goto label_390b58;
        case 0x390b5cu: goto label_390b5c;
        case 0x390b60u: goto label_390b60;
        case 0x390b64u: goto label_390b64;
        case 0x390b68u: goto label_390b68;
        case 0x390b6cu: goto label_390b6c;
        case 0x390b70u: goto label_390b70;
        case 0x390b74u: goto label_390b74;
        case 0x390b78u: goto label_390b78;
        case 0x390b7cu: goto label_390b7c;
        case 0x390b80u: goto label_390b80;
        case 0x390b84u: goto label_390b84;
        case 0x390b88u: goto label_390b88;
        case 0x390b8cu: goto label_390b8c;
        case 0x390b90u: goto label_390b90;
        case 0x390b94u: goto label_390b94;
        case 0x390b98u: goto label_390b98;
        case 0x390b9cu: goto label_390b9c;
        case 0x390ba0u: goto label_390ba0;
        case 0x390ba4u: goto label_390ba4;
        case 0x390ba8u: goto label_390ba8;
        case 0x390bacu: goto label_390bac;
        case 0x390bb0u: goto label_390bb0;
        case 0x390bb4u: goto label_390bb4;
        case 0x390bb8u: goto label_390bb8;
        case 0x390bbcu: goto label_390bbc;
        case 0x390bc0u: goto label_390bc0;
        case 0x390bc4u: goto label_390bc4;
        case 0x390bc8u: goto label_390bc8;
        case 0x390bccu: goto label_390bcc;
        case 0x390bd0u: goto label_390bd0;
        case 0x390bd4u: goto label_390bd4;
        case 0x390bd8u: goto label_390bd8;
        case 0x390bdcu: goto label_390bdc;
        case 0x390be0u: goto label_390be0;
        case 0x390be4u: goto label_390be4;
        default: break;
    }

    ctx->pc = 0x390b58u;

label_390b58:
    // 0x390b58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x390b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_390b5c:
    // 0x390b5c: 0x8f862fa0  lw          $a2, 0x2FA0($gp)
    ctx->pc = 0x390b5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_390b60:
    // 0x390b60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x390b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_390b64:
    // 0x390b64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x390b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_390b68:
    // 0x390b68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x390b68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_390b6c:
    // 0x390b6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x390b6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_390b70:
    // 0x390b70: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x390b70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_390b74:
    // 0x390b74: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x390b74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_390b78:
    // 0x390b78: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x390b78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_390b7c:
    // 0x390b7c: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x390b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_390b80:
    // 0x390b80: 0x40f809  jalr        $v0
label_390b84:
    if (ctx->pc == 0x390B84u) {
        ctx->pc = 0x390B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390B80u;
        // 0x390b84: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390B88u;
        goto label_390b88;
    }
    ctx->pc = 0x390B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x390B88u);
        ctx->pc = 0x390B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390B80u;
        // 0x390b84: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390B80u, 0x390B88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390B88u;
label_390b88:
    // 0x390b88: 0x8f8334e0  lw          $v1, 0x34E0($gp)
    ctx->pc = 0x390b88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 13536)));
label_390b8c:
    // 0x390b8c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_390b90:
    if (ctx->pc == 0x390B90u) {
        ctx->pc = 0x390B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390B8Cu;
        // 0x390b90: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390B94u;
        goto label_390b94;
    }
    ctx->pc = 0x390B8Cu;
    {
        const bool branch_taken_0x390b8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x390B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390B8Cu;
        // 0x390b90: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x390b8c) {
            ctx->pc = 0x390BB4u;
            goto label_390bb4;
        }
    }
    ctx->pc = 0x390B94u;
label_390b94:
    // 0x390b94: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x390b94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_390b98:
    // 0x390b98: 0x2c820009  sltiu       $v0, $a0, 0x9
    ctx->pc = 0x390b98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_390b9c:
    // 0x390b9c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_390ba0:
    if (ctx->pc == 0x390BA0u) {
        ctx->pc = 0x390BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390B9Cu;
        // 0x390ba0: 0x8ce30000  lw          $v1, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390BA4u;
        goto label_390ba4;
    }
    ctx->pc = 0x390B9Cu;
    {
        const bool branch_taken_0x390b9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x390b9c) {
            ctx->pc = 0x390BA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x390B9Cu;
            // 0x390ba0: 0x8ce30000  lw          $v1, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x390BB8u;
            goto label_390bb8;
        }
    }
    ctx->pc = 0x390BA4u;
label_390ba4:
    // 0x390ba4: 0x60f809  jalr        $v1
label_390ba8:
    if (ctx->pc == 0x390BA8u) {
        ctx->pc = 0x390BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390BA4u;
        // 0x390ba8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390BACu;
        goto label_390bac;
    }
    ctx->pc = 0x390BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x390BACu);
        ctx->pc = 0x390BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390BA4u;
        // 0x390ba8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390BA4u, 0x390BACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390BACu;
label_390bac:
    // 0x390bac: 0x10000009  b           . + 4 + (0x9 << 2)
label_390bb0:
    if (ctx->pc == 0x390BB0u) {
        ctx->pc = 0x390BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390BACu;
        // 0x390bb0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390BB4u;
        goto label_390bb4;
    }
    ctx->pc = 0x390BACu;
    {
        const bool branch_taken_0x390bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x390BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390BACu;
        // 0x390bb0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x390bac) {
            ctx->pc = 0x390BD4u;
            goto label_390bd4;
        }
    }
    ctx->pc = 0x390BB4u;
label_390bb4:
    // 0x390bb4: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x390bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_390bb8:
    // 0x390bb8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x390bb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_390bbc:
    // 0x390bbc: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x390bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_390bc0:
    // 0x390bc0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x390bc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_390bc4:
    // 0x390bc4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x390bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_390bc8:
    // 0x390bc8: 0x40f809  jalr        $v0
label_390bcc:
    if (ctx->pc == 0x390BCCu) {
        ctx->pc = 0x390BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390BC8u;
        // 0x390bcc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390BD0u;
        goto label_390bd0;
    }
    ctx->pc = 0x390BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x390BD0u);
        ctx->pc = 0x390BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390BC8u;
        // 0x390bcc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390BC8u, 0x390BD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390BD0u;
label_390bd0:
    // 0x390bd0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x390bd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_390bd4:
    // 0x390bd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x390bd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_390bd8:
    // 0x390bd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x390bd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_390bdc:
    // 0x390bdc: 0x3e00008  jr          $ra
label_390be0:
    if (ctx->pc == 0x390BE0u) {
        ctx->pc = 0x390BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390BDCu;
        // 0x390be0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390BE4u;
        goto label_390be4;
    }
    ctx->pc = 0x390BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x390BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390BDCu;
        // 0x390be0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390BDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x390BE4u;
label_390be4:
    // 0x390be4: 0x0  nop
    ctx->pc = 0x390be4u;
    // NOP
}
