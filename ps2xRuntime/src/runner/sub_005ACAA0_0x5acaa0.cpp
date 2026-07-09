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

// Function: sub_005ACAA0
// Address: 0x5acaa0 - 0x5acc00
void sub_005ACAA0_0x5acaa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005ACAA0_0x5acaa0");
#endif

    switch (ctx->pc) {
        case 0x5acb10u: goto label_5acb10;
        case 0x5acb28u: goto label_5acb28;
        case 0x5acb30u: goto label_5acb30;
        case 0x5acb58u: goto label_5acb58;
        case 0x5acb60u: goto label_5acb60;
        case 0x5acb7cu: goto label_5acb7c;
        case 0x5acbb0u: goto label_5acbb0;
        case 0x5acbb8u: goto label_5acbb8;
        case 0x5acbd4u: goto label_5acbd4;
        default: break;
    }

    ctx->pc = 0x5acaa0u;

    // 0x5acaa0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5acaa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5acaa4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5acaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5acaa8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5acaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5acaac: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5acaacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5acab0: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x5acab0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5acab4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5acab4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5acab8: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5acab8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5acabc: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x5acabcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5acac0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5acac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5acac4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5acac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5acac8: 0x24630024  addiu       $v1, $v1, 0x24
    ctx->pc = 0x5acac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
    // 0x5acacc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5acaccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5acad0: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x5acad0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5acad4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5acad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5acad8: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x5acad8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5acadc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5acadcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5acae0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x5acae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5acae4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5acae4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5acae8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5acae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5acaec: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x5acaecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5acaf0: 0x1064003a  beq         $v1, $a0, . + 4 + (0x3A << 2)
    ctx->pc = 0x5ACAF0u;
    {
        const bool branch_taken_0x5acaf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x5ACAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ACAF0u;
        // 0x5acaf4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5acaf0) {
            ctx->pc = 0x5ACBDCu;
            goto label_5acbdc;
        }
    }
    ctx->pc = 0x5ACAF8u;
    // 0x5acaf8: 0x94520000  lhu         $s2, 0x0($v0)
    ctx->pc = 0x5acaf8u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5acafc: 0x30621000  andi        $v0, $v1, 0x1000
    ctx->pc = 0x5acafcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x5acb00: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5ACB00u;
    {
        const bool branch_taken_0x5acb00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5ACB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ACB00u;
        // 0x5acb04: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5acb00) {
            ctx->pc = 0x5ACB20u;
            goto label_5acb20;
        }
    }
    ctx->pc = 0x5ACB08u;
    // 0x5acb08: 0xc16b168  jal         func_5AC5A0
    ctx->pc = 0x5ACB08u;
    SET_GPR_U32(ctx, 31, 0x5ACB10u);
    ctx->pc = 0x5ACB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ACB08u;
    // 0x5acb0c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC5A0u, 0x5ACB08u, 0x5ACB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ACB10u;
label_5acb10:
    // 0x5acb10: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5acb10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5acb14: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5acb14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5acb18: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x5ACB18u;
    {
        const bool branch_taken_0x5acb18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ACB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ACB18u;
        // 0x5acb1c: 0x24a5a530  addiu       $a1, $a1, -0x5AD0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5acb18) {
            ctx->pc = 0x5ACB68u;
            goto label_5acb68;
        }
    }
    ctx->pc = 0x5ACB20u;
label_5acb20:
    // 0x5acb20: 0xc16b41e  jal         func_5AD078
    ctx->pc = 0x5ACB20u;
    SET_GPR_U32(ctx, 31, 0x5ACB28u);
    ctx->pc = 0x5ACB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ACB20u;
    // 0x5acb24: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD078u, 0x5ACB20u, 0x5ACB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ACB28u;
label_5acb28:
    // 0x5acb28: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x5ACB28u;
    SET_GPR_U32(ctx, 31, 0x5ACB30u);
    ctx->pc = 0x5ACB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ACB28u;
    // 0x5acb2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x5ACB28u, 0x5ACB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ACB30u;
