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

// Function: sub_006FB9B8
// Address: 0x6fb9b8 - 0x6fbde0
void sub_006FB9B8_0x6fb9b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FB9B8_0x6fb9b8");
#endif

    switch (ctx->pc) {
        case 0x6fba20u: goto label_6fba20;
        case 0x6fba44u: goto label_6fba44;
        case 0x6fbac0u: goto label_6fbac0;
        case 0x6fbae0u: goto label_6fbae0;
        case 0x6fbaf8u: goto label_6fbaf8;
        case 0x6fbb60u: goto label_6fbb60;
        case 0x6fbb9cu: goto label_6fbb9c;
        case 0x6fbbc8u: goto label_6fbbc8;
        case 0x6fbbecu: goto label_6fbbec;
        case 0x6fbc14u: goto label_6fbc14;
        case 0x6fbc24u: goto label_6fbc24;
        case 0x6fbc48u: goto label_6fbc48;
        case 0x6fbc98u: goto label_6fbc98;
        case 0x6fbcb8u: goto label_6fbcb8;
        case 0x6fbd78u: goto label_6fbd78;
        case 0x6fbdb8u: goto label_6fbdb8;
        case 0x6fbdc8u: goto label_6fbdc8;
        default: break;
    }

    ctx->pc = 0x6fb9b8u;

    // 0x6fb9b8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6fb9b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6fb9bc: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x6fb9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x6fb9c0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6fb9c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6fb9c4: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x6fb9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6fb9c8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6fb9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6fb9cc: 0x2493dde8  addiu       $s3, $a0, -0x2218
    ctx->pc = 0x6fb9ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958568));
    // 0x6fb9d0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6fb9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6fb9d4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6fb9d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6fb9d8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x6fb9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x6fb9dc: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x6fb9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x6fb9e0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x6fb9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x6fb9e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6fb9e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6fb9e8: 0x96620002  lhu         $v0, 0x2($s3)
    ctx->pc = 0x6fb9e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x86DDEAu));
    // 0x6fb9ec: 0x10430020  beq         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x6FB9ECu;
    {
        const bool branch_taken_0x6fb9ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6FB9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB9ECu;
        // 0x6fb9f0: 0x9482dde8  lhu         $v0, -0x2218($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4294958568)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb9ec) {
            ctx->pc = 0x6FBA70u;
            goto label_6fba70;
        }
    }
    ctx->pc = 0x6FB9F4u;
    // 0x6fb9f4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6fb9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6fb9f8: 0x96640002  lhu         $a0, 0x2($s3)
    ctx->pc = 0x6fb9f8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x6fb9fc: 0x247081e8  addiu       $s0, $v1, -0x7E18
    ctx->pc = 0x6fb9fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935016));
    // 0x6fba00: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6fba00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6fba04: 0x3c16008f  lui         $s6, 0x8F
    ctx->pc = 0x6fba04u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)143 << 16));
    // 0x6fba08: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x6fba08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x6fba0c: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x6fba0cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6fba10: 0x27b40014  addiu       $s4, $sp, 0x14
    ctx->pc = 0x6fba10u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x6fba14: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x6fba14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fba18: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6fba18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fba1c: 0x0  nop
    ctx->pc = 0x6fba1cu;
    // NOP
label_6fba20:
    // 0x6fba20: 0x8e280000  lw          $t0, 0x0($s1)
    ctx->pc = 0x6fba20u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6fba24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6fba24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fba28: 0x26c52fe8  addiu       $a1, $s6, 0x2FE8
    ctx->pc = 0x6fba28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 12264));
    // 0x6fba2c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x6fba2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x6fba30: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x6fba30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x6fba34: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x6fba34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fba38: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x6fba38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fba3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6FBA3Cu;
    SET_GPR_U32(ctx, 31, 0x6FBA44u);
    ctx->pc = 0x6FBA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FBA3Cu;
    // 0x6fba40: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6FBA3Cu, 0x6FBA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBA44u;
