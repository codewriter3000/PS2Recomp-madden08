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

// Function: sub_006FCC38
// Address: 0x6fcc38 - 0x6fd1b8
void sub_006FCC38_0x6fcc38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FCC38_0x6fcc38");
#endif

    switch (ctx->pc) {
        case 0x6fcc70u: goto label_6fcc70;
        case 0x6fcd40u: goto label_6fcd40;
        case 0x6fcd6cu: goto label_6fcd6c;
        case 0x6fcda0u: goto label_6fcda0;
        case 0x6fcdc0u: goto label_6fcdc0;
        case 0x6fcddcu: goto label_6fcddc;
        case 0x6fce08u: goto label_6fce08;
        case 0x6fce28u: goto label_6fce28;
        case 0x6fce48u: goto label_6fce48;
        case 0x6fce88u: goto label_6fce88;
        case 0x6fcee0u: goto label_6fcee0;
        case 0x6fcf34u: goto label_6fcf34;
        case 0x6fcfa8u: goto label_6fcfa8;
        case 0x6fd010u: goto label_6fd010;
        case 0x6fd030u: goto label_6fd030;
        case 0x6fd108u: goto label_6fd108;
        case 0x6fd154u: goto label_6fd154;
        case 0x6fd188u: goto label_6fd188;
        case 0x6fd198u: goto label_6fd198;
        default: break;
    }

    ctx->pc = 0x6fcc38u;

    // 0x6fcc38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6fcc38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6fcc3c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fcc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6fcc40: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6fcc40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6fcc44: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6fcc44u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6fcc48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6fcc48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6fcc4c: 0x2450df50  addiu       $s0, $v0, -0x20B0
    ctx->pc = 0x6fcc4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958928));
    // 0x6fcc50: 0x9444df50  lhu         $a0, -0x20B0($v0)
    ctx->pc = 0x6fcc50u;
    SET_GPR_U32(ctx, 4, (uint16_t)FAST_READ16(0x86DF50u));
    // 0x6fcc54: 0x3c07008f  lui         $a3, 0x8F
    ctx->pc = 0x6fcc54u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)143 << 16));
    // 0x6fcc58: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x6fcc58u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x86DF54u));
    // 0x6fcc5c: 0x24c637f8  addiu       $a2, $a2, 0x37F8
    ctx->pc = 0x6fcc5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 14328));
    // 0x6fcc60: 0x24e73830  addiu       $a3, $a3, 0x3830
    ctx->pc = 0x6fcc60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 14384));
    // 0x6fcc64: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x6fcc64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6fcc68: 0xc1bd982  jal         func_6F6608
    ctx->pc = 0x6FCC68u;
    SET_GPR_U32(ctx, 31, 0x6FCC70u);
    ctx->pc = 0x6FCC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FCC68u;
    // 0x6fcc6c: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6608u, 0x6FCC68u, 0x6FCC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCC70u;
label_6fcc70:
    // 0x6fcc70: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6fcc70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fcc74: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x6fcc74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fcc78: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fcc78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fcc7c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x6fcc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6fcc80: 0x244582c0  addiu       $a1, $v0, -0x7D40
    ctx->pc = 0x6fcc80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935232));
    // 0x6fcc84: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6fcc84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fcc88: 0xaca30014  sw          $v1, 0x14($a1)
    ctx->pc = 0x6fcc88u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x9382D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9382D4u, _value); } while (0);
    // 0x6fcc8c: 0x1880000a  blez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x6FCC8Cu;
    {
        const bool branch_taken_0x6fcc8c = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x6FCC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCC8Cu;
        // 0x6fcc90: 0xaca4000c  sw          $a0, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fcc8c) {
            ctx->pc = 0x6FCCB8u;
            goto label_6fccb8;
        }
    }
    ctx->pc = 0x6FCC94u;
    // 0x6fcc94: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x6fcc94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6fcc98: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x6fcc98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6fcc9c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6FCC9Cu;
    {
        const bool branch_taken_0x6fcc9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fcc9c) {
            ctx->pc = 0x6FCCA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FCC9Cu;
            // 0x6fcca0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FCCA4u;
            goto label_6fcca4;
        }
    }
    ctx->pc = 0x6FCCA4u;
