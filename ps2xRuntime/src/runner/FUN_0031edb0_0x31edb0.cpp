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

// Function: FUN_0031edb0
// Address: 0x31edb0 - 0x31ee80
void FUN_0031edb0_0x31edb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031edb0_0x31edb0");
#endif

    switch (ctx->pc) {
        case 0x31edb0u: goto label_31edb0;
        case 0x31edb4u: goto label_31edb4;
        case 0x31edb8u: goto label_31edb8;
        case 0x31edbcu: goto label_31edbc;
        case 0x31edc0u: goto label_31edc0;
        case 0x31edc4u: goto label_31edc4;
        case 0x31edc8u: goto label_31edc8;
        case 0x31edccu: goto label_31edcc;
        case 0x31edd0u: goto label_31edd0;
        case 0x31edd4u: goto label_31edd4;
        case 0x31edd8u: goto label_31edd8;
        case 0x31eddcu: goto label_31eddc;
        case 0x31ede0u: goto label_31ede0;
        case 0x31ede4u: goto label_31ede4;
        case 0x31ede8u: goto label_31ede8;
        case 0x31edecu: goto label_31edec;
        case 0x31edf0u: goto label_31edf0;
        case 0x31edf4u: goto label_31edf4;
        case 0x31edf8u: goto label_31edf8;
        case 0x31edfcu: goto label_31edfc;
        case 0x31ee00u: goto label_31ee00;
        case 0x31ee04u: goto label_31ee04;
        case 0x31ee08u: goto label_31ee08;
        case 0x31ee0cu: goto label_31ee0c;
        case 0x31ee10u: goto label_31ee10;
        case 0x31ee14u: goto label_31ee14;
        case 0x31ee18u: goto label_31ee18;
        case 0x31ee1cu: goto label_31ee1c;
        case 0x31ee20u: goto label_31ee20;
        case 0x31ee24u: goto label_31ee24;
        case 0x31ee28u: goto label_31ee28;
        case 0x31ee2cu: goto label_31ee2c;
        case 0x31ee30u: goto label_31ee30;
        case 0x31ee34u: goto label_31ee34;
        case 0x31ee38u: goto label_31ee38;
        case 0x31ee3cu: goto label_31ee3c;
        case 0x31ee40u: goto label_31ee40;
        case 0x31ee44u: goto label_31ee44;
        case 0x31ee48u: goto label_31ee48;
        case 0x31ee4cu: goto label_31ee4c;
        case 0x31ee50u: goto label_31ee50;
        case 0x31ee54u: goto label_31ee54;
        case 0x31ee58u: goto label_31ee58;
        case 0x31ee5cu: goto label_31ee5c;
        case 0x31ee60u: goto label_31ee60;
        case 0x31ee64u: goto label_31ee64;
        case 0x31ee68u: goto label_31ee68;
        case 0x31ee6cu: goto label_31ee6c;
        case 0x31ee70u: goto label_31ee70;
        case 0x31ee74u: goto label_31ee74;
        case 0x31ee78u: goto label_31ee78;
        case 0x31ee7cu: goto label_31ee7c;
        default: break;
    }

    ctx->pc = 0x31edb0u;

label_31edb0:
    // 0x31edb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x31edb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_31edb4:
    // 0x31edb4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x31edb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_31edb8:
    // 0x31edb8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31edb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_31edbc:
    // 0x31edbc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x31edbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31edc0:
    // 0x31edc0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x31edc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_31edc4:
    // 0x31edc4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x31edc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_31edc8:
    // 0x31edc8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x31edc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_31edcc:
    // 0x31edcc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x31edccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31edd0:
    // 0x31edd0: 0x1240001d  beqz        $s2, . + 4 + (0x1D << 2)
label_31edd4:
    if (ctx->pc == 0x31EDD4u) {
        ctx->pc = 0x31EDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EDD0u;
        // 0x31edd4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EDD8u;
        goto label_31edd8;
    }
    ctx->pc = 0x31EDD0u;
    {
        const bool branch_taken_0x31edd0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x31EDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EDD0u;
        // 0x31edd4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31edd0) {
            ctx->pc = 0x31EE48u;
            goto label_31ee48;
        }
    }
    ctx->pc = 0x31EDD8u;
label_31edd8:
    // 0x31edd8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31edd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31eddc:
    // 0x31eddc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x31eddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_31ede0:
    // 0x31ede0: 0x8c642cd4  lw          $a0, 0x2CD4($v1)
    ctx->pc = 0x31ede0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11476)));
label_31ede4:
    // 0x31ede4: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x31ede4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
label_31ede8:
    // 0x31ede8: 0x2650000c  addiu       $s0, $s2, 0xC
    ctx->pc = 0x31ede8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_31edec:
    // 0x31edec: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x31edecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
