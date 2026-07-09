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

// Function: FUN_0070fe80
// Address: 0x70fe80 - 0x70ff58
void FUN_0070fe80_0x70fe80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070fe80_0x70fe80");
#endif

    switch (ctx->pc) {
        case 0x70fe80u: goto label_70fe80;
        case 0x70fe84u: goto label_70fe84;
        case 0x70fe88u: goto label_70fe88;
        case 0x70fe8cu: goto label_70fe8c;
        case 0x70fe90u: goto label_70fe90;
        case 0x70fe94u: goto label_70fe94;
        case 0x70fe98u: goto label_70fe98;
        case 0x70fe9cu: goto label_70fe9c;
        case 0x70fea0u: goto label_70fea0;
        case 0x70fea4u: goto label_70fea4;
        case 0x70fea8u: goto label_70fea8;
        case 0x70feacu: goto label_70feac;
        case 0x70feb0u: goto label_70feb0;
        case 0x70feb4u: goto label_70feb4;
        case 0x70feb8u: goto label_70feb8;
        case 0x70febcu: goto label_70febc;
        case 0x70fec0u: goto label_70fec0;
        case 0x70fec4u: goto label_70fec4;
        case 0x70fec8u: goto label_70fec8;
        case 0x70feccu: goto label_70fecc;
        case 0x70fed0u: goto label_70fed0;
        case 0x70fed4u: goto label_70fed4;
        case 0x70fed8u: goto label_70fed8;
        case 0x70fedcu: goto label_70fedc;
        case 0x70fee0u: goto label_70fee0;
        case 0x70fee4u: goto label_70fee4;
        case 0x70fee8u: goto label_70fee8;
        case 0x70feecu: goto label_70feec;
        case 0x70fef0u: goto label_70fef0;
        case 0x70fef4u: goto label_70fef4;
        case 0x70fef8u: goto label_70fef8;
        case 0x70fefcu: goto label_70fefc;
        case 0x70ff00u: goto label_70ff00;
        case 0x70ff04u: goto label_70ff04;
        case 0x70ff08u: goto label_70ff08;
        case 0x70ff0cu: goto label_70ff0c;
        case 0x70ff10u: goto label_70ff10;
        case 0x70ff14u: goto label_70ff14;
        case 0x70ff18u: goto label_70ff18;
        case 0x70ff1cu: goto label_70ff1c;
        case 0x70ff20u: goto label_70ff20;
        case 0x70ff24u: goto label_70ff24;
        case 0x70ff28u: goto label_70ff28;
        case 0x70ff2cu: goto label_70ff2c;
        case 0x70ff30u: goto label_70ff30;
        case 0x70ff34u: goto label_70ff34;
        case 0x70ff38u: goto label_70ff38;
        case 0x70ff3cu: goto label_70ff3c;
        case 0x70ff40u: goto label_70ff40;
        case 0x70ff44u: goto label_70ff44;
        case 0x70ff48u: goto label_70ff48;
        case 0x70ff4cu: goto label_70ff4c;
        case 0x70ff50u: goto label_70ff50;
        case 0x70ff54u: goto label_70ff54;
        default: break;
    }

    ctx->pc = 0x70fe80u;

label_70fe80:
    // 0x70fe80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x70fe80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_70fe84:
    // 0x70fe84: 0x9382cbd7  lbu         $v0, -0x3429($gp)
    ctx->pc = 0x70fe84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953943)));
label_70fe88:
    // 0x70fe88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x70fe88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_70fe8c:
    // 0x70fe8c: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
label_70fe90:
    if (ctx->pc == 0x70FE90u) {
        ctx->pc = 0x70FE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FE8Cu;
        // 0x70fe90: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FE94u;
        goto label_70fe94;
    }
    ctx->pc = 0x70FE8Cu;
    {
        const bool branch_taken_0x70fe8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70FE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FE8Cu;
        // 0x70fe90: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70fe8c) {
            ctx->pc = 0x70FF48u;
            goto label_70ff48;
        }
    }
    ctx->pc = 0x70FE94u;
label_70fe94:
    // 0x70fe94: 0x8f83cbd8  lw          $v1, -0x3428($gp)
    ctx->pc = 0x70fe94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953944)));
