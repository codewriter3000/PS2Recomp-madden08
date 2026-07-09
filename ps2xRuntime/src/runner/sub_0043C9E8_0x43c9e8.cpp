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

// Function: sub_0043C9E8
// Address: 0x43c9e8 - 0x43ce48
void sub_0043C9E8_0x43c9e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043C9E8_0x43c9e8");
#endif

    switch (ctx->pc) {
        case 0x43caa0u: goto label_43caa0;
        case 0x43cb68u: goto label_43cb68;
        case 0x43cbb4u: goto label_43cbb4;
        case 0x43cbc8u: goto label_43cbc8;
        case 0x43cbf8u: goto label_43cbf8;
        case 0x43cc10u: goto label_43cc10;
        case 0x43cc18u: goto label_43cc18;
        case 0x43cc28u: goto label_43cc28;
        case 0x43cc50u: goto label_43cc50;
        case 0x43cc9cu: goto label_43cc9c;
        case 0x43ccc8u: goto label_43ccc8;
        case 0x43cd00u: goto label_43cd00;
        case 0x43cd24u: goto label_43cd24;
        case 0x43cdfcu: goto label_43cdfc;
        default: break;
    }

    ctx->pc = 0x43c9e8u;

    // 0x43c9e8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x43c9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x43c9ec: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x43c9ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x43c9f0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x43c9f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x43c9f4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x43c9f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x43c9f8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x43c9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x43c9fc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x43c9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x43ca00: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x43ca00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x43ca04: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x43ca04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ca08: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x43ca08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x43ca0c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x43ca0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ca10: 0x2c83000e  sltiu       $v1, $a0, 0xE
    ctx->pc = 0x43ca10u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x43ca14: 0x10600101  beqz        $v1, . + 4 + (0x101 << 2)
    ctx->pc = 0x43CA14u;
    {
        const bool branch_taken_0x43ca14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CA14u;
        // 0x43ca18: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ca14) {
            ctx->pc = 0x43CE1Cu;
            goto label_43ce1c;
        }
    }
    ctx->pc = 0x43CA1Cu;
    // 0x43ca1c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x43ca1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x43ca20: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x43ca20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x43ca24: 0x2442c7e0  addiu       $v0, $v0, -0x3820
    ctx->pc = 0x43ca24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952928));
    // 0x43ca28: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x43ca28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x43ca2c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x43ca2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43ca30: 0x800008  jr          $a0
    ctx->pc = 0x43CA30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x43CA38u: goto label_43ca38;
            case 0x43CA58u: goto label_43ca58;
            case 0x43CA68u: goto label_43ca68;
            case 0x43CA84u: goto label_43ca84;
            case 0x43CA98u: goto label_43ca98;
            case 0x43CAA8u: goto label_43caa8;
            case 0x43CB04u: goto label_43cb04;
            case 0x43CB80u: goto label_43cb80;
            case 0x43CCF4u: goto label_43ccf4;
            case 0x43CD08u: goto label_43cd08;
            case 0x43CD5Cu: goto label_43cd5c;
            case 0x43CDDCu: goto label_43cddc;
            case 0x43CE24u: goto label_43ce24;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43CA30u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x43CA38u;
label_43ca38:
    // 0x43ca38: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43ca38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43ca3c: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x43ca3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x43ca40: 0x4420003  bltzl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x43CA40u;
    {
        const bool branch_taken_0x43ca40 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x43ca40) {
            ctx->pc = 0x43CA44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43CA40u;
            // 0x43ca44: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43CA50u;
            goto label_43ca50;
        }
    }
    ctx->pc = 0x43CA48u;
    // 0x43ca48: 0x100000f6  b           . + 4 + (0xF6 << 2)
    ctx->pc = 0x43CA48u;
    {
        const bool branch_taken_0x43ca48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CA48u;
        // 0x43ca4c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ca48) {
            ctx->pc = 0x43CE24u;
            goto label_43ce24;
        }
    }
    ctx->pc = 0x43CA50u;
label_43ca50:
    // 0x43ca50: 0x100000f4  b           . + 4 + (0xF4 << 2)
    ctx->pc = 0x43CA50u;
    {
        const bool branch_taken_0x43ca50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CA50u;
        // 0x43ca54: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ca50) {
            ctx->pc = 0x43CE24u;
            goto label_43ce24;
        }
    }
    ctx->pc = 0x43CA58u;
