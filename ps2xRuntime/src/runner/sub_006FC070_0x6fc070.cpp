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

// Function: sub_006FC070
// Address: 0x6fc070 - 0x6fc2a8
void sub_006FC070_0x6fc070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FC070_0x6fc070");
#endif

    switch (ctx->pc) {
        case 0x6fc0a8u: goto label_6fc0a8;
        case 0x6fc13cu: goto label_6fc13c;
        case 0x6fc160u: goto label_6fc160;
        case 0x6fc180u: goto label_6fc180;
        case 0x6fc240u: goto label_6fc240;
        case 0x6fc280u: goto label_6fc280;
        case 0x6fc290u: goto label_6fc290;
        default: break;
    }

    ctx->pc = 0x6fc070u;

    // 0x6fc070: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6fc070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6fc074: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fc074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6fc078: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6fc078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6fc07c: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6fc07cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6fc080: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6fc080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6fc084: 0x2450de78  addiu       $s0, $v0, -0x2188
    ctx->pc = 0x6fc084u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958712));
    // 0x6fc088: 0x9444de78  lhu         $a0, -0x2188($v0)
    ctx->pc = 0x6fc088u;
    SET_GPR_U32(ctx, 4, (uint16_t)FAST_READ16(0x86DE78u));
    // 0x6fc08c: 0x3c07008f  lui         $a3, 0x8F
    ctx->pc = 0x6fc08cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)143 << 16));
    // 0x6fc090: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x6fc090u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x86DE7Cu));
    // 0x6fc094: 0x24e73740  addiu       $a3, $a3, 0x3740
    ctx->pc = 0x6fc094u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 14144));
    // 0x6fc098: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x6fc098u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6fc09c: 0x24c63730  addiu       $a2, $a2, 0x3730
    ctx->pc = 0x6fc09cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 14128));
    // 0x6fc0a0: 0xc1bd982  jal         func_6F6608
    ctx->pc = 0x6FC0A0u;
    SET_GPR_U32(ctx, 31, 0x6FC0A8u);
    ctx->pc = 0x6FC0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FC0A0u;
    // 0x6fc0a4: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6608u, 0x6FC0A0u, 0x6FC0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC0A8u;
label_6fc0a8:
    // 0x6fc0a8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6fc0a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc0ac: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x6fc0acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fc0b0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fc0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fc0b4: 0x24458248  addiu       $a1, $v0, -0x7DB8
    ctx->pc = 0x6fc0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935112));
    // 0x6fc0b8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x6fc0b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc0bc: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x6FC0BCu;
    {
        const bool branch_taken_0x6fc0bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FC0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC0BCu;
        // 0x6fc0c0: 0xaca4000c  sw          $a0, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc0bc) {
            ctx->pc = 0x6FC0E8u;
            goto label_6fc0e8;
        }
    }
    ctx->pc = 0x6FC0C4u;
    // 0x6fc0c4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x6fc0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6fc0c8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x6fc0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6fc0cc: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6FC0CCu;
    {
        const bool branch_taken_0x6fc0cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fc0cc) {
            ctx->pc = 0x6FC0D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FC0CCu;
            // 0x6fc0d0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FC0D4u;
            goto label_6fc0d4;
        }
    }
    ctx->pc = 0x6FC0D4u;
label_6fc0d4:
    // 0x6fc0d4: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x6fc0d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6fc0d8: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x6fc0d8u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6fc0dc: 0x1012  mflo        $v0
    ctx->pc = 0x6fc0dcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6fc0e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6FC0E0u;
    {
        const bool branch_taken_0x6fc0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FC0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC0E0u;
        // 0x6fc0e4: 0xaca20010  sw          $v0, 0x10($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc0e0) {
            ctx->pc = 0x6FC0ECu;
            goto label_6fc0ec;
        }
    }
    ctx->pc = 0x6FC0E8u;
label_6fc0e8:
    // 0x6fc0e8: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x6fc0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
label_6fc0ec:
    // 0x6fc0ec: 0x96060000  lhu         $a2, 0x0($s0)
    ctx->pc = 0x6fc0ecu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6fc0f0: 0x25028248  addiu       $v0, $t0, -0x7DB8
    ctx->pc = 0x6fc0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294935112));
    // 0x6fc0f4: 0x92050005  lbu         $a1, 0x5($s0)
    ctx->pc = 0x6fc0f4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x6fc0f8: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x6fc0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6fc0fc: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x6fc0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x6fc100: 0xad078248  sw          $a3, -0x7DB8($t0)
    ctx->pc = 0x6fc100u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4294935112), GPR_U32(ctx, 7));
    // 0x6fc104: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6fc104u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fc108: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6fc108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fc10c: 0xac460008  sw          $a2, 0x8($v0)
    ctx->pc = 0x6fc10cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 6));
    // 0x6fc110: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x6fc110u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x6fc114: 0xac440018  sw          $a0, 0x18($v0)
    ctx->pc = 0x6fc114u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 4));
    // 0x6fc118: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x6fc118u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
    // 0x6fc11c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC11Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FC120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC11Cu;
        // 0x6fc120: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC11Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC124u;
    // 0x6fc124: 0x0  nop
    ctx->pc = 0x6fc124u;
    // NOP
    // 0x6fc128: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fc128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fc12c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6fc12cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6fc130: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fc130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fc134: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6FC134u;
    SET_GPR_U32(ctx, 31, 0x6FC13Cu);
    ctx->pc = 0x6FC138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FC134u;
    // 0x6fc138: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6FC134u, 0x6FC13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC13Cu;
