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

// Function: sub_00642F20
// Address: 0x642f20 - 0x642fc0
void sub_00642F20_0x642f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00642F20_0x642f20");
#endif

    switch (ctx->pc) {
        case 0x642f58u: goto label_642f58;
        default: break;
    }

    ctx->pc = 0x642f20u;

    // 0x642f20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x642f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x642f24: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x642f24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x642f28: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x642f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x642f2c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x642f2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642f30: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x642f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x642f34: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x642f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x642f38: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x642f38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642f3c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x642f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x642f40: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x642f40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642f44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x642f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x642f48: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x642f48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642f4c: 0x2784a040  addiu       $a0, $gp, -0x5FC0
    ctx->pc = 0x642f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942784));
    // 0x642f50: 0xc190912  jal         func_642448
    ctx->pc = 0x642F50u;
    SET_GPR_U32(ctx, 31, 0x642F58u);
    ctx->pc = 0x642F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642F50u;
    // 0x642f54: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642448u, 0x642F50u, 0x642F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642F58u;
label_642f58:
    // 0x642f58: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x642f58u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642f5c: 0x50600011  beql        $v1, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x642F5Cu;
    {
        const bool branch_taken_0x642f5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x642f5c) {
            ctx->pc = 0x642F60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x642F5Cu;
            // 0x642f60: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x642FA4u;
            goto label_642fa4;
        }
    }
    ctx->pc = 0x642F64u;
    // 0x642f64: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x642F64u;
    {
        const bool branch_taken_0x642f64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x642f64) {
            ctx->pc = 0x642F74u;
            goto label_642f74;
        }
    }
    ctx->pc = 0x642F6Cu;
    // 0x642f6c: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x642f6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x642f70: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x642f70u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_642f74:
    // 0x642f74: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x642F74u;
    {
        const bool branch_taken_0x642f74 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x642f74) {
            ctx->pc = 0x642F84u;
            goto label_642f84;
        }
    }
    ctx->pc = 0x642F7Cu;
    // 0x642f7c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x642f7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x642f80: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x642f80u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_642f84:
    // 0x642f84: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x642F84u;
    {
        const bool branch_taken_0x642f84 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x642f84) {
            ctx->pc = 0x642F94u;
            goto label_642f94;
        }
    }
    ctx->pc = 0x642F8Cu;
    // 0x642f8c: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x642f8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x642f90: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x642f90u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
label_642f94:
    // 0x642f94: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x642F94u;
    {
        const bool branch_taken_0x642f94 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x642F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642F94u;
        // 0x642f98: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642f94) {
            ctx->pc = 0x642FA4u;
            goto label_642fa4;
        }
    }
    ctx->pc = 0x642F9Cu;
    // 0x642f9c: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x642f9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x642fa0: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x642fa0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
label_642fa4:
    // 0x642fa4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x642fa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x642fa8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x642fa8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x642fac: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x642facu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x642fb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x642fb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x642fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x642FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x642FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642FB4u;
        // 0x642fb8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x642FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x642FBCu;
    // 0x642fbc: 0x0  nop
    ctx->pc = 0x642fbcu;
    // NOP
}