label_6fcca4:
    // 0x6fcca4: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x6fcca4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6fcca8: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x6fcca8u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6fccac: 0x1012  mflo        $v0
    ctx->pc = 0x6fccacu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6fccb0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6FCCB0u;
    {
        const bool branch_taken_0x6fccb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FCCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCCB0u;
        // 0x6fccb4: 0xaca20010  sw          $v0, 0x10($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fccb0) {
            ctx->pc = 0x6FCCBCu;
            goto label_6fccbc;
        }
    }
    ctx->pc = 0x6FCCB8u;
label_6fccb8:
    // 0x6fccb8: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x6fccb8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
label_6fccbc:
    // 0x6fccbc: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x6fccbcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6fccc0: 0x24e382c0  addiu       $v1, $a3, -0x7D40
    ctx->pc = 0x6fccc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294935232));
    // 0x6fccc4: 0x92040005  lbu         $a0, 0x5($s0)
    ctx->pc = 0x6fccc4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x6fccc8: 0xace682c0  sw          $a2, -0x7D40($a3)
    ctx->pc = 0x6fccc8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294935232), GPR_U32(ctx, 6));
    // 0x6fcccc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6fccccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fccd0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6fccd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fccd4: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x6fccd4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x6fccd8: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x6fccd8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x6fccdc: 0x3e00008  jr          $ra
    ctx->pc = 0x6FCCDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FCCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCCDCu;
        // 0x6fcce0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FCCDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FCCE4u;
    // 0x6fcce4: 0x0  nop
    ctx->pc = 0x6fcce4u;
    // NOP
    // 0x6fcce8: 0x0  nop
    ctx->pc = 0x6fcce8u;
    // NOP
    // 0x6fccec: 0x0  nop
    ctx->pc = 0x6fccecu;
    // NOP
    // 0x6fccf0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x6fccf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x6fccf4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x6fccf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x6fccf8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x6fccf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6fccfc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x6fccfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x6fcd00: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x6fcd00u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6fcd04: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x6fcd04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x6fcd08: 0x2415001f  addiu       $s5, $zero, 0x1F
    ctx->pc = 0x6fcd08u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6fcd0c: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x6fcd0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x6fcd10: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x6fcd10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fcd14: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x6fcd14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x6fcd18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6fcd18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fcd1c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x6fcd1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x6fcd20: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x6fcd20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6fcd24: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6fcd24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6fcd28: 0x3c120087  lui         $s2, 0x87
    ctx->pc = 0x6fcd28u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)135 << 16));
    // 0x6fcd2c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x6fcd2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x6fcd30: 0x2651df98  addiu       $s1, $s2, -0x2068
    ctx->pc = 0x6fcd30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4294959000));
    // 0x6fcd34: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6fcd34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6fcd38: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FCD38u;
    SET_GPR_U32(ctx, 31, 0x6FCD40u);
    ctx->pc = 0x6FCD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FCD38u;
    // 0x6fcd3c: 0xafb50020  sw          $s5, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FCD38u, 0x6FCD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCD40u;
label_6fcd40:
    // 0x6fcd40: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6fcd40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6fcd44: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6fcd44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fcd48: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6fcd48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6fcd4c: 0x16630042  bne         $s3, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x6FCD4Cu;
    {
        const bool branch_taken_0x6fcd4c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        ctx->pc = 0x6FCD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCD4Cu;
        // 0x6fcd50: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fcd4c) {
            ctx->pc = 0x6FCE58u;
            goto label_6fce58;
        }
    }
    ctx->pc = 0x6FCD54u;
    // 0x6fcd54: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x6fcd54u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fcd58: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6fcd58u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6fcd5c: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x6fcd5cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fcd60: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x6fcd60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6fcd64: 0xc1bd718  jal         func_6F5C60
    ctx->pc = 0x6FCD64u;
    SET_GPR_U32(ctx, 31, 0x6FCD6Cu);
    ctx->pc = 0x6FCD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FCD64u;
    // 0x6fcd68: 0xa642df98  sh          $v0, -0x2068($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 4294959000), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5C60u, 0x6FCD64u, 0x6FCD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCD6Cu;
