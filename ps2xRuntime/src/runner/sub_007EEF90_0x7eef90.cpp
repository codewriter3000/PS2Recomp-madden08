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

// Function: sub_007EEF90
// Address: 0x7eef90 - 0x7ef100
void sub_007EEF90_0x7eef90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EEF90_0x7eef90");
#endif

    switch (ctx->pc) {
        case 0x7eefd0u: goto label_7eefd0;
        case 0x7eefe0u: goto label_7eefe0;
        case 0x7eeffcu: goto label_7eeffc;
        case 0x7ef008u: goto label_7ef008;
        case 0x7ef024u: goto label_7ef024;
        case 0x7ef038u: goto label_7ef038;
        case 0x7ef05cu: goto label_7ef05c;
        case 0x7ef090u: goto label_7ef090;
        case 0x7ef0a8u: goto label_7ef0a8;
        default: break;
    }

    ctx->pc = 0x7eef90u;

    // 0x7eef90: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7eef90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7eef94: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7eef94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7eef98: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7eef98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eef9c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7eef9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7eefa0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7eefa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7eefa4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7eefa4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eefa8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7eefa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7eefac: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x7eefacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eefb0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7eefb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7eefb4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7eefb4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eefb8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7eefb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x7eefbc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7eefbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7eefc0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7eefc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7eefc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7eefc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7eefc8: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7EEFC8u;
    SET_GPR_U32(ctx, 31, 0x7EEFD0u);
    ctx->pc = 0x7EEFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EEFC8u;
    // 0x7eefcc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7EEFC8u, 0x7EEFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EEFD0u;
label_7eefd0:
    // 0x7eefd0: 0x82250003  lb          $a1, 0x3($s1)
    ctx->pc = 0x7eefd0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x7eefd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7eefd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eefd8: 0xc1faefe  jal         func_7EBBF8
    ctx->pc = 0x7EEFD8u;
    SET_GPR_U32(ctx, 31, 0x7EEFE0u);
    ctx->pc = 0x7EEFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EEFD8u;
    // 0x7eefdc: 0x82260002  lb          $a2, 0x2($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBBF8u, 0x7EEFD8u, 0x7EEFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EEFE0u;
label_7eefe0:
    // 0x7eefe0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x7eefe0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eefe4: 0x86220000  lh          $v0, 0x0($s1)
    ctx->pc = 0x7eefe4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7eefe8: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x7eefe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x7eefec: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7EEFECu;
    {
        const bool branch_taken_0x7eefec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7eefec) {
            ctx->pc = 0x7EEFF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EEFECu;
            // 0x7eeff0: 0x8e220020  lw          $v0, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EF000u;
            goto label_7ef000;
        }
    }
    ctx->pc = 0x7EEFF4u;
    // 0x7eeff4: 0xc1fbc60  jal         func_7EF180
    ctx->pc = 0x7EEFF4u;
    SET_GPR_U32(ctx, 31, 0x7EEFFCu);
    ctx->pc = 0x7EEFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EEFF4u;
    // 0x7eeff8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EF180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EF180u, 0x7EEFF4u, 0x7EEFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EEFFCu;
label_7eeffc:
    // 0x7eeffc: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x7eeffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_7ef000:
    // 0x7ef000: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x7EF000u;
    SET_GPR_U32(ctx, 31, 0x7EF008u);
    ctx->pc = 0x7EF004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EF000u;
    // 0x7ef004: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7EF000u, 0x7EF008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EF008u;
label_7ef008:
    // 0x7ef008: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7ef008u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ef00c: 0x243102b  sltu        $v0, $s2, $v1
    ctx->pc = 0x7ef00cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7ef010: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7EF010u;
    {
        const bool branch_taken_0x7ef010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EF014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF010u;
        // 0x7ef014: 0x9230000f  lbu         $s0, 0xF($s1) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef010) {
            ctx->pc = 0x7EF020u;
            goto label_7ef020;
        }
    }
    ctx->pc = 0x7EF018u;
    // 0x7ef018: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x7ef018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7ef01c: 0x52900b  movn        $s2, $v0, $s2
    ctx->pc = 0x7ef01cu;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
label_7ef020:
    // 0x7ef020: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7ef020u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7ef024:
    // 0x7ef024: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7EF024u;
    {
        const bool branch_taken_0x7ef024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF024u;
        // 0x7ef028: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef024) {
            ctx->pc = 0x7EF04Cu;
            goto label_7ef04c;
        }
    }
    ctx->pc = 0x7EF02Cu;
    // 0x7ef02c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7ef02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ef030: 0xc1fbc40  jal         func_7EF100
    ctx->pc = 0x7EF030u;
    SET_GPR_U32(ctx, 31, 0x7EF038u);
    ctx->pc = 0x7EF034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EF030u;
    // 0x7ef034: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EF100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EF100u, 0x7EF030u, 0x7EF038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EF038u;
