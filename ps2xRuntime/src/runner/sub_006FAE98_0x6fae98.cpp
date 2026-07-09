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

// Function: sub_006FAE98
// Address: 0x6fae98 - 0x6fb280
void sub_006FAE98_0x6fae98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FAE98_0x6fae98");
#endif

    switch (ctx->pc) {
        case 0x6faeb4u: goto label_6faeb4;
        case 0x6faedcu: goto label_6faedc;
        case 0x6faf9cu: goto label_6faf9c;
        case 0x6fb030u: goto label_6fb030;
        case 0x6fb074u: goto label_6fb074;
        case 0x6fb0a4u: goto label_6fb0a4;
        case 0x6fb110u: goto label_6fb110;
        case 0x6fb130u: goto label_6fb130;
        case 0x6fb208u: goto label_6fb208;
        case 0x6fb254u: goto label_6fb254;
        case 0x6fb264u: goto label_6fb264;
        default: break;
    }

    ctx->pc = 0x6fae98u;

    // 0x6fae98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6fae98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6fae9c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6fae9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6faea0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6faea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6faea4: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x6faea4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x6faea8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6faea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6faeac: 0xc1bd6ea  jal         func_6F5BA8
    ctx->pc = 0x6FAEACu;
    SET_GPR_U32(ctx, 31, 0x6FAEB4u);
    ctx->pc = 0x6FAEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FAEACu;
    // 0x6faeb0: 0x2611dd10  addiu       $s1, $s0, -0x22F0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5BA8u, 0x6FAEACu, 0x6FAEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FAEB4u;
label_6faeb4:
    // 0x6faeb4: 0x9604dd10  lhu         $a0, -0x22F0($s0)
    ctx->pc = 0x6faeb4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294958352)));
    // 0x6faeb8: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6faeb8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6faebc: 0xa2220004  sb          $v0, 0x4($s1)
    ctx->pc = 0x6faebcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x6faec0: 0x3c07008f  lui         $a3, 0x8F
    ctx->pc = 0x6faec0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)143 << 16));
    // 0x6faec4: 0x24c63690  addiu       $a2, $a2, 0x3690
    ctx->pc = 0x6faec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13968));
    // 0x6faec8: 0x24e736c8  addiu       $a3, $a3, 0x36C8
    ctx->pc = 0x6faec8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 14024));
    // 0x6faecc: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x6faeccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6faed0: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x6faed0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6faed4: 0xc1bd982  jal         func_6F6608
    ctx->pc = 0x6FAED4u;
    SET_GPR_U32(ctx, 31, 0x6FAEDCu);
    ctx->pc = 0x6FAED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FAED4u;
    // 0x6faed8: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6608u, 0x6FAED4u, 0x6FAEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FAEDCu;
label_6faedc:
    // 0x6faedc: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6faedcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6faee0: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x6faee0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6faee4: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x6faee4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6faee8: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x6faee8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6faeec: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x6faeecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6faef0: 0x24638178  addiu       $v1, $v1, -0x7E88
    ctx->pc = 0x6faef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934904));
    // 0x6faef4: 0xa2220004  sb          $v0, 0x4($s1)
    ctx->pc = 0x6faef4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x6faef8: 0xac640018  sw          $a0, 0x18($v1)
    ctx->pc = 0x6faef8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x938190u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938190u, _value); } while (0);
    // 0x6faefc: 0xac65000c  sw          $a1, 0xC($v1)
    ctx->pc = 0x6faefcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x938184u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938184u, _value); } while (0);
    // 0x6faf00: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6FAF00u;
    {
        const bool branch_taken_0x6faf00 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FAF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAF00u;
        // 0x6faf04: 0xac660010  sw          $a2, 0x10($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6faf00) {
            ctx->pc = 0x6FAF10u;
            goto label_6faf10;
        }
    }
    ctx->pc = 0x6FAF08u;
    // 0x6faf08: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6FAF08u;
    {
        const bool branch_taken_0x6faf08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FAF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAF08u;
        // 0x6faf0c: 0xac600014  sw          $zero, 0x14($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6faf08) {
            ctx->pc = 0x6FAF2Cu;
            goto label_6faf2c;
        }
    }
    ctx->pc = 0x6FAF10u;