label_31edf0:
    // 0x31edf0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x31edf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_31edf4:
    // 0x31edf4: 0x40f809  jalr        $v0
label_31edf8:
    if (ctx->pc == 0x31EDF8u) {
        ctx->pc = 0x31EDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EDF4u;
        // 0x31edf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EDFCu;
        goto label_31edfc;
    }
    ctx->pc = 0x31EDF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31EDFCu);
        ctx->pc = 0x31EDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EDF4u;
        // 0x31edf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31EDF4u, 0x31EDFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31EDFCu;
label_31edfc:
    // 0x31edfc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x31edfcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_31ee00:
    // 0x31ee00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x31ee00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31ee04:
    // 0x31ee04: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x31ee04u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
label_31ee08:
    // 0x31ee08: 0x2610fff7  addiu       $s0, $s0, -0x9
    ctx->pc = 0x31ee08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967287));
label_31ee0c:
    // 0x31ee0c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x31ee0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_31ee10:
    // 0x31ee10: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x31ee10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_31ee14:
    // 0x31ee14: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x31ee14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_31ee18:
    // 0x31ee18: 0xa4500004  sh          $s0, 0x4($v0)
    ctx->pc = 0x31ee18u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 16));
label_31ee1c:
    // 0x31ee1c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x31ee1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_31ee20:
    // 0x31ee20: 0xc1eb53a  jal         func_7AD4E8
label_31ee24:
    if (ctx->pc == 0x31EE24u) {
        ctx->pc = 0x31EE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EE20u;
        // 0x31ee24: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EE28u;
        goto label_31ee28;
    }
    ctx->pc = 0x31EE20u;
    SET_GPR_U32(ctx, 31, 0x31EE28u);
    ctx->pc = 0x31EE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EE20u;
    // 0x31ee24: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x31EE20u, 0x31EE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EE28u;
label_31ee28:
    // 0x31ee28: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x31ee28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_31ee2c:
    // 0x31ee2c: 0xa4720002  sh          $s2, 0x2($v1)
    ctx->pc = 0x31ee2cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 18));
label_31ee30:
    // 0x31ee30: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x31ee30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_31ee34:
    // 0x31ee34: 0xa4800006  sh          $zero, 0x6($a0)
    ctx->pc = 0x31ee34u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 0));
label_31ee38:
    // 0x31ee38: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x31ee38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_31ee3c:
    // 0x31ee3c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x31ee3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_31ee40:
    // 0x31ee40: 0x10000007  b           . + 4 + (0x7 << 2)
label_31ee44:
    if (ctx->pc == 0x31EE44u) {
        ctx->pc = 0x31EE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EE40u;
        // 0x31ee44: 0xa0400008  sb          $zero, 0x8($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EE48u;
        goto label_31ee48;
    }
    ctx->pc = 0x31EE40u;
    {
        const bool branch_taken_0x31ee40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31EE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EE40u;
        // 0x31ee44: 0xa0400008  sb          $zero, 0x8($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ee40) {
            ctx->pc = 0x31EE60u;
            goto label_31ee60;
        }
    }
    ctx->pc = 0x31EE48u;
label_31ee48:
    // 0x31ee48: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x31ee48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_31ee4c:
    // 0x31ee4c: 0x24832cc8  addiu       $v1, $a0, 0x2CC8
    ctx->pc = 0x31ee4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 11464));
label_31ee50:
    // 0x31ee50: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x31ee50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_31ee54:
    // 0x31ee54: 0x94822cc8  lhu         $v0, 0x2CC8($a0)
    ctx->pc = 0x31ee54u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 11464)));
label_31ee58:
    // 0x31ee58: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x31ee58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_31ee5c:
    // 0x31ee5c: 0xa4822cc8  sh          $v0, 0x2CC8($a0)
    ctx->pc = 0x31ee5cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 11464), (uint16_t)GPR_U32(ctx, 2));
label_31ee60:
    // 0x31ee60: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x31ee60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31ee64:
    // 0x31ee64: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x31ee64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31ee68:
    // 0x31ee68: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x31ee68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31ee6c:
    // 0x31ee6c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31ee6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31ee70:
    // 0x31ee70: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x31ee70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31ee74:
    // 0x31ee74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31ee74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31ee78:
    // 0x31ee78: 0x3e00008  jr          $ra
label_31ee7c:
    if (ctx->pc == 0x31EE7Cu) {
        ctx->pc = 0x31EE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EE78u;
        // 0x31ee7c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EE80u;
        goto label_fallthrough_0x31ee78;
    }
    ctx->pc = 0x31EE78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31EE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EE78u;
        // 0x31ee7c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31EE78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31ee78:
    ctx->pc = 0x31EE80u;
}
