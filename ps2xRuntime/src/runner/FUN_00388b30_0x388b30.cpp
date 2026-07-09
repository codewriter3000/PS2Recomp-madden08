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

// Function: FUN_00388b30
// Address: 0x388b30 - 0x388bf0
void FUN_00388b30_0x388b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00388b30_0x388b30");
#endif

    switch (ctx->pc) {
        case 0x388b30u: goto label_388b30;
        case 0x388b34u: goto label_388b34;
        case 0x388b38u: goto label_388b38;
        case 0x388b3cu: goto label_388b3c;
        case 0x388b40u: goto label_388b40;
        case 0x388b44u: goto label_388b44;
        case 0x388b48u: goto label_388b48;
        case 0x388b4cu: goto label_388b4c;
        case 0x388b50u: goto label_388b50;
        case 0x388b54u: goto label_388b54;
        case 0x388b58u: goto label_388b58;
        case 0x388b5cu: goto label_388b5c;
        case 0x388b60u: goto label_388b60;
        case 0x388b64u: goto label_388b64;
        case 0x388b68u: goto label_388b68;
        case 0x388b6cu: goto label_388b6c;
        case 0x388b70u: goto label_388b70;
        case 0x388b74u: goto label_388b74;
        case 0x388b78u: goto label_388b78;
        case 0x388b7cu: goto label_388b7c;
        case 0x388b80u: goto label_388b80;
        case 0x388b84u: goto label_388b84;
        case 0x388b88u: goto label_388b88;
        case 0x388b8cu: goto label_388b8c;
        case 0x388b90u: goto label_388b90;
        case 0x388b94u: goto label_388b94;
        case 0x388b98u: goto label_388b98;
        case 0x388b9cu: goto label_388b9c;
        case 0x388ba0u: goto label_388ba0;
        case 0x388ba4u: goto label_388ba4;
        case 0x388ba8u: goto label_388ba8;
        case 0x388bacu: goto label_388bac;
        case 0x388bb0u: goto label_388bb0;
        case 0x388bb4u: goto label_388bb4;
        case 0x388bb8u: goto label_388bb8;
        case 0x388bbcu: goto label_388bbc;
        case 0x388bc0u: goto label_388bc0;
        case 0x388bc4u: goto label_388bc4;
        case 0x388bc8u: goto label_388bc8;
        case 0x388bccu: goto label_388bcc;
        case 0x388bd0u: goto label_388bd0;
        case 0x388bd4u: goto label_388bd4;
        case 0x388bd8u: goto label_388bd8;
        case 0x388bdcu: goto label_388bdc;
        case 0x388be0u: goto label_388be0;
        case 0x388be4u: goto label_388be4;
        case 0x388be8u: goto label_388be8;
        case 0x388becu: goto label_388bec;
        default: break;
    }

    ctx->pc = 0x388b30u;

label_388b30:
    // 0x388b30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x388b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_388b34:
    // 0x388b34: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x388b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_388b38:
    // 0x388b38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x388b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_388b3c:
    // 0x388b3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x388b3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_388b40:
    // 0x388b40: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x388b40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_388b44:
    // 0x388b44: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x388b44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_388b48:
    // 0x388b48: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x388b48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_388b4c:
    // 0x388b4c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x388b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_388b50:
    // 0x388b50: 0x40f809  jalr        $v0
label_388b54:
    if (ctx->pc == 0x388B54u) {
        ctx->pc = 0x388B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388B50u;
        // 0x388b54: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388B58u;
        goto label_388b58;
    }
    ctx->pc = 0x388B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388B58u);
        ctx->pc = 0x388B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388B50u;
        // 0x388b54: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388B50u, 0x388B58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388B58u;
label_388b58:
    // 0x388b58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x388b58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_388b5c:
    // 0x388b5c: 0x8e240054  lw          $a0, 0x54($s1)
    ctx->pc = 0x388b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_388b60:
    // 0x388b60: 0xc115d5a  jal         func_457568
label_388b64:
    if (ctx->pc == 0x388B64u) {
        ctx->pc = 0x388B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388B60u;
        // 0x388b64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388B68u;
        goto label_388b68;
    }
    ctx->pc = 0x388B60u;
    SET_GPR_U32(ctx, 31, 0x388B68u);
    ctx->pc = 0x388B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388B60u;
    // 0x388b64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x388B60u, 0x388B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388B68u;