label_7ef038:
    // 0x7ef038: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x7ef038u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ef03c: 0x96a20000  lhu         $v0, 0x0($s5)
    ctx->pc = 0x7ef03cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x7ef040: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x7ef040u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7ef044: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7EF044u;
    {
        const bool branch_taken_0x7ef044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EF048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF044u;
        // 0x7ef048: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef044) {
            ctx->pc = 0x7EF024u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ef024;
        }
    }
    ctx->pc = 0x7EF04Cu;
label_7ef04c:
    // 0x7ef04c: 0x6020020  bltzl       $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x7EF04Cu;
    {
        const bool branch_taken_0x7ef04c = (GPR_S32(ctx, 16) < 0);
        if (branch_taken_0x7ef04c) {
            ctx->pc = 0x7EF050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EF04Cu;
            // 0x7ef050: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EF0D0u;
            goto label_7ef0d0;
        }
    }
    ctx->pc = 0x7EF054u;
    // 0x7ef054: 0xc1ef3c8  jal         func_7BCF20
    ctx->pc = 0x7EF054u;
    SET_GPR_U32(ctx, 31, 0x7EF05Cu);
    ctx->pc = 0x7EF058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EF054u;
    // 0x7ef058: 0x8ec40000  lw          $a0, 0x0($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BCF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BCF20u, 0x7EF054u, 0x7EF05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EF05Cu;
label_7ef05c:
    // 0x7ef05c: 0x92230010  lbu         $v1, 0x10($s1)
    ctx->pc = 0x7ef05cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7ef060: 0x2031823  subu        $v1, $s0, $v1
    ctx->pc = 0x7ef060u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x7ef064: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x7ef064u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7ef068: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x7ef068u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x7ef06c: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x7ef06cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    // 0x7ef070: 0x96b30002  lhu         $s3, 0x2($s5)
    ctx->pc = 0x7ef070u;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x7ef074: 0x96b00000  lhu         $s0, 0x0($s5)
    ctx->pc = 0x7ef074u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x7ef078: 0x213102a  slt         $v0, $s0, $s3
    ctx->pc = 0x7ef078u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x7ef07c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7EF07Cu;
    {
        const bool branch_taken_0x7ef07c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF07Cu;
        // 0x7ef080: 0x212102a  slt         $v0, $s0, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef07c) {
            ctx->pc = 0x7EF0D4u;
            goto label_7ef0d4;
        }
    }
    ctx->pc = 0x7EF084u;
    // 0x7ef084: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x7EF084u;
    {
        const bool branch_taken_0x7ef084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ef084) {
            ctx->pc = 0x7EF088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EF084u;
            // 0x7ef088: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EF0D8u;
            goto label_7ef0d8;
        }
    }
    ctx->pc = 0x7EF08Cu;
    // 0x7ef08c: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x7ef08cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_7ef090:
    // 0x7ef090: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x7ef090u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x7ef094: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7ef094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7ef098: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x7ef098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7ef09c: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x7ef09cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7ef0a0: 0xc1ef3ba  jal         func_7BCEE8
    ctx->pc = 0x7EF0A0u;
    SET_GPR_U32(ctx, 31, 0x7EF0A8u);
    ctx->pc = 0x7EF0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EF0A0u;
    // 0x7ef0a4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BCEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BCEE8u, 0x7EF0A0u, 0x7EF0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EF0A8u;
label_7ef0a8:
    // 0x7ef0a8: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x7ef0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x7ef0ac: 0x213202a  slt         $a0, $s0, $s3
    ctx->pc = 0x7ef0acu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x7ef0b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7ef0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7ef0b4: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7EF0B4u;
    {
        const bool branch_taken_0x7ef0b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF0B4u;
        // 0x7ef0b8: 0xae830000  sw          $v1, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef0b4) {
            ctx->pc = 0x7EF0D4u;
            goto label_7ef0d4;
        }
    }
    ctx->pc = 0x7EF0BCu;
    // 0x7ef0bc: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x7ef0bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x7ef0c0: 0x5440fff3  bnel        $v0, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x7EF0C0u;
    {
        const bool branch_taken_0x7ef0c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ef0c0) {
            ctx->pc = 0x7EF0C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EF0C0u;
            // 0x7ef0c4: 0x8e230020  lw          $v1, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EF090u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ef090;
        }
    }
    ctx->pc = 0x7EF0C8u;
    // 0x7ef0c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7EF0C8u;
    {
        const bool branch_taken_0x7ef0c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF0C8u;
        // 0x7ef0cc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef0c8) {
            ctx->pc = 0x7EF0D8u;
            goto label_7ef0d8;
        }
    }
    ctx->pc = 0x7EF0D0u;
label_7ef0d0:
    // 0x7ef0d0: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x7ef0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_7ef0d4:
    // 0x7ef0d4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7ef0d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7ef0d8:
    // 0x7ef0d8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7ef0d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7ef0dc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7ef0dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7ef0e0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7ef0e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ef0e4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7ef0e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ef0e8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7ef0e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ef0ec: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7ef0ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ef0f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ef0f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ef0f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7EF0F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EF0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF0F4u;
        // 0x7ef0f8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EF0F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EF0FCu;
    // 0x7ef0fc: 0x0  nop
    ctx->pc = 0x7ef0fcu;
    // NOP
}
