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

// Function: FUN_00326fc0
// Address: 0x326fc0 - 0x3270a8
void FUN_00326fc0_0x326fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00326fc0_0x326fc0");
#endif

    switch (ctx->pc) {
        case 0x326fc0u: goto label_326fc0;
        case 0x326fc4u: goto label_326fc4;
        case 0x326fc8u: goto label_326fc8;
        case 0x326fccu: goto label_326fcc;
        case 0x326fd0u: goto label_326fd0;
        case 0x326fd4u: goto label_326fd4;
        case 0x326fd8u: goto label_326fd8;
        case 0x326fdcu: goto label_326fdc;
        case 0x326fe0u: goto label_326fe0;
        case 0x326fe4u: goto label_326fe4;
        case 0x326fe8u: goto label_326fe8;
        case 0x326fecu: goto label_326fec;
        case 0x326ff0u: goto label_326ff0;
        case 0x326ff4u: goto label_326ff4;
        case 0x326ff8u: goto label_326ff8;
        case 0x326ffcu: goto label_326ffc;
        case 0x327000u: goto label_327000;
        case 0x327004u: goto label_327004;
        case 0x327008u: goto label_327008;
        case 0x32700cu: goto label_32700c;
        case 0x327010u: goto label_327010;
        case 0x327014u: goto label_327014;
        case 0x327018u: goto label_327018;
        case 0x32701cu: goto label_32701c;
        case 0x327020u: goto label_327020;
        case 0x327024u: goto label_327024;
        case 0x327028u: goto label_327028;
        case 0x32702cu: goto label_32702c;
        case 0x327030u: goto label_327030;
        case 0x327034u: goto label_327034;
        case 0x327038u: goto label_327038;
        case 0x32703cu: goto label_32703c;
        case 0x327040u: goto label_327040;
        case 0x327044u: goto label_327044;
        case 0x327048u: goto label_327048;
        case 0x32704cu: goto label_32704c;
        case 0x327050u: goto label_327050;
        case 0x327054u: goto label_327054;
        case 0x327058u: goto label_327058;
        case 0x32705cu: goto label_32705c;
        case 0x327060u: goto label_327060;
        case 0x327064u: goto label_327064;
        case 0x327068u: goto label_327068;
        case 0x32706cu: goto label_32706c;
        case 0x327070u: goto label_327070;
        case 0x327074u: goto label_327074;
        case 0x327078u: goto label_327078;
        case 0x32707cu: goto label_32707c;
        case 0x327080u: goto label_327080;
        case 0x327084u: goto label_327084;
        case 0x327088u: goto label_327088;
        case 0x32708cu: goto label_32708c;
        case 0x327090u: goto label_327090;
        case 0x327094u: goto label_327094;
        case 0x327098u: goto label_327098;
        case 0x32709cu: goto label_32709c;
        case 0x3270a0u: goto label_3270a0;
        case 0x3270a4u: goto label_3270a4;
        default: break;
    }

    ctx->pc = 0x326fc0u;

label_326fc0:
    // 0x326fc0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x326fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_326fc4:
    // 0x326fc4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x326fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_326fc8:
    // 0x326fc8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x326fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_326fcc:
    // 0x326fcc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x326fccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_326fd0:
    // 0x326fd0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x326fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_326fd4:
    // 0x326fd4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x326fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_326fd8:
    // 0x326fd8: 0x2642000c  addiu       $v0, $s2, 0xC
    ctx->pc = 0x326fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_326fdc:
    // 0x326fdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x326fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_326fe0:
    // 0x326fe0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x326fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_326fe4:
    // 0x326fe4: 0x8e510008  lw          $s1, 0x8($s2)
    ctx->pc = 0x326fe4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_326fe8:
    // 0x326fe8: 0x12220014  beq         $s1, $v0, . + 4 + (0x14 << 2)
label_326fec:
    if (ctx->pc == 0x326FECu) {
        ctx->pc = 0x326FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326FE8u;
        // 0x326fec: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326FF0u;
        goto label_326ff0;
    }
    ctx->pc = 0x326FE8u;
    {
        const bool branch_taken_0x326fe8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x326FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326FE8u;
        // 0x326fec: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326fe8) {
            ctx->pc = 0x32703Cu;
            goto label_32703c;
        }
    }
    ctx->pc = 0x326FF0u;
label_326ff0:
    // 0x326ff0: 0x56200005  bnel        $s1, $zero, . + 4 + (0x5 << 2)
