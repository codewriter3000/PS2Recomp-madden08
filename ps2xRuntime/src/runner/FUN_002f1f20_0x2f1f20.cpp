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

// Function: FUN_002f1f20
// Address: 0x2f1f20 - 0x2f20c8
void FUN_002f1f20_0x2f1f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f1f20_0x2f1f20");
#endif

    switch (ctx->pc) {
        case 0x2f1f80u: goto label_2f1f80;
        case 0x2f1f88u: goto label_2f1f88;
        case 0x2f1fa0u: goto label_2f1fa0;
        case 0x2f1fbcu: goto label_2f1fbc;
        case 0x2f1fe8u: goto label_2f1fe8;
        case 0x2f2030u: goto label_2f2030;
        case 0x2f204cu: goto label_2f204c;
        case 0x2f2074u: goto label_2f2074;
        default: break;
    }

    ctx->pc = 0x2f1f20u;

    // 0x2f1f20: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2f1f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2f1f24: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x2f1f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2f1f28: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2f1f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x2f1f2c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2f1f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2f1f30: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2f1f30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f1f34: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2f1f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x2f1f38: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2f1f38u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f1f3c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2f1f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x2f1f40: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2f1f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x2f1f44: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x2f1f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x2f1f48: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x2f1f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x2f1f4c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x2f1f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x2f1f50: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x2f1f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x2f1f54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f1f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f1f58: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2f1f58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2f1f5c: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2f1f5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
    // 0x2f1f60: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F1F60u;
    {
        const bool branch_taken_0x2f1f60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F1F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1F60u;
        // 0x2f1f64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1f60) {
            ctx->pc = 0x2F1F70u;
            goto label_2f1f70;
        }
    }
    ctx->pc = 0x2F1F68u;
    // 0x2f1f68: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2f1f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
    // 0x2f1f6c: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2f1f6cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f1f70:
    // 0x2f1f70: 0x10a00047  beqz        $a1, . + 4 + (0x47 << 2)
    ctx->pc = 0x2F1F70u;
    {
        const bool branch_taken_0x2f1f70 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1F70u;
        // 0x2f1f74: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1f70) {
            ctx->pc = 0x2F2090u;
            goto label_2f2090;
        }
    }
    ctx->pc = 0x2F1F78u;
    // 0x2f1f78: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x2F1F78u;
    SET_GPR_U32(ctx, 31, 0x2F1F80u);
    ctx->pc = 0x2F1F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1F78u;
    // 0x2f1f7c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2F1F78u, 0x2F1F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1F80u;
label_2f1f80:
    // 0x2f1f80: 0xc0bc364  jal         func_2F0D90
    ctx->pc = 0x2F1F80u;
    SET_GPR_U32(ctx, 31, 0x2F1F88u);
    ctx->pc = 0x2F1F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1F80u;
    // 0x2f1f84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F0D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F0D90u, 0x2F1F80u, 0x2F1F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1F88u;
label_2f1f88:
    // 0x2f1f88: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2f1f88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f1f8c: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2f1f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x2f1f90: 0x1840000e  blez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2F1F90u;
    {
        const bool branch_taken_0x2f1f90 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x2f1f90) {
            ctx->pc = 0x2F1FCCu;
            goto label_2f1fcc;
        }
    }
    ctx->pc = 0x2F1F98u;
    // 0x2f1f98: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x2f1f98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2f1f9c: 0x0  nop
    ctx->pc = 0x2f1f9cu;
    // NOP
label_2f1fa0:
    // 0x2f1fa0: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x2f1fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2f1fa4: 0x8e450024  lw          $a1, 0x24($s2)
    ctx->pc = 0x2f1fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x2f1fa8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f1fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f1fac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f1facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f1fb0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2f1fb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2f1fb4: 0xc0bc4c6  jal         func_2F1318
    ctx->pc = 0x2F1FB4u;
    SET_GPR_U32(ctx, 31, 0x2F1FBCu);
    ctx->pc = 0x2F1FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1FB4u;
    // 0x2f1fb8: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1318u, 0x2F1FB4u, 0x2F1FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1FBCu;
label_2f1fbc:
    // 0x2f1fbc: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2f1fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x2f1fc0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2f1fc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2f1fc4: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x2F1FC4u;
    {
        const bool branch_taken_0x2f1fc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f1fc4) {
            ctx->pc = 0x2F1FC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F1FC4u;
            // 0x2f1fc8: 0x8e23001c  lw          $v1, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F1FA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f1fa0;
        }
    }
    ctx->pc = 0x2F1FCCu;
label_2f1fcc:
    // 0x2f1fcc: 0x1a80002e  blez        $s4, . + 4 + (0x2E << 2)
    ctx->pc = 0x2F1FCCu;
    {
        const bool branch_taken_0x2f1fcc = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x2F1FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1FCCu;
        // 0x2f1fd0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1fcc) {
            ctx->pc = 0x2F2088u;
            goto label_2f2088;
        }
    }
    ctx->pc = 0x2F1FD4u;
    // 0x2f1fd4: 0x3c150097  lui         $s5, 0x97
    ctx->pc = 0x2f1fd4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)151 << 16));
    // 0x2f1fd8: 0x241e0016  addiu       $fp, $zero, 0x16
    ctx->pc = 0x2f1fd8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2f1fdc: 0x26b73148  addiu       $s7, $s5, 0x3148
    ctx->pc = 0x2f1fdcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 21), 12616));
    // 0x2f1fe0: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x2f1fe0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f1fe4: 0x8ea23148  lw          $v0, 0x3148($s5)
    ctx->pc = 0x2f1fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x973148u));