label_6fba44:
    // 0x6fba44: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x6fba44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x6fba48: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x6fba48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fba4c: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x6fba4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x6fba50: 0x92640004  lbu         $a0, 0x4($s3)
    ctx->pc = 0x6fba50u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x6fba54: 0x92650005  lbu         $a1, 0x5($s3)
    ctx->pc = 0x6fba54u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x6fba58: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x6fba58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x6fba5c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x6fba5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x6fba60: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x6fba60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x6fba64: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x6fba64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
    // 0x6fba68: 0x641ffed  bgez        $s2, . + 4 + (-0x13 << 2)
    ctx->pc = 0x6FBA68u;
    {
        const bool branch_taken_0x6fba68 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x6FBA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBA68u;
        // 0x6fba6c: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fba68) {
            ctx->pc = 0x6FBA20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fba20;
        }
    }
    ctx->pc = 0x6FBA70u;
label_6fba70:
    // 0x6fba70: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6fba70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6fba74: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6fba74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6fba78: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6fba78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6fba7c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6fba7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6fba80: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x6fba80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6fba84: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x6fba84u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fba88: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x6fba88u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fba8c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fba8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fba90: 0x3e00008  jr          $ra
    ctx->pc = 0x6FBA90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FBA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBA90u;
        // 0x6fba94: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FBA90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FBA98u;
    // 0x6fba98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6fba98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6fba9c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6fba9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6fbaa0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6fbaa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6fbaa4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6fbaa4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fbaa8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6fbaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6fbaac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6fbaacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fbab0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6fbab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6fbab4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6fbab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6fbab8: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6FBAB8u;
    SET_GPR_U32(ctx, 31, 0x6FBAC0u);
    ctx->pc = 0x6FBABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FBAB8u;
    // 0x6fbabc: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6FBAB8u, 0x6FBAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBAC0u;
label_6fbac0:
    // 0x6fbac0: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6FBAC0u;
    {
        const bool branch_taken_0x6fbac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FBAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBAC0u;
        // 0x6fbac4: 0x3c10008f  lui         $s0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbac0) {
            ctx->pc = 0x6FBB2Cu;
            goto label_6fbb2c;
        }
    }
    ctx->pc = 0x6FBAC8u;
    // 0x6fbac8: 0x96270008  lhu         $a3, 0x8($s1)
    ctx->pc = 0x6fbac8u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x6fbacc: 0x26103030  addiu       $s0, $s0, 0x3030
    ctx->pc = 0x6fbaccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12336));
    // 0x6fbad0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6fbad0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fbad4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6fbad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fbad8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6FBAD8u;
    SET_GPR_U32(ctx, 31, 0x6FBAE0u);
    ctx->pc = 0x6FBADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FBAD8u;
    // 0x6fbadc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6FBAD8u, 0x6FBAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBAE0u;
label_6fbae0:
    // 0x6fbae0: 0x26230008  addiu       $v1, $s1, 0x8
    ctx->pc = 0x6fbae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x6fbae4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6fbae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fbae8: 0x94670002  lhu         $a3, 0x2($v1)
    ctx->pc = 0x6fbae8u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x6fbaec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6fbaecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fbaf0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6FBAF0u;
    SET_GPR_U32(ctx, 31, 0x6FBAF8u);
    ctx->pc = 0x6FBAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FBAF0u;
    // 0x6fbaf4: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6FBAF0u, 0x6FBAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBAF8u;
