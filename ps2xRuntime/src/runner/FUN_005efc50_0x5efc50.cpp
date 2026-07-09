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

// Function: FUN_005efc50
// Address: 0x5efc50 - 0x5efd58
void FUN_005efc50_0x5efc50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005efc50_0x5efc50");
#endif

    switch (ctx->pc) {
        case 0x5efc50u: goto label_5efc50;
        case 0x5efc54u: goto label_5efc54;
        case 0x5efc58u: goto label_5efc58;
        case 0x5efc5cu: goto label_5efc5c;
        case 0x5efc60u: goto label_5efc60;
        case 0x5efc64u: goto label_5efc64;
        case 0x5efc68u: goto label_5efc68;
        case 0x5efc6cu: goto label_5efc6c;
        case 0x5efc70u: goto label_5efc70;
        case 0x5efc74u: goto label_5efc74;
        case 0x5efc78u: goto label_5efc78;
        case 0x5efc7cu: goto label_5efc7c;
        case 0x5efc80u: goto label_5efc80;
        case 0x5efc84u: goto label_5efc84;
        case 0x5efc88u: goto label_5efc88;
        case 0x5efc8cu: goto label_5efc8c;
        case 0x5efc90u: goto label_5efc90;
        case 0x5efc94u: goto label_5efc94;
        case 0x5efc98u: goto label_5efc98;
        case 0x5efc9cu: goto label_5efc9c;
        case 0x5efca0u: goto label_5efca0;
        case 0x5efca4u: goto label_5efca4;
        case 0x5efca8u: goto label_5efca8;
        case 0x5efcacu: goto label_5efcac;
        case 0x5efcb0u: goto label_5efcb0;
        case 0x5efcb4u: goto label_5efcb4;
        case 0x5efcb8u: goto label_5efcb8;
        case 0x5efcbcu: goto label_5efcbc;
        case 0x5efcc0u: goto label_5efcc0;
        case 0x5efcc4u: goto label_5efcc4;
        case 0x5efcc8u: goto label_5efcc8;
        case 0x5efcccu: goto label_5efccc;
        case 0x5efcd0u: goto label_5efcd0;
        case 0x5efcd4u: goto label_5efcd4;
        case 0x5efcd8u: goto label_5efcd8;
        case 0x5efcdcu: goto label_5efcdc;
        case 0x5efce0u: goto label_5efce0;
        case 0x5efce4u: goto label_5efce4;
        case 0x5efce8u: goto label_5efce8;
        case 0x5efcecu: goto label_5efcec;
        case 0x5efcf0u: goto label_5efcf0;
        case 0x5efcf4u: goto label_5efcf4;
        case 0x5efcf8u: goto label_5efcf8;
        case 0x5efcfcu: goto label_5efcfc;
        case 0x5efd00u: goto label_5efd00;
        case 0x5efd04u: goto label_5efd04;
        case 0x5efd08u: goto label_5efd08;
        case 0x5efd0cu: goto label_5efd0c;
        case 0x5efd10u: goto label_5efd10;
        case 0x5efd14u: goto label_5efd14;
        case 0x5efd18u: goto label_5efd18;
        case 0x5efd1cu: goto label_5efd1c;
        case 0x5efd20u: goto label_5efd20;
        case 0x5efd24u: goto label_5efd24;
        case 0x5efd28u: goto label_5efd28;
        case 0x5efd2cu: goto label_5efd2c;
        case 0x5efd30u: goto label_5efd30;
        case 0x5efd34u: goto label_5efd34;
        case 0x5efd38u: goto label_5efd38;
        case 0x5efd3cu: goto label_5efd3c;
        case 0x5efd40u: goto label_5efd40;
        case 0x5efd44u: goto label_5efd44;
        case 0x5efd48u: goto label_5efd48;
        case 0x5efd4cu: goto label_5efd4c;
        case 0x5efd50u: goto label_5efd50;
        case 0x5efd54u: goto label_5efd54;
        default: break;
    }

    ctx->pc = 0x5efc50u;

label_5efc50:
    // 0x5efc50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5efc50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_5efc54:
    // 0x5efc54: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5efc54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5efc58:
    // 0x5efc58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5efc58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_5efc5c:
    // 0x5efc5c: 0x2442f5a0  addiu       $v0, $v0, -0xA60
    ctx->pc = 0x5efc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964640));
