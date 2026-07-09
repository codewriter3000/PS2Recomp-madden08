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

// Function: FUN_007fef58
// Address: 0x7fef58 - 0x7ff128
void FUN_007fef58_0x7fef58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007fef58_0x7fef58");
#endif

    switch (ctx->pc) {
        case 0x7fef88u: goto label_7fef88;
        case 0x7fefe4u: goto label_7fefe4;
        case 0x7ff024u: goto label_7ff024;
        case 0x7ff050u: goto label_7ff050;
        case 0x7ff074u: goto label_7ff074;
        case 0x7ff080u: goto label_7ff080;
        case 0x7ff0a8u: goto label_7ff0a8;
        case 0x7ff0dcu: goto label_7ff0dc;
        default: break;
    }

    ctx->pc = 0x7fef58u;

    // 0x7fef58: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7fef58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7fef5c: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x7fef5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x7fef60: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7fef60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7fef64: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7fef64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7fef68: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7fef68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fef6c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7fef6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7fef70: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7fef70u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fef74: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7fef74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7fef78: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7fef78u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fef7c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7fef7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7fef80: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x7FEF80u;
    {
        const bool branch_taken_0x7fef80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FEF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FEF80u;
        // 0x7fef84: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fef80) {
            ctx->pc = 0x7FF0ECu;
            goto label_7ff0ec;
        }
    }
    ctx->pc = 0x7FEF88u;
label_7fef88:
    // 0x7fef88: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x7fef88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7fef8c: 0x3c060096  lui         $a2, 0x96
    ctx->pc = 0x7fef8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)150 << 16));
    // 0x7fef90: 0x26080010  addiu       $t0, $s0, 0x10
    ctx->pc = 0x7fef90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x7fef94: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x7fef94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fef98: 0x24c6d880  addiu       $a2, $a2, -0x2780
    ctx->pc = 0x7fef98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957184));
    // 0x7fef9c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7fef9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7fefa0: 0xe23818  mult        $a3, $a3, $v0
    ctx->pc = 0x7fefa0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x7fefa4: 0xae630024  sw          $v1, 0x24($s3)
    ctx->pc = 0x7fefa4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 3));
    // 0x7fefa8: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x7fefa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fefac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7fefacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fefb0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7fefb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7fefb4: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x7fefb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x7fefb8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7fefb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7fefbc: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x7fefbcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
    // 0x7fefc0: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x7fefc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7fefc4: 0x8e660028  lw          $a2, 0x28($s3)
    ctx->pc = 0x7fefc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x7fefc8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x7fefc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x7fefcc: 0xc79021  addu        $s2, $a2, $a3
    ctx->pc = 0x7fefccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x7fefd0: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x7fefd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x7fefd4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x7fefd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x7fefd8: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x7fefd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x7fefdc: 0xc200600  jal         func_801800
    ctx->pc = 0x7FEFDCu;
    SET_GPR_U32(ctx, 31, 0x7FEFE4u);
    ctx->pc = 0x7FEFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FEFDCu;
    // 0x7fefe0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x7FEFDCu, 0x7FEFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FEFE4u;
label_7fefe4:
    // 0x7fefe4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7fefe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7fefe8: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x7fefe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x7fefec: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7FEFECu;
    {
        const bool branch_taken_0x7fefec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7FEFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FEFECu;
        // 0x7feff0: 0x2402001a  addiu       $v0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fefec) {
            ctx->pc = 0x7FEFFCu;
            goto label_7feffc;
        }
    }
    ctx->pc = 0x7FEFF4u;
    // 0x7feff4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7FEFF4u;
    {
        const bool branch_taken_0x7feff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FEFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FEFF4u;
        // 0x7feff8: 0xae400004  sw          $zero, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7feff4) {
            ctx->pc = 0x7FF02Cu;
            goto label_7ff02c;
        }
    }
    ctx->pc = 0x7FEFFCu;
label_7feffc:
    // 0x7feffc: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7FEFFCu;
    {
        const bool branch_taken_0x7feffc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7FF000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FEFFCu;
        // 0x7ff000: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7feffc) {
            ctx->pc = 0x7FF030u;
            goto label_7ff030;
        }
    }
    ctx->pc = 0x7FF004u;
    // 0x7ff004: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ff004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff008: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7ff008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ff00c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x7ff00cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x7ff010: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7ff010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7ff014: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x7ff014u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x7ff018: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7ff018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7ff01c: 0xc200600  jal         func_801800
    ctx->pc = 0x7FF01Cu;
    SET_GPR_U32(ctx, 31, 0x7FF024u);
    ctx->pc = 0x7FF020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FF01Cu;
    // 0x7ff020: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x7FF01Cu, 0x7FF024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FF024u;
