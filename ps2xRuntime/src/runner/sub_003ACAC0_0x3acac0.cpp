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

// Function: sub_003ACAC0
// Address: 0x3acac0 - 0x3acc60
void sub_003ACAC0_0x3acac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003ACAC0_0x3acac0");
#endif

    switch (ctx->pc) {
        case 0x3acac0u: goto label_3acac0;
        case 0x3acac4u: goto label_3acac4;
        case 0x3acac8u: goto label_3acac8;
        case 0x3acaccu: goto label_3acacc;
        case 0x3acad0u: goto label_3acad0;
        case 0x3acad4u: goto label_3acad4;
        case 0x3acad8u: goto label_3acad8;
        case 0x3acadcu: goto label_3acadc;
        case 0x3acae0u: goto label_3acae0;
        case 0x3acae4u: goto label_3acae4;
        case 0x3acae8u: goto label_3acae8;
        case 0x3acaecu: goto label_3acaec;
        case 0x3acaf0u: goto label_3acaf0;
        case 0x3acaf4u: goto label_3acaf4;
        case 0x3acaf8u: goto label_3acaf8;
        case 0x3acafcu: goto label_3acafc;
        case 0x3acb00u: goto label_3acb00;
        case 0x3acb04u: goto label_3acb04;
        case 0x3acb08u: goto label_3acb08;
        case 0x3acb0cu: goto label_3acb0c;
        case 0x3acb10u: goto label_3acb10;
        case 0x3acb14u: goto label_3acb14;
        case 0x3acb18u: goto label_3acb18;
        case 0x3acb1cu: goto label_3acb1c;
        case 0x3acb20u: goto label_3acb20;
        case 0x3acb24u: goto label_3acb24;
        case 0x3acb28u: goto label_3acb28;
        case 0x3acb2cu: goto label_3acb2c;
        case 0x3acb30u: goto label_3acb30;
        case 0x3acb34u: goto label_3acb34;
        case 0x3acb38u: goto label_3acb38;
        case 0x3acb3cu: goto label_3acb3c;
        case 0x3acb40u: goto label_3acb40;
        case 0x3acb44u: goto label_3acb44;
        case 0x3acb48u: goto label_3acb48;
        case 0x3acb4cu: goto label_3acb4c;
        case 0x3acb50u: goto label_3acb50;
        case 0x3acb54u: goto label_3acb54;
        case 0x3acb58u: goto label_3acb58;
        case 0x3acb5cu: goto label_3acb5c;
        case 0x3acb60u: goto label_3acb60;
        case 0x3acb64u: goto label_3acb64;
        case 0x3acb68u: goto label_3acb68;
        case 0x3acb6cu: goto label_3acb6c;
        case 0x3acb70u: goto label_3acb70;
        case 0x3acb74u: goto label_3acb74;
        case 0x3acb78u: goto label_3acb78;
        case 0x3acb7cu: goto label_3acb7c;
        case 0x3acb80u: goto label_3acb80;
        case 0x3acb84u: goto label_3acb84;
        case 0x3acb88u: goto label_3acb88;
        case 0x3acb8cu: goto label_3acb8c;
        case 0x3acb90u: goto label_3acb90;
        case 0x3acb94u: goto label_3acb94;
        case 0x3acb98u: goto label_3acb98;
        case 0x3acb9cu: goto label_3acb9c;
        case 0x3acba0u: goto label_3acba0;
        case 0x3acba4u: goto label_3acba4;
        case 0x3acba8u: goto label_3acba8;
        case 0x3acbacu: goto label_3acbac;
        case 0x3acbb0u: goto label_3acbb0;
        case 0x3acbb4u: goto label_3acbb4;
        case 0x3acbb8u: goto label_3acbb8;
        case 0x3acbbcu: goto label_3acbbc;
        case 0x3acbc0u: goto label_3acbc0;
        case 0x3acbc4u: goto label_3acbc4;
        case 0x3acbc8u: goto label_3acbc8;
        case 0x3acbccu: goto label_3acbcc;
        case 0x3acbd0u: goto label_3acbd0;
        case 0x3acbd4u: goto label_3acbd4;
        case 0x3acbd8u: goto label_3acbd8;
        case 0x3acbdcu: goto label_3acbdc;
        case 0x3acbe0u: goto label_3acbe0;
        case 0x3acbe4u: goto label_3acbe4;
        case 0x3acbe8u: goto label_3acbe8;
        case 0x3acbecu: goto label_3acbec;
        case 0x3acbf0u: goto label_3acbf0;
        case 0x3acbf4u: goto label_3acbf4;
        case 0x3acbf8u: goto label_3acbf8;
        case 0x3acbfcu: goto label_3acbfc;
        case 0x3acc00u: goto label_3acc00;
        case 0x3acc04u: goto label_3acc04;
        case 0x3acc08u: goto label_3acc08;
        case 0x3acc0cu: goto label_3acc0c;
        case 0x3acc10u: goto label_3acc10;
        case 0x3acc14u: goto label_3acc14;
        case 0x3acc18u: goto label_3acc18;
        case 0x3acc1cu: goto label_3acc1c;
        case 0x3acc20u: goto label_3acc20;
        case 0x3acc24u: goto label_3acc24;
        case 0x3acc28u: goto label_3acc28;
        case 0x3acc2cu: goto label_3acc2c;
        case 0x3acc30u: goto label_3acc30;
        case 0x3acc34u: goto label_3acc34;
        case 0x3acc38u: goto label_3acc38;
        case 0x3acc3cu: goto label_3acc3c;
        case 0x3acc40u: goto label_3acc40;
        case 0x3acc44u: goto label_3acc44;
        case 0x3acc48u: goto label_3acc48;
        case 0x3acc4cu: goto label_3acc4c;
        case 0x3acc50u: goto label_3acc50;
        case 0x3acc54u: goto label_3acc54;
        case 0x3acc58u: goto label_3acc58;
        case 0x3acc5cu: goto label_3acc5c;
        default: break;
    }

    ctx->pc = 0x3acac0u;