label_6faf10:
    // 0x6faf10: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x6faf10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6faf14: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6FAF14u;
    {
        const bool branch_taken_0x6faf14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x6faf14) {
            ctx->pc = 0x6FAF18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FAF14u;
            // 0x6faf18: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FAF1Cu;
            goto label_6faf1c;
        }
    }
    ctx->pc = 0x6FAF1Cu;
label_6faf1c:
    // 0x6faf1c: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x6faf1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6faf20: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x6faf20u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6faf24: 0x1012  mflo        $v0
    ctx->pc = 0x6faf24u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6faf28: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x6faf28u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
label_6faf2c:
    // 0x6faf2c: 0x92220004  lbu         $v0, 0x4($s1)
    ctx->pc = 0x6faf2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6faf30: 0x24e48178  addiu       $a0, $a3, -0x7E88
    ctx->pc = 0x6faf30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294934904));
    // 0x6faf34: 0x96250000  lhu         $a1, 0x0($s1)
    ctx->pc = 0x6faf34u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6faf38: 0x92230005  lbu         $v1, 0x5($s1)
    ctx->pc = 0x6faf38u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x6faf3c: 0xace28178  sw          $v0, -0x7E88($a3)
    ctx->pc = 0x6faf3cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294934904), GPR_U32(ctx, 2));
    // 0x6faf40: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6faf40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6faf44: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6faf44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6faf48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6faf48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6faf4c: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x6faf4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x6faf50: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x6faf50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x6faf54: 0x3e00008  jr          $ra
    ctx->pc = 0x6FAF54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FAF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAF54u;
        // 0x6faf58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FAF54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FAF5Cu;
    // 0x6faf5c: 0x0  nop
    ctx->pc = 0x6faf5cu;
    // NOP
    // 0x6faf60: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x6faf60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x6faf64: 0x0  nop
    ctx->pc = 0x6faf64u;
    // NOP
    // 0x6faf68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6faf68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6faf6c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x6faf6cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6faf70: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6faf70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6faf74: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x6faf74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6faf78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6faf78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6faf7c: 0x24700008  addiu       $s0, $v1, 0x8
    ctx->pc = 0x6faf7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x6faf80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6faf80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6faf84: 0x14a2000e  bne         $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6FAF84u;
    {
        const bool branch_taken_0x6faf84 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x6FAF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAF84u;
        // 0x6faf88: 0xffa60000  sd          $a2, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6faf84) {
            ctx->pc = 0x6FAFC0u;
            goto label_6fafc0;
        }
    }
    ctx->pc = 0x6FAF8Cu;
    // 0x6faf8c: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x6faf8cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6faf90: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x6faf90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6faf94: 0xc1bd718  jal         func_6F5C60
    ctx->pc = 0x6FAF94u;
    SET_GPR_U32(ctx, 31, 0x6FAF9Cu);
    ctx->pc = 0x6FAF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FAF94u;
    // 0x6faf98: 0xa4620008  sh          $v0, 0x8($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5C60u, 0x6FAF94u, 0x6FAF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FAF9Cu;
label_6faf9c:
    // 0x6faf9c: 0x93a40005  lbu         $a0, 0x5($sp)
    ctx->pc = 0x6faf9cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
    // 0x6fafa0: 0x93a50007  lbu         $a1, 0x7($sp)
    ctx->pc = 0x6fafa0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 7)));
    // 0x6fafa4: 0x93a30006  lbu         $v1, 0x6($sp)
    ctx->pc = 0x6fafa4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x6fafa8: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x6fafa8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x6fafac: 0xa2030006  sb          $v1, 0x6($s0)
    ctx->pc = 0x6fafacu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x6fafb0: 0xa2040005  sb          $a0, 0x5($s0)
    ctx->pc = 0x6fafb0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 4));
    // 0x6fafb4: 0xa2050007  sb          $a1, 0x7($s0)
    ctx->pc = 0x6fafb4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 5));
    // 0x6fafb8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6FAFB8u;
    {
        const bool branch_taken_0x6fafb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FAFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAFB8u;
        // 0x6fafbc: 0xa2000004  sb          $zero, 0x4($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fafb8) {
            ctx->pc = 0x6FAFECu;
            goto label_6fafec;
        }
    }
    ctx->pc = 0x6FAFC0u;
