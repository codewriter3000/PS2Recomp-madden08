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

// Function: FUN_002c0e28
// Address: 0x2c0e28 - 0x2c0ef4
void FUN_002c0e28_0x2c0e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c0e28_0x2c0e28");
#endif

    switch (ctx->pc) {
        case 0x2c0e78u: goto label_2c0e78;
        case 0x2c0e8cu: goto label_2c0e8c;
        case 0x2c0ea4u: goto label_2c0ea4;
        case 0x2c0ec8u: goto label_2c0ec8;
        case 0x2c0ed8u: goto label_2c0ed8;
        default: break;
    }

    ctx->pc = 0x2c0e28u;

    // 0x2c0e28: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c0e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2c0e2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2c0e2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0e30: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c0e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c0e34: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2c0e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2c0e38: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2c0e38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0e3c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2c0e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2c0e40: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2c0e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2c0e44: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C0E44u;
    {
        const bool branch_taken_0x2c0e44 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0E44u;
        // 0x2c0e48: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0e44) {
            ctx->pc = 0x2C0E60u;
            goto label_2c0e60;
        }
    }
    ctx->pc = 0x2C0E4Cu;
    // 0x2c0e4c: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2c0e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x2c0e50: 0x3c024156  lui         $v0, 0x4156
    ctx->pc = 0x2c0e50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16726 << 16));
    // 0x2c0e54: 0x34424154  ori         $v0, $v0, 0x4154
    ctx->pc = 0x2c0e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16724);
    // 0x2c0e58: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c0e58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c0e5c: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c0e5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c0e60:
    // 0x2c0e60: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x2C0E60u;
    {
        const bool branch_taken_0x2c0e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0E60u;
        // 0x2c0e64: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0e60) {
            ctx->pc = 0x2C0ED8u;
            goto label_2c0ed8;
        }
    }
    ctx->pc = 0x2C0E68u;
    // 0x2c0e68: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2c0e68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2c0e6c: 0x241300ff  addiu       $s3, $zero, 0xFF
    ctx->pc = 0x2c0e6cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2c0e70: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2c0e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2c0e74: 0x24500220  addiu       $s0, $v0, 0x220
    ctx->pc = 0x2c0e74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 544));
label_2c0e78:
    // 0x2c0e78: 0x920201e4  lbu         $v0, 0x1E4($s0)
    ctx->pc = 0x2c0e78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 484)));
    // 0x2c0e7c: 0x50530005  beql        $v0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C0E7Cu;
    {
        const bool branch_taken_0x2c0e7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x2c0e7c) {
            ctx->pc = 0x2C0E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C0E7Cu;
            // 0x2c0e80: 0x8e0401e0  lw          $a0, 0x1E0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 480)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C0E94u;
            goto label_2c0e94;
        }
    }
    ctx->pc = 0x2C0E84u;
    // 0x2c0e84: 0xc129692  jal         func_4A5A48
    ctx->pc = 0x2C0E84u;
    SET_GPR_U32(ctx, 31, 0x2C0E8Cu);
    ctx->pc = 0x2C0E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0E84u;
    // 0x2c0e88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5A48u, 0x2C0E84u, 0x2C0E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0E8Cu;
label_2c0e8c:
    // 0x2c0e8c: 0xa21301e4  sb          $s3, 0x1E4($s0)
    ctx->pc = 0x2c0e8cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 484), (uint8_t)GPR_U32(ctx, 19));
    // 0x2c0e90: 0x8e0401e0  lw          $a0, 0x1E0($s0)
    ctx->pc = 0x2c0e90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 480)));
label_2c0e94:
    // 0x2c0e94: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C0E94u;
    {
        const bool branch_taken_0x2c0e94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c0e94) {
            ctx->pc = 0x2C0E98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C0E94u;
            // 0x2c0e98: 0xae0001dc  sw          $zero, 0x1DC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 476), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C0EACu;
            goto label_2c0eac;
        }
    }
    ctx->pc = 0x2C0E9Cu;
    // 0x2c0e9c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x2C0E9Cu;
    SET_GPR_U32(ctx, 31, 0x2C0EA4u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x2C0E9Cu, 0x2C0EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0EA4u;
label_2c0ea4:
    // 0x2c0ea4: 0xae0001e0  sw          $zero, 0x1E0($s0)
    ctx->pc = 0x2c0ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 480), GPR_U32(ctx, 0));
    // 0x2c0ea8: 0xae0001dc  sw          $zero, 0x1DC($s0)
    ctx->pc = 0x2c0ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 476), GPR_U32(ctx, 0));
label_2c0eac:
    // 0x2c0eac: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2c0eacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2c0eb0: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x2c0eb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c0eb4: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2C0EB4u;
    {
        const bool branch_taken_0x2c0eb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C0EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0EB4u;
        // 0x2c0eb8: 0x261001e8  addiu       $s0, $s0, 0x1E8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 488));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0eb4) {
            ctx->pc = 0x2C0E78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c0e78;
        }
    }
    ctx->pc = 0x2C0EBCu;
    // 0x2c0ebc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2c0ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2c0ec0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2C0EC0u;
    SET_GPR_U32(ctx, 31, 0x2C0EC8u);
    ctx->pc = 0x2C0EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0EC0u;
    // 0x2c0ec4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2C0EC0u, 0x2C0EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0EC8u;
label_2c0ec8:
    // 0x2c0ec8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2c0ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2c0ecc: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x2c0eccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x2c0ed0: 0xc0b01bc  jal         func_2C06F0
    ctx->pc = 0x2C0ED0u;
    SET_GPR_U32(ctx, 31, 0x2C0ED8u);
    ctx->pc = 0x2C0ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0ED0u;
    // 0x2c0ed4: 0xaf8006a4  sw          $zero, 0x6A4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 1700), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C06F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C06F0u, 0x2C0ED0u, 0x2C0ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0ED8u;
label_2c0ed8:
    // 0x2c0ed8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2c0ed8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c0edc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2c0edcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c0ee0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c0ee0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c0ee4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2c0ee4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c0ee8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c0ee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c0eec: 0x3e00008  jr          $ra
    ctx->pc = 0x2C0EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C0EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0EECu;
        // 0x2c0ef0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C0EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C0EF4u;
}