label_43ca58:
    // 0x43ca58: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43ca58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43ca5c: 0x904300b4  lbu         $v1, 0xB4($v0)
    ctx->pc = 0x43ca5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 180)));
    // 0x43ca60: 0x100000f0  b           . + 4 + (0xF0 << 2)
    ctx->pc = 0x43CA60u;
    {
        const bool branch_taken_0x43ca60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CA60u;
        // 0x43ca64: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ca60) {
            ctx->pc = 0x43CE24u;
            goto label_43ce24;
        }
    }
    ctx->pc = 0x43CA68u;
label_43ca68:
    // 0x43ca68: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43ca68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43ca6c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x43ca6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x43ca70: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x43ca70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x43ca74: 0x10640040  beq         $v1, $a0, . + 4 + (0x40 << 2)
    ctx->pc = 0x43CA74u;
    {
        const bool branch_taken_0x43ca74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x43CA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CA74u;
        // 0x43ca78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ca74) {
            ctx->pc = 0x43CB78u;
            goto label_43cb78;
        }
    }
    ctx->pc = 0x43CA7Cu;
    // 0x43ca7c: 0x100000ea  b           . + 4 + (0xEA << 2)
    ctx->pc = 0x43CA7Cu;
    {
        const bool branch_taken_0x43ca7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CA7Cu;
        // 0x43ca80: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ca7c) {
            ctx->pc = 0x43CE28u;
            goto label_43ce28;
        }
    }
    ctx->pc = 0x43CA84u;
label_43ca84:
    // 0x43ca84: 0x8f830d94  lw          $v1, 0xD94($gp)
    ctx->pc = 0x43ca84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43ca88: 0x80620044  lb          $v0, 0x44($v1)
    ctx->pc = 0x43ca88u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x43ca8c: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x43ca8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x43ca90: 0x100000e4  b           . + 4 + (0xE4 << 2)
    ctx->pc = 0x43CA90u;
    {
        const bool branch_taken_0x43ca90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CA90u;
        // 0x43ca94: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ca90) {
            ctx->pc = 0x43CE24u;
            goto label_43ce24;
        }
    }
    ctx->pc = 0x43CA98u;
label_43ca98:
    // 0x43ca98: 0xc10f508  jal         func_43D420
    ctx->pc = 0x43CA98u;
    SET_GPR_U32(ctx, 31, 0x43CAA0u);
    ctx->pc = 0x43D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D420u, 0x43CA98u, 0x43CAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43CAA0u;
label_43caa0:
    // 0x43caa0: 0x100000e0  b           . + 4 + (0xE0 << 2)
    ctx->pc = 0x43CAA0u;
    {
        const bool branch_taken_0x43caa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CAA0u;
        // 0x43caa4: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43caa0) {
            ctx->pc = 0x43CE24u;
            goto label_43ce24;
        }
    }
    ctx->pc = 0x43CAA8u;
label_43caa8:
    // 0x43caa8: 0x8f840d94  lw          $a0, 0xD94($gp)
    ctx->pc = 0x43caa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43caac: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x43caacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x43cab0: 0x30a20002  andi        $v0, $a1, 0x2
    ctx->pc = 0x43cab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x43cab4: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x43CAB4u;
    {
        const bool branch_taken_0x43cab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x43cab4) {
            ctx->pc = 0x43CAB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43CAB4u;
            // 0x43cab8: 0x8c82008c  lw          $v0, 0x8C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 140)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43CAD8u;
            goto label_43cad8;
        }
    }
    ctx->pc = 0x43CABCu;
    // 0x43cabc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x43cabcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x43cac0: 0x908300b4  lbu         $v1, 0xB4($a0)
    ctx->pc = 0x43cac0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 180)));
    // 0x43cac4: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x43cac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x43cac8: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x43cac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x43cacc: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x43caccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x43cad0: 0x100000d4  b           . + 4 + (0xD4 << 2)
    ctx->pc = 0x43CAD0u;
    {
        const bool branch_taken_0x43cad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CAD0u;
        // 0x43cad4: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cad0) {
            ctx->pc = 0x43CE24u;
            goto label_43ce24;
        }
    }
    ctx->pc = 0x43CAD8u;
label_43cad8:
    // 0x43cad8: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x43CAD8u;
    {
        const bool branch_taken_0x43cad8 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x43cad8) {
            ctx->pc = 0x43CADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43CAD8u;
            // 0x43cadc: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43CAE0u;
            goto label_43cae0;
        }
    }
    ctx->pc = 0x43CAE0u;