label_326ff4:
    if (ctx->pc == 0x326FF4u) {
        ctx->pc = 0x326FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326FF0u;
        // 0x326ff4: 0x8e22fff0  lw          $v0, -0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967280)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326FF8u;
        goto label_326ff8;
    }
    ctx->pc = 0x326FF0u;
    {
        const bool branch_taken_0x326ff0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x326ff0) {
            ctx->pc = 0x326FF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x326FF0u;
            // 0x326ff4: 0x8e22fff0  lw          $v0, -0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967280)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x327008u;
            goto label_327008;
        }
    }
    ctx->pc = 0x326FF8u;
label_326ff8:
    // 0x326ff8: 0xc1f2036  jal         func_7C80D8
label_326ffc:
    if (ctx->pc == 0x326FFCu) {
        ctx->pc = 0x326FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326FF8u;
        // 0x326ffc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327000u;
        goto label_327000;
    }
    ctx->pc = 0x326FF8u;
    SET_GPR_U32(ctx, 31, 0x327000u);
    ctx->pc = 0x326FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326FF8u;
    // 0x326ffc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80D8u, 0x326FF8u, 0x327000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327000u;
label_327000:
    // 0x327000: 0x1000000e  b           . + 4 + (0xE << 2)
label_327004:
    if (ctx->pc == 0x327004u) {
        ctx->pc = 0x327004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327000u;
        // 0x327004: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327008u;
        goto label_327008;
    }
    ctx->pc = 0x327000u;
    {
        const bool branch_taken_0x327000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x327004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327000u;
        // 0x327004: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327000) {
            ctx->pc = 0x32703Cu;
            goto label_32703c;
        }
    }
    ctx->pc = 0x327008u;
label_327008:
    // 0x327008: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x327008u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_32700c:
    // 0x32700c: 0x2228021  addu        $s0, $s1, $v0
    ctx->pc = 0x32700cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_327010:
    // 0x327010: 0x12300008  beq         $s1, $s0, . + 4 + (0x8 << 2)
label_327014:
    if (ctx->pc == 0x327014u) {
        ctx->pc = 0x327014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327010u;
        // 0x327014: 0x2633fff0  addiu       $s3, $s1, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327018u;
        goto label_327018;
    }
    ctx->pc = 0x327010u;
    {
        const bool branch_taken_0x327010 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x327014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327010u;
        // 0x327014: 0x2633fff0  addiu       $s3, $s1, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327010) {
            ctx->pc = 0x327034u;
            goto label_327034;
        }
    }
    ctx->pc = 0x327018u;
label_327018:
    // 0x327018: 0x2610fff8  addiu       $s0, $s0, -0x8
    ctx->pc = 0x327018u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_32701c:
    // 0x32701c: 0x0  nop
    ctx->pc = 0x32701cu;
    // NOP
label_327020:
    // 0x327020: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x327020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_327024:
    // 0x327024: 0xc0c9d42  jal         func_327508
label_327028:
    if (ctx->pc == 0x327028u) {
        ctx->pc = 0x327028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327024u;
        // 0x327028: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32702Cu;
        goto label_32702c;
    }
    ctx->pc = 0x327024u;
    SET_GPR_U32(ctx, 31, 0x32702Cu);
    ctx->pc = 0x327028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327024u;
    // 0x327028: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x327024u, 0x32702Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32702Cu;
label_32702c:
    // 0x32702c: 0x5630fffc  bnel        $s1, $s0, . + 4 + (-0x4 << 2)
label_327030:
    if (ctx->pc == 0x327030u) {
        ctx->pc = 0x327030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32702Cu;
        // 0x327030: 0x2610fff8  addiu       $s0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327034u;
        goto label_327034;
    }
    ctx->pc = 0x32702Cu;
    {
        const bool branch_taken_0x32702c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        if (branch_taken_0x32702c) {
            ctx->pc = 0x327030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32702Cu;
            // 0x327030: 0x2610fff8  addiu       $s0, $s0, -0x8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
            ctx->in_delay_slot = false;
            ctx->pc = 0x327020u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_327020;
        }
    }
    ctx->pc = 0x327034u;
label_327034:
    // 0x327034: 0xc1f2046  jal         func_7C8118
label_327038:
    if (ctx->pc == 0x327038u) {
        ctx->pc = 0x327038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327034u;
        // 0x327038: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32703Cu;
        goto label_32703c;
    }
    ctx->pc = 0x327034u;
    SET_GPR_U32(ctx, 31, 0x32703Cu);
    ctx->pc = 0x327038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327034u;
    // 0x327038: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x327034u, 0x32703Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32703Cu;
label_32703c:
    // 0x32703c: 0x2651000c  addiu       $s1, $s2, 0xC
    ctx->pc = 0x32703cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_327040:
    // 0x327040: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