label_6fafc0:
    // 0x6fafc0: 0x54a0000b  bnel        $a1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x6FAFC0u;
    {
        const bool branch_taken_0x6fafc0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x6fafc0) {
            ctx->pc = 0x6FAFC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FAFC0u;
            // 0x6fafc4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FAFF0u;
            goto label_6faff0;
        }
    }
    ctx->pc = 0x6FAFC8u;
    // 0x6fafc8: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6fafc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6fafcc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x6fafccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6fafd0: 0xa4620008  sh          $v0, 0x8($v1)
    ctx->pc = 0x6fafd0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x6fafd4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6fafd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6fafd8: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x6fafd8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x6fafdc: 0xa2030006  sb          $v1, 0x6($s0)
    ctx->pc = 0x6fafdcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x6fafe0: 0xa2040004  sb          $a0, 0x4($s0)
    ctx->pc = 0x6fafe0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x6fafe4: 0xa2000005  sb          $zero, 0x5($s0)
    ctx->pc = 0x6fafe4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x6fafe8: 0xa2000007  sb          $zero, 0x7($s0)
    ctx->pc = 0x6fafe8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 0));
label_6fafec:
    // 0x6fafec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6fafecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6faff0:
    // 0x6faff0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6faff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6faff4: 0x3e00008  jr          $ra
    ctx->pc = 0x6FAFF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FAFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAFF4u;
        // 0x6faff8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FAFF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FAFFCu;
    // 0x6faffc: 0x0  nop
    ctx->pc = 0x6faffcu;
    // NOP
    // 0x6fb000: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fb000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fb004: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fb004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fb008: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fb008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fb00c: 0x24428198  addiu       $v0, $v0, -0x7E68
    ctx->pc = 0x6fb00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934936));
    // 0x6fb010: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6fb010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6fb014: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x6fb014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6fb018: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x6fb018u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9381C4u));
    // 0x6fb01c: 0x8c460010  lw          $a2, 0x10($v0)
    ctx->pc = 0x6fb01cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x9381A8u));
    // 0x6fb020: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fb020u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fb024: 0xac232a2c  sw          $v1, 0x2A2C($at)
    ctx->pc = 0x6fb024u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912A2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A2Cu, _value); } while (0);
    // 0x6fb028: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6FB028u;
    SET_GPR_U32(ctx, 31, 0x6FB030u);
    ctx->pc = 0x6FB02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FB028u;
    // 0x6fb02c: 0xaf8652b8  sw          $a2, 0x52B8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21176), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6FB028u, 0x6FB030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB030u;
label_6fb030:
    // 0x6fb030: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fb030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fb034: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fb034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fb038: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB038u;
        // 0x6fb03c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB040u;
    // 0x6fb040: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fb040u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fb044: 0xac202a28  sw          $zero, 0x2A28($at)
    ctx->pc = 0x6fb044u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912A28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A28u, _value); } while (0);
    // 0x6fb048: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fb048u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fb04c: 0xac202a2c  sw          $zero, 0x2A2C($at)
    ctx->pc = 0x6fb04cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912A2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A2Cu, _value); } while (0);
    // 0x6fb050: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB058u;
    // 0x6fb058: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6fb058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6fb05c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6fb05cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6fb060: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6fb060u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb064: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6fb064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6fb068: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fb068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fb06c: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6FB06Cu;
    SET_GPR_U32(ctx, 31, 0x6FB074u);
    ctx->pc = 0x6FB070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FB06Cu;
    // 0x6fb070: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6FB06Cu, 0x6FB074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB074u;
label_6fb074:
    // 0x6fb074: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6FB074u;
    {
        const bool branch_taken_0x6fb074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FB078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB074u;
        // 0x6fb078: 0x24037fff  addiu       $v1, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb074) {
            ctx->pc = 0x6FB0E4u;
            goto label_6fb0e4;
        }
    }
    ctx->pc = 0x6FB07Cu;
    // 0x6fb07c: 0x96040008  lhu         $a0, 0x8($s0)
    ctx->pc = 0x6fb07cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6fb080: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x6FB080u;
    {
        const bool branch_taken_0x6fb080 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x6FB084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB080u;
        // 0x6fb084: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb080) {
            ctx->pc = 0x6FB0E8u;
            goto label_6fb0e8;
        }
    }
    ctx->pc = 0x6FB088u;
    // 0x6fb088: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x6fb088u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x6fb08c: 0x50430016  beql        $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x6FB08Cu;
    {
        const bool branch_taken_0x6fb08c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6fb08c) {
            ctx->pc = 0x6FB090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FB08Cu;
            // 0x6fb090: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FB0E8u;
            goto label_6fb0e8;
        }
    }
    ctx->pc = 0x6FB094u;
    // 0x6fb094: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6FB094u;
    {
        const bool branch_taken_0x6fb094 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6FB098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB094u;
        // 0x6fb098: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb094) {
            ctx->pc = 0x6FB0E8u;
            goto label_6fb0e8;
        }
    }
    ctx->pc = 0x6FB09Cu;
    // 0x6fb09c: 0xc1beca0  jal         func_6FB280
    ctx->pc = 0x6FB09Cu;
    SET_GPR_U32(ctx, 31, 0x6FB0A4u);
    ctx->pc = 0x6FB280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FB280u, 0x6FB09Cu, 0x6FB0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB0A4u;