label_43cae0:
    // 0x43cae0: 0x58400004  blezl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x43CAE0u;
    {
        const bool branch_taken_0x43cae0 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x43cae0) {
            ctx->pc = 0x43CAE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43CAE0u;
            // 0x43cae4: 0x808200b5  lb          $v0, 0xB5($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 181)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43CAF4u;
            goto label_43caf4;
        }
    }
    ctx->pc = 0x43CAE8u;
    // 0x43cae8: 0x908200b4  lbu         $v0, 0xB4($a0)
    ctx->pc = 0x43cae8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 180)));
    // 0x43caec: 0x100000cd  b           . + 4 + (0xCD << 2)
    ctx->pc = 0x43CAECu;
    {
        const bool branch_taken_0x43caec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CAECu;
        // 0x43caf0: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43caec) {
            ctx->pc = 0x43CE24u;
            goto label_43ce24;
        }
    }
    ctx->pc = 0x43CAF4u;
label_43caf4:
    // 0x43caf4: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x43CAF4u;
    {
        const bool branch_taken_0x43caf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x43CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CAF4u;
        // 0x43caf8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43caf4) {
            ctx->pc = 0x43CB78u;
            goto label_43cb78;
        }
    }
    ctx->pc = 0x43CAFCu;
    // 0x43cafc: 0x100000ca  b           . + 4 + (0xCA << 2)
    ctx->pc = 0x43CAFCu;
    {
        const bool branch_taken_0x43cafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CAFCu;
        // 0x43cb00: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cafc) {
            ctx->pc = 0x43CE28u;
            goto label_43ce28;
        }
    }
    ctx->pc = 0x43CB04u;
label_43cb04:
    // 0x43cb04: 0x8f900d94  lw          $s0, 0xD94($gp)
    ctx->pc = 0x43cb04u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43cb08: 0x920201d4  lbu         $v0, 0x1D4($s0)
    ctx->pc = 0x43cb08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 468)));
    // 0x43cb0c: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x43CB0Cu;
    {
        const bool branch_taken_0x43cb0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43cb0c) {
            ctx->pc = 0x43CB10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43CB0Cu;
            // 0x43cb10: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43CB3Cu;
            goto label_43cb3c;
        }
    }
    ctx->pc = 0x43CB14u;
    // 0x43cb14: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x43cb14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x43cb18: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x43cb18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x43cb1c: 0x3442fffb  ori         $v0, $v0, 0xFFFB
    ctx->pc = 0x43cb1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65531);
    // 0x43cb20: 0x8e0501d8  lw          $a1, 0x1D8($s0)
    ctx->pc = 0x43cb20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 472)));
    // 0x43cb24: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x43cb24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x43cb28: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x43cb28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x43cb2c: 0x14a40011  bne         $a1, $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x43CB2Cu;
    {
        const bool branch_taken_0x43cb2c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x43CB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CB2Cu;
        // 0x43cb30: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cb2c) {
            ctx->pc = 0x43CB74u;
            goto label_43cb74;
        }
    }
    ctx->pc = 0x43CB34u;
    // 0x43cb34: 0x100000bb  b           . + 4 + (0xBB << 2)
    ctx->pc = 0x43CB34u;
    {
        const bool branch_taken_0x43cb34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CB34u;
        // 0x43cb38: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cb34) {
            ctx->pc = 0x43CE24u;
            goto label_43ce24;
        }
    }
    ctx->pc = 0x43CB3Cu;
label_43cb3c:
    // 0x43cb3c: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x43cb3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x43cb40: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43CB40u;
    {
        const bool branch_taken_0x43cb40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CB40u;
        // 0x43cb44: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cb40) {
            ctx->pc = 0x43CB60u;
            goto label_43cb60;
        }
    }
    ctx->pc = 0x43CB48u;
    // 0x43cb48: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x43cb48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x43cb4c: 0x3442fffb  ori         $v0, $v0, 0xFFFB
    ctx->pc = 0x43cb4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65531);
    // 0x43cb50: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x43cb50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x43cb54: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x43cb54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x43cb58: 0x100000b2  b           . + 4 + (0xB2 << 2)
    ctx->pc = 0x43CB58u;
    {
        const bool branch_taken_0x43cb58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CB58u;
        // 0x43cb5c: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cb58) {
            ctx->pc = 0x43CE24u;
            goto label_43ce24;
        }
    }
    ctx->pc = 0x43CB60u;