label_6fcd6c:
    // 0x6fcd6c: 0x93a90005  lbu         $t1, 0x5($sp)
    ctx->pc = 0x6fcd6cu;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
    // 0x6fcd70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6fcd70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fcd74: 0x93a80007  lbu         $t0, 0x7($sp)
    ctx->pc = 0x6fcd74u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 7)));
    // 0x6fcd78: 0x26053178  addiu       $a1, $s0, 0x3178
    ctx->pc = 0x6fcd78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12664));
    // 0x6fcd7c: 0x93a30006  lbu         $v1, 0x6($sp)
    ctx->pc = 0x6fcd7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x6fcd80: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6fcd80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fcd84: 0x9647df98  lhu         $a3, -0x2068($s2)
    ctx->pc = 0x6fcd84u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4294959000)));
    // 0x6fcd88: 0xa6220002  sh          $v0, 0x2($s1)
    ctx->pc = 0x6fcd88u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x6fcd8c: 0xa2290005  sb          $t1, 0x5($s1)
    ctx->pc = 0x6fcd8cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 9));
    // 0x6fcd90: 0xa2280007  sb          $t0, 0x7($s1)
    ctx->pc = 0x6fcd90u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 7), (uint8_t)GPR_U32(ctx, 8));
    // 0x6fcd94: 0xa2230006  sb          $v1, 0x6($s1)
    ctx->pc = 0x6fcd94u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x6fcd98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6FCD98u;
    SET_GPR_U32(ctx, 31, 0x6FCDA0u);
    ctx->pc = 0x6FCD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FCD98u;
    // 0x6fcd9c: 0xa2200004  sb          $zero, 0x4($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6FCD98u, 0x6FCDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCDA0u;
label_6fcda0:
    // 0x6fcda0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x6FCDA0u;
    {
        const bool branch_taken_0x6fcda0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6fcda0) {
            ctx->pc = 0x6FCDA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FCDA0u;
            // 0x6fcda4: 0xafb50020  sw          $s5, 0x20($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FCDC8u;
            goto label_6fcdc8;
        }
    }
    ctx->pc = 0x6FCDA8u;
    // 0x6fcda8: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6fcda8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6fcdac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6fcdacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fcdb0: 0x24a531d8  addiu       $a1, $a1, 0x31D8
    ctx->pc = 0x6fcdb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12760));
    // 0x6fcdb4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6fcdb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fcdb8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6FCDB8u;
    SET_GPR_U32(ctx, 31, 0x6FCDC0u);
    ctx->pc = 0x6FCDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FCDB8u;
    // 0x6fcdbc: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6FCDB8u, 0x6FCDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCDC0u;
label_6fcdc0:
    // 0x6fcdc0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6FCDC0u;
    {
        const bool branch_taken_0x6fcdc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FCDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCDC0u;
        // 0x6fcdc4: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fcdc0) {
            ctx->pc = 0x6FCDCCu;
            goto label_6fcdcc;
        }
    }
    ctx->pc = 0x6FCDC8u;
label_6fcdc8:
    // 0x6fcdc8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x6fcdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_6fcdcc:
    // 0x6fcdcc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6FCDCCu;
    {
        const bool branch_taken_0x6fcdcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FCDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCDCCu;
        // 0x6fcdd0: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fcdcc) {
            ctx->pc = 0x6FCDE0u;
            goto label_6fcde0;
        }
    }
    ctx->pc = 0x6FCDD4u;
    // 0x6fcdd4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6FCDD4u;
    SET_GPR_U32(ctx, 31, 0x6FCDDCu);
    ctx->pc = 0x6FCDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FCDD4u;
    // 0x6fcdd8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6FCDD4u, 0x6FCDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCDDCu;
label_6fcddc:
    // 0x6fcddc: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x6fcddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_6fcde0:
    // 0x6fcde0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6fcde0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6fcde4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6fcde4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6fcde8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x6FCDE8u;
    {
        const bool branch_taken_0x6fcde8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6fcde8) {
            ctx->pc = 0x6FCDECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FCDE8u;
            // 0x6fcdec: 0x96270002  lhu         $a3, 0x2($s1) (Delay Slot)
            SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FCDF8u;
            goto label_6fcdf8;
        }
    }
    ctx->pc = 0x6FCDF0u;
    // 0x6fcdf0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x6FCDF0u;
    {
        const bool branch_taken_0x6fcdf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FCDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCDF0u;
        // 0x6fcdf4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fcdf0) {
            ctx->pc = 0x6FCE58u;
            goto label_6fce58;
        }
    }
    ctx->pc = 0x6FCDF8u;