label_3acac0:
    // 0x3acac0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3acac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3acac4:
    // 0x3acac4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3acac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3acac8:
    // 0x3acac8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3acac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3acacc:
    // 0x3acacc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3acaccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3acad0:
    // 0x3acad0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3acad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3acad4:
    // 0x3acad4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3acad4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3acad8:
    // 0x3acad8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3acad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3acadc:
    // 0x3acadc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3acadcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3acae0:
    // 0x3acae0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3acae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3acae4:
    // 0x3acae4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3acae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3acae8:
    // 0x3acae8: 0xc0f0ae0  jal         func_3C2B80
label_3acaec:
    if (ctx->pc == 0x3ACAECu) {
        ctx->pc = 0x3ACAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACAE8u;
        // 0x3acaec: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACAF0u;
        goto label_3acaf0;
    }
    ctx->pc = 0x3ACAE8u;
    SET_GPR_U32(ctx, 31, 0x3ACAF0u);
    ctx->pc = 0x3ACAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ACAE8u;
    // 0x3acaec: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2B80u, 0x3ACAE8u, 0x3ACAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ACAF0u;
label_3acaf0:
    // 0x3acaf0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3acaf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3acaf4:
    // 0x3acaf4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3acaf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3acaf8:
    // 0x3acaf8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3acaf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3acafc:
    // 0x3acafc: 0xa0f809  jalr        $a1
label_3acb00:
    if (ctx->pc == 0x3ACB00u) {
        ctx->pc = 0x3ACB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACAFCu;
        // 0x3acb00: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACB04u;
        goto label_3acb04;
    }
    ctx->pc = 0x3ACAFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3ACB04u);
        ctx->pc = 0x3ACB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACAFCu;
        // 0x3acb00: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACAFCu, 0x3ACB04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ACB04u;
