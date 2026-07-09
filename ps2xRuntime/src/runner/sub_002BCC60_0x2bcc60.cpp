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

// Function: sub_002BCC60
// Address: 0x2bcc60 - 0x2bd050
void sub_002BCC60_0x2bcc60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BCC60_0x2bcc60");
#endif

    switch (ctx->pc) {
        case 0x2bccccu: goto label_2bcccc;
        case 0x2bccd8u: goto label_2bccd8;
        case 0x2bccf0u: goto label_2bccf0;
        case 0x2bccf8u: goto label_2bccf8;
        case 0x2bcd08u: goto label_2bcd08;
        case 0x2bcd2cu: goto label_2bcd2c;
        case 0x2bcd54u: goto label_2bcd54;
        case 0x2bcd64u: goto label_2bcd64;
        case 0x2bcd90u: goto label_2bcd90;
        case 0x2bcdc0u: goto label_2bcdc0;
        case 0x2bcdc8u: goto label_2bcdc8;
        case 0x2bcddcu: goto label_2bcddc;
        case 0x2bcdecu: goto label_2bcdec;
        case 0x2bcdf4u: goto label_2bcdf4;
        case 0x2bce08u: goto label_2bce08;
        case 0x2bce10u: goto label_2bce10;
        case 0x2bce34u: goto label_2bce34;
        case 0x2bce60u: goto label_2bce60;
        case 0x2bce80u: goto label_2bce80;
        case 0x2bcea4u: goto label_2bcea4;
        case 0x2bceacu: goto label_2bceac;
        case 0x2bcee0u: goto label_2bcee0;
        case 0x2bcef4u: goto label_2bcef4;
        case 0x2bcf08u: goto label_2bcf08;
        case 0x2bcf28u: goto label_2bcf28;
        default: break;
    }

    ctx->pc = 0x2bcc60u;

    // 0x2bcc60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2bcc60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2bcc64: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x2bcc64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x2bcc68: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2bcc68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2bcc6c: 0x30d1ffff  andi        $s1, $a2, 0xFFFF
    ctx->pc = 0x2bcc6cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x2bcc70: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2bcc70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2bcc74: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2bcc74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2bcc78: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2bcc78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bcc7c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2bcc7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2bcc80: 0x10a60079  beq         $a1, $a2, . + 4 + (0x79 << 2)
    ctx->pc = 0x2BCC80u;
    {
        const bool branch_taken_0x2bcc80 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        ctx->pc = 0x2BCC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCC80u;
        // 0x2bcc84: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcc80) {
            ctx->pc = 0x2BCE68u;
            goto label_2bce68;
        }
    }
    ctx->pc = 0x2BCC88u;
    // 0x2bcc88: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x2bcc88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2bcc8c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BCC8Cu;
    {
        const bool branch_taken_0x2bcc8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bcc8c) {
            ctx->pc = 0x2BCC90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BCC8Cu;
            // 0x2bcc90: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BCCA4u;
            goto label_2bcca4;
        }
    }
    ctx->pc = 0x2BCC94u;
    // 0x2bcc94: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2BCC94u;
    {
        const bool branch_taken_0x2bcc94 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCC94u;
        // 0x2bcc98: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcc94) {
            ctx->pc = 0x2BCCBCu;
            goto label_2bccbc;
        }
    }
    ctx->pc = 0x2BCC9Cu;
    // 0x2bcc9c: 0x100000e6  b           . + 4 + (0xE6 << 2)
    ctx->pc = 0x2BCC9Cu;
    {
        const bool branch_taken_0x2bcc9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCC9Cu;
        // 0x2bcca0: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcc9c) {
            ctx->pc = 0x2BD038u;
            goto label_2bd038;
        }
    }
    ctx->pc = 0x2BCCA4u;
