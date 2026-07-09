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

// Function: sub_00782FA0
// Address: 0x782fa0 - 0x7830d0
void sub_00782FA0_0x782fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00782FA0_0x782fa0");
#endif

    ctx->pc = 0x782fa0u;

    // 0x782fa0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x782fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x782fa4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x782fa4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x782fa8: 0x8c880004  lw          $t0, 0x4($a0)
    ctx->pc = 0x782fa8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x782fac: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x782facu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x782fb0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x782FB0u;
    {
        const bool branch_taken_0x782fb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x782FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782FB0u;
        // 0x782fb4: 0xdc850010  ld          $a1, 0x10($a0) (Delay Slot)
        SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782fb0) {
            ctx->pc = 0x782FCCu;
            goto label_782fcc;
        }
    }
    ctx->pc = 0x782FB8u;
    // 0x782fb8: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x782fb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x782fbc: 0x2113c  dsll32      $v0, $v0, 4
    ctx->pc = 0x782fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 4));
    // 0x782fc0: 0x240707ff  addiu       $a3, $zero, 0x7FF
    ctx->pc = 0x782fc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x782fc4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x782FC4u;
    {
        const bool branch_taken_0x782fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x782FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782FC4u;
        // 0x782fc8: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782fc4) {
            ctx->pc = 0x783070u;
            goto label_783070;
        }
    }
    ctx->pc = 0x782FCCu;
label_782fcc:
    // 0x782fcc: 0x38620004  xori        $v0, $v1, 0x4
    ctx->pc = 0x782fccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
    // 0x782fd0: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x782FD0u;
    {
        const bool branch_taken_0x782fd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x782fd0) {
            ctx->pc = 0x782FD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x782FD0u;
            // 0x782fd4: 0x240707ff  addiu       $a3, $zero, 0x7FF (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78302Cu;
            goto label_78302c;
        }
    }
    ctx->pc = 0x782FD8u;
    // 0x782fd8: 0x38620002  xori        $v0, $v1, 0x2
    ctx->pc = 0x782fd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x782fdc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x782FDCu;
    {
        const bool branch_taken_0x782fdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x782fdc) {
            ctx->pc = 0x782FECu;
            goto label_782fec;
        }
    }
    ctx->pc = 0x782FE4u;
    // 0x782fe4: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x782FE4u;
    {
        const bool branch_taken_0x782fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x782FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782FE4u;
        // 0x782fe8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782fe4) {
            ctx->pc = 0x783070u;
            goto label_783070;
        }
    }
    ctx->pc = 0x782FECu;
label_782fec:
    // 0x782fec: 0x10a00020  beqz        $a1, . + 4 + (0x20 << 2)
    ctx->pc = 0x782FECu;
    {
        const bool branch_taken_0x782fec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x782fec) {
            ctx->pc = 0x783070u;
            goto label_783070;
        }
    }
    ctx->pc = 0x782FF4u;
    // 0x782ff4: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x782ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x782ff8: 0x2862fc02  slti        $v0, $v1, -0x3FE
    ctx->pc = 0x782ff8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294966274) ? 1 : 0);
    // 0x782ffc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x782FFCu;
    {
        const bool branch_taken_0x782ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x783000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782FFCu;
        // 0x783000: 0x2402fc02  addiu       $v0, $zero, -0x3FE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966274));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782ffc) {
            ctx->pc = 0x78301Cu;
            goto label_78301c;
        }
    }
    ctx->pc = 0x783004u;
    // 0x783004: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x783004u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x783008: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x783008u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x78300c: 0x14600017  bnez        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x78300Cu;
    {
        const bool branch_taken_0x78300c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x783010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78300Cu;
        // 0x783010: 0x452816  dsrlv       $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78300c) {
            ctx->pc = 0x78306Cu;
            goto label_78306c;
        }
    }
    ctx->pc = 0x783014u;
    // 0x783014: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x783014u;
    {
        const bool branch_taken_0x783014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x783018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783014u;
        // 0x783018: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783014) {
            ctx->pc = 0x78306Cu;
            goto label_78306c;
        }
    }
    ctx->pc = 0x78301Cu;