label_2f1fe8:
    // 0x2f1fe8: 0x8ee30008  lw          $v1, 0x8($s7)
    ctx->pc = 0x2f1fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
    // 0x2f1fec: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2f1fecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2f1ff0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f1ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2f1ff4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f1ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f1ff8: 0x8c51fffc  lw          $s1, -0x4($v0)
    ctx->pc = 0x2f1ff8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    // 0x2f1ffc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2f1ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2f2000: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2f2000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x2f2004: 0x145e0003  bne         $v0, $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F2004u;
    {
        const bool branch_taken_0x2f2004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x2F2008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2004u;
        // 0x2f2008: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2004) {
            ctx->pc = 0x2F2014u;
            goto label_2f2014;
        }
    }
    ctx->pc = 0x2F200Cu;
    // 0x2f200c: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2f200cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x2f2010: 0x2c2200b  movn        $a0, $s6, $v0
    ctx->pc = 0x2f2010u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 22));
label_2f2014:
    // 0x2f2014: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2F2014u;
    {
        const bool branch_taken_0x2f2014 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2014u;
        // 0x2f2018: 0x26130001  addiu       $s3, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2014) {
            ctx->pc = 0x2F2064u;
            goto label_2f2064;
        }
    }
    ctx->pc = 0x2F201Cu;
    // 0x2f201c: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2f201cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x2f2020: 0x18400015  blez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2F2020u;
    {
        const bool branch_taken_0x2f2020 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2F2024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2020u;
        // 0x2f2024: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2020) {
            ctx->pc = 0x2F2078u;
            goto label_2f2078;
        }
    }
    ctx->pc = 0x2F2028u;
    // 0x2f2028: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x2f2028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2f202c: 0x0  nop
    ctx->pc = 0x2f202cu;
    // NOP
label_2f2030:
    // 0x2f2030: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x2f2030u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2f2034: 0x8e450024  lw          $a1, 0x24($s2)
    ctx->pc = 0x2f2034u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x2f2038: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f2038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f203c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f203cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f2040: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2f2040u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2f2044: 0xc0bc4c6  jal         func_2F1318
    ctx->pc = 0x2F2044u;
    SET_GPR_U32(ctx, 31, 0x2F204Cu);
    ctx->pc = 0x2F2048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2044u;
    // 0x2f2048: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1318u, 0x2F2044u, 0x2F204Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F204Cu;
label_2f204c:
    // 0x2f204c: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2f204cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x2f2050: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2f2050u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2f2054: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x2F2054u;
    {
        const bool branch_taken_0x2f2054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f2054) {
            ctx->pc = 0x2F2058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2054u;
            // 0x2f2058: 0x8e23001c  lw          $v1, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F2030u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f2030;
        }
    }
    ctx->pc = 0x2F205Cu;
    // 0x2f205c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2F205Cu;
    {
        const bool branch_taken_0x2f205c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F205Cu;
        // 0x2f2060: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f205c) {
            ctx->pc = 0x2F207Cu;
            goto label_2f207c;
        }
    }
    ctx->pc = 0x2F2064u;
label_2f2064:
    // 0x2f2064: 0x8e450024  lw          $a1, 0x24($s2)
    ctx->pc = 0x2f2064u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x2f2068: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2f2068u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f206c: 0xc0bc4c6  jal         func_2F1318
    ctx->pc = 0x2F206Cu;
    SET_GPR_U32(ctx, 31, 0x2F2074u);
    ctx->pc = 0x2F2070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F206Cu;
    // 0x2f2070: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1318u, 0x2F206Cu, 0x2F2074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2074u;
label_2f2074:
    // 0x2f2074: 0x26130001  addiu       $s3, $s0, 0x1
    ctx->pc = 0x2f2074u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2f2078:
    // 0x2f2078: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x2f2078u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2f207c:
    // 0x2f207c: 0x214102a  slt         $v0, $s0, $s4
    ctx->pc = 0x2f207cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x2f2080: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x2F2080u;
    {
        const bool branch_taken_0x2f2080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F2084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2080u;
        // 0x2f2084: 0x8ea23148  lw          $v0, 0x3148($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2080) {
            ctx->pc = 0x2F1FE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f1fe8;
        }
    }
    ctx->pc = 0x2F2088u;
label_2f2088:
    // 0x2f2088: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2F2088u;
    {
        const bool branch_taken_0x2f2088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2088u;
        // 0x2f208c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2088) {
            ctx->pc = 0x2F2098u;
            goto label_2f2098;
        }
    }
    ctx->pc = 0x2F2090u;
label_2f2090:
    // 0x2f2090: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f2090u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x2f2094: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f2094u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9743DCu));
label_2f2098:
    // 0x2f2098: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2f2098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2f209c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2f209cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2f20a0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2f20a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2f20a4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2f20a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2f20a8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2f20a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2f20ac: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x2f20acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2f20b0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x2f20b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f20b4: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x2f20b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f20b8: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x2f20b8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f20bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f20bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f20c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2F20C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F20C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F20C0u;
        // 0x2f20c4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F20C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F20C8u;
}