label_43cb60:
    // 0x43cb60: 0xc10f1c2  jal         func_43C708
    ctx->pc = 0x43CB60u;
    SET_GPR_U32(ctx, 31, 0x43CB68u);
    ctx->pc = 0x43CB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43CB60u;
    // 0x43cb64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43C708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43C708u, 0x43CB60u, 0x43CB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43CB68u;
label_43cb68:
    // 0x43cb68: 0x8e0301d8  lw          $v1, 0x1D8($s0)
    ctx->pc = 0x43cb68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 472)));
    // 0x43cb6c: 0x506200ad  beql        $v1, $v0, . + 4 + (0xAD << 2)
    ctx->pc = 0x43CB6Cu;
    {
        const bool branch_taken_0x43cb6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x43cb6c) {
            ctx->pc = 0x43CB70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43CB6Cu;
            // 0x43cb70: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43CE24u;
            goto label_43ce24;
        }
    }
    ctx->pc = 0x43CB74u;
label_43cb74:
    // 0x43cb74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43cb74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_43cb78:
    // 0x43cb78: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x43CB78u;
    {
        const bool branch_taken_0x43cb78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CB78u;
        // 0x43cb7c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cb78) {
            ctx->pc = 0x43CE24u;
            goto label_43ce24;
        }
    }
    ctx->pc = 0x43CB80u;
label_43cb80:
    // 0x43cb80: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43cb80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43cb84: 0x8c430084  lw          $v1, 0x84($v0)
    ctx->pc = 0x43cb84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
    // 0x43cb88: 0x8c44008c  lw          $a0, 0x8C($v0)
    ctx->pc = 0x43cb88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x43cb8c: 0x904500b4  lbu         $a1, 0xB4($v0)
    ctx->pc = 0x43cb8cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 180)));
    // 0x43cb90: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x43cb90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x43cb94: 0x10a00030  beqz        $a1, . + 4 + (0x30 << 2)
    ctx->pc = 0x43CB94u;
    {
        const bool branch_taken_0x43cb94 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CB94u;
        // 0x43cb98: 0xac430084  sw          $v1, 0x84($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 132), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cb94) {
            ctx->pc = 0x43CC58u;
            goto label_43cc58;
        }
    }
    ctx->pc = 0x43CB9Cu;
    // 0x43cb9c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x43cb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x43cba0: 0x8c42e130  lw          $v0, -0x1ED0($v0)
    ctx->pc = 0x43cba0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E130u));
    // 0x43cba4: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x43CBA4u;
    {
        const bool branch_taken_0x43cba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CBA4u;
        // 0x43cba8: 0x8f830d94  lw          $v1, 0xD94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cba4) {
            ctx->pc = 0x43CC30u;
            goto label_43cc30;
        }
    }
    ctx->pc = 0x43CBACu;
    // 0x43cbac: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x43CBACu;
    SET_GPR_U32(ctx, 31, 0x43CBB4u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x43CBACu, 0x43CBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43CBB4u;
label_43cbb4:
    // 0x43cbb4: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x43cbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x43cbb8: 0x1443001d  bne         $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x43CBB8u;
    {
        const bool branch_taken_0x43cbb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x43CBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CBB8u;
        // 0x43cbbc: 0x8f830d94  lw          $v1, 0xD94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cbb8) {
            ctx->pc = 0x43CC30u;
            goto label_43cc30;
        }
    }
    ctx->pc = 0x43CBC0u;
    // 0x43cbc0: 0xc10cb42  jal         func_432D08
    ctx->pc = 0x43CBC0u;
    SET_GPR_U32(ctx, 31, 0x43CBC8u);
    ctx->pc = 0x432D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x432D08u, 0x43CBC0u, 0x43CBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43CBC8u;
