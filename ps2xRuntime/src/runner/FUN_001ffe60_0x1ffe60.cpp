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

// Function: FUN_001ffe60
// Address: 0x1ffe60 - 0x200370
void FUN_001ffe60_0x1ffe60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ffe60_0x1ffe60");
#endif

    switch (ctx->pc) {
        case 0x1ffeccu: goto label_1ffecc;
        case 0x1fff14u: goto label_1fff14;
        case 0x1fff34u: goto label_1fff34;
        case 0x1fff54u: goto label_1fff54;
        case 0x1fffc0u: goto label_1fffc0;
        case 0x1fffe0u: goto label_1fffe0;
        case 0x200000u: goto label_200000;
        case 0x200020u: goto label_200020;
        case 0x200040u: goto label_200040;
        case 0x2000bcu: goto label_2000bc;
        case 0x2000dcu: goto label_2000dc;
        case 0x2000fcu: goto label_2000fc;
        case 0x20011cu: goto label_20011c;
        case 0x200180u: goto label_200180;
        case 0x2001a0u: goto label_2001a0;
        case 0x2001c0u: goto label_2001c0;
        case 0x2001e0u: goto label_2001e0;
        case 0x200244u: goto label_200244;
        case 0x200264u: goto label_200264;
        case 0x200284u: goto label_200284;
        case 0x2002a4u: goto label_2002a4;
        case 0x2002c4u: goto label_2002c4;
        default: break;
    }

    ctx->pc = 0x1ffe60u;

    // 0x1ffe60: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1ffe60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1ffe64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ffe64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffe68: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1ffe68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1ffe6c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1ffe6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffe70: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1ffe70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1ffe74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ffe74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffe78: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1ffe78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffe7c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1ffe7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1ffe80: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1ffe80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1ffe84: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1ffe84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1ffe88: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ffe88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffe8c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1ffe8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1ffe90: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1ffe90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ffe94: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1ffe94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x1ffe98: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1ffe98u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ffe9c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x1ffe9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x1ffea0: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x1ffea0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ffea4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ffea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ffea8: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1ffea8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffeac: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1ffeacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1ffeb0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1ffeb0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ffeb4: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1ffeb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1ffeb8: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1ffeb8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ffebc: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1ffebcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1ffec0: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1ffec0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1ffec4: 0xc07fc48  jal         func_1FF120
    ctx->pc = 0x1FFEC4u;
    SET_GPR_U32(ctx, 31, 0x1FFECCu);
    ctx->pc = 0x1FFEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FFEC4u;
    // 0x1ffec8: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF120u, 0x1FFEC4u, 0x1FFECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFECCu;
label_1ffecc:
    // 0x1ffecc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1ffeccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffed0: 0x14e00008  bnez        $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FFED0u;
    {
        const bool branch_taken_0x1ffed0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FFED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFED0u;
        // 0x1ffed4: 0x247b80a  movz        $s7, $s2, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffed0) {
            ctx->pc = 0x1FFEF4u;
            goto label_1ffef4;
        }
    }
    ctx->pc = 0x1FFED8u;
    // 0x1ffed8: 0x52200007  beql        $s1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FFED8u;
    {
        const bool branch_taken_0x1ffed8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ffed8) {
            ctx->pc = 0x1FFEDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FFED8u;
            // 0x1ffedc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FFEF8u;
            goto label_1ffef8;
        }
    }
    ctx->pc = 0x1FFEE0u;
    // 0x1ffee0: 0x12e00004  beqz        $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FFEE0u;
    {
        const bool branch_taken_0x1ffee0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFEE0u;
        // 0x1ffee4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffee0) {
            ctx->pc = 0x1FFEF4u;
            goto label_1ffef4;
        }
    }
    ctx->pc = 0x1FFEE8u;
    // 0x1ffee8: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1ffee8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ffeec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FFEECu;
    {
        const bool branch_taken_0x1ffeec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFEECu;
        // 0x1ffef0: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffeec) {
            ctx->pc = 0x1FFEF8u;
            goto label_1ffef8;
        }
    }
    ctx->pc = 0x1FFEF4u;
