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

// Function: sub_006FADD0
// Address: 0x6fadd0 - 0x6fae98
void sub_006FADD0_0x6fadd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FADD0_0x6fadd0");
#endif

    switch (ctx->pc) {
        case 0x6fadecu: goto label_6fadec;
        case 0x6fae14u: goto label_6fae14;
        default: break;
    }

    ctx->pc = 0x6fadd0u;

    // 0x6fadd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6fadd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6fadd4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6fadd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6fadd8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6fadd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6faddc: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x6faddcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x6fade0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6fade0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6fade4: 0xc1bd6ea  jal         func_6F5BA8
    ctx->pc = 0x6FADE4u;
    SET_GPR_U32(ctx, 31, 0x6FADECu);
    ctx->pc = 0x6FADE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FADE4u;
    // 0x6fade8: 0x2611dd10  addiu       $s1, $s0, -0x22F0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5BA8u, 0x6FADE4u, 0x6FADECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FADECu;
label_6fadec:
    // 0x6fadec: 0x9604dd10  lhu         $a0, -0x22F0($s0)
    ctx->pc = 0x6fadecu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294958352)));
    // 0x6fadf0: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6fadf0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6fadf4: 0xa2220004  sb          $v0, 0x4($s1)
    ctx->pc = 0x6fadf4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x6fadf8: 0x3c07008f  lui         $a3, 0x8F
    ctx->pc = 0x6fadf8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)143 << 16));
    // 0x6fadfc: 0x24c63690  addiu       $a2, $a2, 0x3690
    ctx->pc = 0x6fadfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13968));
    // 0x6fae00: 0x24e736a0  addiu       $a3, $a3, 0x36A0
    ctx->pc = 0x6fae00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13984));
    // 0x6fae04: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x6fae04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6fae08: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x6fae08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6fae0c: 0xc1bd982  jal         func_6F6608
    ctx->pc = 0x6FAE0Cu;
    SET_GPR_U32(ctx, 31, 0x6FAE14u);
    ctx->pc = 0x6FAE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FAE0Cu;
    // 0x6fae10: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6608u, 0x6FAE0Cu, 0x6FAE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FAE14u;
label_6fae14:
    // 0x6fae14: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6fae14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6fae18: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x6fae18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fae1c: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x6fae1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6fae20: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x6fae20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fae24: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x6fae24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6fae28: 0x24638178  addiu       $v1, $v1, -0x7E88
    ctx->pc = 0x6fae28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934904));
    // 0x6fae2c: 0xa2220004  sb          $v0, 0x4($s1)
    ctx->pc = 0x6fae2cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x6fae30: 0xac640018  sw          $a0, 0x18($v1)
    ctx->pc = 0x6fae30u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x938190u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938190u, _value); } while (0);
    // 0x6fae34: 0xac65000c  sw          $a1, 0xC($v1)
    ctx->pc = 0x6fae34u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x938184u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938184u, _value); } while (0);
    // 0x6fae38: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6FAE38u;
    {
        const bool branch_taken_0x6fae38 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FAE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAE38u;
        // 0x6fae3c: 0xac660010  sw          $a2, 0x10($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fae38) {
            ctx->pc = 0x6FAE48u;
            goto label_6fae48;
        }
    }
    ctx->pc = 0x6FAE40u;
    // 0x6fae40: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6FAE40u;
    {
        const bool branch_taken_0x6fae40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FAE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAE40u;
        // 0x6fae44: 0xac600014  sw          $zero, 0x14($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fae40) {
            ctx->pc = 0x6FAE64u;
            goto label_6fae64;
        }
    }
    ctx->pc = 0x6FAE48u;
label_6fae48:
    // 0x6fae48: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x6fae48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6fae4c: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6FAE4Cu;
    {
        const bool branch_taken_0x6fae4c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fae4c) {
            ctx->pc = 0x6FAE50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FAE4Cu;
            // 0x6fae50: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FAE54u;
            goto label_6fae54;
        }
    }
    ctx->pc = 0x6FAE54u;
label_6fae54:
    // 0x6fae54: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x6fae54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6fae58: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x6fae58u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6fae5c: 0x1012  mflo        $v0
    ctx->pc = 0x6fae5cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6fae60: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x6fae60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
label_6fae64:
    // 0x6fae64: 0x92220004  lbu         $v0, 0x4($s1)
    ctx->pc = 0x6fae64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6fae68: 0x24e48178  addiu       $a0, $a3, -0x7E88
    ctx->pc = 0x6fae68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294934904));
    // 0x6fae6c: 0x96250000  lhu         $a1, 0x0($s1)
    ctx->pc = 0x6fae6cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6fae70: 0x92230005  lbu         $v1, 0x5($s1)
    ctx->pc = 0x6fae70u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x6fae74: 0xace28178  sw          $v0, -0x7E88($a3)
    ctx->pc = 0x6fae74u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294934904), GPR_U32(ctx, 2));
    // 0x6fae78: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6fae78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fae7c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6fae7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fae80: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6fae80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fae84: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x6fae84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x6fae88: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x6fae88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x6fae8c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FAE8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FAE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAE8Cu;
        // 0x6fae90: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FAE8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FAE94u;
    // 0x6fae94: 0x0  nop
    ctx->pc = 0x6fae94u;
    // NOP
}