label_6fcdf8:
    // 0x6fcdf8: 0x26c53178  addiu       $a1, $s6, 0x3178
    ctx->pc = 0x6fcdf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 12664));
    // 0x6fcdfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6fcdfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fce00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6FCE00u;
    SET_GPR_U32(ctx, 31, 0x6FCE08u);
    ctx->pc = 0x6FCE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FCE00u;
    // 0x6fce04: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6FCE00u, 0x6FCE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCE08u;
label_6fce08:
    // 0x6fce08: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6FCE08u;
    {
        const bool branch_taken_0x6fce08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FCE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCE08u;
        // 0x6fce0c: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fce08) {
            ctx->pc = 0x6FCE30u;
            goto label_6fce30;
        }
    }
    ctx->pc = 0x6FCE10u;
    // 0x6fce10: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6fce10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6fce14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6fce14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fce18: 0x24a531d8  addiu       $a1, $a1, 0x31D8
    ctx->pc = 0x6fce18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12760));
    // 0x6fce1c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6fce1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fce20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6FCE20u;
    SET_GPR_U32(ctx, 31, 0x6FCE28u);
    ctx->pc = 0x6FCE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FCE20u;
    // 0x6fce24: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6FCE20u, 0x6FCE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCE28u;
label_6fce28:
    // 0x6fce28: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6FCE28u;
    {
        const bool branch_taken_0x6fce28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FCE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCE28u;
        // 0x6fce2c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fce28) {
            ctx->pc = 0x6FCE38u;
            goto label_6fce38;
        }
    }
    ctx->pc = 0x6FCE30u;
label_6fce30:
    // 0x6fce30: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6fce30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6fce34: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x6fce34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_6fce38:
    // 0x6fce38: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6FCE38u;
    {
        const bool branch_taken_0x6fce38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FCE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCE38u;
        // 0x6fce3c: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fce38) {
            ctx->pc = 0x6FCE4Cu;
            goto label_6fce4c;
        }
    }
    ctx->pc = 0x6FCE40u;
    // 0x6fce40: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6FCE40u;
    SET_GPR_U32(ctx, 31, 0x6FCE48u);
    ctx->pc = 0x6FCE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FCE40u;
    // 0x6fce44: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6FCE40u, 0x6FCE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCE48u;
label_6fce48:
    // 0x6fce48: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x6fce48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_6fce4c:
    // 0x6fce4c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6fce4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6fce50: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6fce50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6fce54: 0x2980a  movz        $s3, $zero, $v0
    ctx->pc = 0x6fce54u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_6fce58:
    // 0x6fce58: 0x1660000c  bnez        $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x6FCE58u;
    {
        const bool branch_taken_0x6fce58 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FCE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCE58u;
        // 0x6fce5c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fce58) {
            ctx->pc = 0x6FCE8Cu;
            goto label_6fce8c;
        }
    }
    ctx->pc = 0x6FCE60u;
    // 0x6fce60: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6fce60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6fce64: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x6fce64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6fce68: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6fce68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6fce6c: 0xa6220002  sh          $v0, 0x2($s1)
    ctx->pc = 0x6fce6cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x6fce70: 0xa2230006  sb          $v1, 0x6($s1)
    ctx->pc = 0x6fce70u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x6fce74: 0xa2240004  sb          $a0, 0x4($s1)
    ctx->pc = 0x6fce74u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x6fce78: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x6fce78u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x6fce7c: 0xa2200005  sb          $zero, 0x5($s1)
    ctx->pc = 0x6fce7cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x6fce80: 0xc1bf4c0  jal         func_6FD300
    ctx->pc = 0x6FCE80u;
    SET_GPR_U32(ctx, 31, 0x6FCE88u);
    ctx->pc = 0x6FCE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FCE80u;
    // 0x6fce84: 0xa2200007  sb          $zero, 0x7($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 7), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FD300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FD300u, 0x6FCE80u, 0x6FCE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCE88u;