label_1ffef4:
    // 0x1ffef4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ffef4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ffef8:
    // 0x1ffef8: 0x14e0002a  bnez        $a3, . + 4 + (0x2A << 2)
    ctx->pc = 0x1FFEF8u;
    {
        const bool branch_taken_0x1ffef8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FFEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFEF8u;
        // 0x1ffefc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffef8) {
            ctx->pc = 0x1FFFA4u;
            goto label_1fffa4;
        }
    }
    ctx->pc = 0x1FFF00u;
    // 0x1fff00: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1fff00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fff04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1fff04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fff08: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1fff08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1fff0c: 0xc07fc48  jal         func_1FF120
    ctx->pc = 0x1FFF0Cu;
    SET_GPR_U32(ctx, 31, 0x1FFF14u);
    ctx->pc = 0x1FFF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FFF0Cu;
    // 0x1fff10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF120u, 0x1FFF0Cu, 0x1FFF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFF14u;
label_1fff14:
    // 0x1fff14: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1fff14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fff18: 0x14e00021  bnez        $a3, . + 4 + (0x21 << 2)
    ctx->pc = 0x1FFF18u;
    {
        const bool branch_taken_0x1fff18 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FFF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFF18u;
        // 0x1fff1c: 0x7b00b  movn        $s6, $zero, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fff18) {
            ctx->pc = 0x1FFFA0u;
            goto label_1fffa0;
        }
    }
    ctx->pc = 0x1FFF20u;
    // 0x1fff20: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x1fff20u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1fff24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1fff24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fff28: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1fff28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1fff2c: 0xc07fc48  jal         func_1FF120
    ctx->pc = 0x1FFF2Cu;
    SET_GPR_U32(ctx, 31, 0x1FFF34u);
    ctx->pc = 0x1FFF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FFF2Cu;
    // 0x1fff30: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF120u, 0x1FFF2Cu, 0x1FFF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFF34u;
label_1fff34:
    // 0x1fff34: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1fff34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fff38: 0x14e00019  bnez        $a3, . + 4 + (0x19 << 2)
    ctx->pc = 0x1FFF38u;
    {
        const bool branch_taken_0x1fff38 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FFF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFF38u;
        // 0x1fff3c: 0x7b00b  movn        $s6, $zero, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fff38) {
            ctx->pc = 0x1FFFA0u;
            goto label_1fffa0;
        }
    }
    ctx->pc = 0x1FFF40u;
    // 0x1fff40: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x1fff40u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1fff44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1fff44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fff48: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1fff48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1fff4c: 0xc07fc48  jal         func_1FF120
    ctx->pc = 0x1FFF4Cu;
    SET_GPR_U32(ctx, 31, 0x1FFF54u);
    ctx->pc = 0x1FFF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FFF4Cu;
    // 0x1fff50: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF120u, 0x1FFF4Cu, 0x1FFF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFF54u;
label_1fff54:
    // 0x1fff54: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1fff54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fff58: 0x14e00011  bnez        $a3, . + 4 + (0x11 << 2)
    ctx->pc = 0x1FFF58u;
    {
        const bool branch_taken_0x1fff58 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FFF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFF58u;
        // 0x1fff5c: 0x7b00b  movn        $s6, $zero, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fff58) {
            ctx->pc = 0x1FFFA0u;
            goto label_1fffa0;
        }
    }
    ctx->pc = 0x1FFF60u;
    // 0x1fff60: 0x52200010  beql        $s1, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x1FFF60u;
    {
        const bool branch_taken_0x1fff60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fff60) {
            ctx->pc = 0x1FFF64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FFF60u;
            // 0x1fff64: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FFFA4u;
            goto label_1fffa4;
        }
    }
    ctx->pc = 0x1FFF68u;
    // 0x1fff68: 0x12c0000d  beqz        $s6, . + 4 + (0xD << 2)
    ctx->pc = 0x1FFF68u;
    {
        const bool branch_taken_0x1fff68 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFF68u;
        // 0x1fff6c: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fff68) {
            ctx->pc = 0x1FFFA0u;
            goto label_1fffa0;
        }
    }
    ctx->pc = 0x1FFF70u;
    // 0x1fff70: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1fff70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fff74: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x1fff74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1fff78: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FFF78u;
    {
        const bool branch_taken_0x1fff78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fff78) {
            ctx->pc = 0x1FFF7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FFF78u;
            // 0x1fff7c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FFF80u;
            goto label_1fff80;
        }
    }
    ctx->pc = 0x1FFF80u;
