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

// Function: FUN_00766a88
// Address: 0x766a88 - 0x766b90
void FUN_00766a88_0x766a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00766a88_0x766a88");
#endif

    switch (ctx->pc) {
        case 0x766aa4u: goto label_766aa4;
        case 0x766ac4u: goto label_766ac4;
        default: break;
    }

    ctx->pc = 0x766a88u;

    // 0x766a88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x766a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x766a8c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x766a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x766a90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x766a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x766a94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x766a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x766a98: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x766a98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766a9c: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x766A9Cu;
    SET_GPR_U32(ctx, 31, 0x766AA4u);
    ctx->pc = 0x766AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766A9Cu;
    // 0x766aa0: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x766A9Cu, 0x766AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766AA4u;
label_766aa4:
    // 0x766aa4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x766aa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766aa8: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x766aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x766aac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x766aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x766ab0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x766ab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x766ab4: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x766AB4u;
    {
        const bool branch_taken_0x766ab4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x766AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766AB4u;
        // 0x766ab8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766ab4) {
            ctx->pc = 0x766AC8u;
            goto label_766ac8;
        }
    }
    ctx->pc = 0x766ABCu;
    // 0x766abc: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x766ABCu;
    SET_GPR_U32(ctx, 31, 0x766AC4u);
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x766ABCu, 0x766AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766AC4u;
label_766ac4:
    // 0x766ac4: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x766ac4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_766ac8:
    // 0x766ac8: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x766ac8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x766acc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x766accu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x766ad0: 0x1120001a  beqz        $t1, . + 4 + (0x1A << 2)
    ctx->pc = 0x766AD0u;
    {
        const bool branch_taken_0x766ad0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x766AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766AD0u;
        // 0x766ad4: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x766ad0) {
            ctx->pc = 0x766B3Cu;
            goto label_766b3c;
        }
    }
    ctx->pc = 0x766AD8u;
    // 0x766ad8: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x766ad8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x766adc: 0x238bc  dsll32      $a3, $v0, 2
    ctx->pc = 0x766adcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 2));
    // 0x766ae0: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x766ae0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x766ae4: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x766ae4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x766ae8: 0x847fc  dsll32      $t0, $t0, 31
    ctx->pc = 0x766ae8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 31));
    // 0x766aec: 0x92030005  lbu         $v1, 0x5($s0)
    ctx->pc = 0x766aecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x766af0: 0x52bb8  dsll        $a1, $a1, 14
    ctx->pc = 0x766af0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 14);
    // 0x766af4: 0x92040006  lbu         $a0, 0x6($s0)
    ctx->pc = 0x766af4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x766af8: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x766af8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x766afc: 0x92060007  lbu         $a2, 0x7($s0)
    ctx->pc = 0x766afcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x766b00: 0x31d38  dsll        $v1, $v1, 20
    ctx->pc = 0x766b00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 20);
    // 0x766b04: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x766b04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x766b08: 0x426b8  dsll        $a0, $a0, 26
    ctx->pc = 0x766b08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 26);
    // 0x766b0c: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x766b0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x766b10: 0x95230000  lhu         $v1, 0x0($t1)
    ctx->pc = 0x766b10u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x766b14: 0x637b8  dsll        $a2, $a2, 30
    ctx->pc = 0x766b14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 30);
    // 0x766b18: 0x91240005  lbu         $a0, 0x5($t1)
    ctx->pc = 0x766b18u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 5)));
    // 0x766b1c: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x766b1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x766b20: 0x3197c  dsll32      $v1, $v1, 5
    ctx->pc = 0x766b20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 5));
    // 0x766b24: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x766b24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x766b28: 0x424fc  dsll32      $a0, $a0, 19
    ctx->pc = 0x766b28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 19));
    // 0x766b2c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x766b2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x766b30: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x766b30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x766b34: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x766B34u;
    {
        const bool branch_taken_0x766b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x766B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766B34u;
        // 0x766b38: 0x481025  or          $v0, $v0, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766b34) {
            ctx->pc = 0x766B78u;
            goto label_766b78;
        }
    }
    ctx->pc = 0x766B3Cu;
label_766b3c:
    // 0x766b3c: 0x92030004  lbu         $v1, 0x4($s0)
    ctx->pc = 0x766b3cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x766b40: 0x238bc  dsll32      $a3, $v0, 2
    ctx->pc = 0x766b40u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 2));
    // 0x766b44: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x766b44u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x766b48: 0x92040005  lbu         $a0, 0x5($s0)
    ctx->pc = 0x766b48u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x766b4c: 0x31bb8  dsll        $v1, $v1, 14
    ctx->pc = 0x766b4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 14);
    // 0x766b50: 0x92050006  lbu         $a1, 0x6($s0)
    ctx->pc = 0x766b50u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x766b54: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x766b54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x766b58: 0x92060007  lbu         $a2, 0x7($s0)
    ctx->pc = 0x766b58u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x766b5c: 0x42538  dsll        $a0, $a0, 20
    ctx->pc = 0x766b5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 20);
    // 0x766b60: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x766b60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x766b64: 0x52eb8  dsll        $a1, $a1, 26
    ctx->pc = 0x766b64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 26);
    // 0x766b68: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x766b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x766b6c: 0x637b8  dsll        $a2, $a2, 30
    ctx->pc = 0x766b6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 30);
    // 0x766b70: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x766b70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x766b74: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x766b74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
label_766b78:
    // 0x766b78: 0xfe220028  sd          $v0, 0x28($s1)
    ctx->pc = 0x766b78u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 40), GPR_U64(ctx, 2));
    // 0x766b7c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x766b7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x766b80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x766b80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x766b84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x766b84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x766b88: 0x3e00008  jr          $ra
    ctx->pc = 0x766B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x766B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766B88u;
        // 0x766b8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x766B88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x766B90u;
}