label_5efc60:
    // 0x5efc60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5efc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_5efc64:
    // 0x5efc64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5efc64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5efc68:
    // 0x5efc68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5efc68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5efc6c:
    // 0x5efc6c: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x5efc6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_5efc70:
    // 0x5efc70: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x5efc70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_5efc74:
    // 0x5efc74: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_5efc78:
    if (ctx->pc == 0x5EFC78u) {
        ctx->pc = 0x5EFC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFC74u;
        // 0x5efc78: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFC7Cu;
        goto label_5efc7c;
    }
    ctx->pc = 0x5EFC74u;
    {
        const bool branch_taken_0x5efc74 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EFC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFC74u;
        // 0x5efc78: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5efc74) {
            ctx->pc = 0x5EFC94u;
            goto label_5efc94;
        }
    }
    ctx->pc = 0x5EFC7Cu;
label_5efc7c:
    // 0x5efc7c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5efc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_5efc80:
    // 0x5efc80: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5efc80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5efc84:
    // 0x5efc84: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5efc84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5efc88:
    // 0x5efc88: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5efc88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5efc8c:
    // 0x5efc8c: 0x60f809  jalr        $v1
label_5efc90:
    if (ctx->pc == 0x5EFC90u) {
        ctx->pc = 0x5EFC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFC8Cu;
        // 0x5efc90: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFC94u;
        goto label_5efc94;
    }
    ctx->pc = 0x5EFC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5EFC94u);
        ctx->pc = 0x5EFC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFC8Cu;
        // 0x5efc90: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EFC8Cu, 0x5EFC94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5EFC94u;
label_5efc94:
    // 0x5efc94: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x5efc94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_5efc98:
    // 0x5efc98: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_5efc9c:
    if (ctx->pc == 0x5EFC9Cu) {
        ctx->pc = 0x5EFC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFC98u;
        // 0x5efc9c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFCA0u;
        goto label_5efca0;
    }
    ctx->pc = 0x5EFC98u;
    {
        const bool branch_taken_0x5efc98 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EFC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFC98u;
        // 0x5efc9c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5efc98) {
            ctx->pc = 0x5EFCB4u;
            goto label_5efcb4;
        }
    }
    ctx->pc = 0x5EFCA0u;
label_5efca0:
    // 0x5efca0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5efca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_5efca4:
    // 0x5efca4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5efca4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5efca8:
    // 0x5efca8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5efca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5efcac:
    // 0x5efcac: 0x60f809  jalr        $v1
label_5efcb0:
    if (ctx->pc == 0x5EFCB0u) {
        ctx->pc = 0x5EFCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFCACu;
        // 0x5efcb0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFCB4u;
        goto label_5efcb4;
    }
    ctx->pc = 0x5EFCACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5EFCB4u);
        ctx->pc = 0x5EFCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFCACu;
        // 0x5efcb0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EFCACu, 0x5EFCB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5EFCB4u;
label_5efcb4:
    // 0x5efcb4: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x5efcb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_5efcb8:
    // 0x5efcb8: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_5efcbc:
    if (ctx->pc == 0x5EFCBCu) {
        ctx->pc = 0x5EFCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFCB8u;
        // 0x5efcbc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFCC0u;
        goto label_5efcc0;
    }
    ctx->pc = 0x5EFCB8u;
    {
        const bool branch_taken_0x5efcb8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EFCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFCB8u;
        // 0x5efcbc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5efcb8) {
            ctx->pc = 0x5EFCD4u;
            goto label_5efcd4;
        }
    }
    ctx->pc = 0x5EFCC0u;
label_5efcc0:
    // 0x5efcc0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5efcc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_5efcc4:
    // 0x5efcc4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5efcc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5efcc8:
    // 0x5efcc8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5efcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5efccc:
    // 0x5efccc: 0x60f809  jalr        $v1
label_5efcd0:
    if (ctx->pc == 0x5EFCD0u) {
        ctx->pc = 0x5EFCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFCCCu;
        // 0x5efcd0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFCD4u;
        goto label_5efcd4;
    }
    ctx->pc = 0x5EFCCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5EFCD4u);
        ctx->pc = 0x5EFCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFCCCu;
        // 0x5efcd0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EFCCCu, 0x5EFCD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5EFCD4u;
label_5efcd4:
    // 0x5efcd4: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x5efcd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_5efcd8:
    // 0x5efcd8: 0x50c00008  beql        $a2, $zero, . + 4 + (0x8 << 2)
label_5efcdc:
    if (ctx->pc == 0x5EFCDCu) {
        ctx->pc = 0x5EFCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFCD8u;
        // 0x5efcdc: 0x96060038  lhu         $a2, 0x38($s0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFCE0u;
        goto label_5efce0;
    }
    ctx->pc = 0x5EFCD8u;
    {
        const bool branch_taken_0x5efcd8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x5efcd8) {
            ctx->pc = 0x5EFCDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EFCD8u;
            // 0x5efcdc: 0x96060038  lhu         $a2, 0x38($s0) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EFCFCu;
            goto label_5efcfc;
        }
    }
    ctx->pc = 0x5EFCE0u;