label_6fbaf8:
    // 0x6fbaf8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6fbaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fbafc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x6fbafcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6fbb00: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x6fbb00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6fbb04: 0x2c420010  sltiu       $v0, $v0, 0x10
    ctx->pc = 0x6fbb04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x6fbb08: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6FBB08u;
    {
        const bool branch_taken_0x6fbb08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FBB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBB08u;
        // 0x6fbb0c: 0xaf8452e4  sw          $a0, 0x52E4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21220), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbb08) {
            ctx->pc = 0x6FBB1Cu;
            goto label_6fbb1c;
        }
    }
    ctx->pc = 0x6FBB10u;
    // 0x6fbb10: 0x2c620010  sltiu       $v0, $v1, 0x10
    ctx->pc = 0x6fbb10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x6fbb14: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6FBB14u;
    {
        const bool branch_taken_0x6fbb14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FBB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBB14u;
        // 0x6fbb18: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbb14) {
            ctx->pc = 0x6FBB30u;
            goto label_6fbb30;
        }
    }
    ctx->pc = 0x6FBB1Cu;
label_6fbb1c:
    // 0x6fbb1c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6fbb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6fbb20: 0x8c422a50  lw          $v0, 0x2A50($v0)
    ctx->pc = 0x6fbb20u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912A50u));
    // 0x6fbb24: 0x2442001e  addiu       $v0, $v0, 0x1E
    ctx->pc = 0x6fbb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30));
    // 0x6fbb28: 0x44902a  slt         $s2, $v0, $a0
    ctx->pc = 0x6fbb28u;
    SET_GPR_U64(ctx, 18, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_6fbb2c:
    // 0x6fbb2c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6fbb2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6fbb30:
    // 0x6fbb30: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6fbb30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fbb34: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6fbb34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fbb38: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6fbb38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fbb3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6fbb3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fbb40: 0x3e00008  jr          $ra
    ctx->pc = 0x6FBB40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FBB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBB40u;
        // 0x6fbb44: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FBB40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FBB48u;
    // 0x6fbb48: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fbb48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fbb4c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6fbb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6fbb50: 0x24428228  addiu       $v0, $v0, -0x7DD8
    ctx->pc = 0x6fbb50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935080));
    // 0x6fbb54: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x6fbb54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6fbb58: 0x24420018  addiu       $v0, $v0, 0x18
    ctx->pc = 0x6fbb58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x6fbb5c: 0x0  nop
    ctx->pc = 0x6fbb5cu;
    // NOP
label_6fbb60:
    // 0x6fbb60: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x6fbb60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x6fbb64: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6fbb64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6fbb68: 0x0  nop
    ctx->pc = 0x6fbb68u;
    // NOP
    // 0x6fbb6c: 0x0  nop
    ctx->pc = 0x6fbb6cu;
    // NOP
    // 0x6fbb70: 0x0  nop
    ctx->pc = 0x6fbb70u;
    // NOP
    // 0x6fbb74: 0x1464fffa  bne         $v1, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6FBB74u;
    {
        const bool branch_taken_0x6fbb74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x6FBB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBB74u;
        // 0x6fbb78: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbb74) {
            ctx->pc = 0x6FBB60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fbb60;
        }
    }
    ctx->pc = 0x6FBB7Cu;
    // 0x6fbb7c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FBB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FBB7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FBB84u;
    // 0x6fbb84: 0x0  nop
    ctx->pc = 0x6fbb84u;
    // NOP
    // 0x6fbb88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6fbb88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6fbb8c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6fbb8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6fbb90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fbb90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fbb94: 0xc17843a  jal         func_5E10E8
    ctx->pc = 0x6FBB94u;
    SET_GPR_U32(ctx, 31, 0x6FBB9Cu);
    ctx->pc = 0x6FBB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FBB94u;
    // 0x6fbb98: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E10E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10E8u, 0x6FBB94u, 0x6FBB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBB9Cu;