label_70fe98:
    // 0x70fe98: 0x2410fe0c  addiu       $s0, $zero, -0x1F4
    ctx->pc = 0x70fe98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966796));
label_70fe9c:
    // 0x70fe9c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x70fe9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_70fea0:
    // 0x70fea0: 0x8c422bc8  lw          $v0, 0x2BC8($v0)
    ctx->pc = 0x70fea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11208)));
label_70fea4:
    // 0x70fea4: 0x240400ae  addiu       $a0, $zero, 0xAE
    ctx->pc = 0x70fea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 174));
label_70fea8:
    // 0x70fea8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x70fea8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_70feac:
    // 0x70feac: 0x8ca52bd4  lw          $a1, 0x2BD4($a1)
    ctx->pc = 0x70feacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 11220)));
label_70feb0:
    // 0x70feb0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x70feb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_70feb4:
    // 0x70feb4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x70feb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_70feb8:
    // 0x70feb8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x70feb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_70febc:
    // 0x70febc: 0x9383cbcc  lbu         $v1, -0x3434($gp)
    ctx->pc = 0x70febcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953932)));
label_70fec0:
    // 0x70fec0: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x70fec0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_70fec4:
    // 0x70fec4: 0x3800a  movz        $s0, $zero, $v1
    ctx->pc = 0x70fec4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_70fec8:
    // 0x70fec8: 0xc1bd160  jal         func_6F4580
label_70fecc:
    if (ctx->pc == 0x70FECCu) {
        ctx->pc = 0x70FECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FEC8u;
        // 0x70fecc: 0xafa50004  sw          $a1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FED0u;
        goto label_70fed0;
    }
    ctx->pc = 0x70FEC8u;
    SET_GPR_U32(ctx, 31, 0x70FED0u);
    ctx->pc = 0x70FECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70FEC8u;
    // 0x70fecc: 0xafa50004  sw          $a1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x70FEC8u, 0x70FED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70FED0u;
label_70fed0:
    // 0x70fed0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x70fed0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_70fed4:
    // 0x70fed4: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x70fed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_70fed8:
    // 0x70fed8: 0xc1c57de  jal         func_715F78
label_70fedc:
    if (ctx->pc == 0x70FEDCu) {
        ctx->pc = 0x70FEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FED8u;
        // 0x70fedc: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FEE0u;
        goto label_70fee0;
    }
    ctx->pc = 0x70FED8u;
    SET_GPR_U32(ctx, 31, 0x70FEE0u);
    ctx->pc = 0x70FEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70FED8u;
    // 0x70fedc: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x70FED8u, 0x70FEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70FEE0u;
label_70fee0:
    // 0x70fee0: 0x8f84cbc8  lw          $a0, -0x3438($gp)
    ctx->pc = 0x70fee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953928)));
label_70fee4:
    // 0x70fee4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x70fee4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_70fee8:
    // 0x70fee8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x70fee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_70feec:
    // 0x70feec: 0xc1f7236  jal         func_7DC8D8
label_70fef0:
    if (ctx->pc == 0x70FEF0u) {
        ctx->pc = 0x70FEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FEECu;
        // 0x70fef0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FEF4u;
        goto label_70fef4;
    }
    ctx->pc = 0x70FEECu;
    SET_GPR_U32(ctx, 31, 0x70FEF4u);
    ctx->pc = 0x70FEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70FEECu;
    // 0x70fef0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC8D8u, 0x70FEECu, 0x70FEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70FEF4u;
label_70fef4:
    // 0x70fef4: 0x4420015  bltzl       $v0, . + 4 + (0x15 << 2)
label_70fef8:
    if (ctx->pc == 0x70FEF8u) {
        ctx->pc = 0x70FEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FEF4u;
        // 0x70fef8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FEFCu;
        goto label_70fefc;
    }
    ctx->pc = 0x70FEF4u;
    {
        const bool branch_taken_0x70fef4 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x70fef4) {
            ctx->pc = 0x70FEF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70FEF4u;
            // 0x70fef8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70FF4Cu;
            goto label_70ff4c;
        }
    }
    ctx->pc = 0x70FEFCu;
label_70fefc:
    // 0x70fefc: 0xc120878  jal         func_4821E0