label_43cbc8:
    // 0x43cbc8: 0x3c01416f  lui         $at, 0x416F
    ctx->pc = 0x43cbc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16751 << 16));
    // 0x43cbcc: 0x3421eb85  ori         $at, $at, 0xEB85
    ctx->pc = 0x43cbccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)60293);
    // 0x43cbd0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x43cbd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x43cbd4: 0x0  nop
    ctx->pc = 0x43cbd4u;
    // NOP
    // 0x43cbd8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x43cbd8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x43cbdc: 0x0  nop
    ctx->pc = 0x43cbdcu;
    // NOP
    // 0x43cbe0: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x43CBE0u;
    {
        const bool branch_taken_0x43cbe0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x43CBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CBE0u;
        // 0x43cbe4: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cbe0) {
            ctx->pc = 0x43CC00u;
            goto label_43cc00;
        }
    }
    ctx->pc = 0x43CBE8u;
    // 0x43cbe8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x43cbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x43cbec: 0x24a5e508  addiu       $a1, $a1, -0x1AF8
    ctx->pc = 0x43cbecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960392));
    // 0x43cbf0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x43CBF0u;
    SET_GPR_U32(ctx, 31, 0x43CBF8u);
    ctx->pc = 0x43CBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43CBF0u;
    // 0x43cbf4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x43CBF0u, 0x43CBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43CBF8u;
label_43cbf8:
    // 0x43cbf8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x43CBF8u;
    {
        const bool branch_taken_0x43cbf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CBF8u;
        // 0x43cbfc: 0x8f820d94  lw          $v0, 0xD94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cbf8) {
            ctx->pc = 0x43CC70u;
            goto label_43cc70;
        }
    }
    ctx->pc = 0x43CC00u;
label_43cc00:
    // 0x43cc00: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x43cc00u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x43cc04: 0x8e710000  lw          $s1, 0x0($s3)
    ctx->pc = 0x43cc04u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x43cc08: 0xc10cb42  jal         func_432D08
    ctx->pc = 0x43CC08u;
    SET_GPR_U32(ctx, 31, 0x43CC10u);
    ctx->pc = 0x43CC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43CC08u;
    // 0x43cc0c: 0x2610e510  addiu       $s0, $s0, -0x1AF0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x432D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x432D08u, 0x43CC08u, 0x43CC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43CC10u;
label_43cc10:
    // 0x43cc10: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x43CC10u;
    SET_GPR_U32(ctx, 31, 0x43CC18u);
    ctx->pc = 0x43CC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43CC10u;
    // 0x43cc14: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x43CC10u, 0x43CC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43CC18u;
label_43cc18:
    // 0x43cc18: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x43cc18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x43cc1c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x43cc1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43cc20: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x43CC20u;
    SET_GPR_U32(ctx, 31, 0x43CC28u);
    ctx->pc = 0x43CC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43CC20u;
    // 0x43cc24: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x43CC20u, 0x43CC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43CC28u;
label_43cc28:
    // 0x43cc28: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x43CC28u;
    {
        const bool branch_taken_0x43cc28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CC28u;
        // 0x43cc2c: 0x8f820d94  lw          $v0, 0xD94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cc28) {
            ctx->pc = 0x43CC70u;
            goto label_43cc70;
        }
    }
    ctx->pc = 0x43CC30u;
label_43cc30:
    // 0x43cc30: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x43cc30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x43cc34: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x43cc34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x43cc38: 0x24a5e518  addiu       $a1, $a1, -0x1AE8
    ctx->pc = 0x43cc38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960408));
    // 0x43cc3c: 0x8c660084  lw          $a2, 0x84($v1)
    ctx->pc = 0x43cc3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
    // 0x43cc40: 0x4c20001  bltzl       $a2, . + 4 + (0x1 << 2)
    ctx->pc = 0x43CC40u;
    {
        const bool branch_taken_0x43cc40 = (GPR_S32(ctx, 6) < 0);
        if (branch_taken_0x43cc40) {
            ctx->pc = 0x43CC44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43CC40u;
            // 0x43cc44: 0x63023  negu        $a2, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43CC48u;
            goto label_43cc48;
        }
    }
    ctx->pc = 0x43CC48u;
label_43cc48:
    // 0x43cc48: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x43CC48u;
    SET_GPR_U32(ctx, 31, 0x43CC50u);
    ctx->pc = 0x43CC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43CC48u;
    // 0x43cc4c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x43CC48u, 0x43CC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43CC50u;
label_43cc50:
    // 0x43cc50: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x43CC50u;
    {
        const bool branch_taken_0x43cc50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CC50u;
        // 0x43cc54: 0x8f820d94  lw          $v0, 0xD94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cc50) {
            ctx->pc = 0x43CC70u;
            goto label_43cc70;
        }
    }
    ctx->pc = 0x43CC58u;