label_1fff80:
    // 0x1fff80: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x1fff80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fff84: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x1fff84u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fff88: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1fff88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1fff8c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1fff8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1fff90: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1fff90u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1fff94: 0x1012  mflo        $v0
    ctx->pc = 0x1fff94u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1fff98: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FFF98u;
    {
        const bool branch_taken_0x1fff98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFF98u;
        // 0x1fff9c: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fff98) {
            ctx->pc = 0x1FFFA4u;
            goto label_1fffa4;
        }
    }
    ctx->pc = 0x1FFFA0u;
label_1fffa0:
    // 0x1fffa0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1fffa0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fffa4:
    // 0x1fffa4: 0x14e0003e  bnez        $a3, . + 4 + (0x3E << 2)
    ctx->pc = 0x1FFFA4u;
    {
        const bool branch_taken_0x1fffa4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FFFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFFA4u;
        // 0x1fffa8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fffa4) {
            ctx->pc = 0x2000A0u;
            goto label_2000a0;
        }
    }
    ctx->pc = 0x1FFFACu;
    // 0x1fffac: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1fffacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fffb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1fffb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fffb4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1fffb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1fffb8: 0xc07fc48  jal         func_1FF120
    ctx->pc = 0x1FFFB8u;
    SET_GPR_U32(ctx, 31, 0x1FFFC0u);
    ctx->pc = 0x1FFFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FFFB8u;
    // 0x1fffbc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF120u, 0x1FFFB8u, 0x1FFFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFFC0u;
label_1fffc0:
    // 0x1fffc0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1fffc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fffc4: 0x14e00035  bnez        $a3, . + 4 + (0x35 << 2)
    ctx->pc = 0x1FFFC4u;
    {
        const bool branch_taken_0x1fffc4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FFFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFFC4u;
        // 0x1fffc8: 0x7980b  movn        $s3, $zero, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fffc4) {
            ctx->pc = 0x20009Cu;
            goto label_20009c;
        }
    }
    ctx->pc = 0x1FFFCCu;
    // 0x1fffcc: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x1fffccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1fffd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1fffd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fffd4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1fffd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1fffd8: 0xc07fc48  jal         func_1FF120
    ctx->pc = 0x1FFFD8u;
    SET_GPR_U32(ctx, 31, 0x1FFFE0u);
    ctx->pc = 0x1FFFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FFFD8u;
    // 0x1fffdc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF120u, 0x1FFFD8u, 0x1FFFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFFE0u;
label_1fffe0:
    // 0x1fffe0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1fffe0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fffe4: 0x14e0002d  bnez        $a3, . + 4 + (0x2D << 2)
    ctx->pc = 0x1FFFE4u;
    {
        const bool branch_taken_0x1fffe4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FFFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFFE4u;
        // 0x1fffe8: 0x7980b  movn        $s3, $zero, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fffe4) {
            ctx->pc = 0x20009Cu;
            goto label_20009c;
        }
    }
    ctx->pc = 0x1FFFECu;
    // 0x1fffec: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x1fffecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1ffff0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ffff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffff4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1ffff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1ffff8: 0xc07fc48  jal         func_1FF120
    ctx->pc = 0x1FFFF8u;
    SET_GPR_U32(ctx, 31, 0x200000u);
    ctx->pc = 0x1FFFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FFFF8u;
    // 0x1ffffc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF120u, 0x1FFFF8u, 0x200000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200000u;
label_200000:
    // 0x200000: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x200000u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200004: 0x14e00025  bnez        $a3, . + 4 + (0x25 << 2)
    ctx->pc = 0x200004u;
    {
        const bool branch_taken_0x200004 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x200008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200004u;
        // 0x200008: 0x7980b  movn        $s3, $zero, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200004) {
            ctx->pc = 0x20009Cu;
            goto label_20009c;
        }
    }
    ctx->pc = 0x20000Cu;
    // 0x20000c: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x20000cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x200010: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x200010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200014: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x200014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x200018: 0xc07fc48  jal         func_1FF120
    ctx->pc = 0x200018u;
    SET_GPR_U32(ctx, 31, 0x200020u);
    ctx->pc = 0x20001Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200018u;
    // 0x20001c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF120u, 0x200018u, 0x200020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200020u;
