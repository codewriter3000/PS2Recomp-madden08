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

// Function: FUN_005b1008
// Address: 0x5b1008 - 0x5b10e0
void FUN_005b1008_0x5b1008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b1008_0x5b1008");
#endif

    switch (ctx->pc) {
        case 0x5b104cu: goto label_5b104c;
        case 0x5b1058u: goto label_5b1058;
        default: break;
    }

    ctx->pc = 0x5b1008u;

    // 0x5b1008: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5b1008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5b100c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5b100cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5b1010: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5b1010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5b1014: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5b1014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1018: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5b1018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5b101c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b101cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b1020: 0x920200aa  lbu         $v0, 0xAA($s0)
    ctx->pc = 0x5b1020u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 170)));
    // 0x5b1024: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x5B1024u;
    {
        const bool branch_taken_0x5b1024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B1028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1024u;
        // 0x5b1028: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1024) {
            ctx->pc = 0x5B10C8u;
            goto label_5b10c8;
        }
    }
    ctx->pc = 0x5B102Cu;
    // 0x5b102c: 0x920200a9  lbu         $v0, 0xA9($s0)
    ctx->pc = 0x5b102cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 169)));
    // 0x5b1030: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x5B1030u;
    {
        const bool branch_taken_0x5b1030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B1034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1030u;
        // 0x5b1034: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1030) {
            ctx->pc = 0x5B10C4u;
            goto label_5b10c4;
        }
    }
    ctx->pc = 0x5B1038u;
    // 0x5b1038: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x5b1038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5b103c: 0x50400023  beql        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x5B103Cu;
    {
        const bool branch_taken_0x5b103c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b103c) {
            ctx->pc = 0x5B1040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B103Cu;
            // 0x5b1040: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B10CCu;
            goto label_5b10cc;
        }
    }
    ctx->pc = 0x5B1044u;
    // 0x5b1044: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5B1044u;
    SET_GPR_U32(ctx, 31, 0x5B104Cu);
    ctx->pc = 0x5B1048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B1044u;
    // 0x5b1048: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5B1044u, 0x5B104Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B104Cu;
label_5b104c:
    // 0x5b104c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5b104cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b1050: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5B1050u;
    SET_GPR_U32(ctx, 31, 0x5B1058u);
    ctx->pc = 0x5B1054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B1050u;
    // 0x5b1054: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5B1050u, 0x5B1058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B1058u;
label_5b1058:
    // 0x5b1058: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x5b1058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x5b105c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B105Cu;
    {
        const bool branch_taken_0x5b105c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B1060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B105Cu;
        // 0x5b1060: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b105c) {
            ctx->pc = 0x5B1078u;
            goto label_5b1078;
        }
    }
    ctx->pc = 0x5B1064u;
    // 0x5b1064: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x5b1064u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5b1068: 0x58a00007  blezl       $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B1068u;
    {
        const bool branch_taken_0x5b1068 = (GPR_S32(ctx, 5) <= 0);
        if (branch_taken_0x5b1068) {
            ctx->pc = 0x5B106Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B1068u;
            // 0x5b106c: 0x852023  subu        $a0, $a0, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B1088u;
            goto label_5b1088;
        }
    }
    ctx->pc = 0x5B1070u;
    // 0x5b1070: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5B1070u;
    {
        const bool branch_taken_0x5b1070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B1074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1070u;
        // 0x5b1074: 0x2258821  addu        $s1, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1070) {
            ctx->pc = 0x5B1088u;
            goto label_5b1088;
        }
    }
    ctx->pc = 0x5B1078u;
label_5b1078:
    // 0x5b1078: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x5b1078u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5b107c: 0x58a00002  blezl       $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5B107Cu;
    {
        const bool branch_taken_0x5b107c = (GPR_S32(ctx, 5) <= 0);
        if (branch_taken_0x5b107c) {
            ctx->pc = 0x5B1080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B107Cu;
            // 0x5b1080: 0x2258823  subu        $s1, $s1, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B1088u;
            goto label_5b1088;
        }
    }
    ctx->pc = 0x5B1084u;
    // 0x5b1084: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x5b1084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_5b1088:
    // 0x5b1088: 0x91102b  sltu        $v0, $a0, $s1
    ctx->pc = 0x5b1088u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x5b108c: 0x920300a8  lbu         $v1, 0xA8($s0)
    ctx->pc = 0x5b108cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 168)));
    // 0x5b1090: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B1090u;
    {
        const bool branch_taken_0x5b1090 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B1094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1090u;
        // 0x5b1094: 0x38450001  xori        $a1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1090) {
            ctx->pc = 0x5B10A8u;
            goto label_5b10a8;
        }
    }
    ctx->pc = 0x5B1098u;
    // 0x5b1098: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b1098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b109c: 0xa20500ab  sb          $a1, 0xAB($s0)
    ctx->pc = 0x5b109cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 171), (uint8_t)GPR_U32(ctx, 5));
    // 0x5b10a0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5B10A0u;
    {
        const bool branch_taken_0x5b10a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B10A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B10A0u;
        // 0x5b10a4: 0xa20200a8  sb          $v0, 0xA8($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 168), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b10a0) {
            ctx->pc = 0x5B10C8u;
            goto label_5b10c8;
        }
    }
    ctx->pc = 0x5B10A8u;
label_5b10a8:
    // 0x5b10a8: 0x52240008  beql        $s1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5B10A8u;
    {
        const bool branch_taken_0x5b10a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        if (branch_taken_0x5b10a8) {
            ctx->pc = 0x5B10ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B10A8u;
            // 0x5b10ac: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B10CCu;
            goto label_5b10cc;
        }
    }
    ctx->pc = 0x5B10B0u;
    // 0x5b10b0: 0x920200ab  lbu         $v0, 0xAB($s0)
    ctx->pc = 0x5b10b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 171)));
    // 0x5b10b4: 0x10450004  beq         $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B10B4u;
    {
        const bool branch_taken_0x5b10b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x5B10B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B10B4u;
        // 0x5b10b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b10b4) {
            ctx->pc = 0x5B10C8u;
            goto label_5b10c8;
        }
    }
    ctx->pc = 0x5B10BCu;
    // 0x5b10bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5B10BCu;
    {
        const bool branch_taken_0x5b10bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B10C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B10BCu;
        // 0x5b10c0: 0xa20200a9  sb          $v0, 0xA9($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 169), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b10bc) {
            ctx->pc = 0x5B10C8u;
            goto label_5b10c8;
        }
    }
    ctx->pc = 0x5B10C4u;
label_5b10c4:
    // 0x5b10c4: 0xa20200aa  sb          $v0, 0xAA($s0)
    ctx->pc = 0x5b10c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 170), (uint8_t)GPR_U32(ctx, 2));
label_5b10c8:
    // 0x5b10c8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5b10c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5b10cc:
    // 0x5b10cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5b10ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b10d0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5b10d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b10d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b10d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b10d8: 0x3e00008  jr          $ra
    ctx->pc = 0x5B10D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B10DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B10D8u;
        // 0x5b10dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B10D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B10E0u;
}
