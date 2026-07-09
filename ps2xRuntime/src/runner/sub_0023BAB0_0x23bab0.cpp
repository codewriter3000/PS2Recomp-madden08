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

// Function: sub_0023BAB0
// Address: 0x23bab0 - 0x23bb68
void sub_0023BAB0_0x23bab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023BAB0_0x23bab0");
#endif

    switch (ctx->pc) {
        case 0x23bae8u: goto label_23bae8;
        case 0x23bb18u: goto label_23bb18;
        case 0x23bb38u: goto label_23bb38;
        case 0x23bb40u: goto label_23bb40;
        case 0x23bb48u: goto label_23bb48;
        default: break;
    }

    ctx->pc = 0x23bab0u;

    // 0x23bab0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x23bab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x23bab4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x23bab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x23bab8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x23bab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x23babc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x23babcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bac0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23bac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23bac4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x23bac4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bac8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x23bac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x23bacc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x23baccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bad0: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x23BAD0u;
    {
        const bool branch_taken_0x23bad0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BAD0u;
        // 0x23bad4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bad0) {
            ctx->pc = 0x23BB20u;
            goto label_23bb20;
        }
    }
    ctx->pc = 0x23BAD8u;
    // 0x23bad8: 0x24130015  addiu       $s3, $zero, 0x15
    ctx->pc = 0x23bad8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x23badc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x23badcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x23bae0: 0x8c422e94  lw          $v0, 0x2E94($v0)
    ctx->pc = 0x23bae0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912E94u));
    // 0x23bae4: 0x0  nop
    ctx->pc = 0x23bae4u;
    // NOP
label_23bae8:
    // 0x23bae8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x23bae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x23baec: 0x28430016  slti        $v1, $v0, 0x16
    ctx->pc = 0x23baecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x23baf0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23BAF0u;
    {
        const bool branch_taken_0x23baf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x23BAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BAF0u;
        // 0x23baf4: 0xaf825724  sw          $v0, 0x5724($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22308), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23baf0) {
            ctx->pc = 0x23BB00u;
            goto label_23bb00;
        }
    }
    ctx->pc = 0x23BAF8u;
    // 0x23baf8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x23baf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x23bafc: 0xac202e94  sw          $zero, 0x2E94($at)
    ctx->pc = 0x23bafcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912E94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E94u, _value); } while (0);
label_23bb00:
    // 0x23bb00: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x23bb00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x23bb04: 0x8c422e94  lw          $v0, 0x2E94($v0)
    ctx->pc = 0x23bb04u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912E94u));
    // 0x23bb08: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x23BB08u;
    {
        const bool branch_taken_0x23bb08 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x23bb08) {
            ctx->pc = 0x23BB0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BB08u;
            // 0x23bb0c: 0xaf935724  sw          $s3, 0x5724($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 22308), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23BB10u;
            goto label_23bb10;
        }
    }
    ctx->pc = 0x23BB10u;
label_23bb10:
    // 0x23bb10: 0xc1c253a  jal         func_7094E8
    ctx->pc = 0x23BB10u;
    SET_GPR_U32(ctx, 31, 0x23BB18u);
    ctx->pc = 0x23BB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BB10u;
    // 0x23bb14: 0x8f845724  lw          $a0, 0x5724($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22308)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7094E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7094E8u, 0x23BB10u, 0x23BB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BB18u;
label_23bb18:
    // 0x23bb18: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x23BB18u;
    {
        const bool branch_taken_0x23bb18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BB18u;
        // 0x23bb1c: 0x8f825724  lw          $v0, 0x5724($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22308)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bb18) {
            ctx->pc = 0x23BAE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_23bae8;
        }
    }
    ctx->pc = 0x23BB20u;
label_23bb20:
    // 0x23bb20: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x23bb20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x23bb24: 0x8c842e94  lw          $a0, 0x2E94($a0)
    ctx->pc = 0x23bb24u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912E94u));
    // 0x23bb28: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x23bb28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x23bb2c: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x23bb2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x23bb30: 0xc1c2176  jal         func_7085D8
    ctx->pc = 0x23BB30u;
    SET_GPR_U32(ctx, 31, 0x23BB38u);
    ctx->pc = 0x23BB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BB30u;
    // 0x23bb34: 0x8e450008  lw          $a1, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7085D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7085D8u, 0x23BB30u, 0x23BB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BB38u;
label_23bb38:
    // 0x23bb38: 0xc1f29e0  jal         func_7CA780
    ctx->pc = 0x23BB38u;
    SET_GPR_U32(ctx, 31, 0x23BB40u);
    ctx->pc = 0x23BB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BB38u;
    // 0x23bb3c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA780u, 0x23BB38u, 0x23BB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BB40u;
label_23bb40:
    // 0x23bb40: 0xc1f2ab6  jal         func_7CAAD8
    ctx->pc = 0x23BB40u;
    SET_GPR_U32(ctx, 31, 0x23BB48u);
    ctx->pc = 0x23BB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BB40u;
    // 0x23bb44: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAAD8u, 0x23BB40u, 0x23BB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BB48u;
label_23bb48:
    // 0x23bb48: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x23bb48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23bb4c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x23bb4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23bb50: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23bb50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23bb54: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x23bb54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23bb58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23bb58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23bb5c: 0x3e00008  jr          $ra
    ctx->pc = 0x23BB5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23BB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BB5Cu;
        // 0x23bb60: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BB5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23BB64u;
    // 0x23bb64: 0x0  nop
    ctx->pc = 0x23bb64u;
    // NOP
}