label_7ff024:
    // 0x7ff024: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7ff024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ff028: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x7ff028u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_7ff02c:
    // 0x7ff02c: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x7ff02cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_7ff030:
    // 0x7ff030: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ff030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff034: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7ff034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ff038: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x7ff038u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x7ff03c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7ff03cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7ff040: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x7ff040u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x7ff044: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7ff044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7ff048: 0xc200600  jal         func_801800
    ctx->pc = 0x7FF048u;
    SET_GPR_U32(ctx, 31, 0x7FF050u);
    ctx->pc = 0x7FF04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FF048u;
    // 0x7ff04c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x7FF048u, 0x7FF050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FF050u;
label_7ff050:
    // 0x7ff050: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x7ff050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7ff054: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ff054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff058: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7ff058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ff05c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x7ff05cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x7ff060: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7ff060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7ff064: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x7ff064u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x7ff068: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7ff068u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7ff06c: 0xc200600  jal         func_801800
    ctx->pc = 0x7FF06Cu;
    SET_GPR_U32(ctx, 31, 0x7FF074u);
    ctx->pc = 0x7FF070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FF06Cu;
    // 0x7ff070: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x7FF06Cu, 0x7FF074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FF074u;
label_7ff074:
    // 0x7ff074: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7ff074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff078: 0xc1ffa4c  jal         func_7FE930
    ctx->pc = 0x7FF078u;
    SET_GPR_U32(ctx, 31, 0x7FF080u);
    ctx->pc = 0x7FF07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FF078u;
    // 0x7ff07c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE930u, 0x7FF078u, 0x7FF080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FF080u;
label_7ff080:
    // 0x7ff080: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7ff080u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x7ff084: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7ff084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ff088: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ff088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff08c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7ff08cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7ff090: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7ff090u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7ff094: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x7ff094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7ff098: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x7ff098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x7ff09c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7ff09cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7ff0a0: 0xc200600  jal         func_801800
    ctx->pc = 0x7FF0A0u;
    SET_GPR_U32(ctx, 31, 0x7FF0A8u);
    ctx->pc = 0x7FF0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FF0A0u;
    // 0x7ff0a4: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x7FF0A0u, 0x7FF0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FF0A8u;
label_7ff0a8:
    // 0x7ff0a8: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7ff0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7ff0ac: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7ff0acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff0b0: 0x2445d890  addiu       $a1, $v0, -0x2770
    ctx->pc = 0x7ff0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957200));
    // 0x7ff0b4: 0x8c47d890  lw          $a3, -0x2770($v0)
    ctx->pc = 0x7ff0b4u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x95D890u));
    // 0x7ff0b8: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x7ff0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x95D898u));
    // 0x7ff0bc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7ff0bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff0c0: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x7ff0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x95D89Cu));
    // 0x7ff0c4: 0x671818  mult        $v1, $v1, $a3
    ctx->pc = 0x7ff0c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7ff0c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7ff0c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff0cc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x7ff0ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff0d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7ff0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7ff0d4: 0xc1ffd92  jal         func_7FF648
    ctx->pc = 0x7FF0D4u;
    SET_GPR_U32(ctx, 31, 0x7FF0DCu);
    ctx->pc = 0x7FF0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FF0D4u;
    // 0x7ff0d8: 0xae620034  sw          $v0, 0x34($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FF648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FF648u, 0x7FF0D4u, 0x7FF0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FF0DCu;
label_7ff0dc:
    // 0x7ff0dc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7ff0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ff0e0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7ff0e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff0e4: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x7ff0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x7ff0e8: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x7ff0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
label_7ff0ec:
    // 0x7ff0ec: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x7ff0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7ff0f0: 0x5062ffa5  beql        $v1, $v0, . + 4 + (-0x5B << 2)
    ctx->pc = 0x7FF0F0u;
    {
        const bool branch_taken_0x7ff0f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7ff0f0) {
            ctx->pc = 0x7FF0F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FF0F0u;
            // 0x7ff0f4: 0x8e630024  lw          $v1, 0x24($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FEF88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fef88;
        }
    }
    ctx->pc = 0x7FF0F8u;
    // 0x7ff0f8: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x7ff0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x7ff0fc: 0x5062ffa2  beql        $v1, $v0, . + 4 + (-0x5E << 2)
    ctx->pc = 0x7FF0FCu;
    {
        const bool branch_taken_0x7ff0fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7ff0fc) {
            ctx->pc = 0x7FF100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FF0FCu;
            // 0x7ff100: 0x8e630024  lw          $v1, 0x24($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FEF88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fef88;
        }
    }
    ctx->pc = 0x7FF104u;
    // 0x7ff104: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x7ff104u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff108: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7ff108u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7ff10c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7ff10cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7ff110: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7ff110u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ff114: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7ff114u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ff118: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7ff118u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ff11c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7ff11cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ff120: 0x3e00008  jr          $ra
    ctx->pc = 0x7FF120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FF124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF120u;
        // 0x7ff124: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FF120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FF128u;
}