label_43cc58:
    // 0x43cc58: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x43cc58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x43cc5c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x43cc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x43cc60: 0x9044e500  lbu         $a0, -0x1B00($v0)
    ctx->pc = 0x43cc60u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x90E500u));
    // 0x43cc64: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x43cc64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x43cc68: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x43cc68u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x43cc6c: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43cc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
label_43cc70:
    // 0x43cc70: 0x8c43008c  lw          $v1, 0x8C($v0)
    ctx->pc = 0x43cc70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x43cc74: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x43CC74u;
    {
        const bool branch_taken_0x43cc74 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x43CC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CC74u;
        // 0x43cc78: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cc74) {
            ctx->pc = 0x43CC80u;
            goto label_43cc80;
        }
    }
    ctx->pc = 0x43CC7Cu;
    // 0x43cc7c: 0x63023  negu        $a2, $a2
    ctx->pc = 0x43cc7cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
label_43cc80:
    // 0x43cc80: 0x58c00008  blezl       $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x43CC80u;
    {
        const bool branch_taken_0x43cc80 = (GPR_S32(ctx, 6) <= 0);
        if (branch_taken_0x43cc80) {
            ctx->pc = 0x43CC84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43CC80u;
            // 0x43cc84: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43CCA4u;
            goto label_43cca4;
        }
    }
    ctx->pc = 0x43CC88u;
    // 0x43cc88: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x43cc88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x43cc8c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x43cc8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x43cc90: 0x24a5e518  addiu       $a1, $a1, -0x1AE8
    ctx->pc = 0x43cc90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960408));
    // 0x43cc94: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x43CC94u;
    SET_GPR_U32(ctx, 31, 0x43CC9Cu);
    ctx->pc = 0x43CC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43CC94u;
    // 0x43cc98: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x43CC94u, 0x43CC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43CC9Cu;
label_43cc9c:
    // 0x43cc9c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x43CC9Cu;
    {
        const bool branch_taken_0x43cc9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CC9Cu;
        // 0x43cca0: 0x8e620008  lw          $v0, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cc9c) {
            ctx->pc = 0x43CCB8u;
            goto label_43ccb8;
        }
    }
    ctx->pc = 0x43CCA4u;
label_43cca4:
    // 0x43cca4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x43cca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x43cca8: 0x9044e500  lbu         $a0, -0x1B00($v0)
    ctx->pc = 0x43cca8u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x90E500u));
    // 0x43ccac: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x43ccacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x43ccb0: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x43ccb0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x43ccb4: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x43ccb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_43ccb8:
    // 0x43ccb8: 0x8f850d94  lw          $a1, 0xD94($gp)
    ctx->pc = 0x43ccb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43ccbc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x43ccbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x43ccc0: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x43CCC0u;
    SET_GPR_U32(ctx, 31, 0x43CCC8u);
    ctx->pc = 0x43CCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43CCC0u;
    // 0x43ccc4: 0x24a500b5  addiu       $a1, $a1, 0xB5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 181));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x43CCC0u, 0x43CCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43CCC8u;
label_43ccc8:
    // 0x43ccc8: 0x8f830d94  lw          $v1, 0xD94($gp)
    ctx->pc = 0x43ccc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43cccc: 0x806200b5  lb          $v0, 0xB5($v1)
    ctx->pc = 0x43ccccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 181)));
    // 0x43ccd0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x43CCD0u;
    {
        const bool branch_taken_0x43ccd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CCD0u;
        // 0x43ccd4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ccd0) {
            ctx->pc = 0x43CCE0u;
            goto label_43cce0;
        }
    }
    ctx->pc = 0x43CCD8u;
    // 0x43ccd8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43CCD8u;
    {
        const bool branch_taken_0x43ccd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CCD8u;
        // 0x43ccdc: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ccd8) {
            ctx->pc = 0x43CCE4u;
            goto label_43cce4;
        }
    }
    ctx->pc = 0x43CCE0u;
label_43cce0:
    // 0x43cce0: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x43cce0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_43cce4:
    // 0x43cce4: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43cce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43cce8: 0xa04000b5  sb          $zero, 0xB5($v0)
    ctx->pc = 0x43cce8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 181), (uint8_t)GPR_U32(ctx, 0));
    // 0x43ccec: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x43CCECu;
    {
        const bool branch_taken_0x43ccec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CCECu;
        // 0x43ccf0: 0xac40008c  sw          $zero, 0x8C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 140), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ccec) {
            ctx->pc = 0x43CE24u;
            goto label_43ce24;
        }
    }
    ctx->pc = 0x43CCF4u;