label_2bcca4:
    // 0x2bcca4: 0x10a20083  beq         $a1, $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x2BCCA4u;
    {
        const bool branch_taken_0x2bcca4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BCCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCCA4u;
        // 0x2bcca8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcca4) {
            ctx->pc = 0x2BCEB4u;
            goto label_2bceb4;
        }
    }
    ctx->pc = 0x2BCCACu;
    // 0x2bccac: 0x10a20098  beq         $a1, $v0, . + 4 + (0x98 << 2)
    ctx->pc = 0x2BCCACu;
    {
        const bool branch_taken_0x2bccac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BCCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCCACu;
        // 0x2bccb0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bccac) {
            ctx->pc = 0x2BCF10u;
            goto label_2bcf10;
        }
    }
    ctx->pc = 0x2BCCB4u;
    // 0x2bccb4: 0x100000e0  b           . + 4 + (0xE0 << 2)
    ctx->pc = 0x2BCCB4u;
    {
        const bool branch_taken_0x2bccb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCCB4u;
        // 0x2bccb8: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bccb4) {
            ctx->pc = 0x2BD038u;
            goto label_2bd038;
        }
    }
    ctx->pc = 0x2BCCBCu;
label_2bccbc:
    // 0x2bccbc: 0x12200039  beqz        $s1, . + 4 + (0x39 << 2)
    ctx->pc = 0x2BCCBCu;
    {
        const bool branch_taken_0x2bccbc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCCBCu;
        // 0x2bccc0: 0x8f8203e0  lw          $v0, 0x3E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bccbc) {
            ctx->pc = 0x2BCDA4u;
            goto label_2bcda4;
        }
    }
    ctx->pc = 0x2BCCC4u;
    // 0x2bccc4: 0xc0aeeba  jal         func_2BBAE8
    ctx->pc = 0x2BCCC4u;
    SET_GPR_U32(ctx, 31, 0x2BCCCCu);
    ctx->pc = 0x2BCCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCCC4u;
    // 0x2bccc8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BBAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBAE8u, 0x2BCCC4u, 0x2BCCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCCCCu;
label_2bcccc:
    // 0x2bcccc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2bccccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bccd0: 0xc0aeec4  jal         func_2BBB10
    ctx->pc = 0x2BCCD0u;
    SET_GPR_U32(ctx, 31, 0x2BCCD8u);
    ctx->pc = 0x2BCCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCCD0u;
    // 0x2bccd4: 0x3c120001  lui         $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BBB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBB10u, 0x2BCCD0u, 0x2BCCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCCD8u;
label_2bccd8:
    // 0x2bccd8: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x2bccd8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bccdc: 0x8f8703e0  lw          $a3, 0x3E0($gp)
    ctx->pc = 0x2bccdcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bcce0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bcce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcce4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2bcce4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcce8: 0xc1bcba8  jal         func_6F2EA0
    ctx->pc = 0x2BCCE8u;
    SET_GPR_U32(ctx, 31, 0x2BCCF0u);
    ctx->pc = 0x2BCCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCCE8u;
    // 0x2bccec: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2EA0u, 0x2BCCE8u, 0x2BCCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCCF0u;
label_2bccf0:
    // 0x2bccf0: 0xc0aeeba  jal         func_2BBAE8
    ctx->pc = 0x2BCCF0u;
    SET_GPR_U32(ctx, 31, 0x2BCCF8u);
    ctx->pc = 0x2BBAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBAE8u, 0x2BCCF0u, 0x2BCCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCCF8u;
label_2bccf8:
    // 0x2bccf8: 0x8f8303e0  lw          $v1, 0x3E0($gp)
    ctx->pc = 0x2bccf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bccfc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2bccfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcd00: 0xc1bcc02  jal         func_6F3008
    ctx->pc = 0x2BCD00u;
    SET_GPR_U32(ctx, 31, 0x2BCD08u);
    ctx->pc = 0x2BCD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCD00u;
    // 0x2bcd04: 0x8c651588  lw          $a1, 0x1588($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 5512)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3008u, 0x2BCD00u, 0x2BCD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCD08u;
label_2bcd08:
    // 0x2bcd08: 0x8f8403e0  lw          $a0, 0x3E0($gp)
    ctx->pc = 0x2bcd08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bcd0c: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x2bcd0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2bcd10: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x2bcd10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x2bcd14: 0x94837bde  lhu         $v1, 0x7BDE($a0)
    ctx->pc = 0x2bcd14u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 31710)));
    // 0x2bcd18: 0x65182b  sltu        $v1, $v1, $a1
    ctx->pc = 0x2bcd18u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x2bcd1c: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x2BCD1Cu;
    {
        const bool branch_taken_0x2bcd1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCD1Cu;
        // 0x2bcd20: 0xa4827be2  sh          $v0, 0x7BE2($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 31714), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcd1c) {
            ctx->pc = 0x2BCD5Cu;
            goto label_2bcd5c;
        }
    }
    ctx->pc = 0x2BCD24u;
    // 0x2bcd24: 0xc0aeeba  jal         func_2BBAE8
    ctx->pc = 0x2BCD24u;
    SET_GPR_U32(ctx, 31, 0x2BCD2Cu);
    ctx->pc = 0x2BBAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBAE8u, 0x2BCD24u, 0x2BCD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCD2Cu;
