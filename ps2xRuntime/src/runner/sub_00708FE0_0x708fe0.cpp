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

// Function: sub_00708FE0
// Address: 0x708fe0 - 0x709120
void sub_00708FE0_0x708fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00708FE0_0x708fe0");
#endif

    switch (ctx->pc) {
        case 0x709020u: goto label_709020;
        case 0x709088u: goto label_709088;
        case 0x7090bcu: goto label_7090bc;
        default: break;
    }

    ctx->pc = 0x708fe0u;

    // 0x708fe0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x708fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x708fe4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x708fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x708fe8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x708fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x708fec: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x708fecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x708ff0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x708ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x708ff4: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x708ff4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708ff8: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x708ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x708ffc: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x708ffcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709000: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x709000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x709004: 0x30be00ff  andi        $fp, $a1, 0xFF
    ctx->pc = 0x709004u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x709008: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x709008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x70900c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x70900cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x709010: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x709010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x709014: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x709014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x709018: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x709018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70901c: 0x0  nop
    ctx->pc = 0x70901cu;
    // NOP
label_709020:
    // 0x709020: 0x12d1000a  beq         $s6, $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x709020u;
    {
        const bool branch_taken_0x709020 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 17));
        ctx->pc = 0x709024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709020u;
        // 0x709024: 0x2403001c  addiu       $v1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x709020) {
            ctx->pc = 0x70904Cu;
            goto label_70904c;
        }
    }
    ctx->pc = 0x709028u;
    // 0x709028: 0x12c00008  beqz        $s6, . + 4 + (0x8 << 2)
    ctx->pc = 0x709028u;
    {
        const bool branch_taken_0x709028 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x70902Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709028u;
        // 0x70902c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x709028) {
            ctx->pc = 0x70904Cu;
            goto label_70904c;
        }
    }
    ctx->pc = 0x709030u;
    // 0x709030: 0x16c2002a  bne         $s6, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x709030u;
    {
        const bool branch_taken_0x709030 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x709034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709030u;
        // 0x709034: 0x26350001  addiu       $s5, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x709030) {
            ctx->pc = 0x7090DCu;
            goto label_7090dc;
        }
    }
    ctx->pc = 0x709038u;
    // 0x709038: 0x2622fffa  addiu       $v0, $s1, -0x6
    ctx->pc = 0x709038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967290));
    // 0x70903c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x70903cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x709040: 0x50400027  beql        $v0, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x709040u;
    {
        const bool branch_taken_0x709040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x709040) {
            ctx->pc = 0x709044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x709040u;
            // 0x709044: 0x2a0882d  daddu       $s1, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7090E0u;
            goto label_7090e0;
        }
    }
    ctx->pc = 0x709048u;
    // 0x709048: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x709048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_70904c:
    // 0x70904c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x70904cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709050: 0x2232018  mult        $a0, $s1, $v1
    ctx->pc = 0x709050u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x709054: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x709054u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x709058: 0x2463e400  addiu       $v1, $v1, -0x1C00
    ctx->pc = 0x709058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960128));
    // 0x70905c: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x70905cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x709060: 0x90430008  lbu         $v1, 0x8($v0)
    ctx->pc = 0x709060u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x709064: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x709064u;
    {
        const bool branch_taken_0x709064 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x709068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709064u;
        // 0x709068: 0x26350001  addiu       $s5, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x709064) {
            ctx->pc = 0x7090DCu;
            goto label_7090dc;
        }
    }
    ctx->pc = 0x70906Cu;
    // 0x70906c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x70906cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x709070: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x709070u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x709074: 0x2442e400  addiu       $v0, $v0, -0x1C00
    ctx->pc = 0x709074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960128));
    // 0x709078: 0x2463e418  addiu       $v1, $v1, -0x1BE8
    ctx->pc = 0x709078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960152));
    // 0x70907c: 0x82a021  addu        $s4, $a0, $v0
    ctx->pc = 0x70907cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x709080: 0x839821  addu        $s3, $a0, $v1
    ctx->pc = 0x709080u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x709084: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x709084u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_709088:
    // 0x709088: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x709088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x70908c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x70908cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x709090: 0x9043000c  lbu         $v1, 0xC($v0)
    ctx->pc = 0x709090u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x709094: 0x5060000d  beql        $v1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x709094u;
    {
        const bool branch_taken_0x709094 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x709094) {
            ctx->pc = 0x709098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x709094u;
            // 0x709098: 0x92820008  lbu         $v0, 0x8($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7090CCu;
            goto label_7090cc;
        }
    }
    ctx->pc = 0x70909Cu;
    // 0x70909c: 0x9042000d  lbu         $v0, 0xD($v0)
    ctx->pc = 0x70909cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
    // 0x7090a0: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x7090A0u;
    {
        const bool branch_taken_0x7090a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7090a0) {
            ctx->pc = 0x7090A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7090A0u;
            // 0x7090a4: 0x92820008  lbu         $v0, 0x8($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7090CCu;
            goto label_7090cc;
        }
    }
    ctx->pc = 0x7090A8u;
    // 0x7090a8: 0x57c00007  bnel        $fp, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7090A8u;
    {
        const bool branch_taken_0x7090a8 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x7090a8) {
            ctx->pc = 0x7090ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7090A8u;
            // 0x7090ac: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7090C8u;
            goto label_7090c8;
        }
    }
    ctx->pc = 0x7090B0u;
    // 0x7090b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7090b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7090b4: 0xc1c22e6  jal         func_708B98
    ctx->pc = 0x7090B4u;
    SET_GPR_U32(ctx, 31, 0x7090BCu);
    ctx->pc = 0x7090B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7090B4u;
    // 0x7090b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708B98u, 0x7090B4u, 0x7090BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7090BCu;
label_7090bc:
    // 0x7090bc: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7090BCu;
    {
        const bool branch_taken_0x7090bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7090bc) {
            ctx->pc = 0x7090C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7090BCu;
            // 0x7090c0: 0x92820008  lbu         $v0, 0x8($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7090CCu;
            goto label_7090cc;
        }
    }
    ctx->pc = 0x7090C4u;
    // 0x7090c4: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x7090c4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_7090c8:
    // 0x7090c8: 0x92820008  lbu         $v0, 0x8($s4)
    ctx->pc = 0x7090c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
label_7090cc:
    // 0x7090cc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7090ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7090d0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7090d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7090d4: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x7090D4u;
    {
        const bool branch_taken_0x7090d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7090D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7090D4u;
        // 0x7090d8: 0x2652004c  addiu       $s2, $s2, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7090d4) {
            ctx->pc = 0x709088u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_709088;
        }
    }
    ctx->pc = 0x7090DCu;
label_7090dc:
    // 0x7090dc: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x7090dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7090e0:
    // 0x7090e0: 0x2a220016  slti        $v0, $s1, 0x16
    ctx->pc = 0x7090e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x7090e4: 0x1440ffce  bnez        $v0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x7090E4u;
    {
        const bool branch_taken_0x7090e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7090E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7090E4u;
        // 0x7090e8: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7090e4) {
            ctx->pc = 0x709020u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_709020;
        }
    }
    ctx->pc = 0x7090ECu;
    // 0x7090ec: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7090ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7090f0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7090f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7090f4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7090f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7090f8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7090f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7090fc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7090fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x709100: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x709100u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x709104: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x709104u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x709108: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x709108u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70910c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x70910cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x709110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x709110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x709114: 0x3e00008  jr          $ra
    ctx->pc = 0x709114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709114u;
        // 0x709118: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70911Cu;
    // 0x70911c: 0x0  nop
    ctx->pc = 0x70911cu;
    // NOP
}