label_43ccf4:
    // 0x43ccf4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x43ccf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ccf8: 0xc10f53c  jal         func_43D4F0
    ctx->pc = 0x43CCF8u;
    SET_GPR_U32(ctx, 31, 0x43CD00u);
    ctx->pc = 0x43CCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43CCF8u;
    // 0x43ccfc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D4F0u, 0x43CCF8u, 0x43CD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43CD00u;
label_43cd00:
    // 0x43cd00: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x43CD00u;
    {
        const bool branch_taken_0x43cd00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CD00u;
        // 0x43cd04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cd00) {
            ctx->pc = 0x43CE28u;
            goto label_43ce28;
        }
    }
    ctx->pc = 0x43CD08u;
label_43cd08:
    // 0x43cd08: 0x8f830d94  lw          $v1, 0xD94($gp)
    ctx->pc = 0x43cd08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43cd0c: 0x906201d4  lbu         $v0, 0x1D4($v1)
    ctx->pc = 0x43cd0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 468)));
    // 0x43cd10: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x43CD10u;
    {
        const bool branch_taken_0x43cd10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CD10u;
        // 0x43cd14: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cd10) {
            ctx->pc = 0x43CD34u;
            goto label_43cd34;
        }
    }
    ctx->pc = 0x43CD18u;
    // 0x43cd18: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x43cd18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x43cd1c: 0xc10f1c2  jal         func_43C708
    ctx->pc = 0x43CD1Cu;
    SET_GPR_U32(ctx, 31, 0x43CD24u);
    ctx->pc = 0x43CD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43CD1Cu;
    // 0x43cd20: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43C708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43C708u, 0x43CD1Cu, 0x43CD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43CD24u;
label_43cd24:
    // 0x43cd24: 0x8f830d94  lw          $v1, 0xD94($gp)
    ctx->pc = 0x43cd24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43cd28: 0xac6201d8  sw          $v0, 0x1D8($v1)
    ctx->pc = 0x43cd28u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 472), GPR_U32(ctx, 2));
    // 0x43cd2c: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x43CD2Cu;
    {
        const bool branch_taken_0x43cd2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CD2Cu;
        // 0x43cd30: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cd2c) {
            ctx->pc = 0x43CE24u;
            goto label_43ce24;
        }
    }
    ctx->pc = 0x43CD34u;
label_43cd34:
    // 0x43cd34: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x43cd34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x43cd38: 0xac6201d8  sw          $v0, 0x1D8($v1)
    ctx->pc = 0x43cd38u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 472), GPR_U32(ctx, 2));
    // 0x43cd3c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x43cd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x43cd40: 0x90a4e500  lbu         $a0, -0x1B00($a1)
    ctx->pc = 0x43cd40u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x90E500u));
    // 0x43cd44: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x43cd44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x43cd48: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x43cd48u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x43cd4c: 0x8f830d94  lw          $v1, 0xD94($gp)
    ctx->pc = 0x43cd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43cd50: 0x8c6201d8  lw          $v0, 0x1D8($v1)
    ctx->pc = 0x43cd50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 472)));
    // 0x43cd54: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x43CD54u;
    {
        const bool branch_taken_0x43cd54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CD54u;
        // 0x43cd58: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cd54) {
            ctx->pc = 0x43CE24u;
            goto label_43ce24;
        }
    }
    ctx->pc = 0x43CD5Cu;