label_2bcd2c:
    // 0x2bcd2c: 0x8f8703e0  lw          $a3, 0x3E0($gp)
    ctx->pc = 0x2bcd2cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bcd30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2bcd30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcd34: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x2bcd34u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x2bcd38: 0xf21021  addu        $v0, $a3, $s2
    ctx->pc = 0x2bcd38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x2bcd3c: 0x8ce51588  lw          $a1, 0x1588($a3)
    ctx->pc = 0x2bcd3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 5512)));
    // 0x2bcd40: 0x24e815c8  addiu       $t0, $a3, 0x15C8
    ctx->pc = 0x2bcd40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 5576));
    // 0x2bcd44: 0x94467bde  lhu         $a2, 0x7BDE($v0)
    ctx->pc = 0x2bcd44u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 31710)));
    // 0x2bcd48: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x2bcd48u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x2bcd4c: 0xc1bcc20  jal         func_6F3080
    ctx->pc = 0x2BCD4Cu;
    SET_GPR_U32(ctx, 31, 0x2BCD54u);
    ctx->pc = 0x2BCD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCD4Cu;
    // 0x2bcd50: 0x24e75b90  addiu       $a3, $a3, 0x5B90 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 23440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3080u, 0x2BCD4Cu, 0x2BCD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCD54u;
label_2bcd54:
    // 0x2bcd54: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2BCD54u;
    {
        const bool branch_taken_0x2bcd54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCD54u;
        // 0x2bcd58: 0x8f8203e0  lw          $v0, 0x3E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcd54) {
            ctx->pc = 0x2BCD94u;
            goto label_2bcd94;
        }
    }
    ctx->pc = 0x2BCD5Cu;
label_2bcd5c:
    // 0x2bcd5c: 0xc0aeeba  jal         func_2BBAE8
    ctx->pc = 0x2BCD5Cu;
    SET_GPR_U32(ctx, 31, 0x2BCD64u);
    ctx->pc = 0x2BBAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBAE8u, 0x2BCD5Cu, 0x2BCD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCD64u;
label_2bcd64:
    // 0x2bcd64: 0x8f8703e0  lw          $a3, 0x3E0($gp)
    ctx->pc = 0x2bcd64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bcd68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2bcd68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcd6c: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x2bcd6cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x2bcd70: 0xf21021  addu        $v0, $a3, $s2
    ctx->pc = 0x2bcd70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x2bcd74: 0x8ce51588  lw          $a1, 0x1588($a3)
    ctx->pc = 0x2bcd74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 5512)));
    // 0x2bcd78: 0x94467be2  lhu         $a2, 0x7BE2($v0)
    ctx->pc = 0x2bcd78u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 31714)));
    // 0x2bcd7c: 0x24e815c8  addiu       $t0, $a3, 0x15C8
    ctx->pc = 0x2bcd7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 5576));
    // 0x2bcd80: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x2bcd80u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x2bcd84: 0x24e75b90  addiu       $a3, $a3, 0x5B90
    ctx->pc = 0x2bcd84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 23440));
    // 0x2bcd88: 0xc1bcc20  jal         func_6F3080
    ctx->pc = 0x2BCD88u;
    SET_GPR_U32(ctx, 31, 0x2BCD90u);
    ctx->pc = 0x2BCD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCD88u;
    // 0x2bcd8c: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3080u, 0x2BCD88u, 0x2BCD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCD90u;
label_2bcd90:
    // 0x2bcd90: 0x8f8203e0  lw          $v0, 0x3E0($gp)
    ctx->pc = 0x2bcd90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
label_2bcd94:
    // 0x2bcd94: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2bcd94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2bcd98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bcd98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bcd9c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x2BCD9Cu;
    {
        const bool branch_taken_0x2bcd9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCD9Cu;
        // 0x2bcda0: 0xa0407d2c  sb          $zero, 0x7D2C($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 32044), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcd9c) {
            ctx->pc = 0x2BCE48u;
            goto label_2bce48;
        }
    }
    ctx->pc = 0x2BCDA4u;
