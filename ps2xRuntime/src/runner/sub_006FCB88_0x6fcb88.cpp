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

// Function: sub_006FCB88
// Address: 0x6fcb88 - 0x6fcc38
void sub_006FCB88_0x6fcb88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FCB88_0x6fcb88");
#endif

    switch (ctx->pc) {
        case 0x6fcbc0u: goto label_6fcbc0;
        default: break;
    }

    ctx->pc = 0x6fcb88u;

    // 0x6fcb88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6fcb88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6fcb8c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fcb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6fcb90: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6fcb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6fcb94: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6fcb94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6fcb98: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6fcb98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6fcb9c: 0x2450df50  addiu       $s0, $v0, -0x20B0
    ctx->pc = 0x6fcb9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958928));
    // 0x6fcba0: 0x9444df50  lhu         $a0, -0x20B0($v0)
    ctx->pc = 0x6fcba0u;
    SET_GPR_U32(ctx, 4, (uint16_t)FAST_READ16(0x86DF50u));
    // 0x6fcba4: 0x3c07008f  lui         $a3, 0x8F
    ctx->pc = 0x6fcba4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)143 << 16));
    // 0x6fcba8: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x6fcba8u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x86DF54u));
    // 0x6fcbac: 0x24c637f8  addiu       $a2, $a2, 0x37F8
    ctx->pc = 0x6fcbacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 14328));
    // 0x6fcbb0: 0x24e73808  addiu       $a3, $a3, 0x3808
    ctx->pc = 0x6fcbb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 14344));
    // 0x6fcbb4: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x6fcbb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6fcbb8: 0xc1bd982  jal         func_6F6608
    ctx->pc = 0x6FCBB8u;
    SET_GPR_U32(ctx, 31, 0x6FCBC0u);
    ctx->pc = 0x6FCBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FCBB8u;
    // 0x6fcbbc: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6608u, 0x6FCBB8u, 0x6FCBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCBC0u;
label_6fcbc0:
    // 0x6fcbc0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6fcbc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fcbc4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x6fcbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fcbc8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fcbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fcbcc: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x6fcbccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6fcbd0: 0x244582c0  addiu       $a1, $v0, -0x7D40
    ctx->pc = 0x6fcbd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935232));
    // 0x6fcbd4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6fcbd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fcbd8: 0xaca30014  sw          $v1, 0x14($a1)
    ctx->pc = 0x6fcbd8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x9382D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9382D4u, _value); } while (0);
    // 0x6fcbdc: 0x1880000a  blez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x6FCBDCu;
    {
        const bool branch_taken_0x6fcbdc = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x6FCBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCBDCu;
        // 0x6fcbe0: 0xaca4000c  sw          $a0, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fcbdc) {
            ctx->pc = 0x6FCC08u;
            goto label_6fcc08;
        }
    }
    ctx->pc = 0x6FCBE4u;
    // 0x6fcbe4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x6fcbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6fcbe8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x6fcbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6fcbec: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6FCBECu;
    {
        const bool branch_taken_0x6fcbec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fcbec) {
            ctx->pc = 0x6FCBF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FCBECu;
            // 0x6fcbf0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FCBF4u;
            goto label_6fcbf4;
        }
    }
    ctx->pc = 0x6FCBF4u;
label_6fcbf4:
    // 0x6fcbf4: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x6fcbf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6fcbf8: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x6fcbf8u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6fcbfc: 0x1012  mflo        $v0
    ctx->pc = 0x6fcbfcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6fcc00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6FCC00u;
    {
        const bool branch_taken_0x6fcc00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FCC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCC00u;
        // 0x6fcc04: 0xaca20010  sw          $v0, 0x10($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fcc00) {
            ctx->pc = 0x6FCC0Cu;
            goto label_6fcc0c;
        }
    }
    ctx->pc = 0x6FCC08u;
label_6fcc08:
    // 0x6fcc08: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x6fcc08u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
label_6fcc0c:
    // 0x6fcc0c: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x6fcc0cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6fcc10: 0x24e382c0  addiu       $v1, $a3, -0x7D40
    ctx->pc = 0x6fcc10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294935232));
    // 0x6fcc14: 0x92040005  lbu         $a0, 0x5($s0)
    ctx->pc = 0x6fcc14u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x6fcc18: 0xace682c0  sw          $a2, -0x7D40($a3)
    ctx->pc = 0x6fcc18u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294935232), GPR_U32(ctx, 6));
    // 0x6fcc1c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6fcc1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fcc20: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6fcc20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fcc24: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x6fcc24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x6fcc28: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x6fcc28u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x6fcc2c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FCC2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FCC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCC2Cu;
        // 0x6fcc30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FCC2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FCC34u;
    // 0x6fcc34: 0x0  nop
    ctx->pc = 0x6fcc34u;
    // NOP
}