label_78301c:
    // 0x78301c: 0x28620400  slti        $v0, $v1, 0x400
    ctx->pc = 0x78301cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x783020: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x783020u;
    {
        const bool branch_taken_0x783020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x783024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783020u;
        // 0x783024: 0x246703ff  addiu       $a3, $v1, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783020) {
            ctx->pc = 0x783034u;
            goto label_783034;
        }
    }
    ctx->pc = 0x783028u;
    // 0x783028: 0x240707ff  addiu       $a3, $zero, 0x7FF
    ctx->pc = 0x783028u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
label_78302c:
    // 0x78302c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x78302Cu;
    {
        const bool branch_taken_0x78302c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x783030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78302Cu;
        // 0x783030: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78302c) {
            ctx->pc = 0x783070u;
            goto label_783070;
        }
    }
    ctx->pc = 0x783034u;
label_783034:
    // 0x783034: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x783034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x783038: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x783038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x78303c: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x78303Cu;
    {
        const bool branch_taken_0x78303c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x78303c) {
            ctx->pc = 0x783040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78303Cu;
            // 0x783040: 0x64a5007f  daddiu      $a1, $a1, 0x7F (Delay Slot)
            SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)127);
            ctx->in_delay_slot = false;
            ctx->pc = 0x783050u;
            goto label_783050;
        }
    }
    ctx->pc = 0x783044u;
    // 0x783044: 0x30a30100  andi        $v1, $a1, 0x100
    ctx->pc = 0x783044u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)256);
    // 0x783048: 0x64a20080  daddiu      $v0, $a1, 0x80
    ctx->pc = 0x783048u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)128);
    // 0x78304c: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x78304cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_783050:
    // 0x783050: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x783050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x783054: 0x210fa  dsrl        $v0, $v0, 3
    ctx->pc = 0x783054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 3);
    // 0x783058: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x783058u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x78305c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x78305Cu;
    {
        const bool branch_taken_0x78305c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78305c) {
            ctx->pc = 0x783060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78305Cu;
            // 0x783060: 0x52a3a  dsrl        $a1, $a1, 8 (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 8);
            ctx->in_delay_slot = false;
            ctx->pc = 0x783070u;
            goto label_783070;
        }
    }
    ctx->pc = 0x783064u;
    // 0x783064: 0x5287a  dsrl        $a1, $a1, 1
    ctx->pc = 0x783064u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 1);
    // 0x783068: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x783068u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_78306c:
    // 0x78306c: 0x52a3a  dsrl        $a1, $a1, 8
    ctx->pc = 0x78306cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 8);
label_783070:
    // 0x783070: 0x3403fff0  ori         $v1, $zero, 0xFFF0
    ctx->pc = 0x783070u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65520);
    // 0x783074: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x783074u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x783078: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x783078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x78307c: 0x2133a  dsrl        $v0, $v0, 12
    ctx->pc = 0x78307cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 12);
    // 0x783080: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x783080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x783084: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x783084u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x783088: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x783088u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x78308c: 0x30e307ff  andi        $v1, $a3, 0x7FF
    ctx->pc = 0x78308cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)2047);
    // 0x783090: 0x3c02800f  lui         $v0, 0x800F
    ctx->pc = 0x783090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32783 << 16));
    // 0x783094: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x783094u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x783098: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x783098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x78309c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x78309cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7830a0: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x7830a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x7830a4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7830a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7830a8: 0x31d3c  dsll32      $v1, $v1, 20
    ctx->pc = 0x7830a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 20));
    // 0x7830ac: 0xc23024  and         $a2, $a2, $v0
    ctx->pc = 0x7830acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x7830b0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x7830b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7830b4: 0x4207a  dsrl        $a0, $a0, 1
    ctx->pc = 0x7830b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> 1);
    // 0x7830b8: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x7830b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x7830bc: 0x817fc  dsll32      $v0, $t0, 31
    ctx->pc = 0x7830bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) << (32 + 31));
    // 0x7830c0: 0xc43024  and         $a2, $a2, $a0
    ctx->pc = 0x7830c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x7830c4: 0x3e00008  jr          $ra
    ctx->pc = 0x7830C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7830C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7830C4u;
        // 0x7830c8: 0xc21025  or          $v0, $a2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7830C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7830CCu;
    // 0x7830cc: 0x0  nop
    ctx->pc = 0x7830ccu;
    // NOP
}