label_5efce0:
    // 0x5efce0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5efce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_5efce4:
    // 0x5efce4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5efce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5efce8:
    // 0x5efce8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5efce8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5efcec:
    // 0x5efcec: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5efcecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5efcf0:
    // 0x5efcf0: 0x60f809  jalr        $v1
label_5efcf4:
    if (ctx->pc == 0x5EFCF4u) {
        ctx->pc = 0x5EFCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFCF0u;
        // 0x5efcf4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFCF8u;
        goto label_5efcf8;
    }
    ctx->pc = 0x5EFCF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5EFCF8u);
        ctx->pc = 0x5EFCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFCF0u;
        // 0x5efcf4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EFCF0u, 0x5EFCF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5EFCF8u;
label_5efcf8:
    // 0x5efcf8: 0x96060038  lhu         $a2, 0x38($s0)
    ctx->pc = 0x5efcf8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
label_5efcfc:
    // 0x5efcfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5efcfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5efd00:
    // 0x5efd00: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x5efd00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_5efd04:
    // 0x5efd04: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x5efd04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_5efd08:
    // 0x5efd08: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x5efd08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_5efd0c:
    // 0x5efd0c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x5efd0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_5efd10:
    // 0x5efd10: 0xc123e92  jal         func_48FA48
label_5efd14:
    if (ctx->pc == 0x5EFD14u) {
        ctx->pc = 0x5EFD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFD10u;
        // 0x5efd14: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFD18u;
        goto label_5efd18;
    }
    ctx->pc = 0x5EFD10u;
    SET_GPR_U32(ctx, 31, 0x5EFD18u);
    ctx->pc = 0x5EFD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFD10u;
    // 0x5efd14: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x5EFD10u, 0x5EFD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFD18u;
label_5efd18:
    // 0x5efd18: 0x9606003c  lhu         $a2, 0x3C($s0)
    ctx->pc = 0x5efd18u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 60)));
label_5efd1c:
    // 0x5efd1c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5efd1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5efd20:
    // 0x5efd20: 0xc123e92  jal         func_48FA48
label_5efd24:
    if (ctx->pc == 0x5EFD24u) {
        ctx->pc = 0x5EFD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFD20u;
        // 0x5efd24: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFD28u;
        goto label_5efd28;
    }
    ctx->pc = 0x5EFD20u;
    SET_GPR_U32(ctx, 31, 0x5EFD28u);
    ctx->pc = 0x5EFD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFD20u;
    // 0x5efd24: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x5EFD20u, 0x5EFD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFD28u;
label_5efd28:
    // 0x5efd28: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5efd28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5efd2c:
    // 0x5efd2c: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x5efd2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_5efd30:
    // 0x5efd30: 0x2442f5e8  addiu       $v0, $v0, -0xA18
    ctx->pc = 0x5efd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964712));
label_5efd34:
    // 0x5efd34: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_5efd38:
    if (ctx->pc == 0x5EFD38u) {
        ctx->pc = 0x5EFD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFD34u;
        // 0x5efd38: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFD3Cu;
        goto label_5efd3c;
    }
    ctx->pc = 0x5EFD34u;
    {
        const bool branch_taken_0x5efd34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EFD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFD34u;
        // 0x5efd38: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5efd34) {
            ctx->pc = 0x5EFD44u;
            goto label_5efd44;
        }
    }
    ctx->pc = 0x5EFD3Cu;
label_5efd3c:
    // 0x5efd3c: 0xc1f203e  jal         func_7C80F8
label_5efd40:
    if (ctx->pc == 0x5EFD40u) {
        ctx->pc = 0x5EFD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFD3Cu;
        // 0x5efd40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFD44u;
        goto label_5efd44;
    }
    ctx->pc = 0x5EFD3Cu;
    SET_GPR_U32(ctx, 31, 0x5EFD44u);
    ctx->pc = 0x5EFD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFD3Cu;
    // 0x5efd40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5EFD3Cu, 0x5EFD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFD44u;
label_5efd44:
    // 0x5efd44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5efd44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5efd48:
    // 0x5efd48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5efd48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5efd4c:
    // 0x5efd4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5efd4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5efd50:
    // 0x5efd50: 0x3e00008  jr          $ra
label_5efd54:
    if (ctx->pc == 0x5EFD54u) {
        ctx->pc = 0x5EFD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFD50u;
        // 0x5efd54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFD58u;
        goto label_fallthrough_0x5efd50;
    }
    ctx->pc = 0x5EFD50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EFD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFD50u;
        // 0x5efd54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EFD50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x5efd50:
    ctx->pc = 0x5EFD58u;
}