label_200020:
    // 0x200020: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x200020u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200024: 0x14e0001d  bnez        $a3, . + 4 + (0x1D << 2)
    ctx->pc = 0x200024u;
    {
        const bool branch_taken_0x200024 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x200028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200024u;
        // 0x200028: 0x7980b  movn        $s3, $zero, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200024) {
            ctx->pc = 0x20009Cu;
            goto label_20009c;
        }
    }
    ctx->pc = 0x20002Cu;
    // 0x20002c: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x20002cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x200030: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x200030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200034: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x200034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x200038: 0xc07fc48  jal         func_1FF120
    ctx->pc = 0x200038u;
    SET_GPR_U32(ctx, 31, 0x200040u);
    ctx->pc = 0x20003Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200038u;
    // 0x20003c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF120u, 0x200038u, 0x200040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200040u;
label_200040:
    // 0x200040: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x200040u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200044: 0x14e00015  bnez        $a3, . + 4 + (0x15 << 2)
    ctx->pc = 0x200044u;
    {
        const bool branch_taken_0x200044 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x200048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200044u;
        // 0x200048: 0x7980b  movn        $s3, $zero, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200044) {
            ctx->pc = 0x20009Cu;
            goto label_20009c;
        }
    }
    ctx->pc = 0x20004Cu;
    // 0x20004c: 0x52200014  beql        $s1, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x20004Cu;
    {
        const bool branch_taken_0x20004c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x20004c) {
            ctx->pc = 0x200050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20004Cu;
            // 0x200050: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2000A0u;
            goto label_2000a0;
        }
    }
    ctx->pc = 0x200054u;
    // 0x200054: 0x12600011  beqz        $s3, . + 4 + (0x11 << 2)
    ctx->pc = 0x200054u;
    {
        const bool branch_taken_0x200054 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x200058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200054u;
        // 0x200058: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200054) {
            ctx->pc = 0x20009Cu;
            goto label_20009c;
        }
    }
    ctx->pc = 0x20005Cu;
    // 0x20005c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x20005cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x200060: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x200060u;
    {
        const bool branch_taken_0x200060 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x200060) {
            ctx->pc = 0x200064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200060u;
            // 0x200064: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x200068u;
            goto label_200068;
        }
    }
    ctx->pc = 0x200068u;
label_200068:
    // 0x200068: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x200068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20006c: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x20006cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x200070: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x200070u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x200074: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x200074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x200078: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x200078u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x20007c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20007cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x200080: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x200080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x200084: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x200084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x200088: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x200088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20008c: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x20008cu;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x200090: 0x1012  mflo        $v0
    ctx->pc = 0x200090u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x200094: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x200094u;
    {
        const bool branch_taken_0x200094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200094u;
        // 0x200098: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200094) {
            ctx->pc = 0x2000A0u;
            goto label_2000a0;
        }
    }
    ctx->pc = 0x20009Cu;
label_20009c:
    // 0x20009c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x20009cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2000a0:
    // 0x2000a0: 0x14e00030  bnez        $a3, . + 4 + (0x30 << 2)
    ctx->pc = 0x2000A0u;
    {
        const bool branch_taken_0x2000a0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x2000A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2000A0u;
        // 0x2000a4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2000a0) {
            ctx->pc = 0x200164u;
            goto label_200164;
        }
    }
    ctx->pc = 0x2000A8u;
    // 0x2000a8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2000a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2000ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2000acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2000b0: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x2000b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2000b4: 0xc07fc48  jal         func_1FF120
    ctx->pc = 0x2000B4u;
    SET_GPR_U32(ctx, 31, 0x2000BCu);
    ctx->pc = 0x2000B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2000B4u;
    // 0x2000b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF120u, 0x2000B4u, 0x2000BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2000BCu;