label_6fbb9c:
    // 0x6fbb9c: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x6FBB9Cu;
    {
        const bool branch_taken_0x6fbb9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6fbb9c) {
            ctx->pc = 0x6FBBA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FBB9Cu;
            // 0x6fbba0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FBBF0u;
            goto label_6fbbf0;
        }
    }
    ctx->pc = 0x6FBBA4u;
    // 0x6fbba4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fbba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fbba8: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6fbba8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6fbbac: 0x24428228  addiu       $v0, $v0, -0x7DD8
    ctx->pc = 0x6fbbacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935080));
    // 0x6fbbb0: 0x24638208  addiu       $v1, $v1, -0x7DF8
    ctx->pc = 0x6fbbb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935048));
    // 0x6fbbb4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x6fbbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x6fbbb8: 0x24460018  addiu       $a2, $v0, 0x18
    ctx->pc = 0x6fbbb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x6fbbbc: 0x24630018  addiu       $v1, $v1, 0x18
    ctx->pc = 0x6fbbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
    // 0x6fbbc0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x6fbbc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6fbbc4: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x6fbbc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_6fbbc8:
    // 0x6fbbc8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6fbbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6fbbcc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x6fbbccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x6fbbd0: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x6fbbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x6fbbd4: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x6fbbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x6fbbd8: 0x0  nop
    ctx->pc = 0x6fbbd8u;
    // NOP
    // 0x6fbbdc: 0x14a7fffa  bne         $a1, $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6FBBDCu;
    {
        const bool branch_taken_0x6fbbdc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 7));
        ctx->pc = 0x6FBBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBBDCu;
        // 0x6fbbe0: 0x24c6fffc  addiu       $a2, $a2, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbbdc) {
            ctx->pc = 0x6FBBC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fbbc8;
        }
    }
    ctx->pc = 0x6FBBE4u;
    // 0x6fbbe4: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6FBBE4u;
    SET_GPR_U32(ctx, 31, 0x6FBBECu);
    ctx->pc = 0x6FBBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FBBE4u;
    // 0x6fbbe8: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6FBBE4u, 0x6FBBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBBECu;
label_6fbbec:
    // 0x6fbbec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6fbbecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6fbbf0:
    // 0x6fbbf0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fbbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fbbf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fbbf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fbbf8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FBBF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FBBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBBF8u;
        // 0x6fbbfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FBBF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FBC00u;
    // 0x6fbc00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6fbc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6fbc04: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6fbc04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6fbc08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fbc08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fbc0c: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6FBC0Cu;
    SET_GPR_U32(ctx, 31, 0x6FBC14u);
    ctx->pc = 0x6FBC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FBC0Cu;
    // 0x6fbc10: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6FBC0Cu, 0x6FBC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBC14u;
label_6fbc14:
    // 0x6fbc14: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6FBC14u;
    {
        const bool branch_taken_0x6fbc14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FBC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBC14u;
        // 0x6fbc18: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbc14) {
            ctx->pc = 0x6FBC74u;
            goto label_6fbc74;
        }
    }
    ctx->pc = 0x6FBC1Cu;
    // 0x6fbc1c: 0xc1bef86  jal         func_6FBE18
    ctx->pc = 0x6FBC1Cu;
    SET_GPR_U32(ctx, 31, 0x6FBC24u);
    ctx->pc = 0x6FBE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FBE18u, 0x6FBC1Cu, 0x6FBC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBC24u;
label_6fbc24:
    // 0x6fbc24: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fbc24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fbc28: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6fbc28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6fbc2c: 0x24428208  addiu       $v0, $v0, -0x7DF8
    ctx->pc = 0x6fbc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935048));
    // 0x6fbc30: 0x24638228  addiu       $v1, $v1, -0x7DD8
    ctx->pc = 0x6fbc30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935080));
    // 0x6fbc34: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x6fbc34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fbc38: 0x2447000c  addiu       $a3, $v0, 0xC
    ctx->pc = 0x6fbc38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x6fbc3c: 0x2466000c  addiu       $a2, $v1, 0xC
    ctx->pc = 0x6fbc3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x6fbc40: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6fbc40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6fbc44: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x6fbc44u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x938214u));