label_2bcda4:
    // 0x2bcda4: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2bcda4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2bcda8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bcda8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bcdac: 0x90447d2d  lbu         $a0, 0x7D2D($v0)
    ctx->pc = 0x2bcdacu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x2bcdb0: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x2BCDB0u;
    {
        const bool branch_taken_0x2bcdb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bcdb0) {
            ctx->pc = 0x2BCDE4u;
            goto label_2bcde4;
        }
    }
    ctx->pc = 0x2BCDB8u;
    // 0x2bcdb8: 0xc0aeeba  jal         func_2BBAE8
    ctx->pc = 0x2BCDB8u;
    SET_GPR_U32(ctx, 31, 0x2BCDC0u);
    ctx->pc = 0x2BBAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBAE8u, 0x2BCDB8u, 0x2BCDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCDC0u;
label_2bcdc0:
    // 0x2bcdc0: 0xc0aeec4  jal         func_2BBB10
    ctx->pc = 0x2BCDC0u;
    SET_GPR_U32(ctx, 31, 0x2BCDC8u);
    ctx->pc = 0x2BCDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCDC0u;
    // 0x2bcdc4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BBB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBB10u, 0x2BCDC0u, 0x2BCDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCDC8u;
label_2bcdc8:
    // 0x2bcdc8: 0x8f8703e0  lw          $a3, 0x3E0($gp)
    ctx->pc = 0x2bcdc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bcdcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bcdccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcdd0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2bcdd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcdd4: 0xc1bcba8  jal         func_6F2EA0
    ctx->pc = 0x2BCDD4u;
    SET_GPR_U32(ctx, 31, 0x2BCDDCu);
    ctx->pc = 0x2BCDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCDD4u;
    // 0x2bcdd8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2EA0u, 0x2BCDD4u, 0x2BCDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCDDCu;
label_2bcddc:
    // 0x2bcddc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2BCDDCu;
    {
        const bool branch_taken_0x2bcddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bcddc) {
            ctx->pc = 0x2BCE08u;
            goto label_2bce08;
        }
    }
    ctx->pc = 0x2BCDE4u;
label_2bcde4:
    // 0x2bcde4: 0xc0aeeba  jal         func_2BBAE8
    ctx->pc = 0x2BCDE4u;
    SET_GPR_U32(ctx, 31, 0x2BCDECu);
    ctx->pc = 0x2BBAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBAE8u, 0x2BCDE4u, 0x2BCDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCDECu;
label_2bcdec:
    // 0x2bcdec: 0xc0aeec4  jal         func_2BBB10
    ctx->pc = 0x2BCDECu;
    SET_GPR_U32(ctx, 31, 0x2BCDF4u);
    ctx->pc = 0x2BCDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCDECu;
    // 0x2bcdf0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BBB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBB10u, 0x2BCDECu, 0x2BCDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCDF4u;
label_2bcdf4:
    // 0x2bcdf4: 0x8f8703e0  lw          $a3, 0x3E0($gp)
    ctx->pc = 0x2bcdf4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bcdf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bcdf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcdfc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2bcdfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bce00: 0xc1bcba8  jal         func_6F2EA0
    ctx->pc = 0x2BCE00u;
    SET_GPR_U32(ctx, 31, 0x2BCE08u);
    ctx->pc = 0x2BCE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCE00u;
    // 0x2bce04: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2EA0u, 0x2BCE00u, 0x2BCE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCE08u;
label_2bce08:
    // 0x2bce08: 0xc0aeeba  jal         func_2BBAE8
    ctx->pc = 0x2BCE08u;
    SET_GPR_U32(ctx, 31, 0x2BCE10u);
    ctx->pc = 0x2BCE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCE08u;
    // 0x2bce0c: 0x2633ffff  addiu       $s3, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BBAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBAE8u, 0x2BCE08u, 0x2BCE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCE10u;