label_2000bc:
    // 0x2000bc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2000bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2000c0: 0x14e00027  bnez        $a3, . + 4 + (0x27 << 2)
    ctx->pc = 0x2000C0u;
    {
        const bool branch_taken_0x2000c0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x2000C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2000C0u;
        // 0x2000c4: 0x7a00b  movn        $s4, $zero, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2000c0) {
            ctx->pc = 0x200160u;
            goto label_200160;
        }
    }
    ctx->pc = 0x2000C8u;
    // 0x2000c8: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x2000c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2000cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2000ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2000d0: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x2000d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2000d4: 0xc07fc48  jal         func_1FF120
    ctx->pc = 0x2000D4u;
    SET_GPR_U32(ctx, 31, 0x2000DCu);
    ctx->pc = 0x2000D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2000D4u;
    // 0x2000d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF120u, 0x2000D4u, 0x2000DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2000DCu;
label_2000dc:
    // 0x2000dc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2000dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2000e0: 0x14e0001f  bnez        $a3, . + 4 + (0x1F << 2)
    ctx->pc = 0x2000E0u;
    {
        const bool branch_taken_0x2000e0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x2000E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2000E0u;
        // 0x2000e4: 0x7a00b  movn        $s4, $zero, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2000e0) {
            ctx->pc = 0x200160u;
            goto label_200160;
        }
    }
    ctx->pc = 0x2000E8u;
    // 0x2000e8: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x2000e8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2000ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2000ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2000f0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x2000f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2000f4: 0xc07fc48  jal         func_1FF120
    ctx->pc = 0x2000F4u;
    SET_GPR_U32(ctx, 31, 0x2000FCu);
    ctx->pc = 0x2000F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2000F4u;
    // 0x2000f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF120u, 0x2000F4u, 0x2000FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2000FCu;
label_2000fc:
    // 0x2000fc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2000fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200100: 0x14e00017  bnez        $a3, . + 4 + (0x17 << 2)
    ctx->pc = 0x200100u;
    {
        const bool branch_taken_0x200100 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x200104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200100u;
        // 0x200104: 0x7a00b  movn        $s4, $zero, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200100) {
            ctx->pc = 0x200160u;
            goto label_200160;
        }
    }
    ctx->pc = 0x200108u;
    // 0x200108: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x200108u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x20010c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20010cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200110: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x200110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x200114: 0xc07fc48  jal         func_1FF120
    ctx->pc = 0x200114u;
    SET_GPR_U32(ctx, 31, 0x20011Cu);
    ctx->pc = 0x200118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200114u;
    // 0x200118: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF120u, 0x200114u, 0x20011Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20011Cu;
label_20011c:
    // 0x20011c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x20011cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200120: 0x14e0000f  bnez        $a3, . + 4 + (0xF << 2)
    ctx->pc = 0x200120u;
    {
        const bool branch_taken_0x200120 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x200124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200120u;
        // 0x200124: 0x7a00b  movn        $s4, $zero, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200120) {
            ctx->pc = 0x200160u;
            goto label_200160;
        }
    }
    ctx->pc = 0x200128u;
    // 0x200128: 0x5220000e  beql        $s1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x200128u;
    {
        const bool branch_taken_0x200128 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x200128) {
            ctx->pc = 0x20012Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200128u;
            // 0x20012c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200164u;
            goto label_200164;
        }
    }
    ctx->pc = 0x200130u;
    // 0x200130: 0x1280000b  beqz        $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x200130u;
    {
        const bool branch_taken_0x200130 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x200134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200130u;
        // 0x200134: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200130) {
            ctx->pc = 0x200160u;
            goto label_200160;
        }
    }
    ctx->pc = 0x200138u;
    // 0x200138: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x200138u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20013c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x20013cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x200140: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x200140u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x200144: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x200144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x200148: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x200148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20014c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x20014cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x200150: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x200150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x200154: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x200154u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x200158: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x200158u;
    {
        const bool branch_taken_0x200158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20015Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200158u;
        // 0x20015c: 0xae220028  sw          $v0, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200158) {
            ctx->pc = 0x200164u;
            goto label_200164;
        }
    }
    ctx->pc = 0x200160u;
label_200160:
    // 0x200160: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x200160u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_200164:
    // 0x200164: 0x14e00030  bnez        $a3, . + 4 + (0x30 << 2)
    ctx->pc = 0x200164u;
    {
        const bool branch_taken_0x200164 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x200168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200164u;
        // 0x200168: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200164) {
            ctx->pc = 0x200228u;
            goto label_200228;
        }
    }
    ctx->pc = 0x20016Cu;
    // 0x20016c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x20016cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200170: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x200170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200174: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x200174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x200178: 0xc07fc48  jal         func_1FF120
    ctx->pc = 0x200178u;
    SET_GPR_U32(ctx, 31, 0x200180u);
    ctx->pc = 0x20017Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200178u;
    // 0x20017c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF120u, 0x200178u, 0x200180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200180u;