label_388b68:
    // 0x388b68: 0xae300054  sw          $s0, 0x54($s1)
    ctx->pc = 0x388b68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 16));
label_388b6c:
    // 0x388b6c: 0x8e250070  lw          $a1, 0x70($s1)
    ctx->pc = 0x388b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
label_388b70:
    // 0x388b70: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x388b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_388b74:
    // 0x388b74: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x388b74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_388b78:
    // 0x388b78: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x388b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_388b7c:
    // 0x388b7c: 0x40f809  jalr        $v0
label_388b80:
    if (ctx->pc == 0x388B80u) {
        ctx->pc = 0x388B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388B7Cu;
        // 0x388b80: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388B84u;
        goto label_388b84;
    }
    ctx->pc = 0x388B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388B84u);
        ctx->pc = 0x388B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388B7Cu;
        // 0x388b80: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388B7Cu, 0x388B84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388B84u;
label_388b84:
    // 0x388b84: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x388b84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_388b88:
    // 0x388b88: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x388b88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_388b8c:
    // 0x388b8c: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x388b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_388b90:
    // 0x388b90: 0xa0f809  jalr        $a1
label_388b94:
    if (ctx->pc == 0x388B94u) {
        ctx->pc = 0x388B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388B90u;
        // 0x388b94: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388B98u;
        goto label_388b98;
    }
    ctx->pc = 0x388B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x388B98u);
        ctx->pc = 0x388B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388B90u;
        // 0x388b94: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388B90u, 0x388B98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388B98u;
label_388b98:
    // 0x388b98: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x388b98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_388b9c:
    // 0x388b9c: 0x8e27007c  lw          $a3, 0x7C($s1)
    ctx->pc = 0x388b9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 124)));
label_388ba0:
    // 0x388ba0: 0xae23005c  sw          $v1, 0x5C($s1)
    ctx->pc = 0x388ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 3));
label_388ba4:
    // 0x388ba4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x388ba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_388ba8:
    // 0x388ba8: 0x8f86298c  lw          $a2, 0x298C($gp)
    ctx->pc = 0x388ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10636)));
label_388bac:
    // 0x388bac: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x388bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_388bb0:
    // 0x388bb0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x388bb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_388bb4:
    // 0x388bb4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x388bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_388bb8:
    // 0x388bb8: 0x60f809  jalr        $v1
label_388bbc:
    if (ctx->pc == 0x388BBCu) {
        ctx->pc = 0x388BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388BB8u;
        // 0x388bbc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388BC0u;
        goto label_388bc0;
    }
    ctx->pc = 0x388BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x388BC0u);
        ctx->pc = 0x388BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388BB8u;
        // 0x388bbc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388BB8u, 0x388BC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388BC0u;
label_388bc0:
    // 0x388bc0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x388bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_388bc4:
    // 0x388bc4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x388bc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_388bc8:
    // 0x388bc8: 0xae20005c  sw          $zero, 0x5C($s1)
    ctx->pc = 0x388bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 0));
label_388bcc:
    // 0x388bcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x388bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_388bd0:
    // 0x388bd0: 0x24a50940  addiu       $a1, $a1, 0x940
    ctx->pc = 0x388bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2368));
label_388bd4:
    // 0x388bd4: 0xc0e3cea  jal         func_38F3A8
label_388bd8:
    if (ctx->pc == 0x388BD8u) {
        ctx->pc = 0x388BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388BD4u;
        // 0x388bd8: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388BDCu;
        goto label_388bdc;
    }
    ctx->pc = 0x388BD4u;
    SET_GPR_U32(ctx, 31, 0x388BDCu);
    ctx->pc = 0x388BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388BD4u;
    // 0x388bd8: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x388BD4u, 0x388BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388BDCu;
label_388bdc:
    // 0x388bdc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x388bdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_388be0:
    // 0x388be0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x388be0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_388be4:
    // 0x388be4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388be4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_388be8:
    // 0x388be8: 0x3e00008  jr          $ra
label_388bec:
    if (ctx->pc == 0x388BECu) {
        ctx->pc = 0x388BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388BE8u;
        // 0x388bec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388BF0u;
        goto label_fallthrough_0x388be8;
    }
    ctx->pc = 0x388BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388BE8u;
        // 0x388bec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388BE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x388be8:
    ctx->pc = 0x388BF0u;
}
