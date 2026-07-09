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

// Function: FUN_007affc0
// Address: 0x7affc0 - 0x7b00d0
void FUN_007affc0_0x7affc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007affc0_0x7affc0");
#endif

    switch (ctx->pc) {
        case 0x7b000cu: goto label_7b000c;
        case 0x7b0014u: goto label_7b0014;
        case 0x7b0038u: goto label_7b0038;
        case 0x7b0058u: goto label_7b0058;
        case 0x7b009cu: goto label_7b009c;
        default: break;
    }

    ctx->pc = 0x7affc0u;

    // 0x7affc0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7affc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7affc4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7affc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x7affc8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7affc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x7affcc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7affccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7affd0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7affd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x7affd4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7affd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x7affd8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7affd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7affdc: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7affdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x7affe0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7affe0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7affe4: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x7affe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x7affe8: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x7affe8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7affec: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x7affecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x7afff0: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x7afff0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7afff4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7afff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7afff8: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x7afff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x7afffc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7afffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x7b0000: 0x24170006  addiu       $s7, $zero, 0x6
    ctx->pc = 0x7b0000u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7b0004: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x7B0004u;
    SET_GPR_U32(ctx, 31, 0x7B000Cu);
    ctx->pc = 0x7B0008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0004u;
    // 0x7b0008: 0x8e740000  lw          $s4, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x7B0004u, 0x7B000Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B000Cu;
label_7b000c:
    // 0x7b000c: 0xc1f11e0  jal         func_7C4780
    ctx->pc = 0x7B000Cu;
    SET_GPR_U32(ctx, 31, 0x7B0014u);
    ctx->pc = 0x7B0010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B000Cu;
    // 0x7b0010: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4780u, 0x7B000Cu, 0x7B0014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0014u;
label_7b0014:
    // 0x7b0014: 0x8e63000c  lw          $v1, 0xC($s3)
    ctx->pc = 0x7b0014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x7b0018: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x7b0018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7b001c: 0x8e85000c  lw          $a1, 0xC($s4)
    ctx->pc = 0x7b001cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x7b0020: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x7b0020u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x7b0024: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x7b0024u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7b0028: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7b0028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7b002c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x7B002Cu;
    {
        const bool branch_taken_0x7b002c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B0030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B002Cu;
        // 0x7b0030: 0x8c510000  lw          $s1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b002c) {
            ctx->pc = 0x7B0078u;
            goto label_7b0078;
        }
    }
    ctx->pc = 0x7B0034u;
    // 0x7b0034: 0x0  nop
    ctx->pc = 0x7b0034u;
    // NOP
label_7b0038:
    // 0x7b0038: 0x761021  addu        $v0, $v1, $s6
    ctx->pc = 0x7b0038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x7b003c: 0x84440004  lh          $a0, 0x4($v0)
    ctx->pc = 0x7b003cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7b0040: 0x84460000  lh          $a2, 0x0($v0)
    ctx->pc = 0x7b0040u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7b0044: 0x84450002  lh          $a1, 0x2($v0)
    ctx->pc = 0x7b0044u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x7b0048: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x7b0048u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x7b004c: 0x63200  sll         $a2, $a2, 8
    ctx->pc = 0x7b004cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x7b0050: 0xc1f1208  jal         func_7C4820
    ctx->pc = 0x7B0050u;
    SET_GPR_U32(ctx, 31, 0x7B0058u);
    ctx->pc = 0x7B0054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0050u;
    // 0x7b0054: 0x52a00  sll         $a1, $a1, 8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4820u, 0x7B0050u, 0x7B0058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0058u;
label_7b0058:
    // 0x7b0058: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x7b0058u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x7b005c: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x7b005cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x7b0060: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7b0060u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x7b0064: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7b0064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7b0068: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x7b0068u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7b006c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7b006cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7b0070: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7b0070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7b0074: 0x8c510008  lw          $s1, 0x8($v0)
    ctx->pc = 0x7b0074u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_7b0078:
    // 0x7b0078: 0x92620005  lbu         $v0, 0x5($s3)
    ctx->pc = 0x7b0078u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x7b007c: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x7b007cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7b0080: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7B0080u;
    {
        const bool branch_taken_0x7b0080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B0084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0080u;
        // 0x7b0084: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0080) {
            ctx->pc = 0x7B00A8u;
            goto label_7b00a8;
        }
    }
    ctx->pc = 0x7B0088u;
    // 0x7b0088: 0x92300002  lbu         $s0, 0x2($s1)
    ctx->pc = 0x7b0088u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x7b008c: 0x102100  sll         $a0, $s0, 4
    ctx->pc = 0x7b008cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x7b0090: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x7b0090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x7b0094: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x7B0094u;
    SET_GPR_U32(ctx, 31, 0x7B009Cu);
    ctx->pc = 0x7B0098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0094u;
    // 0x7b0098: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x7B0094u, 0x7B009Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B009Cu;
label_7b009c:
    // 0x7b009c: 0x1615ffe6  bne         $s0, $s5, . + 4 + (-0x1A << 2)
    ctx->pc = 0x7B009Cu;
    {
        const bool branch_taken_0x7b009c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 21));
        ctx->pc = 0x7B00A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B009Cu;
        // 0x7b00a0: 0x2171818  mult        $v1, $s0, $s7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b009c) {
            ctx->pc = 0x7B0038u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b0038;
        }
    }
    ctx->pc = 0x7B00A4u;
    // 0x7b00a4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7b00a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7b00a8:
    // 0x7b00a8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7b00a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7b00ac: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7b00acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7b00b0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7b00b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7b00b4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7b00b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b00b8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7b00b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b00bc: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x7b00bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b00c0: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x7b00c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b00c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b00c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b00c8: 0x3e00008  jr          $ra
    ctx->pc = 0x7B00C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B00CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B00C8u;
        // 0x7b00cc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B00C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B00D0u;
}