label_200180:
    // 0x200180: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x200180u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200184: 0x14e00027  bnez        $a3, . + 4 + (0x27 << 2)
    ctx->pc = 0x200184u;
    {
        const bool branch_taken_0x200184 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x200188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200184u;
        // 0x200188: 0x7a80b  movn        $s5, $zero, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200184) {
            ctx->pc = 0x200224u;
            goto label_200224;
        }
    }
    ctx->pc = 0x20018Cu;
    // 0x20018c: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x20018cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x200190: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x200190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200194: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x200194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x200198: 0xc07fc48  jal         func_1FF120
    ctx->pc = 0x200198u;
    SET_GPR_U32(ctx, 31, 0x2001A0u);
    ctx->pc = 0x20019Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200198u;
    // 0x20019c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF120u, 0x200198u, 0x2001A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2001A0u;
label_2001a0:
    // 0x2001a0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2001a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2001a4: 0x14e0001f  bnez        $a3, . + 4 + (0x1F << 2)
    ctx->pc = 0x2001A4u;
    {
        const bool branch_taken_0x2001a4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x2001A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2001A4u;
        // 0x2001a8: 0x7a80b  movn        $s5, $zero, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2001a4) {
            ctx->pc = 0x200224u;
            goto label_200224;
        }
    }
    ctx->pc = 0x2001ACu;
    // 0x2001ac: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x2001acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2001b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2001b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2001b4: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x2001b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2001b8: 0xc07fc48  jal         func_1FF120
    ctx->pc = 0x2001B8u;
    SET_GPR_U32(ctx, 31, 0x2001C0u);
    ctx->pc = 0x2001BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2001B8u;
    // 0x2001bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF120u, 0x2001B8u, 0x2001C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2001C0u;
label_2001c0:
    // 0x2001c0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2001c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2001c4: 0x14e00017  bnez        $a3, . + 4 + (0x17 << 2)
    ctx->pc = 0x2001C4u;
    {
        const bool branch_taken_0x2001c4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x2001C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2001C4u;
        // 0x2001c8: 0x7a80b  movn        $s5, $zero, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2001c4) {
            ctx->pc = 0x200224u;
            goto label_200224;
        }
    }
    ctx->pc = 0x2001CCu;
    // 0x2001cc: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x2001ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x2001d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2001d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2001d4: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x2001d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2001d8: 0xc07fc48  jal         func_1FF120
    ctx->pc = 0x2001D8u;
    SET_GPR_U32(ctx, 31, 0x2001E0u);
    ctx->pc = 0x2001DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2001D8u;
    // 0x2001dc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF120u, 0x2001D8u, 0x2001E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2001E0u;
label_2001e0:
    // 0x2001e0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2001e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2001e4: 0x14e0000f  bnez        $a3, . + 4 + (0xF << 2)
    ctx->pc = 0x2001E4u;
    {
        const bool branch_taken_0x2001e4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x2001E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2001E4u;
        // 0x2001e8: 0x7a80b  movn        $s5, $zero, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2001e4) {
            ctx->pc = 0x200224u;
            goto label_200224;
        }
    }
    ctx->pc = 0x2001ECu;
    // 0x2001ec: 0x5220000e  beql        $s1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x2001ECu;
    {
        const bool branch_taken_0x2001ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2001ec) {
            ctx->pc = 0x2001F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2001ECu;
            // 0x2001f0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200228u;
            goto label_200228;
        }
    }
    ctx->pc = 0x2001F4u;
    // 0x2001f4: 0x12a0000b  beqz        $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x2001F4u;
    {
        const bool branch_taken_0x2001f4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x2001F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2001F4u;
        // 0x2001f8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2001f4) {
            ctx->pc = 0x200224u;
            goto label_200224;
        }
    }
    ctx->pc = 0x2001FCu;
    // 0x2001fc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x2001fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x200200: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x200200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x200204: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x200204u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x200208: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x200208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x20020c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20020cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x200210: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x200210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x200214: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x200214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x200218: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x200218u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x20021c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20021Cu;
    {
        const bool branch_taken_0x20021c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20021Cu;
        // 0x200220: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20021c) {
            ctx->pc = 0x200228u;
            goto label_200228;
        }
    }
    ctx->pc = 0x200224u;