label_70ff00:
    if (ctx->pc == 0x70FF00u) {
        ctx->pc = 0x70FF04u;
        goto label_70ff04;
    }
    ctx->pc = 0x70FEFCu;
    SET_GPR_U32(ctx, 31, 0x70FF04u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x70FEFCu, 0x70FF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70FF04u;
label_70ff04:
    // 0x70ff04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70ff04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_70ff08:
    // 0x70ff08: 0xc1eed7c  jal         func_7BB5F0
label_70ff0c:
    if (ctx->pc == 0x70FF0Cu) {
        ctx->pc = 0x70FF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FF08u;
        // 0x70ff0c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FF10u;
        goto label_70ff10;
    }
    ctx->pc = 0x70FF08u;
    SET_GPR_U32(ctx, 31, 0x70FF10u);
    ctx->pc = 0x70FF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70FF08u;
    // 0x70ff0c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5F0u, 0x70FF08u, 0x70FF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70FF10u;
label_70ff10:
    // 0x70ff10: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x70ff10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_70ff14:
    // 0x70ff14: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
label_70ff18:
    if (ctx->pc == 0x70FF18u) {
        ctx->pc = 0x70FF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FF14u;
        // 0x70ff18: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FF1Cu;
        goto label_70ff1c;
    }
    ctx->pc = 0x70FF14u;
    {
        const bool branch_taken_0x70ff14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x70FF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FF14u;
        // 0x70ff18: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ff14) {
            ctx->pc = 0x70FF4Cu;
            goto label_70ff4c;
        }
    }
    ctx->pc = 0x70FF1Cu;
label_70ff1c:
    // 0x70ff1c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x70ff1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_70ff20:
    // 0x70ff20: 0x8ca50710  lw          $a1, 0x710($a1)
    ctx->pc = 0x70ff20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1808)));
label_70ff24:
    // 0x70ff24: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_70ff28:
    if (ctx->pc == 0x70FF28u) {
        ctx->pc = 0x70FF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FF24u;
        // 0x70ff28: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FF2Cu;
        goto label_70ff2c;
    }
    ctx->pc = 0x70FF24u;
    {
        const bool branch_taken_0x70ff24 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x70FF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FF24u;
        // 0x70ff28: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ff24) {
            ctx->pc = 0x70FF50u;
            goto label_70ff50;
        }
    }
    ctx->pc = 0x70FF2Cu;
label_70ff2c:
    // 0x70ff2c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x70ff2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_70ff30:
    // 0x70ff30: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x70ff30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_70ff34:
    // 0x70ff34: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x70ff34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_70ff38:
    // 0x70ff38: 0x40f809  jalr        $v0
label_70ff3c:
    if (ctx->pc == 0x70FF3Cu) {
        ctx->pc = 0x70FF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FF38u;
        // 0x70ff3c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FF40u;
        goto label_70ff40;
    }
    ctx->pc = 0x70FF38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x70FF40u);
        ctx->pc = 0x70FF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FF38u;
        // 0x70ff3c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70FF38u, 0x70FF40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x70FF40u;
label_70ff40:
    // 0x70ff40: 0xc1125b2  jal         func_4496C8
label_70ff44:
    if (ctx->pc == 0x70FF44u) {
        ctx->pc = 0x70FF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FF40u;
        // 0x70ff44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FF48u;
        goto label_70ff48;
    }
    ctx->pc = 0x70FF40u;
    SET_GPR_U32(ctx, 31, 0x70FF48u);
    ctx->pc = 0x70FF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70FF40u;
    // 0x70ff44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4496C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4496C8u, 0x70FF40u, 0x70FF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70FF48u;
label_70ff48:
    // 0x70ff48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x70ff48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_70ff4c:
    // 0x70ff4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x70ff4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_70ff50:
    // 0x70ff50: 0x3e00008  jr          $ra
label_70ff54:
    if (ctx->pc == 0x70FF54u) {
        ctx->pc = 0x70FF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FF50u;
        // 0x70ff54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FF58u;
        goto label_fallthrough_0x70ff50;
    }
    ctx->pc = 0x70FF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70FF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FF50u;
        // 0x70ff54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70FF50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x70ff50:
    ctx->pc = 0x70FF58u;
}