label_2bce10:
    // 0x2bce10: 0x8f8703e0  lw          $a3, 0x3E0($gp)
    ctx->pc = 0x2bce10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bce14: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x2bce14u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x2bce18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2bce18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bce1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2bce1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bce20: 0x8ce51588  lw          $a1, 0x1588($a3)
    ctx->pc = 0x2bce20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 5512)));
    // 0x2bce24: 0x24e815c8  addiu       $t0, $a3, 0x15C8
    ctx->pc = 0x2bce24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 5576));
    // 0x2bce28: 0x24e75b90  addiu       $a3, $a3, 0x5B90
    ctx->pc = 0x2bce28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 23440));
    // 0x2bce2c: 0xc1bcc20  jal         func_6F3080
    ctx->pc = 0x2BCE2Cu;
    SET_GPR_U32(ctx, 31, 0x2BCE34u);
    ctx->pc = 0x2BCE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCE2Cu;
    // 0x2bce30: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3080u, 0x2BCE2Cu, 0x2BCE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCE34u;
label_2bce34:
    // 0x2bce34: 0x8f8203e0  lw          $v0, 0x3E0($gp)
    ctx->pc = 0x2bce34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bce38: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2bce38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2bce3c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2bce3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bce40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bce40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bce44: 0xa0447d2c  sb          $a0, 0x7D2C($v0)
    ctx->pc = 0x2bce44u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 32044), (uint8_t)GPR_U32(ctx, 4));
label_2bce48:
    // 0x2bce48: 0x8f8203e0  lw          $v0, 0x3E0($gp)
    ctx->pc = 0x2bce48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bce4c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2bce4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2bce50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bce50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bce54: 0xa4537be0  sh          $s3, 0x7BE0($v0)
    ctx->pc = 0x2bce54u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 31712), (uint16_t)GPR_U32(ctx, 19));
    // 0x2bce58: 0xc0af158  jal         func_2BC560
    ctx->pc = 0x2BCE58u;
    SET_GPR_U32(ctx, 31, 0x2BCE60u);
    ctx->pc = 0x2BCE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCE58u;
    // 0x2bce5c: 0xa0407d2b  sb          $zero, 0x7D2B($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 32043), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC560u, 0x2BCE58u, 0x2BCE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCE60u;
label_2bce60:
    // 0x2bce60: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x2BCE60u;
    {
        const bool branch_taken_0x2bce60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCE60u;
        // 0x2bce64: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bce60) {
            ctx->pc = 0x2BD034u;
            goto label_2bd034;
        }
    }
    ctx->pc = 0x2BCE68u;
label_2bce68:
    // 0x2bce68: 0x8f8203e0  lw          $v0, 0x3E0($gp)
    ctx->pc = 0x2bce68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bce6c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2bce6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2bce70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bce70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bce74: 0xa0407d2b  sb          $zero, 0x7D2B($v0)
    ctx->pc = 0x2bce74u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 32043), (uint8_t)GPR_U32(ctx, 0));
    // 0x2bce78: 0xc0aeeba  jal         func_2BBAE8
    ctx->pc = 0x2BCE78u;
    SET_GPR_U32(ctx, 31, 0x2BCE80u);
    ctx->pc = 0x2BCE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCE78u;
    // 0x2bce7c: 0xa4517bde  sh          $s1, 0x7BDE($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 31710), (uint16_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BBAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBAE8u, 0x2BCE78u, 0x2BCE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCE80u;
label_2bce80:
    // 0x2bce80: 0x8f8703e0  lw          $a3, 0x3E0($gp)
    ctx->pc = 0x2bce80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bce84: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x2bce84u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x2bce88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2bce88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bce8c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2bce8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bce90: 0x8ce51588  lw          $a1, 0x1588($a3)
    ctx->pc = 0x2bce90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 5512)));
    // 0x2bce94: 0x24e815c8  addiu       $t0, $a3, 0x15C8
    ctx->pc = 0x2bce94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 5576));
    // 0x2bce98: 0x24e75b90  addiu       $a3, $a3, 0x5B90
    ctx->pc = 0x2bce98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 23440));
    // 0x2bce9c: 0xc1bcc20  jal         func_6F3080
    ctx->pc = 0x2BCE9Cu;
    SET_GPR_U32(ctx, 31, 0x2BCEA4u);
    ctx->pc = 0x2BCEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCE9Cu;
    // 0x2bcea0: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3080u, 0x2BCE9Cu, 0x2BCEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCEA4u;
label_2bcea4:
    // 0x2bcea4: 0xc0af158  jal         func_2BC560
    ctx->pc = 0x2BCEA4u;
    SET_GPR_U32(ctx, 31, 0x2BCEACu);
    ctx->pc = 0x2BC560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC560u, 0x2BCEA4u, 0x2BCEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCEACu;