label_3acb04:
    // 0x3acb04: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3acb04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3acb08:
    // 0x3acb08: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3acb08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3acb0c:
    // 0x3acb0c: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3acb0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3acb10:
    // 0x3acb10: 0xa0f809  jalr        $a1
label_3acb14:
    if (ctx->pc == 0x3ACB14u) {
        ctx->pc = 0x3ACB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACB10u;
        // 0x3acb14: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACB18u;
        goto label_3acb18;
    }
    ctx->pc = 0x3ACB10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3ACB18u);
        ctx->pc = 0x3ACB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACB10u;
        // 0x3acb14: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACB10u, 0x3ACB18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ACB18u;
label_3acb18:
    // 0x3acb18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3acb18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3acb1c:
    // 0x3acb1c: 0xc116efa  jal         func_45BBE8
label_3acb20:
    if (ctx->pc == 0x3ACB20u) {
        ctx->pc = 0x3ACB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACB1Cu;
        // 0x3acb20: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACB24u;
        goto label_3acb24;
    }
    ctx->pc = 0x3ACB1Cu;
    SET_GPR_U32(ctx, 31, 0x3ACB24u);
    ctx->pc = 0x3ACB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ACB1Cu;
    // 0x3acb20: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3ACB1Cu, 0x3ACB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ACB24u;
label_3acb24:
    // 0x3acb24: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3acb24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3acb28:
    // 0x3acb28: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3acb28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3acb2c:
    // 0x3acb2c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3acb2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3acb30:
    // 0x3acb30: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3acb30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3acb34:
    // 0x3acb34: 0x40f809  jalr        $v0
label_3acb38:
    if (ctx->pc == 0x3ACB38u) {
        ctx->pc = 0x3ACB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACB34u;
        // 0x3acb38: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACB3Cu;
        goto label_3acb3c;
    }
    ctx->pc = 0x3ACB34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3ACB3Cu);
        ctx->pc = 0x3ACB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACB34u;
        // 0x3acb38: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACB34u, 0x3ACB3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ACB3Cu;
label_3acb3c:
    // 0x3acb3c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3acb3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3acb40:
    // 0x3acb40: 0xc116efa  jal         func_45BBE8
label_3acb44:
    if (ctx->pc == 0x3ACB44u) {
        ctx->pc = 0x3ACB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACB40u;
        // 0x3acb44: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACB48u;
        goto label_3acb48;
    }
    ctx->pc = 0x3ACB40u;
    SET_GPR_U32(ctx, 31, 0x3ACB48u);
    ctx->pc = 0x3ACB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ACB40u;
    // 0x3acb44: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3ACB40u, 0x3ACB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ACB48u;
label_3acb48:
    // 0x3acb48: 0x8f8542d0  lw          $a1, 0x42D0($gp)
    ctx->pc = 0x3acb48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17104)));
label_3acb4c:
    // 0x3acb4c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3acb4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3acb50:
    // 0x3acb50: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3acb50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3acb54:
    // 0x3acb54: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3acb54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3acb58:
    // 0x3acb58: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3acb58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3acb5c:
    // 0x3acb5c: 0x40f809  jalr        $v0
label_3acb60:
    if (ctx->pc == 0x3ACB60u) {
        ctx->pc = 0x3ACB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACB5Cu;
        // 0x3acb60: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACB64u;
        goto label_3acb64;
    }
    ctx->pc = 0x3ACB5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3ACB64u);
        ctx->pc = 0x3ACB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACB5Cu;
        // 0x3acb60: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACB5Cu, 0x3ACB64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ACB64u;
label_3acb64:
    // 0x3acb64: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3acb64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3acb68:
    // 0x3acb68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3acb68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3acb6c:
    // 0x3acb6c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3acb6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3acb70:
    // 0x3acb70: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3acb70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3acb74:
    // 0x3acb74: 0x40f809  jalr        $v0
