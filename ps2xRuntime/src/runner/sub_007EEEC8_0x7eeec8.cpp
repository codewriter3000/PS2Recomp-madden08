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

// Function: sub_007EEEC8
// Address: 0x7eeec8 - 0x7eef90
void sub_007EEEC8_0x7eeec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EEEC8_0x7eeec8");
#endif

    switch (ctx->pc) {
        case 0x7eeeecu: goto label_7eeeec;
        case 0x7eef4cu: goto label_7eef4c;
        default: break;
    }

    ctx->pc = 0x7eeec8u;

    // 0x7eeec8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7eeec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7eeecc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7eeeccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7eeed0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7eeed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7eeed4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7eeed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7eeed8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7eeed8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eeedc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7eeedcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7eeee0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7eeee0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eeee4: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x7EEEE4u;
    SET_GPR_U32(ctx, 31, 0x7EEEECu);
    ctx->pc = 0x7EEEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EEEE4u;
    // 0x7eeee8: 0x8e440020  lw          $a0, 0x20($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x7EEEE4u, 0x7EEEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EEEECu;
label_7eeeec:
    // 0x7eeeec: 0x90450004  lbu         $a1, 0x4($v0)
    ctx->pc = 0x7eeeecu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7eeef0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x7eeef0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7eeef4: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x7eeef4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7eeef8: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x7eeef8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x7eeefc: 0x52bb8  dsll        $a1, $a1, 14
    ctx->pc = 0x7eeefcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 14);
    // 0x7eef00: 0x90460005  lbu         $a2, 0x5($v0)
    ctx->pc = 0x7eef00u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x7eef04: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x7eef04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x7eef08: 0x90470005  lbu         $a3, 0x5($v0)
    ctx->pc = 0x7eef08u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x7eef0c: 0x90440006  lbu         $a0, 0x6($v0)
    ctx->pc = 0x7eef0cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x7eef10: 0x63538  dsll        $a2, $a2, 20
    ctx->pc = 0x7eef10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 20);
    // 0x7eef14: 0x90450007  lbu         $a1, 0x7($v0)
    ctx->pc = 0x7eef14u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x7eef18: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x7eef18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x7eef1c: 0x38e70001  xori        $a3, $a3, 0x1
    ctx->pc = 0x7eef1cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)1);
    // 0x7eef20: 0x426b8  dsll        $a0, $a0, 26
    ctx->pc = 0x7eef20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 26);
    // 0x7eef24: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x7eef24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x7eef28: 0x7400a  movz        $t0, $zero, $a3
    ctx->pc = 0x7eef28u;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 0));
    // 0x7eef2c: 0x52fb8  dsll        $a1, $a1, 30
    ctx->pc = 0x7eef2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 30);
    // 0x7eef30: 0x840bc  dsll32      $t0, $t0, 2
    ctx->pc = 0x7eef30u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 2));
    // 0x7eef34: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x7eef34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x7eef38: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x7eef38u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x7eef3c: 0x1229000c  beq         $s1, $t1, . + 4 + (0xC << 2)
    ctx->pc = 0x7EEF3Cu;
    {
        const bool branch_taken_0x7eef3c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 9));
        ctx->pc = 0x7EEF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEF3Cu;
        // 0x7eef40: 0x688025  or          $s0, $v1, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eef3c) {
            ctx->pc = 0x7EEF70u;
            goto label_7eef70;
        }
    }
    ctx->pc = 0x7EEF44u;
    // 0x7eef44: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x7EEF44u;
    SET_GPR_U32(ctx, 31, 0x7EEF4Cu);
    ctx->pc = 0x7EEF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EEF44u;
    // 0x7eef48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x7EEF44u, 0x7EEF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EEF4Cu;
label_7eef4c:
    // 0x7eef4c: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x7eef4cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x7eef50: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x7eef50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7eef54: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x7eef54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x7eef58: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x7eef58u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7eef5c: 0x2052825  or          $a1, $s0, $a1
    ctx->pc = 0x7eef5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | GPR_U64(ctx, 5));
    // 0x7eef60: 0x424fc  dsll32      $a0, $a0, 19
    ctx->pc = 0x7eef60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 19));
    // 0x7eef64: 0x3197c  dsll32      $v1, $v1, 5
    ctx->pc = 0x7eef64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 5));
    // 0x7eef68: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x7eef68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x7eef6c: 0xa38025  or          $s0, $a1, $v1
    ctx->pc = 0x7eef6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
label_7eef70:
    // 0x7eef70: 0xfe500028  sd          $s0, 0x28($s2)
    ctx->pc = 0x7eef70u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 40), GPR_U64(ctx, 16));
    // 0x7eef74: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7eef74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7eef78: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7eef78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7eef7c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7eef7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7eef80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7eef80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7eef84: 0x3e00008  jr          $ra
    ctx->pc = 0x7EEF84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EEF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEF84u;
        // 0x7eef88: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EEF84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EEF8Cu;
    // 0x7eef8c: 0x0  nop
    ctx->pc = 0x7eef8cu;
    // NOP
}
