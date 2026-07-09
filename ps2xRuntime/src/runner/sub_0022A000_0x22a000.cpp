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

// Function: sub_0022A000
// Address: 0x22a000 - 0x22a0b8
void sub_0022A000_0x22a000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022A000_0x22a000");
#endif

    switch (ctx->pc) {
        case 0x22a020u: goto label_22a020;
        case 0x22a034u: goto label_22a034;
        case 0x22a070u: goto label_22a070;
        case 0x22a088u: goto label_22a088;
        case 0x22a09cu: goto label_22a09c;
        default: break;
    }

    ctx->pc = 0x22a000u;

    // 0x22a000: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22a000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x22a004: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x22a004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x22a008: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x22a008u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a00c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x22a00cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x22a010: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22a010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22a014: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x22a014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x22a018: 0xc1c0714  jal         func_701C50
    ctx->pc = 0x22A018u;
    SET_GPR_U32(ctx, 31, 0x22A020u);
    ctx->pc = 0x22A01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A018u;
    // 0x22a01c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C50u, 0x22A018u, 0x22A020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A020u;
label_22a020:
    // 0x22a020: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x22a020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22a024: 0x1202001e  beq         $s0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x22A024u;
    {
        const bool branch_taken_0x22a024 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x22A028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A024u;
        // 0x22a028: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a024) {
            ctx->pc = 0x22A0A0u;
            goto label_22a0a0;
        }
    }
    ctx->pc = 0x22A02Cu;
    // 0x22a02c: 0xc1934f2  jal         func_64D3C8
    ctx->pc = 0x22A02Cu;
    SET_GPR_U32(ctx, 31, 0x22A034u);
    ctx->pc = 0x64D3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D3C8u, 0x22A02Cu, 0x22A034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A034u;
label_22a034:
    // 0x22a034: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x22a034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x22a038: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x22a038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x22a03c: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x22a03cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x22a040: 0x24420370  addiu       $v0, $v0, 0x370
    ctx->pc = 0x22a040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 880));
    // 0x22a044: 0x24510008  addiu       $s1, $v0, 0x8
    ctx->pc = 0x22a044u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x22a048: 0x2450000c  addiu       $s0, $v0, 0xC
    ctx->pc = 0x22a048u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x22a04c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x22a04cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22a050: 0x718821  addu        $s1, $v1, $s1
    ctx->pc = 0x22a050u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x22a054: 0x708021  addu        $s0, $v1, $s0
    ctx->pc = 0x22a054u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x22a058: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x22a058u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a05c: 0x8c850010  lw          $a1, 0x10($a0)
    ctx->pc = 0x22a05cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x22a060: 0x8c460014  lw          $a2, 0x14($v0)
    ctx->pc = 0x22a060u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x22a064: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x22a064u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x22a068: 0xc1a4e82  jal         func_693A08
    ctx->pc = 0x22A068u;
    SET_GPR_U32(ctx, 31, 0x22A070u);
    ctx->pc = 0x22A06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A068u;
    // 0x22a06c: 0x8e270000  lw          $a3, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x693A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693A08u, 0x22A068u, 0x22A070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A070u;
label_22a070:
    // 0x22a070: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x22a070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x22a074: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22a074u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a078: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x22a078u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x22a07c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x22a07cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a080: 0xc0743dc  jal         func_1D0F70
    ctx->pc = 0x22A080u;
    SET_GPR_U32(ctx, 31, 0x22A088u);
    ctx->pc = 0x22A084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A080u;
    // 0x22a084: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0F70u, 0x22A080u, 0x22A088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A088u;
label_22a088:
    // 0x22a088: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x22a088u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22a08c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22A08Cu;
    {
        const bool branch_taken_0x22a08c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A08Cu;
        // 0x22a090: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a08c) {
            ctx->pc = 0x22A0A0u;
            goto label_22a0a0;
        }
    }
    ctx->pc = 0x22A094u;
    // 0x22a094: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x22A094u;
    SET_GPR_U32(ctx, 31, 0x22A09Cu);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x22A094u, 0x22A09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A09Cu;
label_22a09c:
    // 0x22a09c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x22a09cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_22a0a0:
    // 0x22a0a0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x22a0a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22a0a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x22a0a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22a0a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22a0a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22a0ac: 0x3e00008  jr          $ra
    ctx->pc = 0x22A0ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22A0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A0ACu;
        // 0x22a0b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A0ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22A0B4u;
    // 0x22a0b4: 0x0  nop
    ctx->pc = 0x22a0b4u;
    // NOP
}