label_6fbc48:
    // 0x6fbc48: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6fbc48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6fbc4c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x6fbc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6fbc50: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x6fbc50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x6fbc54: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x6fbc54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x6fbc58: 0x2ca30007  sltiu       $v1, $a1, 0x7
    ctx->pc = 0x6fbc58u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6fbc5c: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x6fbc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6fbc60: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6FBC60u;
    {
        const bool branch_taken_0x6fbc60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FBC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBC60u;
        // 0x6fbc64: 0x2802a  slt         $s0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbc60) {
            ctx->pc = 0x6FBC70u;
            goto label_6fbc70;
        }
    }
    ctx->pc = 0x6FBC68u;
    // 0x6fbc68: 0x5208fff7  beql        $s0, $t0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x6FBC68u;
    {
        const bool branch_taken_0x6fbc68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 8));
        if (branch_taken_0x6fbc68) {
            ctx->pc = 0x6FBC6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FBC68u;
            // 0x6fbc6c: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FBC48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fbc48;
        }
    }
    ctx->pc = 0x6FBC70u;
label_6fbc70:
    // 0x6fbc70: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6fbc70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6fbc74:
    // 0x6fbc74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fbc74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fbc78: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6fbc78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fbc7c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FBC7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FBC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBC7Cu;
        // 0x6fbc80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FBC7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FBC84u;
    // 0x6fbc84: 0x0  nop
    ctx->pc = 0x6fbc84u;
    // NOP
    // 0x6fbc88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fbc88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fbc8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fbc8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fbc90: 0xc1bef86  jal         func_6FBE18
    ctx->pc = 0x6FBC90u;
    SET_GPR_U32(ctx, 31, 0x6FBC98u);
    ctx->pc = 0x6FBE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FBE18u, 0x6FBC90u, 0x6FBC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBC98u;
label_6fbc98:
    // 0x6fbc98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fbc98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fbc9c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FBC9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FBCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBC9Cu;
        // 0x6fbca0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FBC9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FBCA4u;
    // 0x6fbca4: 0x0  nop
    ctx->pc = 0x6fbca4u;
    // NOP
    // 0x6fbca8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fbca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fbcac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fbcacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fbcb0: 0xc1bef78  jal         func_6FBDE0
    ctx->pc = 0x6FBCB0u;
    SET_GPR_U32(ctx, 31, 0x6FBCB8u);
    ctx->pc = 0x6FBDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FBDE0u, 0x6FBCB0u, 0x6FBCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBCB8u;
label_6fbcb8:
    // 0x6fbcb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fbcb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fbcbc: 0x3e00008  jr          $ra
    ctx->pc = 0x6FBCBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FBCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBCBCu;
        // 0x6fbcc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FBCBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FBCC4u;
    // 0x6fbcc4: 0x0  nop
    ctx->pc = 0x6fbcc4u;
    // NOP
    // 0x6fbcc8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FBCC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FBCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBCC8u;
        // 0x6fbccc: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FBCC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FBCD0u;
    // 0x6fbcd0: 0x3e00008  jr          $ra
    ctx->pc = 0x6FBCD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FBCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBCD0u;
        // 0x6fbcd4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FBCD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FBCD8u;
    // 0x6fbcd8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FBCD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FBCD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FBCE0u;
    // 0x6fbce0: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x6fbce0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fbce4: 0x4600008  bltz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6FBCE4u;
    {
        const bool branch_taken_0x6fbce4 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x6FBCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBCE4u;
        // 0x6fbce8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbce4) {
            ctx->pc = 0x6FBD08u;
            goto label_6fbd08;
        }
    }
    ctx->pc = 0x6FBCECu;
    // 0x6fbcec: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x6fbcecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6fbcf0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6FBCF0u;
    {
        const bool branch_taken_0x6fbcf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FBCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBCF0u;
        // 0x6fbcf4: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbcf0) {
            ctx->pc = 0x6FBD08u;
            goto label_6fbd08;
        }
    }
    ctx->pc = 0x6FBCF8u;
    // 0x6fbcf8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fbcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6fbcfc: 0x24428208  addiu       $v0, $v0, -0x7DF8
    ctx->pc = 0x6fbcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935048));
    // 0x6fbd00: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fbd00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6fbd04: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fbd04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fbd08:
    // 0x6fbd08: 0x3e00008  jr          $ra
    ctx->pc = 0x6FBD08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FBD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBD08u;
        // 0x6fbd0c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FBD08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FBD10u;
    // 0x6fbd10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6fbd10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6fbd14: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fbd14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fbd18: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6fbd18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6fbd1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6fbd1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fbd20: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6fbd20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6fbd24: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6fbd24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fbd28: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6fbd28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6fbd2c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6fbd2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fbd30: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6fbd30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6fbd34: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6fbd34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fbd38: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6fbd38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6fbd3c: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6fbd3cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6fbd40: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6fbd40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6fbd44: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6fbd44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6fbd48: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6fbd48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6fbd4c: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6fbd4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6fbd50: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6fbd50u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6fbd54: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6fbd54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fbd58: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6fbd58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fbd5c: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6fbd5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fbd60: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6fbd60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fbd64: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6fbd64u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6fbd68: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6fbd68u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6fbd6c: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6fbd6cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6fbd70: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FBD70u;
    SET_GPR_U32(ctx, 31, 0x6FBD78u);
    ctx->pc = 0x6FBD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FBD70u;
    // 0x6fbd74: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FBD70u, 0x6FBD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBD78u;
