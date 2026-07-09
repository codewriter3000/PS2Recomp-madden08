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

// Function: FUN_00817f30
// Address: 0x817f30 - 0x818028
void FUN_00817f30_0x817f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00817f30_0x817f30");
#endif

    switch (ctx->pc) {
        case 0x817f6cu: goto label_817f6c;
        case 0x817f78u: goto label_817f78;
        case 0x817f90u: goto label_817f90;
        case 0x817fe0u: goto label_817fe0;
        case 0x817ff0u: goto label_817ff0;
        case 0x818000u: goto label_818000;
        case 0x81800cu: goto label_81800c;
        default: break;
    }

    ctx->pc = 0x817f30u;

    // 0x817f30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x817f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x817f34: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x817f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x817f38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x817f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x817f3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x817f3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817f40: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x817f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x817f44: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x817f44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817f48: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x817f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x817f4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x817f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x817f50: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x817f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x817f54: 0x1052002e  beq         $v0, $s2, . + 4 + (0x2E << 2)
    ctx->pc = 0x817F54u;
    {
        const bool branch_taken_0x817f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x817F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817F54u;
        // 0x817f58: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817f54) {
            ctx->pc = 0x818010u;
            goto label_818010;
        }
    }
    ctx->pc = 0x817F5Cu;
    // 0x817f5c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x817F5Cu;
    {
        const bool branch_taken_0x817f5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x817f5c) {
            ctx->pc = 0x817F60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x817F5Cu;
            // 0x817f60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x817F70u;
            goto label_817f70;
        }
    }
    ctx->pc = 0x817F64u;
    // 0x817f64: 0xc1ecc0a  jal         func_7B3028
    ctx->pc = 0x817F64u;
    SET_GPR_U32(ctx, 31, 0x817F6Cu);
    ctx->pc = 0x7B3028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3028u, 0x817F64u, 0x817F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x817F6Cu;
label_817f6c:
    // 0x817f6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x817f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_817f70:
    // 0x817f70: 0xc205cbc  jal         func_8172F0
    ctx->pc = 0x817F70u;
    SET_GPR_U32(ctx, 31, 0x817F78u);
    ctx->pc = 0x817F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x817F70u;
    // 0x817f74: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8172F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8172F0u, 0x817F70u, 0x817F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x817F78u;
label_817f78:
    // 0x817f78: 0x26330060  addiu       $s3, $s1, 0x60
    ctx->pc = 0x817f78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
    // 0x817f7c: 0x8e490024  lw          $t1, 0x24($s2)
    ctx->pc = 0x817f7cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x817f80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x817f80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817f84: 0x95220000  lhu         $v0, 0x0($t1)
    ctx->pc = 0x817f84u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x817f88: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x817F88u;
    {
        const bool branch_taken_0x817f88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x817F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817F88u;
        // 0x817f8c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817f88) {
            ctx->pc = 0x817FC8u;
            goto label_817fc8;
        }
    }
    ctx->pc = 0x817F90u;
label_817f90:
    // 0x817f90: 0x81080  sll         $v0, $t0, 2
    ctx->pc = 0x817f90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x817f94: 0x26070001  addiu       $a3, $s0, 0x1
    ctx->pc = 0x817f94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x817f98: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x817f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x817f9c: 0x95260000  lhu         $a2, 0x0($t1)
    ctx->pc = 0x817f9cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x817fa0: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x817fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x817fa4: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x817fa4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x817fa8: 0x106302b  sltu        $a2, $t0, $a2
    ctx->pc = 0x817fa8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x817fac: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x817facu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x817fb0: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x817fb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x817fb4: 0xe4800b  movn        $s0, $a3, $a0
    ctx->pc = 0x817fb4u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 7));
    // 0x817fb8: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x817fb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x817fbc: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x817fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x817fc0: 0x14c0fff3  bnez        $a2, . + 4 + (-0xD << 2)
    ctx->pc = 0x817FC0u;
    {
        const bool branch_taken_0x817fc0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x817FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817FC0u;
        // 0x817fc4: 0x43800a  movz        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817fc0) {
            ctx->pc = 0x817F90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_817f90;
        }
    }
    ctx->pc = 0x817FC8u;
label_817fc8:
    // 0x817fc8: 0x92420007  lbu         $v0, 0x7($s2)
    ctx->pc = 0x817fc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 7)));
    // 0x817fcc: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x817fccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x817fd0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x817FD0u;
    {
        const bool branch_taken_0x817fd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x817FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817FD0u;
        // 0x817fd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817fd0) {
            ctx->pc = 0x817FE0u;
            goto label_817fe0;
        }
    }
    ctx->pc = 0x817FD8u;
    // 0x817fd8: 0xc205f24  jal         func_817C90
    ctx->pc = 0x817FD8u;
    SET_GPR_U32(ctx, 31, 0x817FE0u);
    ctx->pc = 0x817FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x817FD8u;
    // 0x817fdc: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817C90u, 0x817FD8u, 0x817FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x817FE0u;
label_817fe0:
    // 0x817fe0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x817fe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817fe4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x817fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817fe8: 0xc1ecbdc  jal         func_7B2F70
    ctx->pc = 0x817FE8u;
    SET_GPR_U32(ctx, 31, 0x817FF0u);
    ctx->pc = 0x817FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x817FE8u;
    // 0x817fec: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F70u, 0x817FE8u, 0x817FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x817FF0u;
label_817ff0:
    // 0x817ff0: 0xae320018  sw          $s2, 0x18($s1)
    ctx->pc = 0x817ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 18));
    // 0x817ff4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x817ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817ff8: 0xc205f24  jal         func_817C90
    ctx->pc = 0x817FF8u;
    SET_GPR_U32(ctx, 31, 0x818000u);
    ctx->pc = 0x817FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x817FF8u;
    // 0x817ffc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817C90u, 0x817FF8u, 0x818000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x818000u;
label_818000:
    // 0x818000: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x818000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x818004: 0xc206400  jal         func_819000
    ctx->pc = 0x818004u;
    SET_GPR_U32(ctx, 31, 0x81800Cu);
    ctx->pc = 0x818008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x818004u;
    // 0x818008: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819000u, 0x818004u, 0x81800Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81800Cu;
label_81800c:
    // 0x81800c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x81800cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_818010:
    // 0x818010: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x818010u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x818014: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x818014u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x818018: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x818018u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81801c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81801cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x818020: 0x3e00008  jr          $ra
    ctx->pc = 0x818020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x818024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818020u;
        // 0x818024: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x818020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x818028u;
}
