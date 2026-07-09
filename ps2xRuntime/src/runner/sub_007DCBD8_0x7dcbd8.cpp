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

// Function: sub_007DCBD8
// Address: 0x7dcbd8 - 0x7dcc80
void sub_007DCBD8_0x7dcbd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DCBD8_0x7dcbd8");
#endif

    switch (ctx->pc) {
        case 0x7dcc24u: goto label_7dcc24;
        case 0x7dcc38u: goto label_7dcc38;
        case 0x7dcc4cu: goto label_7dcc4c;
        case 0x7dcc60u: goto label_7dcc60;
        default: break;
    }

    ctx->pc = 0x7dcbd8u;

    // 0x7dcbd8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7dcbd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7dcbdc: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dcbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dcbe0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7dcbe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7dcbe4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7dcbe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7dcbe8: 0x24509880  addiu       $s0, $v0, -0x6780
    ctx->pc = 0x7dcbe8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7dcbec: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7dcbecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7dcbf0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7dcbf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dcbf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dcbf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dcbf8: 0x92020039  lbu         $v0, 0x39($s0)
    ctx->pc = 0x7dcbf8u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x9598B9u));
    // 0x7dcbfc: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7DCBFCu;
    {
        const bool branch_taken_0x7dcbfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DCC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCBFCu;
        // 0x7dcc00: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dcbfc) {
            ctx->pc = 0x7DCC60u;
            goto label_7dcc60;
        }
    }
    ctx->pc = 0x7DCC04u;
    // 0x7dcc04: 0x9202003a  lbu         $v0, 0x3A($s0)
    ctx->pc = 0x7dcc04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 58)));
    // 0x7dcc08: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7DCC08u;
    {
        const bool branch_taken_0x7dcc08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DCC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCC08u;
        // 0x7dcc0c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dcc08) {
            ctx->pc = 0x7DCC64u;
            goto label_7dcc64;
        }
    }
    ctx->pc = 0x7DCC10u;
    // 0x7dcc10: 0x92020038  lbu         $v0, 0x38($s0)
    ctx->pc = 0x7dcc10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dcc14: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DCC14u;
    {
        const bool branch_taken_0x7dcc14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7dcc14) {
            ctx->pc = 0x7DCC18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DCC14u;
            // 0x7dcc18: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DCC28u;
            goto label_7dcc28;
        }
    }
    ctx->pc = 0x7DCC1Cu;
    // 0x7dcc1c: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x7DCC1Cu;
    SET_GPR_U32(ctx, 31, 0x7DCC24u);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x7DCC1Cu, 0x7DCC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DCC24u;
label_7dcc24:
    // 0x7dcc24: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7dcc24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7dcc28:
    // 0x7dcc28: 0x3c014387  lui         $at, 0x4387
    ctx->pc = 0x7dcc28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17287 << 16));
    // 0x7dcc2c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x7dcc2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7dcc30: 0xc20ea8a  jal         func_83AA28
    ctx->pc = 0x7DCC30u;
    SET_GPR_U32(ctx, 31, 0x7DCC38u);
    ctx->pc = 0x7DCC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DCC30u;
    // 0x7dcc34: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83AA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83AA28u, 0x7DCC30u, 0x7DCC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DCC38u;
label_7dcc38:
    // 0x7dcc38: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7dcc38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7dcc3c: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x7dcc3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x7dcc40: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x7dcc40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7dcc44: 0xc20ea8a  jal         func_83AA28
    ctx->pc = 0x7DCC44u;
    SET_GPR_U32(ctx, 31, 0x7DCC4Cu);
    ctx->pc = 0x7DCC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DCC44u;
    // 0x7dcc48: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83AA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83AA28u, 0x7DCC44u, 0x7DCC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DCC4Cu;
label_7dcc4c:
    // 0x7dcc4c: 0x92030038  lbu         $v1, 0x38($s0)
    ctx->pc = 0x7dcc4cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dcc50: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DCC50u;
    {
        const bool branch_taken_0x7dcc50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DCC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCC50u;
        // 0x7dcc54: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dcc50) {
            ctx->pc = 0x7DCC60u;
            goto label_7dcc60;
        }
    }
    ctx->pc = 0x7DCC58u;
    // 0x7dcc58: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x7DCC58u;
    SET_GPR_U32(ctx, 31, 0x7DCC60u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x7DCC58u, 0x7DCC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DCC60u;
label_7dcc60:
    // 0x7dcc60: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7dcc60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7dcc64:
    // 0x7dcc64: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7dcc64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7dcc68: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7dcc68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dcc6c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7dcc6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dcc70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dcc70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dcc74: 0x3e00008  jr          $ra
    ctx->pc = 0x7DCC74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DCC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCC74u;
        // 0x7dcc78: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DCC74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DCC7Cu;
    // 0x7dcc7c: 0x0  nop
    ctx->pc = 0x7dcc7cu;
    // NOP
}