label_2bceac:
    // 0x2bceac: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x2BCEACu;
    {
        const bool branch_taken_0x2bceac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCEACu;
        // 0x2bceb0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bceac) {
            ctx->pc = 0x2BD034u;
            goto label_2bd034;
        }
    }
    ctx->pc = 0x2BCEB4u;
label_2bceb4:
    // 0x2bceb4: 0x8f8203e0  lw          $v0, 0x3E0($gp)
    ctx->pc = 0x2bceb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bceb8: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x2bceb8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    // 0x2bcebc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2bcebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2bcec0: 0x90437d2c  lbu         $v1, 0x7D2C($v0)
    ctx->pc = 0x2bcec0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32044)));
    // 0x2bcec4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BCEC4u;
    {
        const bool branch_taken_0x2bcec4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BCEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCEC4u;
        // 0x2bcec8: 0xa4517bdc  sh          $s1, 0x7BDC($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 31708), (uint16_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcec4) {
            ctx->pc = 0x2BCED4u;
            goto label_2bced4;
        }
    }
    ctx->pc = 0x2BCECCu;
    // 0x2bcecc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2BCECCu;
    {
        const bool branch_taken_0x2bcecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCECCu;
        // 0x2bced0: 0xa0467d2b  sb          $a2, 0x7D2B($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 32043), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcecc) {
            ctx->pc = 0x2BCF00u;
            goto label_2bcf00;
        }
    }
    ctx->pc = 0x2BCED4u;
label_2bced4:
    // 0x2bced4: 0x323000ff  andi        $s0, $s1, 0xFF
    ctx->pc = 0x2bced4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2bced8: 0xc0af048  jal         func_2BC120
    ctx->pc = 0x2BCED8u;
    SET_GPR_U32(ctx, 31, 0x2BCEE0u);
    ctx->pc = 0x2BCEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCED8u;
    // 0x2bcedc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC120u, 0x2BCED8u, 0x2BCEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCEE0u;
label_2bcee0:
    // 0x2bcee0: 0x8f8303e0  lw          $v1, 0x3E0($gp)
    ctx->pc = 0x2bcee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bcee4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bcee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcee8: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2bcee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2bceec: 0xc0af10e  jal         func_2BC438
    ctx->pc = 0x2BCEECu;
    SET_GPR_U32(ctx, 31, 0x2BCEF4u);
    ctx->pc = 0x2BCEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCEECu;
    // 0x2bcef0: 0xa4627bdc  sh          $v0, 0x7BDC($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 31708), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC438u, 0x2BCEECu, 0x2BCEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCEF4u;
label_2bcef4:
    // 0x2bcef4: 0x8f8303e0  lw          $v1, 0x3E0($gp)
    ctx->pc = 0x2bcef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bcef8: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2bcef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2bcefc: 0xa4627bdc  sh          $v0, 0x7BDC($v1)
    ctx->pc = 0x2bcefcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 31708), (uint16_t)GPR_U32(ctx, 2));
label_2bcf00:
    // 0x2bcf00: 0xc0aef24  jal         func_2BBC90
    ctx->pc = 0x2BCF00u;
    SET_GPR_U32(ctx, 31, 0x2BCF08u);
    ctx->pc = 0x2BBC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBC90u, 0x2BCF00u, 0x2BCF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCF08u;
label_2bcf08:
    // 0x2bcf08: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x2BCF08u;
    {
        const bool branch_taken_0x2bcf08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCF08u;
        // 0x2bcf0c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcf08) {
            ctx->pc = 0x2BD034u;
            goto label_2bd034;
        }
    }
    ctx->pc = 0x2BCF10u;
label_2bcf10:
    // 0x2bcf10: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2bcf10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2bcf14: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x2bcf14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x2bcf18: 0x50820047  beql        $a0, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x2BCF18u;
    {
        const bool branch_taken_0x2bcf18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bcf18) {
            ctx->pc = 0x2BCF1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BCF18u;
            // 0x2bcf1c: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD038u;
            goto label_2bd038;
        }
    }
    ctx->pc = 0x2BCF20u;
    // 0x2bcf20: 0xc0af048  jal         func_2BC120
    ctx->pc = 0x2BCF20u;
    SET_GPR_U32(ctx, 31, 0x2BCF28u);
    ctx->pc = 0x2BCF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCF20u;
    // 0x2bcf24: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC120u, 0x2BCF20u, 0x2BCF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCF28u;