label_6fce88:
    // 0x6fce88: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x6fce88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_6fce8c:
    // 0x6fce8c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x6fce8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6fce90: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x6fce90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6fce94: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x6fce94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6fce98: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x6fce98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6fce9c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x6fce9cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6fcea0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x6fcea0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fcea4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6fcea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fcea8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FCEA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FCEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCEA8u;
        // 0x6fceac: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FCEA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FCEB0u;
    // 0x6fceb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fceb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fceb4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fceb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fceb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fceb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fcebc: 0x244282d8  addiu       $v0, $v0, -0x7D28
    ctx->pc = 0x6fcebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935256));
    // 0x6fcec0: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6fcec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6fcec4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x6fcec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6fcec8: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x6fcec8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x938300u));
    // 0x6fcecc: 0x8c46000c  lw          $a2, 0xC($v0)
    ctx->pc = 0x6fceccu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x9382E4u));
    // 0x6fced0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fced0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fced4: 0xac232a94  sw          $v1, 0x2A94($at)
    ctx->pc = 0x6fced4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912A94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A94u, _value); } while (0);
    // 0x6fced8: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6FCED8u;
    SET_GPR_U32(ctx, 31, 0x6FCEE0u);
    ctx->pc = 0x6FCEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FCED8u;
    // 0x6fcedc: 0xaf865320  sw          $a2, 0x5320($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21280), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6FCED8u, 0x6FCEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCEE0u;
label_6fcee0:
    // 0x6fcee0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fcee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fcee4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fcee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fcee8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FCEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FCEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCEE8u;
        // 0x6fceec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FCEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FCEF0u;
    // 0x6fcef0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6fcef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6fcef4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fcef4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fcef8: 0xac202a90  sw          $zero, 0x2A90($at)
    ctx->pc = 0x6fcef8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912A90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A90u, _value); } while (0);
    // 0x6fcefc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fcefcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fcf00: 0xac222a9c  sw          $v0, 0x2A9C($at)
    ctx->pc = 0x6fcf00u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912A9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A9Cu, _value); } while (0);
    // 0x6fcf04: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fcf04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fcf08: 0xac202a94  sw          $zero, 0x2A94($at)
    ctx->pc = 0x6fcf08u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912A94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A94u, _value); } while (0);
    // 0x6fcf0c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FCF0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FCF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCF0Cu;
        // 0x6fcf10: 0xaf825328  sw          $v0, 0x5328($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21288), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FCF0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FCF14u;
    // 0x6fcf14: 0x0  nop
    ctx->pc = 0x6fcf14u;
    // NOP
    // 0x6fcf18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6fcf18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6fcf1c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6fcf1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6fcf20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6fcf20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6fcf24: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x6fcf24u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x6fcf28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fcf28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fcf2c: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6FCF2Cu;
    SET_GPR_U32(ctx, 31, 0x6FCF34u);
    ctx->pc = 0x6FCF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FCF2Cu;
    // 0x6fcf30: 0x2611df98  addiu       $s1, $s0, -0x2068 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6FCF2Cu, 0x6FCF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCF34u;