label_3acb78:
    if (ctx->pc == 0x3ACB78u) {
        ctx->pc = 0x3ACB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACB74u;
        // 0x3acb78: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACB7Cu;
        goto label_3acb7c;
    }
    ctx->pc = 0x3ACB74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3ACB7Cu);
        ctx->pc = 0x3ACB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACB74u;
        // 0x3acb78: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACB74u, 0x3ACB7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ACB7Cu;
label_3acb7c:
    // 0x3acb7c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3acb7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3acb80:
    // 0x3acb80: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3acb80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3acb84:
    // 0x3acb84: 0x42280b  movn        $a1, $v0, $v0
    ctx->pc = 0x3acb84u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_3acb88:
    // 0x3acb88: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3acb88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3acb8c:
    // 0x3acb8c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3acb8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3acb90:
    // 0x3acb90: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3acb90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3acb94:
    // 0x3acb94: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3acb94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3acb98:
    // 0x3acb98: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3acb98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3acb9c:
    // 0x3acb9c: 0x40f809  jalr        $v0
label_3acba0:
    if (ctx->pc == 0x3ACBA0u) {
        ctx->pc = 0x3ACBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACB9Cu;
        // 0x3acba0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACBA4u;
        goto label_3acba4;
    }
    ctx->pc = 0x3ACB9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3ACBA4u);
        ctx->pc = 0x3ACBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACB9Cu;
        // 0x3acba0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACB9Cu, 0x3ACBA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ACBA4u;
label_3acba4:
    // 0x3acba4: 0xae420024  sw          $v0, 0x24($s2)
    ctx->pc = 0x3acba4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
label_3acba8:
    // 0x3acba8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3acba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3acbac:
    // 0x3acbac: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x3acbacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_3acbb0:
    // 0x3acbb0: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x3acbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_3acbb4:
    // 0x3acbb4: 0x40f809  jalr        $v0
label_3acbb8:
    if (ctx->pc == 0x3ACBB8u) {
        ctx->pc = 0x3ACBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACBB4u;
        // 0x3acbb8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACBBCu;
        goto label_3acbbc;
    }
    ctx->pc = 0x3ACBB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3ACBBCu);
        ctx->pc = 0x3ACBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACBB4u;
        // 0x3acbb8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACBB4u, 0x3ACBBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ACBBCu;
label_3acbbc:
    // 0x3acbbc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3acbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3acbc0:
    // 0x3acbc0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3acbc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3acbc4:
    // 0x3acbc4: 0x42280b  movn        $a1, $v0, $v0
    ctx->pc = 0x3acbc4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_3acbc8:
    // 0x3acbc8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3acbc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3acbcc:
    // 0x3acbcc: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3acbccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3acbd0:
    // 0x3acbd0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3acbd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3acbd4:
    // 0x3acbd4: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3acbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3acbd8:
    // 0x3acbd8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3acbd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3acbdc:
    // 0x3acbdc: 0x40f809  jalr        $v0
label_3acbe0:
    if (ctx->pc == 0x3ACBE0u) {
        ctx->pc = 0x3ACBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACBDCu;
        // 0x3acbe0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACBE4u;
        goto label_3acbe4;
    }
    ctx->pc = 0x3ACBDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3ACBE4u);
        ctx->pc = 0x3ACBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACBDCu;
        // 0x3acbe0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACBDCu, 0x3ACBE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ACBE4u;
label_3acbe4:
    // 0x3acbe4: 0x8e450024  lw          $a1, 0x24($s2)
    ctx->pc = 0x3acbe4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_3acbe8:
    // 0x3acbe8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3acbe8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3acbec:
    // 0x3acbec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3acbecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3acbf0:
    // 0x3acbf0: 0xc0f0aea  jal         func_3C2BA8