label_2bcf28:
    // 0x2bcf28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2bcf28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcf2c: 0x8f8803e0  lw          $t0, 0x3E0($gp)
    ctx->pc = 0x2bcf2cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bcf30: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2bcf30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2bcf34: 0x1023821  addu        $a3, $t0, $v0
    ctx->pc = 0x2bcf34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x2bcf38: 0x90e37d2c  lbu         $v1, 0x7D2C($a3)
    ctx->pc = 0x2bcf38u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 32044)));
    // 0x2bcf3c: 0x54600022  bnel        $v1, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x2BCF3Cu;
    {
        const bool branch_taken_0x2bcf3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bcf3c) {
            ctx->pc = 0x2BCF40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BCF3Cu;
            // 0x2bcf40: 0x94e37bdc  lhu         $v1, 0x7BDC($a3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 31708)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BCFC8u;
            goto label_2bcfc8;
        }
    }
    ctx->pc = 0x2BCF44u;
    // 0x2bcf44: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2bcf44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2bcf48: 0x94e57bdc  lhu         $a1, 0x7BDC($a3)
    ctx->pc = 0x2bcf48u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 31708)));
    // 0x2bcf4c: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x2bcf4cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x2bcf50: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x2bcf50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x2bcf54: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BCF54u;
    {
        const bool branch_taken_0x2bcf54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bcf54) {
            ctx->pc = 0x2BCF58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BCF54u;
            // 0x2bcf58: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BCF5Cu;
            goto label_2bcf5c;
        }
    }
    ctx->pc = 0x2BCF5Cu;
label_2bcf5c:
    // 0x2bcf5c: 0x2012  mflo        $a0
    ctx->pc = 0x2bcf5cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2bcf60: 0x5010  mfhi        $t2
    ctx->pc = 0x2bcf60u;
    SET_GPR_U64(ctx, 10, ctx->hi);
    // 0x2bcf64: 0xa24818  mult        $t1, $a1, $v0
    ctx->pc = 0x2bcf64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x2bcf68: 0x1283021  addu        $a2, $t1, $t0
    ctx->pc = 0x2bcf68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x2bcf6c: 0x90c2166c  lbu         $v0, 0x166C($a2)
    ctx->pc = 0x2bcf6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 5740)));
    // 0x2bcf70: 0x308900ff  andi        $t1, $a0, 0xFF
    ctx->pc = 0x2bcf70u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2bcf74: 0x54490007  bnel        $v0, $t1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2BCF74u;
    {
        const bool branch_taken_0x2bcf74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        if (branch_taken_0x2bcf74) {
            ctx->pc = 0x2BCF78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BCF74u;
            // 0x2bcf78: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BCF94u;
            goto label_2bcf94;
        }
    }
    ctx->pc = 0x2BCF7Cu;
    // 0x2bcf7c: 0x90c2166d  lbu         $v0, 0x166D($a2)
    ctx->pc = 0x2bcf7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 5741)));
    // 0x2bcf80: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BCF80u;
    {
        const bool branch_taken_0x2bcf80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bcf80) {
            ctx->pc = 0x2BCF84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BCF80u;
            // 0x2bcf84: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BCF88u;
            goto label_2bcf88;
        }
    }
    ctx->pc = 0x2BCF88u;
label_2bcf88:
    // 0x2bcf88: 0x25440001  addiu       $a0, $t2, 0x1
    ctx->pc = 0x2bcf88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x2bcf8c: 0x1044000c  beq         $v0, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x2BCF8Cu;
    {
        const bool branch_taken_0x2bcf8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x2BCF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCF8Cu;
        // 0x2bcf90: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcf8c) {
            ctx->pc = 0x2BCFC0u;
            goto label_2bcfc0;
        }
    }
    ctx->pc = 0x2BCF94u;
label_2bcf94:
    // 0x2bcf94: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2bcf94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2bcf98: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BCF98u;
    {
        const bool branch_taken_0x2bcf98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bcf98) {
            ctx->pc = 0x2BCF9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BCF98u;
            // 0x2bcf9c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BCFA0u;
            goto label_2bcfa0;
        }
    }
    ctx->pc = 0x2BCFA0u;