label_6fcf34:
    // 0x6fcf34: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x6FCF34u;
    {
        const bool branch_taken_0x6fcf34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FCF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCF34u;
        // 0x6fcf38: 0x9603df98  lhu         $v1, -0x2068($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294959000)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fcf34) {
            ctx->pc = 0x6FCFE8u;
            goto label_6fcfe8;
        }
    }
    ctx->pc = 0x6FCF3Cu;
    // 0x6fcf3c: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x6fcf3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6fcf40: 0x1064002a  beq         $v1, $a0, . + 4 + (0x2A << 2)
    ctx->pc = 0x6FCF40u;
    {
        const bool branch_taken_0x6fcf40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x6FCF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCF40u;
        // 0x6fcf44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fcf40) {
            ctx->pc = 0x6FCFECu;
            goto label_6fcfec;
        }
    }
    ctx->pc = 0x6FCF48u;
    // 0x6fcf48: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x6fcf48u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x6fcf4c: 0x50440027  beql        $v0, $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x6FCF4Cu;
    {
        const bool branch_taken_0x6fcf4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x6fcf4c) {
            ctx->pc = 0x6FCF50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FCF4Cu;
            // 0x6fcf50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FCFECu;
            goto label_6fcfec;
        }
    }
    ctx->pc = 0x6FCF54u;
    // 0x6fcf54: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x6FCF54u;
    {
        const bool branch_taken_0x6fcf54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6FCF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCF54u;
        // 0x6fcf58: 0x8f825328  lw          $v0, 0x5328($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fcf54) {
            ctx->pc = 0x6FCFE8u;
            goto label_6fcfe8;
        }
    }
    ctx->pc = 0x6FCF5Cu;
    // 0x6fcf5c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x6fcf5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fcf60: 0x54440007  bnel        $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6FCF60u;
    {
        const bool branch_taken_0x6fcf60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x6fcf60) {
            ctx->pc = 0x6FCF64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FCF60u;
            // 0x6fcf64: 0x96220002  lhu         $v0, 0x2($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FCF80u;
            goto label_6fcf80;
        }
    }
    ctx->pc = 0x6FCF68u;
    // 0x6fcf68: 0x96230002  lhu         $v1, 0x2($s1)
    ctx->pc = 0x6fcf68u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x6fcf6c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6fcf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6fcf70: 0x8c422a9c  lw          $v0, 0x2A9C($v0)
    ctx->pc = 0x6fcf70u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912A9Cu));
    // 0x6fcf74: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x6FCF74u;
    {
        const bool branch_taken_0x6fcf74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6fcf74) {
            ctx->pc = 0x6FCFA0u;
            goto label_6fcfa0;
        }
    }
    ctx->pc = 0x6FCF7Cu;
    // 0x6fcf7c: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x6fcf7cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
label_6fcf80:
    // 0x6fcf80: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fcf80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fcf84: 0xac242a98  sw          $a0, 0x2A98($at)
    ctx->pc = 0x6fcf84u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x912A98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A98u, _value); } while (0);
    // 0x6fcf88: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fcf88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fcf8c: 0xac222a9c  sw          $v0, 0x2A9C($at)
    ctx->pc = 0x6fcf8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912A9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A9Cu, _value); } while (0);
    // 0x6fcf90: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fcf90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fcf94: 0xac202a90  sw          $zero, 0x2A90($at)
    ctx->pc = 0x6fcf94u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912A90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A90u, _value); } while (0);
    // 0x6fcf98: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fcf98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fcf9c: 0xac202a94  sw          $zero, 0x2A94($at)
    ctx->pc = 0x6fcf9cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912A94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A94u, _value); } while (0);
label_6fcfa0:
    // 0x6fcfa0: 0xc1bf46e  jal         func_6FD1B8
    ctx->pc = 0x6FCFA0u;
    SET_GPR_U32(ctx, 31, 0x6FCFA8u);
    ctx->pc = 0x6FD1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FD1B8u, 0x6FCFA0u, 0x6FCFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCFA8u;
label_6fcfa8:
    // 0x6fcfa8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fcfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fcfac: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6fcfacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6fcfb0: 0x8c842a90  lw          $a0, 0x2A90($a0)
    ctx->pc = 0x6fcfb0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912A90u));
    // 0x6fcfb4: 0x244282d8  addiu       $v0, $v0, -0x7D28
    ctx->pc = 0x6fcfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935256));
    // 0x6fcfb8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x6fcfb8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9382E4u));
    // 0x6fcfbc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x6fcfbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6fcfc0: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x6fcfc0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6fcfc4: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x6FCFC4u;
    {
        const bool branch_taken_0x6fcfc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6fcfc4) {
            ctx->pc = 0x6FCFC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FCFC4u;
            // 0x6fcfc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FCFECu;
            goto label_6fcfec;
        }
    }
    ctx->pc = 0x6FCFCCu;
    // 0x6fcfcc: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x6fcfccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x6fcfd0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6fcfd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6fcfd4: 0x8c842a94  lw          $a0, 0x2A94($a0)
    ctx->pc = 0x6fcfd4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912A94u));
    // 0x6fcfd8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x6fcfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6fcfdc: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x6fcfdcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6fcfe0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x6FCFE0u;
    {
        const bool branch_taken_0x6fcfe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FCFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCFE0u;
        // 0x6fcfe4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fcfe0) {
            ctx->pc = 0x6FCFECu;
            goto label_6fcfec;
        }
    }
    ctx->pc = 0x6FCFE8u;