label_327044:
    if (ctx->pc == 0x327044u) {
        ctx->pc = 0x327044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327040u;
        // 0x327044: 0x32930001  andi        $s3, $s4, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x327048u;
        goto label_327048;
    }
    ctx->pc = 0x327040u;
    {
        const bool branch_taken_0x327040 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x327044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327040u;
        // 0x327044: 0x32930001  andi        $s3, $s4, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x327040) {
            ctx->pc = 0x327070u;
            goto label_327070;
        }
    }
    ctx->pc = 0x327048u;
label_327048:
    // 0x327048: 0x2650001c  addiu       $s0, $s2, 0x1C
    ctx->pc = 0x327048u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
label_32704c:
    // 0x32704c: 0x12300008  beq         $s1, $s0, . + 4 + (0x8 << 2)
label_327050:
    if (ctx->pc == 0x327050u) {
        ctx->pc = 0x327050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32704Cu;
        // 0x327050: 0x2610fff8  addiu       $s0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327054u;
        goto label_327054;
    }
    ctx->pc = 0x32704Cu;
    {
        const bool branch_taken_0x32704c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x327050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32704Cu;
        // 0x327050: 0x2610fff8  addiu       $s0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32704c) {
            ctx->pc = 0x327070u;
            goto label_327070;
        }
    }
    ctx->pc = 0x327054u;
label_327054:
    // 0x327054: 0x0  nop
    ctx->pc = 0x327054u;
    // NOP
label_327058:
    // 0x327058: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x327058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_32705c:
    // 0x32705c: 0xc0c9d42  jal         func_327508
label_327060:
    if (ctx->pc == 0x327060u) {
        ctx->pc = 0x327060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32705Cu;
        // 0x327060: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327064u;
        goto label_327064;
    }
    ctx->pc = 0x32705Cu;
    SET_GPR_U32(ctx, 31, 0x327064u);
    ctx->pc = 0x327060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32705Cu;
    // 0x327060: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x32705Cu, 0x327064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327064u;
label_327064:
    // 0x327064: 0x1630fffc  bne         $s1, $s0, . + 4 + (-0x4 << 2)
label_327068:
    if (ctx->pc == 0x327068u) {
        ctx->pc = 0x327068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327064u;
        // 0x327068: 0x2610fff8  addiu       $s0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32706Cu;
        goto label_32706c;
    }
    ctx->pc = 0x327064u;
    {
        const bool branch_taken_0x327064 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x327068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327064u;
        // 0x327068: 0x2610fff8  addiu       $s0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327064) {
            ctx->pc = 0x327058u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_327058;
        }
    }
    ctx->pc = 0x32706Cu;
label_32706c:
    // 0x32706c: 0x0  nop
    ctx->pc = 0x32706cu;
    // NOP
label_327070:
    // 0x327070: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
label_327074:
    if (ctx->pc == 0x327074u) {
        ctx->pc = 0x327074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327070u;
        // 0x327074: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327078u;
        goto label_327078;
    }
    ctx->pc = 0x327070u;
    {
        const bool branch_taken_0x327070 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x327074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327070u;
        // 0x327074: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327070) {
            ctx->pc = 0x327088u;
            goto label_327088;
        }
    }
    ctx->pc = 0x327078u;
label_327078:
    // 0x327078: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x327078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_32707c:
    // 0x32707c: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x32707cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_327080:
    // 0x327080: 0x60f809  jalr        $v1
label_327084:
    if (ctx->pc == 0x327084u) {
        ctx->pc = 0x327084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327080u;
        // 0x327084: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327088u;
        goto label_327088;
    }
    ctx->pc = 0x327080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x327088u);
        ctx->pc = 0x327084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327080u;
        // 0x327084: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327080u, 0x327088u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x327088u;
label_327088:
    // 0x327088: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x327088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_32708c:
    // 0x32708c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x32708cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_327090:
    // 0x327090: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x327090u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_327094:
    // 0x327094: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x327094u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_327098:
    // 0x327098: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x327098u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32709c:
    // 0x32709c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32709cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3270a0:
    // 0x3270a0: 0x3e00008  jr          $ra
label_3270a4:
    if (ctx->pc == 0x3270A4u) {
        ctx->pc = 0x3270A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3270A0u;
        // 0x3270a4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3270A8u;
        goto label_fallthrough_0x3270a0;
    }
    ctx->pc = 0x3270A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3270A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3270A0u;
        // 0x3270a4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3270A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3270a0:
    ctx->pc = 0x3270A8u;
}