label_2bcfa0:
    // 0x2bcfa0: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x2bcfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x2bcfa4: 0xac492b50  sw          $t1, 0x2B50($v0)
    ctx->pc = 0x2bcfa4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 11088), GPR_U32(ctx, 9));
    // 0x2bcfa8: 0x25440001  addiu       $a0, $t2, 0x1
    ctx->pc = 0x2bcfa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x2bcfac: 0x94e27bdc  lhu         $v0, 0x7BDC($a3)
    ctx->pc = 0x2bcfacu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 31708)));
    // 0x2bcfb0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2bcfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2bcfb4: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x2bcfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x2bcfb8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2BCFB8u;
    {
        const bool branch_taken_0x2bcfb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCFB8u;
        // 0x2bcfbc: 0xac442b54  sw          $a0, 0x2B54($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 11092), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcfb8) {
            ctx->pc = 0x2BD030u;
            goto label_2bd030;
        }
    }
    ctx->pc = 0x2BCFC0u;
label_2bcfc0:
    // 0x2bcfc0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2BCFC0u;
    {
        const bool branch_taken_0x2bcfc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCFC0u;
        // 0x2bcfc4: 0x510c0  sll         $v0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcfc0) {
            ctx->pc = 0x2BCFDCu;
            goto label_2bcfdc;
        }
    }
    ctx->pc = 0x2BCFC8u;
label_2bcfc8:
    // 0x2bcfc8: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x2bcfc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2bcfcc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2BCFCCu;
    {
        const bool branch_taken_0x2bcfcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2BCFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCFCCu;
        // 0x2bcfd0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcfcc) {
            ctx->pc = 0x2BCFECu;
            goto label_2bcfec;
        }
    }
    ctx->pc = 0x2BCFD4u;
    // 0x2bcfd4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x2bcfd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcfd8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2bcfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_2bcfdc:
    // 0x2bcfdc: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x2bcfdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2bcfe0: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x2bcfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x2bcfe4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2BCFE4u;
    {
        const bool branch_taken_0x2bcfe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCFE4u;
        // 0x2bcfe8: 0xac432b50  sw          $v1, 0x2B50($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 11088), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcfe4) {
            ctx->pc = 0x2BD030u;
            goto label_2bd030;
        }
    }
    ctx->pc = 0x2BCFECu;
label_2bcfec:
    // 0x2bcfec: 0x94e37bdc  lhu         $v1, 0x7BDC($a3)
    ctx->pc = 0x2bcfecu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 31708)));
    // 0x2bcff0: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x2bcff0u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x2bcff4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BCFF4u;
    {
        const bool branch_taken_0x2bcff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bcff4) {
            ctx->pc = 0x2BCFF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BCFF4u;
            // 0x2bcff8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BCFFCu;
            goto label_2bcffc;
        }
    }
    ctx->pc = 0x2BCFFCu;
label_2bcffc:
    // 0x2bcffc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2bcffcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2bd000: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x2bd000u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2bd004: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x2bd004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x2bd008: 0x2012  mflo        $a0
    ctx->pc = 0x2bd008u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2bd00c: 0x2810  mfhi        $a1
    ctx->pc = 0x2bd00cu;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x2bd010: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x2bd010u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2bd014: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x2bd014u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2bd018: 0xac642b50  sw          $a0, 0x2B50($v1)
    ctx->pc = 0x2bd018u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 11088), GPR_U32(ctx, 4));
    // 0x2bd01c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2bd01cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2bd020: 0x94e27bdc  lhu         $v0, 0x7BDC($a3)
    ctx->pc = 0x2bd020u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 31708)));
    // 0x2bd024: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2bd024u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2bd028: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x2bd028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x2bd02c: 0xac452b54  sw          $a1, 0x2B54($v0)
    ctx->pc = 0x2bd02cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 11092), GPR_U32(ctx, 5));
label_2bd030:
    // 0x2bd030: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2bd030u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2bd034:
    // 0x2bd034: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2bd034u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2bd038:
    // 0x2bd038: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2bd038u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bd03c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2bd03cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bd040: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bd040u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bd044: 0x3e00008  jr          $ra
    ctx->pc = 0x2BD044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BD048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD044u;
        // 0x2bd048: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BD044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BD04Cu;
    // 0x2bd04c: 0x0  nop
    ctx->pc = 0x2bd04cu;
    // NOP
}