label_6fb0a4:
    // 0x6fb0a4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fb0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fb0a8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6fb0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6fb0ac: 0x8c842a28  lw          $a0, 0x2A28($a0)
    ctx->pc = 0x6fb0acu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912A28u));
    // 0x6fb0b0: 0x24428198  addiu       $v0, $v0, -0x7E68
    ctx->pc = 0x6fb0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934936));
    // 0x6fb0b4: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x6fb0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9381A8u));
    // 0x6fb0b8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x6fb0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6fb0bc: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x6fb0bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x6fb0c0: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x6FB0C0u;
    {
        const bool branch_taken_0x6fb0c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6fb0c0) {
            ctx->pc = 0x6FB0C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FB0C0u;
            // 0x6fb0c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FB0E8u;
            goto label_6fb0e8;
        }
    }
    ctx->pc = 0x6FB0C8u;
    // 0x6fb0c8: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x6fb0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x6fb0cc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6fb0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6fb0d0: 0x8c842a2c  lw          $a0, 0x2A2C($a0)
    ctx->pc = 0x6fb0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912A2Cu));
    // 0x6fb0d4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x6fb0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6fb0d8: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x6fb0d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x6fb0dc: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x6FB0DCu;
    {
        const bool branch_taken_0x6fb0dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FB0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB0DCu;
        // 0x6fb0e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb0dc) {
            ctx->pc = 0x6FB0E8u;
            goto label_6fb0e8;
        }
    }
    ctx->pc = 0x6FB0E4u;
label_6fb0e4:
    // 0x6fb0e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6fb0e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6fb0e8:
    // 0x6fb0e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6fb0e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fb0ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6fb0ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fb0f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fb0f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fb0f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB0F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB0F4u;
        // 0x6fb0f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB0F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB0FCu;
    // 0x6fb0fc: 0x0  nop
    ctx->pc = 0x6fb0fcu;
    // NOP
    // 0x6fb100: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fb100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fb104: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fb104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fb108: 0xc1beca0  jal         func_6FB280
    ctx->pc = 0x6FB108u;
    SET_GPR_U32(ctx, 31, 0x6FB110u);
    ctx->pc = 0x6FB280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FB280u, 0x6FB108u, 0x6FB110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB110u;
label_6fb110:
    // 0x6fb110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fb110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fb114: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB114u;
        // 0x6fb118: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB11Cu;
    // 0x6fb11c: 0x0  nop
    ctx->pc = 0x6fb11cu;
    // NOP
    // 0x6fb120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fb120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fb124: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fb124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fb128: 0xc1bece4  jal         func_6FB390
    ctx->pc = 0x6FB128u;
    SET_GPR_U32(ctx, 31, 0x6FB130u);
    ctx->pc = 0x6FB390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FB390u, 0x6FB128u, 0x6FB130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB130u;