label_5acb30:
    // 0x5acb30: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x5acb30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x5acb34: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5acb34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5acb38: 0x10430026  beq         $v0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x5ACB38u;
    {
        const bool branch_taken_0x5acb38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5ACB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ACB38u;
        // 0x5acb3c: 0x3a521000  xori        $s2, $s2, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5acb38) {
            ctx->pc = 0x5ACBD4u;
            goto label_5acbd4;
        }
    }
    ctx->pc = 0x5ACB40u;
    // 0x5acb40: 0x32420100  andi        $v0, $s2, 0x100
    ctx->pc = 0x5acb40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)256);
    // 0x5acb44: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5ACB44u;
    {
        const bool branch_taken_0x5acb44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5ACB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ACB44u;
        // 0x5acb48: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5acb44) {
            ctx->pc = 0x5ACB84u;
            goto label_5acb84;
        }
    }
    ctx->pc = 0x5ACB4Cu;
    // 0x5acb4c: 0x3c10008c  lui         $s0, 0x8C
    ctx->pc = 0x5acb4cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)140 << 16));
    // 0x5acb50: 0xc16b41e  jal         func_5AD078
    ctx->pc = 0x5ACB50u;
    SET_GPR_U32(ctx, 31, 0x5ACB58u);
    ctx->pc = 0x5ACB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ACB50u;
    // 0x5acb54: 0x2610a580  addiu       $s0, $s0, -0x5A80 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD078u, 0x5ACB50u, 0x5ACB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ACB58u;
label_5acb58:
    // 0x5acb58: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x5ACB58u;
    SET_GPR_U32(ctx, 31, 0x5ACB60u);
    ctx->pc = 0x5ACB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ACB58u;
    // 0x5acb5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x5ACB58u, 0x5ACB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ACB60u;
label_5acb60:
    // 0x5acb60: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5acb60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5acb64: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5acb64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5acb68:
    // 0x5acb68: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x5acb68u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5acb6c: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x5acb6cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5acb70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5acb70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5acb74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5ACB74u;
    SET_GPR_U32(ctx, 31, 0x5ACB7Cu);
    ctx->pc = 0x5ACB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ACB74u;
    // 0x5acb78: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5ACB74u, 0x5ACB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ACB7Cu;
label_5acb7c:
    // 0x5acb7c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x5ACB7Cu;
    {
        const bool branch_taken_0x5acb7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ACB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ACB7Cu;
        // 0x5acb80: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5acb7c) {
            ctx->pc = 0x5ACBD8u;
            goto label_5acbd8;
        }
    }
    ctx->pc = 0x5ACB84u;
label_5acb84:
    // 0x5acb84: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5ACB84u;
    {
        const bool branch_taken_0x5acb84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ACB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ACB84u;
        // 0x5acb88: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5acb84) {
            ctx->pc = 0x5ACBD4u;
            goto label_5acbd4;
        }
    }
    ctx->pc = 0x5ACB8Cu;
    // 0x5acb8c: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x5acb8cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5acb90: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x5acb90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5acb94: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5acb94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5acb98: 0x2228818  mult        $s1, $s1, $v0
    ctx->pc = 0x5acb98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x5acb9c: 0x3c10008c  lui         $s0, 0x8C
    ctx->pc = 0x5acb9cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)140 << 16));
    // 0x5acba0: 0x2610a5d0  addiu       $s0, $s0, -0x5A30
    ctx->pc = 0x5acba0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944208));
    // 0x5acba4: 0x3a520100  xori        $s2, $s2, 0x100
    ctx->pc = 0x5acba4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)256);
    // 0x5acba8: 0xc16b41e  jal         func_5AD078
    ctx->pc = 0x5ACBA8u;
    SET_GPR_U32(ctx, 31, 0x5ACBB0u);
    ctx->pc = 0x5ACBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ACBA8u;
    // 0x5acbac: 0x2238821  addu        $s1, $s1, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD078u, 0x5ACBA8u, 0x5ACBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ACBB0u;
label_5acbb0:
    // 0x5acbb0: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x5ACBB0u;
    SET_GPR_U32(ctx, 31, 0x5ACBB8u);
    ctx->pc = 0x5ACBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ACBB0u;
    // 0x5acbb4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x5ACBB0u, 0x5ACBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ACBB8u;
label_5acbb8:
    // 0x5acbb8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5acbb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5acbbc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5acbbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5acbc0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x5acbc0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5acbc4: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x5acbc4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5acbc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5acbc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5acbcc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5ACBCCu;
    SET_GPR_U32(ctx, 31, 0x5ACBD4u);
    ctx->pc = 0x5ACBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ACBCCu;
    // 0x5acbd0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5ACBCCu, 0x5ACBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ACBD4u;
label_5acbd4:
    // 0x5acbd4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x5acbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_5acbd8:
    // 0x5acbd8: 0x2302a  slt         $a2, $zero, $v0
    ctx->pc = 0x5acbd8u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_5acbdc:
    // 0x5acbdc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5acbdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5acbe0: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x5acbe0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5acbe4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5acbe4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5acbe8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5acbe8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5acbec: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5acbecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5acbf0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5acbf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5acbf4: 0x3e00008  jr          $ra
    ctx->pc = 0x5ACBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5ACBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ACBF4u;
        // 0x5acbf8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ACBF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5ACBFCu;
    // 0x5acbfc: 0x0  nop
    ctx->pc = 0x5acbfcu;
    // NOP
}
