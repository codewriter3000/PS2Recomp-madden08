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

// Function: sub_0031EE80
// Address: 0x31ee80 - 0x31ef68
void sub_0031EE80_0x31ee80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031EE80_0x31ee80");
#endif

    switch (ctx->pc) {
        case 0x31ee80u: goto label_31ee80;
        case 0x31ee84u: goto label_31ee84;
        case 0x31ee88u: goto label_31ee88;
        case 0x31ee8cu: goto label_31ee8c;
        case 0x31ee90u: goto label_31ee90;
        case 0x31ee94u: goto label_31ee94;
        case 0x31ee98u: goto label_31ee98;
        case 0x31ee9cu: goto label_31ee9c;
        case 0x31eea0u: goto label_31eea0;
        case 0x31eea4u: goto label_31eea4;
        case 0x31eea8u: goto label_31eea8;
        case 0x31eeacu: goto label_31eeac;
        case 0x31eeb0u: goto label_31eeb0;
        case 0x31eeb4u: goto label_31eeb4;
        case 0x31eeb8u: goto label_31eeb8;
        case 0x31eebcu: goto label_31eebc;
        case 0x31eec0u: goto label_31eec0;
        case 0x31eec4u: goto label_31eec4;
        case 0x31eec8u: goto label_31eec8;
        case 0x31eeccu: goto label_31eecc;
        case 0x31eed0u: goto label_31eed0;
        case 0x31eed4u: goto label_31eed4;
        case 0x31eed8u: goto label_31eed8;
        case 0x31eedcu: goto label_31eedc;
        case 0x31eee0u: goto label_31eee0;
        case 0x31eee4u: goto label_31eee4;
        case 0x31eee8u: goto label_31eee8;
        case 0x31eeecu: goto label_31eeec;
        case 0x31eef0u: goto label_31eef0;
        case 0x31eef4u: goto label_31eef4;
        case 0x31eef8u: goto label_31eef8;
        case 0x31eefcu: goto label_31eefc;
        case 0x31ef00u: goto label_31ef00;
        case 0x31ef04u: goto label_31ef04;
        case 0x31ef08u: goto label_31ef08;
        case 0x31ef0cu: goto label_31ef0c;
        case 0x31ef10u: goto label_31ef10;
        case 0x31ef14u: goto label_31ef14;
        case 0x31ef18u: goto label_31ef18;
        case 0x31ef1cu: goto label_31ef1c;
        case 0x31ef20u: goto label_31ef20;
        case 0x31ef24u: goto label_31ef24;
        case 0x31ef28u: goto label_31ef28;
        case 0x31ef2cu: goto label_31ef2c;
        case 0x31ef30u: goto label_31ef30;
        case 0x31ef34u: goto label_31ef34;
        case 0x31ef38u: goto label_31ef38;
        case 0x31ef3cu: goto label_31ef3c;
        case 0x31ef40u: goto label_31ef40;
        case 0x31ef44u: goto label_31ef44;
        case 0x31ef48u: goto label_31ef48;
        case 0x31ef4cu: goto label_31ef4c;
        case 0x31ef50u: goto label_31ef50;
        case 0x31ef54u: goto label_31ef54;
        case 0x31ef58u: goto label_31ef58;
        case 0x31ef5cu: goto label_31ef5c;
        case 0x31ef60u: goto label_31ef60;
        case 0x31ef64u: goto label_31ef64;
        default: break;
    }

    ctx->pc = 0x31ee80u;

label_31ee80:
    // 0x31ee80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x31ee80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_31ee84:
    // 0x31ee84: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x31ee84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_31ee88:
    // 0x31ee88: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x31ee88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_31ee8c:
    // 0x31ee8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x31ee8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31ee90:
    // 0x31ee90: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x31ee90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_31ee94:
    // 0x31ee94: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31ee94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_31ee98:
    // 0x31ee98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31ee98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31ee9c:
    // 0x31ee9c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x31ee9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_31eea0:
    // 0x31eea0: 0x94520002  lhu         $s2, 0x2($v0)
    ctx->pc = 0x31eea0u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_31eea4:
    // 0x31eea4: 0x16400014  bnez        $s2, . + 4 + (0x14 << 2)
label_31eea8:
    if (ctx->pc == 0x31EEA8u) {
        ctx->pc = 0x31EEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EEA4u;
        // 0x31eea8: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EEACu;
        goto label_31eeac;
    }
    ctx->pc = 0x31EEA4u;
    {
        const bool branch_taken_0x31eea4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x31EEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EEA4u;
        // 0x31eea8: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31eea4) {
            ctx->pc = 0x31EEF8u;
            goto label_31eef8;
        }
    }
    ctx->pc = 0x31EEACu;
label_31eeac:
    // 0x31eeac: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x31eeacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_31eeb0:
    // 0x31eeb0: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x31eeb0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_31eeb4:
    // 0x31eeb4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x31eeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_31eeb8:
    // 0x31eeb8: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x31eeb8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_31eebc:
    // 0x31eebc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x31eebcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_31eec0:
    // 0x31eec0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31eec0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31eec4:
    // 0x31eec4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31eec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31eec8:
    // 0x31eec8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31eec8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31eecc:
    // 0x31eecc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_31eed0:
    if (ctx->pc == 0x31EED0u) {
        ctx->pc = 0x31EED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EECCu;
        // 0x31eed0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EED4u;
        goto label_31eed4;
    }
    ctx->pc = 0x31EECCu;
    {
        const bool branch_taken_0x31eecc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31EED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EECCu;
        // 0x31eed0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31eecc) {
            ctx->pc = 0x31EEE8u;
            goto label_31eee8;
        }
    }
    ctx->pc = 0x31EED4u;