label_6fbd78:
    // 0x6fbd78: 0x600000f  bltz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x6FBD78u;
    {
        const bool branch_taken_0x6fbd78 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6FBD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBD78u;
        // 0x6fbd7c: 0x2a020003  slti        $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbd78) {
            ctx->pc = 0x6FBDB8u;
            goto label_6fbdb8;
        }
    }
    ctx->pc = 0x6FBD80u;
    // 0x6fbd80: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6FBD80u;
    {
        const bool branch_taken_0x6fbd80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FBD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBD80u;
        // 0x6fbd84: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbd80) {
            ctx->pc = 0x6FBDBCu;
            goto label_6fbdbc;
        }
    }
    ctx->pc = 0x6FBD88u;
    // 0x6fbd88: 0x2a020007  slti        $v0, $s0, 0x7
    ctx->pc = 0x6fbd88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x6fbd8c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6FBD8Cu;
    {
        const bool branch_taken_0x6fbd8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FBD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBD8Cu;
        // 0x6fbd90: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbd8c) {
            ctx->pc = 0x6FBDBCu;
            goto label_6fbdbc;
        }
    }
    ctx->pc = 0x6FBD94u;
    // 0x6fbd94: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x6fbd94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6fbd98: 0x24428208  addiu       $v0, $v0, -0x7DF8
    ctx->pc = 0x6fbd98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935048));
    // 0x6fbd9c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6fbd9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6fbda0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fbda0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6fbda4: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6fbda4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6fbda8: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x6fbda8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6fbdac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6fbdacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fbdb0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FBDB0u;
    SET_GPR_U32(ctx, 31, 0x6FBDB8u);
    ctx->pc = 0x6FBDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FBDB0u;
    // 0x6fbdb4: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FBDB0u, 0x6FBDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBDB8u;
label_6fbdb8:
    // 0x6fbdb8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6fbdb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6fbdbc:
    // 0x6fbdbc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6fbdbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fbdc0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FBDC0u;
    SET_GPR_U32(ctx, 31, 0x6FBDC8u);
    ctx->pc = 0x6FBDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FBDC0u;
    // 0x6fbdc4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FBDC0u, 0x6FBDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBDC8u;
label_6fbdc8:
    // 0x6fbdc8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6fbdc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6fbdcc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6fbdccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fbdd0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6fbdd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fbdd4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fbdd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fbdd8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FBDD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FBDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBDD8u;
        // 0x6fbddc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FBDD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FBDE0u;
}