label_43cd5c:
    // 0x43cd5c: 0x8f830d94  lw          $v1, 0xD94($gp)
    ctx->pc = 0x43cd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43cd60: 0x90620044  lbu         $v0, 0x44($v1)
    ctx->pc = 0x43cd60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x43cd64: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x43cd64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x43cd68: 0xa0620044  sb          $v0, 0x44($v1)
    ctx->pc = 0x43cd68u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 68), (uint8_t)GPR_U32(ctx, 2));
    // 0x43cd6c: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x43cd6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x43cd70: 0x8f830d94  lw          $v1, 0xD94($gp)
    ctx->pc = 0x43cd70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43cd74: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x43cd74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x43cd78: 0x80640044  lb          $a0, 0x44($v1)
    ctx->pc = 0x43cd78u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x43cd7c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x43cd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x43cd80: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x43cd80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x43cd84: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x43cd84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x43cd88: 0x80640045  lb          $a0, 0x45($v1)
    ctx->pc = 0x43cd88u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 69)));
    // 0x43cd8c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x43cd8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x43cd90: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x43cd90u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x43cd94: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43cd94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43cd98: 0x80430044  lb          $v1, 0x44($v0)
    ctx->pc = 0x43cd98u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x43cd9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x43cd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x43cda0: 0x8044004b  lb          $a0, 0x4B($v0)
    ctx->pc = 0x43cda0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 75)));
    // 0x43cda4: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x43cda4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x43cda8: 0x8f830d94  lw          $v1, 0xD94($gp)
    ctx->pc = 0x43cda8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43cdac: 0x80620044  lb          $v0, 0x44($v1)
    ctx->pc = 0x43cdacu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x43cdb0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x43cdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x43cdb4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x43cdb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x43cdb8: 0x8c640054  lw          $a0, 0x54($v1)
    ctx->pc = 0x43cdb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x43cdbc: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x43cdbcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
    // 0x43cdc0: 0x8f830d94  lw          $v1, 0xD94($gp)
    ctx->pc = 0x43cdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43cdc4: 0x80620044  lb          $v0, 0x44($v1)
    ctx->pc = 0x43cdc4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x43cdc8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x43cdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x43cdcc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x43cdccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x43cdd0: 0x8c64006c  lw          $a0, 0x6C($v1)
    ctx->pc = 0x43cdd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
    // 0x43cdd4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x43CDD4u;
    {
        const bool branch_taken_0x43cdd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CDD4u;
        // 0x43cdd8: 0xaca4000c  sw          $a0, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cdd4) {
            ctx->pc = 0x43CE24u;
            goto label_43ce24;
        }
    }
    ctx->pc = 0x43CDDCu;
label_43cddc:
    // 0x43cddc: 0x8f850d94  lw          $a1, 0xD94($gp)
    ctx->pc = 0x43cddcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43cde0: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x43cde0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x43cde4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43CDE4u;
    {
        const bool branch_taken_0x43cde4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CDE4u;
        // 0x43cde8: 0x24a501b4  addiu       $a1, $a1, 0x1B4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 436));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cde4) {
            ctx->pc = 0x43CE04u;
            goto label_43ce04;
        }
    }
    ctx->pc = 0x43CDECu;
    // 0x43cdec: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x43cdecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x43cdf0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x43cdf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x43cdf4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x43CDF4u;
    SET_GPR_U32(ctx, 31, 0x43CDFCu);
    ctx->pc = 0x43CDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43CDF4u;
    // 0x43cdf8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x43CDF4u, 0x43CDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43CDFCu;
label_43cdfc:
    // 0x43cdfc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x43CDFCu;
    {
        const bool branch_taken_0x43cdfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CDFCu;
        // 0x43ce00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cdfc) {
            ctx->pc = 0x43CE28u;
            goto label_43ce28;
        }
    }
    ctx->pc = 0x43CE04u;
label_43ce04:
    // 0x43ce04: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x43ce04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x43ce08: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x43ce08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x43ce0c: 0x9044e500  lbu         $a0, -0x1B00($v0)
    ctx->pc = 0x43ce0cu;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x90E500u));
    // 0x43ce10: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x43ce10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x43ce14: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x43CE14u;
    {
        const bool branch_taken_0x43ce14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CE14u;
        // 0x43ce18: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ce14) {
            ctx->pc = 0x43CE24u;
            goto label_43ce24;
        }
    }
    ctx->pc = 0x43CE1Cu;
label_43ce1c:
    // 0x43ce1c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43CE1Cu;
    {
        const bool branch_taken_0x43ce1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CE1Cu;
        // 0x43ce20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ce1c) {
            ctx->pc = 0x43CE28u;
            goto label_43ce28;
        }
    }
    ctx->pc = 0x43CE24u;
label_43ce24:
    // 0x43ce24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43ce24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_43ce28:
    // 0x43ce28: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x43ce28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x43ce2c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x43ce2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43ce30: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x43ce30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43ce34: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x43ce34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43ce38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43ce38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43ce3c: 0x3e00008  jr          $ra
    ctx->pc = 0x43CE3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43CE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CE3Cu;
        // 0x43ce40: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43CE3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43CE44u;
    // 0x43ce44: 0x0  nop
    ctx->pc = 0x43ce44u;
    // NOP
}