label_200224:
    // 0x200224: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x200224u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_200228:
    // 0x200228: 0x14e0003e  bnez        $a3, . + 4 + (0x3E << 2)
    ctx->pc = 0x200228u;
    {
        const bool branch_taken_0x200228 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x20022Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200228u;
        // 0x20022c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200228) {
            ctx->pc = 0x200324u;
            goto label_200324;
        }
    }
    ctx->pc = 0x200230u;
    // 0x200230: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x200230u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200234: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x200234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200238: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x200238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x20023c: 0xc07fc48  jal         func_1FF120
    ctx->pc = 0x20023Cu;
    SET_GPR_U32(ctx, 31, 0x200244u);
    ctx->pc = 0x200240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20023Cu;
    // 0x200240: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF120u, 0x20023Cu, 0x200244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200244u;
label_200244:
    // 0x200244: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x200244u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200248: 0x14e00035  bnez        $a3, . + 4 + (0x35 << 2)
    ctx->pc = 0x200248u;
    {
        const bool branch_taken_0x200248 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x20024Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200248u;
        // 0x20024c: 0x7900b  movn        $s2, $zero, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200248) {
            ctx->pc = 0x200320u;
            goto label_200320;
        }
    }
    ctx->pc = 0x200250u;
    // 0x200250: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x200250u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x200254: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x200254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200258: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x200258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x20025c: 0xc07fc48  jal         func_1FF120
    ctx->pc = 0x20025Cu;
    SET_GPR_U32(ctx, 31, 0x200264u);
    ctx->pc = 0x200260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20025Cu;
    // 0x200260: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF120u, 0x20025Cu, 0x200264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200264u;
label_200264:
    // 0x200264: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x200264u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200268: 0x14e0002d  bnez        $a3, . + 4 + (0x2D << 2)
    ctx->pc = 0x200268u;
    {
        const bool branch_taken_0x200268 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x20026Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200268u;
        // 0x20026c: 0x7900b  movn        $s2, $zero, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200268) {
            ctx->pc = 0x200320u;
            goto label_200320;
        }
    }
    ctx->pc = 0x200270u;
    // 0x200270: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x200270u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x200274: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x200274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200278: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x200278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x20027c: 0xc07fc48  jal         func_1FF120
    ctx->pc = 0x20027Cu;
    SET_GPR_U32(ctx, 31, 0x200284u);
    ctx->pc = 0x200280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20027Cu;
    // 0x200280: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF120u, 0x20027Cu, 0x200284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200284u;
label_200284:
    // 0x200284: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x200284u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200288: 0x14e00025  bnez        $a3, . + 4 + (0x25 << 2)
    ctx->pc = 0x200288u;
    {
        const bool branch_taken_0x200288 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x20028Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200288u;
        // 0x20028c: 0x7900b  movn        $s2, $zero, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200288) {
            ctx->pc = 0x200320u;
            goto label_200320;
        }
    }
    ctx->pc = 0x200290u;
    // 0x200290: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x200290u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x200294: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x200294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200298: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x200298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x20029c: 0xc07fc48  jal         func_1FF120
    ctx->pc = 0x20029Cu;
    SET_GPR_U32(ctx, 31, 0x2002A4u);
    ctx->pc = 0x2002A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20029Cu;
    // 0x2002a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF120u, 0x20029Cu, 0x2002A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2002A4u;
label_2002a4:
    // 0x2002a4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2002a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2002a8: 0x14e0001d  bnez        $a3, . + 4 + (0x1D << 2)
    ctx->pc = 0x2002A8u;
    {
        const bool branch_taken_0x2002a8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x2002ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2002A8u;
        // 0x2002ac: 0x7900b  movn        $s2, $zero, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2002a8) {
            ctx->pc = 0x200320u;
            goto label_200320;
        }
    }
    ctx->pc = 0x2002B0u;
    // 0x2002b0: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x2002b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2002b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2002b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2002b8: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x2002b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2002bc: 0xc07fc48  jal         func_1FF120
    ctx->pc = 0x2002BCu;
    SET_GPR_U32(ctx, 31, 0x2002C4u);
    ctx->pc = 0x2002C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2002BCu;
    // 0x2002c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF120u, 0x2002BCu, 0x2002C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2002C4u;