label_31eed4:
    // 0x31eed4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31eed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31eed8:
    // 0x31eed8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31eed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31eedc:
    // 0x31eedc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31eedcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31eee0:
    // 0x31eee0: 0xa0f809  jalr        $a1
label_31eee4:
    if (ctx->pc == 0x31EEE4u) {
        ctx->pc = 0x31EEE8u;
        goto label_31eee8;
    }
    ctx->pc = 0x31EEE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31EEE8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31EEE0u, 0x31EEE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31EEE8u;
label_31eee8:
    // 0x31eee8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x31eee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_31eeec:
    // 0x31eeec: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x31eeecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31eef0:
    // 0x31eef0: 0x10000013  b           . + 4 + (0x13 << 2)
label_31eef4:
    if (ctx->pc == 0x31EEF4u) {
        ctx->pc = 0x31EEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EEF0u;
        // 0x31eef4: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EEF8u;
        goto label_31eef8;
    }
    ctx->pc = 0x31EEF0u;
    {
        const bool branch_taken_0x31eef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31EEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EEF0u;
        // 0x31eef4: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31eef0) {
            ctx->pc = 0x31EF40u;
            goto label_31ef40;
        }
    }
    ctx->pc = 0x31EEF8u;
label_31eef8:
    // 0x31eef8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x31eef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_31eefc:
    // 0x31eefc: 0x94500002  lhu         $s0, 0x2($v0)
    ctx->pc = 0x31eefcu;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_31ef00:
    // 0x31ef00: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
label_31ef04:
    if (ctx->pc == 0x31EF04u) {
        ctx->pc = 0x31EF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EF00u;
        // 0x31ef04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EF08u;
        goto label_31ef08;
    }
    ctx->pc = 0x31EF00u;
    {
        const bool branch_taken_0x31ef00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31EF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EF00u;
        // 0x31ef04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ef00) {
            ctx->pc = 0x31EF3Cu;
            goto label_31ef3c;
        }
    }
    ctx->pc = 0x31EF08u;
label_31ef08:
    // 0x31ef08: 0x2502821  addu        $a1, $s2, $s0
    ctx->pc = 0x31ef08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_31ef0c:
    // 0x31ef0c: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x31ef0cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31ef10:
    // 0x31ef10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x31ef10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31ef14:
    // 0x31ef14: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x31ef14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_31ef18:
    // 0x31ef18: 0xc0c8198  jal         func_320660
label_31ef1c:
    if (ctx->pc == 0x31EF1Cu) {
        ctx->pc = 0x31EF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EF18u;
        // 0x31ef1c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EF20u;
        goto label_31ef20;
    }
    ctx->pc = 0x31EF18u;
    SET_GPR_U32(ctx, 31, 0x31EF20u);
    ctx->pc = 0x31EF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EF18u;
    // 0x31ef1c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x320660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x320660u, 0x31EF18u, 0x31EF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EF20u;
label_31ef20:
    // 0x31ef20: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x31ef20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_31ef24:
    // 0x31ef24: 0x26060001  addiu       $a2, $s0, 0x1
    ctx->pc = 0x31ef24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_31ef28:
    // 0x31ef28: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x31ef28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_31ef2c:
    // 0x31ef2c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x31ef2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_31ef30:
    // 0x31ef30: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x31ef30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
label_31ef34:
    // 0x31ef34: 0xc1eb55c  jal         func_7AD570
label_31ef38:
    if (ctx->pc == 0x31EF38u) {
        ctx->pc = 0x31EF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EF34u;
        // 0x31ef38: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EF3Cu;
        goto label_31ef3c;
    }
    ctx->pc = 0x31EF34u;
    SET_GPR_U32(ctx, 31, 0x31EF3Cu);
    ctx->pc = 0x31EF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EF34u;
    // 0x31ef38: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x31EF34u, 0x31EF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EF3Cu;
label_31ef3c:
    // 0x31ef3c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x31ef3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31ef40:
    // 0x31ef40: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x31ef40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31ef44:
    // 0x31ef44: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x31ef44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31ef48:
    // 0x31ef48: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31ef48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31ef4c:
    // 0x31ef4c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x31ef4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31ef50:
    // 0x31ef50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31ef50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31ef54:
    // 0x31ef54: 0x3e00008  jr          $ra
label_31ef58:
    if (ctx->pc == 0x31EF58u) {
        ctx->pc = 0x31EF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EF54u;
        // 0x31ef58: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EF5Cu;
        goto label_31ef5c;
    }
    ctx->pc = 0x31EF54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31EF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EF54u;
        // 0x31ef58: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31EF54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31EF5Cu;
label_31ef5c:
    // 0x31ef5c: 0x0  nop
    ctx->pc = 0x31ef5cu;
    // NOP
label_31ef60:
    // 0x31ef60: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x31ef60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_31ef64:
    // 0x31ef64: 0x0  nop
    ctx->pc = 0x31ef64u;
    // NOP
}