label_6fcfe8:
    // 0x6fcfe8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6fcfe8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6fcfec:
    // 0x6fcfec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6fcfecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fcff0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6fcff0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fcff4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fcff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fcff8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FCFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FCFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCFF8u;
        // 0x6fcffc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FCFF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FD000u;
    // 0x6fd000: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fd000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fd004: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fd004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fd008: 0xc1bf46e  jal         func_6FD1B8
    ctx->pc = 0x6FD008u;
    SET_GPR_U32(ctx, 31, 0x6FD010u);
    ctx->pc = 0x6FD1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FD1B8u, 0x6FD008u, 0x6FD010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD010u;
label_6fd010:
    // 0x6fd010: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fd010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fd014: 0x3e00008  jr          $ra
    ctx->pc = 0x6FD014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FD018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD014u;
        // 0x6fd018: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FD014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FD01Cu;
    // 0x6fd01c: 0x0  nop
    ctx->pc = 0x6fd01cu;
    // NOP
    // 0x6fd020: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fd020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fd024: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fd024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fd028: 0xc1bf4c0  jal         func_6FD300
    ctx->pc = 0x6FD028u;
    SET_GPR_U32(ctx, 31, 0x6FD030u);
    ctx->pc = 0x6FD300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FD300u, 0x6FD028u, 0x6FD030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD030u;
label_6fd030:
    // 0x6fd030: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fd030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fd034: 0x3e00008  jr          $ra
    ctx->pc = 0x6FD034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FD038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD034u;
        // 0x6fd038: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FD034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FD03Cu;
    // 0x6fd03c: 0x0  nop
    ctx->pc = 0x6fd03cu;
    // NOP
    // 0x6fd040: 0x3e00008  jr          $ra
    ctx->pc = 0x6FD040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FD044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD040u;
        // 0x6fd044: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FD040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FD048u;
    // 0x6fd048: 0x3e00008  jr          $ra
    ctx->pc = 0x6FD048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FD04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD048u;
        // 0x6fd04c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FD048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FD050u;
    // 0x6fd050: 0x3e00008  jr          $ra
    ctx->pc = 0x6FD050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FD050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FD058u;
    // 0x6fd058: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x6fd058u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fd05c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x6fd05cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6fd060: 0x460000b  bltz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x6FD060u;
    {
        const bool branch_taken_0x6fd060 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x6FD064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD060u;
        // 0x6fd064: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd060) {
            ctx->pc = 0x6FD090u;
            goto label_6fd090;
        }
    }
    ctx->pc = 0x6FD068u;
    // 0x6fd068: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x6fd068u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6fd06c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6FD06Cu;
    {
        const bool branch_taken_0x6fd06c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FD070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD06Cu;
        // 0x6fd070: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd06c) {
            ctx->pc = 0x6FD090u;
            goto label_6fd090;
        }
    }
    ctx->pc = 0x6FD074u;
    // 0x6fd074: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x6fd074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6fd078: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x6fd078u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6fd07c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fd07cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fd080: 0x244282d8  addiu       $v0, $v0, -0x7D28
    ctx->pc = 0x6fd080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935256));
    // 0x6fd084: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6fd084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6fd088: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fd088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6fd08c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fd08cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fd090:
    // 0x6fd090: 0x3e00008  jr          $ra
    ctx->pc = 0x6FD090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FD094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD090u;
        // 0x6fd094: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FD090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FD098u;
    // 0x6fd098: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6fd098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6fd09c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fd09cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fd0a0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6fd0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6fd0a4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6fd0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6fd0a8: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6fd0a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fd0ac: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6fd0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6fd0b0: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x6fd0b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6fd0b4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6fd0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6fd0b8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6fd0b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd0bc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6fd0bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6fd0c0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6fd0c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd0c4: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6fd0c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6fd0c8: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6fd0c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6fd0cc: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6fd0ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6fd0d0: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6fd0d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6fd0d4: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6fd0d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6fd0d8: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6fd0d8u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6fd0dc: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6fd0dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fd0e0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6fd0e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fd0e4: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6fd0e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fd0e8: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6fd0e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fd0ec: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6fd0ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6fd0f0: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6fd0f0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6fd0f4: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6fd0f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6fd0f8: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6fd0f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6fd0fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6fd0fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd100: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FD100u;
    SET_GPR_U32(ctx, 31, 0x6FD108u);
    ctx->pc = 0x6FD104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FD100u;
    // 0x6fd104: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FD100u, 0x6FD108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD108u;