label_3acbf4:
    if (ctx->pc == 0x3ACBF4u) {
        ctx->pc = 0x3ACBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACBF0u;
        // 0x3acbf4: 0xae420028  sw          $v0, 0x28($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACBF8u;
        goto label_3acbf8;
    }
    ctx->pc = 0x3ACBF0u;
    SET_GPR_U32(ctx, 31, 0x3ACBF8u);
    ctx->pc = 0x3ACBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ACBF0u;
    // 0x3acbf4: 0xae420028  sw          $v0, 0x28($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2BA8u, 0x3ACBF0u, 0x3ACBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ACBF8u;
label_3acbf8:
    // 0x3acbf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3acbf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3acbfc:
    // 0x3acbfc: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x3acbfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_3acc00:
    // 0x3acc00: 0xc115d5a  jal         func_457568
label_3acc04:
    if (ctx->pc == 0x3ACC04u) {
        ctx->pc = 0x3ACC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACC00u;
        // 0x3acc04: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACC08u;
        goto label_3acc08;
    }
    ctx->pc = 0x3ACC00u;
    SET_GPR_U32(ctx, 31, 0x3ACC08u);
    ctx->pc = 0x3ACC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ACC00u;
    // 0x3acc04: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3ACC00u, 0x3ACC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ACC08u;
label_3acc08:
    // 0x3acc08: 0xae500020  sw          $s0, 0x20($s2)
    ctx->pc = 0x3acc08u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 16));
label_3acc0c:
    // 0x3acc0c: 0x26460018  addiu       $a2, $s2, 0x18
    ctx->pc = 0x3acc0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
label_3acc10:
    // 0x3acc10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3acc10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3acc14:
    // 0x3acc14: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3acc14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3acc18:
    // 0x3acc18: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3acc18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3acc1c:
    // 0x3acc1c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3acc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3acc20:
    // 0x3acc20: 0x40f809  jalr        $v0
label_3acc24:
    if (ctx->pc == 0x3ACC24u) {
        ctx->pc = 0x3ACC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACC20u;
        // 0x3acc24: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACC28u;
        goto label_3acc28;
    }
    ctx->pc = 0x3ACC20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3ACC28u);
        ctx->pc = 0x3ACC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACC20u;
        // 0x3acc24: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACC20u, 0x3ACC28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ACC28u;
label_3acc28:
    // 0x3acc28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3acc28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3acc2c:
    // 0x3acc2c: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x3acc2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_3acc30:
    // 0x3acc30: 0xc115d5a  jal         func_457568
label_3acc34:
    if (ctx->pc == 0x3ACC34u) {
        ctx->pc = 0x3ACC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACC30u;
        // 0x3acc34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACC38u;
        goto label_3acc38;
    }
    ctx->pc = 0x3ACC30u;
    SET_GPR_U32(ctx, 31, 0x3ACC38u);
    ctx->pc = 0x3ACC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ACC30u;
    // 0x3acc34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3ACC30u, 0x3ACC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ACC38u;
label_3acc38:
    // 0x3acc38: 0xae50001c  sw          $s0, 0x1C($s2)
    ctx->pc = 0x3acc38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 16));
label_3acc3c:
    // 0x3acc3c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3acc3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3acc40:
    // 0x3acc40: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3acc40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3acc44:
    // 0x3acc44: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3acc44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3acc48:
    // 0x3acc48: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3acc48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3acc4c:
    // 0x3acc4c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3acc4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3acc50:
    // 0x3acc50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3acc50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3acc54:
    // 0x3acc54: 0x3e00008  jr          $ra
label_3acc58:
    if (ctx->pc == 0x3ACC58u) {
        ctx->pc = 0x3ACC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACC54u;
        // 0x3acc58: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACC5Cu;
        goto label_3acc5c;
    }
    ctx->pc = 0x3ACC54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ACC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACC54u;
        // 0x3acc58: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACC54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ACC5Cu;
label_3acc5c:
    // 0x3acc5c: 0x0  nop
    ctx->pc = 0x3acc5cu;
    // NOP
}
