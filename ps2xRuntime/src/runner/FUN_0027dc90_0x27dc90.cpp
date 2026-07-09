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

// Function: FUN_0027dc90
// Address: 0x27dc90 - 0x27dd58
void FUN_0027dc90_0x27dc90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027dc90_0x27dc90");
#endif

    switch (ctx->pc) {
        case 0x27dcb0u: goto label_27dcb0;
        case 0x27dcd8u: goto label_27dcd8;
        case 0x27dcf8u: goto label_27dcf8;
        case 0x27dd38u: goto label_27dd38;
        case 0x27dd44u: goto label_27dd44;
        default: break;
    }

    ctx->pc = 0x27dc90u;

    // 0x27dc90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x27dc90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x27dc94: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x27dc94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x27dc98: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x27dc98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27dc9c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x27dc9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x27dca0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x27dca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x27dca4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x27dca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x27dca8: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x27DCA8u;
    SET_GPR_U32(ctx, 31, 0x27DCB0u);
    ctx->pc = 0x27DCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DCA8u;
    // 0x27dcac: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x27DCA8u, 0x27DCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DCB0u;
label_27dcb0:
    // 0x27dcb0: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x27dcb0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27dcb4: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x27DCB4u;
    {
        const bool branch_taken_0x27dcb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27DCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27DCB4u;
        // 0x27dcb8: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27dcb4) {
            ctx->pc = 0x27DCF8u;
            goto label_27dcf8;
        }
    }
    ctx->pc = 0x27DCBCu;
    // 0x27dcbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27dcbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27dcc0: 0x24a512c8  addiu       $a1, $a1, 0x12C8
    ctx->pc = 0x27dcc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4808));
    // 0x27dcc4: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x27dcc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x27dcc8: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x27dcc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x27dccc: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x27dcccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x27dcd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27DCD0u;
    SET_GPR_U32(ctx, 31, 0x27DCD8u);
    ctx->pc = 0x27DCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DCD0u;
    // 0x27dcd4: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27DCD0u, 0x27DCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DCD8u;
label_27dcd8:
    // 0x27dcd8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27dcd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27dcdc: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x27dcdcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x27dce0: 0x8fa90018  lw          $t1, 0x18($sp)
    ctx->pc = 0x27dce0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x27dce4: 0x24a51300  addiu       $a1, $a1, 0x1300
    ctx->pc = 0x27dce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4864));
    // 0x27dce8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27dce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27dcec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x27dcecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27dcf0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27DCF0u;
    SET_GPR_U32(ctx, 31, 0x27DCF8u);
    ctx->pc = 0x27DCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DCF0u;
    // 0x27dcf4: 0x24070030  addiu       $a3, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27DCF0u, 0x27DCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DCF8u;
label_27dcf8:
    // 0x27dcf8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x27dcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x27dcfc: 0x24501388  addiu       $s0, $v0, 0x1388
    ctx->pc = 0x27dcfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 5000));
    // 0x27dd00: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x27dd00u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x94138Cu));
    // 0x27dd04: 0x2ca203e1  sltiu       $v0, $a1, 0x3E1
    ctx->pc = 0x27dd04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)993) ? 1 : 0);
    // 0x27dd08: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x27DD08u;
    {
        const bool branch_taken_0x27dd08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x27dd08) {
            ctx->pc = 0x27DD0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27DD08u;
            // 0x27dd0c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27DD48u;
            goto label_27dd48;
        }
    }
    ctx->pc = 0x27DD10u;
    // 0x27dd10: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x27dd10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x27dd14: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x27dd14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x27dd18: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x27dd18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x27dd1c: 0x8e070020  lw          $a3, 0x20($s0)
    ctx->pc = 0x27dd1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x27dd20: 0x8e080024  lw          $t0, 0x24($s0)
    ctx->pc = 0x27dd20u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x27dd24: 0x8e090028  lw          $t1, 0x28($s0)
    ctx->pc = 0x27dd24u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x27dd28: 0x8e0a0014  lw          $t2, 0x14($s0)
    ctx->pc = 0x27dd28u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x27dd2c: 0x8e0b0018  lw          $t3, 0x18($s0)
    ctx->pc = 0x27dd2cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x27dd30: 0xc154eb0  jal         func_553AC0
    ctx->pc = 0x27DD30u;
    SET_GPR_U32(ctx, 31, 0x27DD38u);
    ctx->pc = 0x27DD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DD30u;
    // 0x27dd34: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553AC0u, 0x27DD30u, 0x27DD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DD38u;
label_27dd38:
    // 0x27dd38: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x27dd38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x27dd3c: 0xc154cd4  jal         func_553350
    ctx->pc = 0x27DD3Cu;
    SET_GPR_U32(ctx, 31, 0x27DD44u);
    ctx->pc = 0x27DD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DD3Cu;
    // 0x27dd40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553350u, 0x27DD3Cu, 0x27DD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DD44u;
label_27dd44:
    // 0x27dd44: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x27dd44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_27dd48:
    // 0x27dd48: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x27dd48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27dd4c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x27dd4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27dd50: 0x3e00008  jr          $ra
    ctx->pc = 0x27DD50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27DD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27DD50u;
        // 0x27dd54: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27DD50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27DD58u;
}