label_6fc13c:
    // 0x6fc13c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fc13cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fc140: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fc140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fc144: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FC148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC144u;
        // 0x6fc148: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC14Cu;
    // 0x6fc14c: 0x0  nop
    ctx->pc = 0x6fc14cu;
    // NOP
    // 0x6fc150: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fc150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fc154: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fc154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fc158: 0xc1bf0aa  jal         func_6FC2A8
    ctx->pc = 0x6FC158u;
    SET_GPR_U32(ctx, 31, 0x6FC160u);
    ctx->pc = 0x6FC2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FC2A8u, 0x6FC158u, 0x6FC160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC160u;
label_6fc160:
    // 0x6fc160: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fc160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fc164: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FC168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC164u;
        // 0x6fc168: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC16Cu;
    // 0x6fc16c: 0x0  nop
    ctx->pc = 0x6fc16cu;
    // NOP
    // 0x6fc170: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fc170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fc174: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fc174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fc178: 0xc1bf0d8  jal         func_6FC360
    ctx->pc = 0x6FC178u;
    SET_GPR_U32(ctx, 31, 0x6FC180u);
    ctx->pc = 0x6FC360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FC360u, 0x6FC178u, 0x6FC180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC180u;
label_6fc180:
    // 0x6fc180: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fc180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fc184: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FC188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC184u;
        // 0x6fc188: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC18Cu;
    // 0x6fc18c: 0x0  nop
    ctx->pc = 0x6fc18cu;
    // NOP
    // 0x6fc190: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FC194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC190u;
        // 0x6fc194: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC198u;
    // 0x6fc198: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FC19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC198u;
        // 0x6fc19c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC1A0u;
    // 0x6fc1a0: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC1A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC1A8u;
    // 0x6fc1a8: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x6fc1a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fc1ac: 0x4600008  bltz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6FC1ACu;
    {
        const bool branch_taken_0x6fc1ac = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x6FC1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC1ACu;
        // 0x6fc1b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc1ac) {
            ctx->pc = 0x6FC1D0u;
            goto label_6fc1d0;
        }
    }
    ctx->pc = 0x6FC1B4u;
    // 0x6fc1b4: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x6fc1b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6fc1b8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6FC1B8u;
    {
        const bool branch_taken_0x6fc1b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FC1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC1B8u;
        // 0x6fc1bc: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc1b8) {
            ctx->pc = 0x6FC1D0u;
            goto label_6fc1d0;
        }
    }
    ctx->pc = 0x6FC1C0u;
    // 0x6fc1c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fc1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6fc1c4: 0x24428268  addiu       $v0, $v0, -0x7D98
    ctx->pc = 0x6fc1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935144));
    // 0x6fc1c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fc1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6fc1cc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fc1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fc1d0:
    // 0x6fc1d0: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC1D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FC1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC1D0u;
        // 0x6fc1d4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC1D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC1D8u;
    // 0x6fc1d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6fc1d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6fc1dc: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fc1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fc1e0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6fc1e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6fc1e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6fc1e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc1e8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6fc1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6fc1ec: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6fc1ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fc1f0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6fc1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6fc1f4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6fc1f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc1f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6fc1f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6fc1fc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6fc1fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc200: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6fc200u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6fc204: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6fc204u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6fc208: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6fc208u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6fc20c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6fc20cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6fc210: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6fc210u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6fc214: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6fc214u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6fc218: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6fc218u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6fc21c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6fc21cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fc220: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6fc220u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fc224: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6fc224u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fc228: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6fc228u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fc22c: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6fc22cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6fc230: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6fc230u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6fc234: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6fc234u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6fc238: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FC238u;
    SET_GPR_U32(ctx, 31, 0x6FC240u);
    ctx->pc = 0x6FC23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FC238u;
    // 0x6fc23c: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FC238u, 0x6FC240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC240u;
label_6fc240:
    // 0x6fc240: 0x600000f  bltz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x6FC240u;
    {
        const bool branch_taken_0x6fc240 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6FC244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC240u;
        // 0x6fc244: 0x2a020003  slti        $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc240) {
            ctx->pc = 0x6FC280u;
            goto label_6fc280;
        }
    }
    ctx->pc = 0x6FC248u;
    // 0x6fc248: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6FC248u;
    {
        const bool branch_taken_0x6fc248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FC24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC248u;
        // 0x6fc24c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc248) {
            ctx->pc = 0x6FC284u;
            goto label_6fc284;
        }
    }
    ctx->pc = 0x6FC250u;
    // 0x6fc250: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x6fc250u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x6fc254: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6FC254u;
    {
        const bool branch_taken_0x6fc254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FC258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC254u;
        // 0x6fc258: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc254) {
            ctx->pc = 0x6FC284u;
            goto label_6fc284;
        }
    }
    ctx->pc = 0x6FC25Cu;
    // 0x6fc25c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x6fc25cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6fc260: 0x24428268  addiu       $v0, $v0, -0x7D98
    ctx->pc = 0x6fc260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935144));
    // 0x6fc264: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6fc264u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6fc268: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fc268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6fc26c: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6fc26cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6fc270: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x6fc270u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6fc274: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6fc274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc278: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FC278u;
    SET_GPR_U32(ctx, 31, 0x6FC280u);
    ctx->pc = 0x6FC27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FC278u;
    // 0x6fc27c: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FC278u, 0x6FC280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC280u;
label_6fc280:
    // 0x6fc280: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6fc280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6fc284:
    // 0x6fc284: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6fc284u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc288: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FC288u;
    SET_GPR_U32(ctx, 31, 0x6FC290u);
    ctx->pc = 0x6FC28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FC288u;
    // 0x6fc28c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FC288u, 0x6FC290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC290u;
label_6fc290:
    // 0x6fc290: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6fc290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6fc294: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6fc294u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fc298: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6fc298u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fc29c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fc29cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fc2a0: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC2A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FC2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC2A0u;
        // 0x6fc2a4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC2A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC2A8u;
}