label_6fd108:
    // 0x6fd108: 0x2e020007  sltiu       $v0, $s0, 0x7
    ctx->pc = 0x6fd108u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6fd10c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6FD10Cu;
    {
        const bool branch_taken_0x6fd10c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FD110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD10Cu;
        // 0x6fd110: 0x101880  sll         $v1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd10c) {
            ctx->pc = 0x6FD188u;
            goto label_6fd188;
        }
    }
    ctx->pc = 0x6FD114u;
    // 0x6fd114: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fd114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fd118: 0x24423200  addiu       $v0, $v0, 0x3200
    ctx->pc = 0x6fd118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12800));
    // 0x6fd11c: 0x600013  mtlo        $v1
    ctx->pc = 0x6fd11cu;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x6fd120: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fd120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6fd124: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fd124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6fd128: 0x800008  jr          $a0
    ctx->pc = 0x6FD128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6FD130u: goto label_6fd130;
            case 0x6FD15Cu: goto label_6fd15c;
            case 0x6FD188u: goto label_6fd188;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FD128u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6FD130u;
label_6fd130:
    // 0x6fd130: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x6fd130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6fd134: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6fd134u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6fd138: 0x72221000  madd        $v0, $s1, $v0
    ctx->pc = 0x6fd138u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6fd13c: 0x246382d8  addiu       $v1, $v1, -0x7D28
    ctx->pc = 0x6fd13cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935256));
    // 0x6fd140: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6fd140u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd144: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x6fd144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6fd148: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6fd148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6fd14c: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x6FD14Cu;
    SET_GPR_U32(ctx, 31, 0x6FD154u);
    ctx->pc = 0x6FD150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FD14Cu;
    // 0x6fd150: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x6FD14Cu, 0x6FD154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD154u;
label_6fd154:
    // 0x6fd154: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6FD154u;
    {
        const bool branch_taken_0x6fd154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FD158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD154u;
        // 0x6fd158: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd154) {
            ctx->pc = 0x6FD18Cu;
            goto label_6fd18c;
        }
    }
    ctx->pc = 0x6FD15Cu;
label_6fd15c:
    // 0x6fd15c: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x6fd15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6fd160: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6fd160u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6fd164: 0x72221000  madd        $v0, $s1, $v0
    ctx->pc = 0x6fd164u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6fd168: 0x246382d8  addiu       $v1, $v1, -0x7D28
    ctx->pc = 0x6fd168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935256));
    // 0x6fd16c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6fd16cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6fd170: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6fd170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd174: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6fd174u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6fd178: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x6fd178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6fd17c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6fd17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6fd180: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FD180u;
    SET_GPR_U32(ctx, 31, 0x6FD188u);
    ctx->pc = 0x6FD184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FD180u;
    // 0x6fd184: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FD180u, 0x6FD188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD188u;
label_6fd188:
    // 0x6fd188: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6fd188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6fd18c:
    // 0x6fd18c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6fd18cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd190: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FD190u;
    SET_GPR_U32(ctx, 31, 0x6FD198u);
    ctx->pc = 0x6FD194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FD190u;
    // 0x6fd194: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FD190u, 0x6FD198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD198u;
label_6fd198:
    // 0x6fd198: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6fd198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6fd19c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6fd19cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6fd1a0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6fd1a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fd1a4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6fd1a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fd1a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fd1a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fd1ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6FD1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FD1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD1ACu;
        // 0x6fd1b0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FD1ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FD1B4u;
    // 0x6fd1b4: 0x0  nop
    ctx->pc = 0x6fd1b4u;
    // NOP
}