label_6fb130:
    // 0x6fb130: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fb130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fb134: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB134u;
        // 0x6fb138: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB13Cu;
    // 0x6fb13c: 0x0  nop
    ctx->pc = 0x6fb13cu;
    // NOP
    // 0x6fb140: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB140u;
        // 0x6fb144: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB148u;
    // 0x6fb148: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB148u;
        // 0x6fb14c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB150u;
    // 0x6fb150: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB158u;
    // 0x6fb158: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x6fb158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fb15c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x6fb15cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6fb160: 0x460000b  bltz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x6FB160u;
    {
        const bool branch_taken_0x6fb160 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x6FB164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB160u;
        // 0x6fb164: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb160) {
            ctx->pc = 0x6FB190u;
            goto label_6fb190;
        }
    }
    ctx->pc = 0x6FB168u;
    // 0x6fb168: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x6fb168u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6fb16c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6FB16Cu;
    {
        const bool branch_taken_0x6fb16c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FB170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB16Cu;
        // 0x6fb170: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb16c) {
            ctx->pc = 0x6FB190u;
            goto label_6fb190;
        }
    }
    ctx->pc = 0x6FB174u;
    // 0x6fb174: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x6fb174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6fb178: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x6fb178u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6fb17c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fb17cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fb180: 0x24428198  addiu       $v0, $v0, -0x7E68
    ctx->pc = 0x6fb180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934936));
    // 0x6fb184: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6fb184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6fb188: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fb188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6fb18c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fb18cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fb190:
    // 0x6fb190: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB190u;
        // 0x6fb194: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB198u;
    // 0x6fb198: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6fb198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6fb19c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fb19cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fb1a0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6fb1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6fb1a4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6fb1a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6fb1a8: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6fb1a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fb1ac: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6fb1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6fb1b0: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x6fb1b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6fb1b4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6fb1b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6fb1b8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6fb1b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb1bc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6fb1bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6fb1c0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6fb1c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb1c4: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6fb1c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6fb1c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6fb1c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb1cc: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6fb1ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6fb1d0: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6fb1d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6fb1d4: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6fb1d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6fb1d8: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6fb1d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6fb1dc: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6fb1dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6fb1e0: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6fb1e0u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6fb1e4: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6fb1e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fb1e8: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6fb1e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fb1ec: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6fb1ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fb1f0: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6fb1f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fb1f4: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6fb1f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6fb1f8: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6fb1f8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6fb1fc: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6fb1fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6fb200: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FB200u;
    SET_GPR_U32(ctx, 31, 0x6FB208u);
    ctx->pc = 0x6FB204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FB200u;
    // 0x6fb204: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FB200u, 0x6FB208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB208u;
label_6fb208:
    // 0x6fb208: 0x6000012  bltz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6FB208u;
    {
        const bool branch_taken_0x6fb208 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6FB20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB208u;
        // 0x6fb20c: 0x2a020003  slti        $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb208) {
            ctx->pc = 0x6FB254u;
            goto label_6fb254;
        }
    }
    ctx->pc = 0x6FB210u;
    // 0x6fb210: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6FB210u;
    {
        const bool branch_taken_0x6fb210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FB214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB210u;
        // 0x6fb214: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb210) {
            ctx->pc = 0x6FB258u;
            goto label_6fb258;
        }
    }
    ctx->pc = 0x6FB218u;
    // 0x6fb218: 0x2a020007  slti        $v0, $s0, 0x7
    ctx->pc = 0x6fb218u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x6fb21c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6FB21Cu;
    {
        const bool branch_taken_0x6fb21c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FB220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB21Cu;
        // 0x6fb220: 0x2407001c  addiu       $a3, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb21c) {
            ctx->pc = 0x6FB258u;
            goto label_6fb258;
        }
    }
    ctx->pc = 0x6FB224u;
    // 0x6fb224: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x6fb224u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6fb228: 0x2273818  mult        $a3, $s1, $a3
    ctx->pc = 0x6fb228u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x6fb22c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6fb22cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6fb230: 0x24638198  addiu       $v1, $v1, -0x7E68
    ctx->pc = 0x6fb230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934936));
    // 0x6fb234: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6fb234u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6fb238: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6fb238u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6fb23c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6fb23cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb240: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x6fb240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6fb244: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x6fb244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x6fb248: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6fb248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6fb24c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FB24Cu;
    SET_GPR_U32(ctx, 31, 0x6FB254u);
    ctx->pc = 0x6FB250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FB24Cu;
    // 0x6fb250: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FB24Cu, 0x6FB254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB254u;
label_6fb254:
    // 0x6fb254: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6fb254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6fb258:
    // 0x6fb258: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6fb258u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb25c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FB25Cu;
    SET_GPR_U32(ctx, 31, 0x6FB264u);
    ctx->pc = 0x6FB260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FB25Cu;
    // 0x6fb260: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FB25Cu, 0x6FB264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB264u;
label_6fb264:
    // 0x6fb264: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6fb264u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6fb268: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6fb268u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6fb26c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6fb26cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fb270: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6fb270u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fb274: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fb274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fb278: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB278u;
        // 0x6fb27c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB280u;
}