label_2002c4:
    // 0x2002c4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2002c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2002c8: 0x14e00015  bnez        $a3, . + 4 + (0x15 << 2)
    ctx->pc = 0x2002C8u;
    {
        const bool branch_taken_0x2002c8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x2002CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2002C8u;
        // 0x2002cc: 0x7900b  movn        $s2, $zero, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2002c8) {
            ctx->pc = 0x200320u;
            goto label_200320;
        }
    }
    ctx->pc = 0x2002D0u;
    // 0x2002d0: 0x52200014  beql        $s1, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x2002D0u;
    {
        const bool branch_taken_0x2002d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2002d0) {
            ctx->pc = 0x2002D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2002D0u;
            // 0x2002d4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200324u;
            goto label_200324;
        }
    }
    ctx->pc = 0x2002D8u;
    // 0x2002d8: 0x12400011  beqz        $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x2002D8u;
    {
        const bool branch_taken_0x2002d8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2002DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2002D8u;
        // 0x2002dc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2002d8) {
            ctx->pc = 0x200320u;
            goto label_200320;
        }
    }
    ctx->pc = 0x2002E0u;
    // 0x2002e0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2002e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2002e4: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2002E4u;
    {
        const bool branch_taken_0x2002e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2002e4) {
            ctx->pc = 0x2002E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2002E4u;
            // 0x2002e8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2002ECu;
            goto label_2002ec;
        }
    }
    ctx->pc = 0x2002ECu;
label_2002ec:
    // 0x2002ec: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2002ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2002f0: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x2002f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2002f4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2002f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2002f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2002f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2002fc: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x2002fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x200300: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x200300u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x200304: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x200304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x200308: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x200308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x20030c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20030cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x200310: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x200310u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x200314: 0x1012  mflo        $v0
    ctx->pc = 0x200314u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x200318: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x200318u;
    {
        const bool branch_taken_0x200318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20031Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200318u;
        // 0x20031c: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200318) {
            ctx->pc = 0x200324u;
            goto label_200324;
        }
    }
    ctx->pc = 0x200320u;
label_200320:
    // 0x200320: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x200320u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_200324:
    // 0x200324: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x200324u;
    {
        const bool branch_taken_0x200324 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x200328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200324u;
        // 0x200328: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200324) {
            ctx->pc = 0x200344u;
            goto label_200344;
        }
    }
    ctx->pc = 0x20032Cu;
    // 0x20032c: 0xa232006c  sb          $s2, 0x6C($s1)
    ctx->pc = 0x20032cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 108), (uint8_t)GPR_U32(ctx, 18));
    // 0x200330: 0xa2370067  sb          $s7, 0x67($s1)
    ctx->pc = 0x200330u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 103), (uint8_t)GPR_U32(ctx, 23));
    // 0x200334: 0xa2360068  sb          $s6, 0x68($s1)
    ctx->pc = 0x200334u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 104), (uint8_t)GPR_U32(ctx, 22));
    // 0x200338: 0xa2330069  sb          $s3, 0x69($s1)
    ctx->pc = 0x200338u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 105), (uint8_t)GPR_U32(ctx, 19));
    // 0x20033c: 0xa234006a  sb          $s4, 0x6A($s1)
    ctx->pc = 0x20033cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 106), (uint8_t)GPR_U32(ctx, 20));
    // 0x200340: 0xa235006b  sb          $s5, 0x6B($s1)
    ctx->pc = 0x200340u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 107), (uint8_t)GPR_U32(ctx, 21));
label_200344:
    // 0x200344: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x200344u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200348: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x200348u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20034c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x20034cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x200350: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x200350u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x200354: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x200354u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x200358: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x200358u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20035c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x20035cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x200360: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x200360u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x200364: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x200364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x200368: 0x3e00008  jr          $ra
    ctx->pc = 0x200368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20036Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200368u;
        // 0x20036c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x200370u;
}
