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

// Function: sub_00446A18
// Address: 0x446a18 - 0x446ee0
void sub_00446A18_0x446a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00446A18_0x446a18");
#endif

    switch (ctx->pc) {
        case 0x446a48u: goto label_446a48;
        case 0x446a54u: goto label_446a54;
        case 0x446aacu: goto label_446aac;
        case 0x446abcu: goto label_446abc;
        case 0x446accu: goto label_446acc;
        case 0x446adcu: goto label_446adc;
        case 0x446aecu: goto label_446aec;
        case 0x446b28u: goto label_446b28;
        case 0x446b3cu: goto label_446b3c;
        case 0x446b4cu: goto label_446b4c;
        case 0x446b60u: goto label_446b60;
        case 0x446b70u: goto label_446b70;
        case 0x446bc8u: goto label_446bc8;
        case 0x446be8u: goto label_446be8;
        case 0x446c08u: goto label_446c08;
        case 0x446c1cu: goto label_446c1c;
        case 0x446c3cu: goto label_446c3c;
        case 0x446c5cu: goto label_446c5c;
        case 0x446c80u: goto label_446c80;
        case 0x446c98u: goto label_446c98;
        case 0x446cb8u: goto label_446cb8;
        case 0x446cd8u: goto label_446cd8;
        case 0x446cf8u: goto label_446cf8;
        case 0x446d18u: goto label_446d18;
        case 0x446d38u: goto label_446d38;
        case 0x446d58u: goto label_446d58;
        case 0x446d78u: goto label_446d78;
        case 0x446d8cu: goto label_446d8c;
        case 0x446dacu: goto label_446dac;
        case 0x446dccu: goto label_446dcc;
        case 0x446decu: goto label_446dec;
        case 0x446e0cu: goto label_446e0c;
        case 0x446e2cu: goto label_446e2c;
        case 0x446e4cu: goto label_446e4c;
        case 0x446e6cu: goto label_446e6c;
        case 0x446e8cu: goto label_446e8c;
        case 0x446eacu: goto label_446eac;
        default: break;
    }

    ctx->pc = 0x446a18u;

label_446a18:
    // 0x446a18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x446a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x446a1c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x446a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x446a20: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x446a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x446a24: 0x244212a8  addiu       $v0, $v0, 0x12A8
    ctx->pc = 0x446a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4776));
    // 0x446a28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x446a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x446a2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x446a2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446a30: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x446a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x446a34: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x446a34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446a38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x446a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x446a3c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x446a3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446a40: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x446a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x446a44: 0x8c510004  lw          $s1, 0x4($v0)
    ctx->pc = 0x446a44u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x1112ACu));
label_446a48:
    // 0x446a48: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x446a48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x446a4c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x446A4Cu;
    SET_GPR_U32(ctx, 31, 0x446A54u);
    ctx->pc = 0x446A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446A4Cu;
    // 0x446a50: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x446A4Cu, 0x446A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446A54u;
label_446a54:
    // 0x446a54: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x446A54u;
    {
        const bool branch_taken_0x446a54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x446a54) {
            ctx->pc = 0x446A58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x446A54u;
            // 0x446a58: 0x8e110004  lw          $s1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x446A5Cu;
            goto label_446a5c;
        }
    }
    ctx->pc = 0x446A5Cu;
label_446a5c:
    // 0x446a5c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x446a5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x446a60: 0x2e42000e  sltiu       $v0, $s2, 0xE
    ctx->pc = 0x446a60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x446a64: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x446A64u;
    {
        const bool branch_taken_0x446a64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x446A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446A64u;
        // 0x446a68: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446a64) {
            ctx->pc = 0x446A48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_446a48;
        }
    }
    ctx->pc = 0x446A6Cu;
    // 0x446a6c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x446a6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446a70: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x446a70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x446a74: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x446a74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x446a78: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x446a78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x446a7c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x446a7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x446a80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x446a80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x446a84: 0x3e00008  jr          $ra
    ctx->pc = 0x446A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x446A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446A84u;
        // 0x446a88: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x446A8Cu;
    // 0x446a8c: 0x0  nop
    ctx->pc = 0x446a8cu;
    // NOP
    // 0x446a90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x446a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x446a94: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x446a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x446a98: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x446a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x446a9c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x446a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x446aa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x446aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x446aa4: 0xc111a86  jal         func_446A18
    ctx->pc = 0x446AA4u;
    SET_GPR_U32(ctx, 31, 0x446AACu);
    ctx->pc = 0x446AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446AA4u;
    // 0x446aa8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x446A18u;
    goto label_446a18;
    ctx->pc = 0x446AACu;
label_446aac:
    // 0x446aac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x446aacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446ab0: 0x2610a228  addiu       $s0, $s0, -0x5DD8
    ctx->pc = 0x446ab0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294943272));
    // 0x446ab4: 0xc1f632a  jal         func_7D8CA8
    ctx->pc = 0x446AB4u;
    SET_GPR_U32(ctx, 31, 0x446ABCu);
    ctx->pc = 0x446AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446AB4u;
    // 0x446ab8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8CA8u, 0x446AB4u, 0x446ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446ABCu;
label_446abc:
    // 0x446abc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x446abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446ac0: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x446ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x446ac4: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x446AC4u;
    SET_GPR_U32(ctx, 31, 0x446ACCu);
    ctx->pc = 0x446AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446AC4u;
    // 0x446ac8: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x446AC4u, 0x446ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446ACCu;
label_446acc:
    // 0x446acc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x446accu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446ad0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x446ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446ad4: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x446AD4u;
    SET_GPR_U32(ctx, 31, 0x446ADCu);
    ctx->pc = 0x446AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446AD4u;
    // 0x446ad8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x446AD4u, 0x446ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446ADCu;
label_446adc:
    // 0x446adc: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x446ADCu;
    {
        const bool branch_taken_0x446adc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x446AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446ADCu;
        // 0x446ae0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446adc) {
            ctx->pc = 0x446AECu;
            goto label_446aec;
        }
    }
    ctx->pc = 0x446AE4u;
    // 0x446ae4: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x446AE4u;
    SET_GPR_U32(ctx, 31, 0x446AECu);
    ctx->pc = 0x446AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446AE4u;
    // 0x446ae8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x446AE4u, 0x446AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446AECu;
label_446aec:
    // 0x446aec: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x446aecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446af0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x446af0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x446af4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x446af4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x446af8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x446af8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x446afc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x446afcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x446b00: 0x3e00008  jr          $ra
    ctx->pc = 0x446B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x446B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446B00u;
        // 0x446b04: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x446B08u;
    // 0x446b08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x446b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x446b0c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x446b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x446b10: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x446b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x446b14: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x446b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x446b18: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x446b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x446b1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x446b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x446b20: 0xc111a86  jal         func_446A18
    ctx->pc = 0x446B20u;
    SET_GPR_U32(ctx, 31, 0x446B28u);
    ctx->pc = 0x446B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446B20u;
    // 0x446b24: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x446A18u;
    goto label_446a18;
    ctx->pc = 0x446B28u;
label_446b28:
    // 0x446b28: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x446b28u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x446b2c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x446b2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446b30: 0x2610a228  addiu       $s0, $s0, -0x5DD8
    ctx->pc = 0x446b30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294943272));
    // 0x446b34: 0xc1f632a  jal         func_7D8CA8
    ctx->pc = 0x446B34u;
    SET_GPR_U32(ctx, 31, 0x446B3Cu);
    ctx->pc = 0x446B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446B34u;
    // 0x446b38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8CA8u, 0x446B34u, 0x446B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446B3Cu;
label_446b3c:
    // 0x446b3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x446b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446b40: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x446b40u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x446b44: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x446B44u;
    SET_GPR_U32(ctx, 31, 0x446B4Cu);
    ctx->pc = 0x446B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446B44u;
    // 0x446b48: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x446B44u, 0x446B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446B4Cu;
label_446b4c:
    // 0x446b4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x446b4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446b50: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x446b50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446b54: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x446b54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446b58: 0xc1f5f64  jal         func_7D7D90
    ctx->pc = 0x446B58u;
    SET_GPR_U32(ctx, 31, 0x446B60u);
    ctx->pc = 0x446B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446B58u;
    // 0x446b5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7D90u, 0x446B58u, 0x446B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446B60u;
label_446b60:
    // 0x446b60: 0x52400004  beql        $s2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x446B60u;
    {
        const bool branch_taken_0x446b60 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x446b60) {
            ctx->pc = 0x446B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x446B60u;
            // 0x446b64: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x446B74u;
            goto label_446b74;
        }
    }
    ctx->pc = 0x446B68u;
    // 0x446b68: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x446B68u;
    SET_GPR_U32(ctx, 31, 0x446B70u);
    ctx->pc = 0x446B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446B68u;
    // 0x446b6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x446B68u, 0x446B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446B70u;
label_446b70:
    // 0x446b70: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x446b70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_446b74:
    // 0x446b74: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x446b74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x446b78: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x446b78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x446b7c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x446b7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x446b80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x446b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x446b84: 0x3e00008  jr          $ra
    ctx->pc = 0x446B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x446B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446B84u;
        // 0x446b88: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x446B8Cu;
    // 0x446b8c: 0x0  nop
    ctx->pc = 0x446b8cu;
    // NOP
    // 0x446b90: 0x3e00008  jr          $ra
    ctx->pc = 0x446B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x446B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446B90u;
        // 0x446b94: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x446B98u;
    // 0x446b98: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x446b98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x446b9c: 0x3e00008  jr          $ra
    ctx->pc = 0x446B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x446BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446B9Cu;
        // 0x446ba0: 0x2442a238  addiu       $v0, $v0, -0x5DC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446B9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x446BA4u;
    // 0x446ba4: 0x0  nop
    ctx->pc = 0x446ba4u;
    // NOP
    // 0x446ba8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x446ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x446bac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x446bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x446bb0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x446bb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446bb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x446bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x446bb8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x446bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x446bbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x446bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446bc0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x446BC0u;
    SET_GPR_U32(ctx, 31, 0x446BC8u);
    ctx->pc = 0x446BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446BC0u;
    // 0x446bc4: 0x24a5e7a0  addiu       $a1, $a1, -0x1860 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x446BC0u, 0x446BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446BC8u;
label_446bc8:
    // 0x446bc8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x446BC8u;
    {
        const bool branch_taken_0x446bc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x446BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446BC8u;
        // 0x446bcc: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446bc8) {
            ctx->pc = 0x446BDCu;
            goto label_446bdc;
        }
    }
    ctx->pc = 0x446BD0u;
    // 0x446bd0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x446bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x446bd4: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x446BD4u;
    {
        const bool branch_taken_0x446bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x446BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446BD4u;
        // 0x446bd8: 0x2442e7b0  addiu       $v0, $v0, -0x1850 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446bd4) {
            ctx->pc = 0x446EBCu;
            goto label_446ebc;
        }
    }
    ctx->pc = 0x446BDCu;
label_446bdc:
    // 0x446bdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x446bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446be0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x446BE0u;
    SET_GPR_U32(ctx, 31, 0x446BE8u);
    ctx->pc = 0x446BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446BE0u;
    // 0x446be4: 0x24a5e7c8  addiu       $a1, $a1, -0x1838 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x446BE0u, 0x446BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446BE8u;
label_446be8:
    // 0x446be8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x446BE8u;
    {
        const bool branch_taken_0x446be8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x446BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446BE8u;
        // 0x446bec: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446be8) {
            ctx->pc = 0x446BFCu;
            goto label_446bfc;
        }
    }
    ctx->pc = 0x446BF0u;
    // 0x446bf0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x446bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x446bf4: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x446BF4u;
    {
        const bool branch_taken_0x446bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x446BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446BF4u;
        // 0x446bf8: 0x2442e7d8  addiu       $v0, $v0, -0x1828 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446bf4) {
            ctx->pc = 0x446EBCu;
            goto label_446ebc;
        }
    }
    ctx->pc = 0x446BFCu;
label_446bfc:
    // 0x446bfc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x446bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446c00: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x446C00u;
    SET_GPR_U32(ctx, 31, 0x446C08u);
    ctx->pc = 0x446C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446C00u;
    // 0x446c04: 0x24a5e730  addiu       $a1, $a1, -0x18D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x446C00u, 0x446C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446C08u;
label_446c08:
    // 0x446c08: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x446C08u;
    {
        const bool branch_taken_0x446c08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x446C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446C08u;
        // 0x446c0c: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446c08) {
            ctx->pc = 0x446D60u;
            goto label_446d60;
        }
    }
    ctx->pc = 0x446C10u;
    // 0x446c10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x446c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446c14: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x446C14u;
    SET_GPR_U32(ctx, 31, 0x446C1Cu);
    ctx->pc = 0x446C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446C14u;
    // 0x446c18: 0x24a5e800  addiu       $a1, $a1, -0x1800 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x446C14u, 0x446C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446C1Cu;
label_446c1c:
    // 0x446c1c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x446C1Cu;
    {
        const bool branch_taken_0x446c1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x446C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446C1Cu;
        // 0x446c20: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446c1c) {
            ctx->pc = 0x446C30u;
            goto label_446c30;
        }
    }
    ctx->pc = 0x446C24u;
    // 0x446c24: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x446c24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x446c28: 0x100000a4  b           . + 4 + (0xA4 << 2)
    ctx->pc = 0x446C28u;
    {
        const bool branch_taken_0x446c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x446C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446C28u;
        // 0x446c2c: 0x2442e818  addiu       $v0, $v0, -0x17E8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446c28) {
            ctx->pc = 0x446EBCu;
            goto label_446ebc;
        }
    }
    ctx->pc = 0x446C30u;
label_446c30:
    // 0x446c30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x446c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446c34: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x446C34u;
    SET_GPR_U32(ctx, 31, 0x446C3Cu);
    ctx->pc = 0x446C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446C34u;
    // 0x446c38: 0x24a5e940  addiu       $a1, $a1, -0x16C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x446C34u, 0x446C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446C3Cu;
label_446c3c:
    // 0x446c3c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x446C3Cu;
    {
        const bool branch_taken_0x446c3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x446C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446C3Cu;
        // 0x446c40: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446c3c) {
            ctx->pc = 0x446C50u;
            goto label_446c50;
        }
    }
    ctx->pc = 0x446C44u;
    // 0x446c44: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x446c44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x446c48: 0x1000009c  b           . + 4 + (0x9C << 2)
    ctx->pc = 0x446C48u;
    {
        const bool branch_taken_0x446c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x446C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446C48u;
        // 0x446c4c: 0x2442e830  addiu       $v0, $v0, -0x17D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446c48) {
            ctx->pc = 0x446EBCu;
            goto label_446ebc;
        }
    }
    ctx->pc = 0x446C50u;
label_446c50:
    // 0x446c50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x446c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446c54: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x446C54u;
    SET_GPR_U32(ctx, 31, 0x446C5Cu);
    ctx->pc = 0x446C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446C54u;
    // 0x446c58: 0x24a5e840  addiu       $a1, $a1, -0x17C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x446C54u, 0x446C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446C5Cu;
label_446c5c:
    // 0x446c5c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x446C5Cu;
    {
        const bool branch_taken_0x446c5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x446C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446C5Cu;
        // 0x446c60: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446c5c) {
            ctx->pc = 0x446C70u;
            goto label_446c70;
        }
    }
    ctx->pc = 0x446C64u;
    // 0x446c64: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x446c64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x446c68: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x446C68u;
    {
        const bool branch_taken_0x446c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x446C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446C68u;
        // 0x446c6c: 0x2442e858  addiu       $v0, $v0, -0x17A8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446c68) {
            ctx->pc = 0x446EBCu;
            goto label_446ebc;
        }
    }
    ctx->pc = 0x446C70u;
label_446c70:
    // 0x446c70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x446c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446c74: 0x24a5e948  addiu       $a1, $a1, -0x16B8
    ctx->pc = 0x446c74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961480));
    // 0x446c78: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x446C78u;
    SET_GPR_U32(ctx, 31, 0x446C80u);
    ctx->pc = 0x446C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446C78u;
    // 0x446c7c: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x446C78u, 0x446C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446C80u;
label_446c80:
    // 0x446c80: 0x5440002a  bnel        $v0, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x446C80u;
    {
        const bool branch_taken_0x446c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x446c80) {
            ctx->pc = 0x446C84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x446C80u;
            // 0x446c84: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x446D2Cu;
            goto label_446d2c;
        }
    }
    ctx->pc = 0x446C88u;
    // 0x446c88: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x446c88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x446c8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x446c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446c90: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x446C90u;
    SET_GPR_U32(ctx, 31, 0x446C98u);
    ctx->pc = 0x446C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446C90u;
    // 0x446c94: 0x24a5e868  addiu       $a1, $a1, -0x1798 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x446C90u, 0x446C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446C98u;
label_446c98:
    // 0x446c98: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x446C98u;
    {
        const bool branch_taken_0x446c98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x446C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446C98u;
        // 0x446c9c: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446c98) {
            ctx->pc = 0x446CACu;
            goto label_446cac;
        }
    }
    ctx->pc = 0x446CA0u;
    // 0x446ca0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x446ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x446ca4: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x446CA4u;
    {
        const bool branch_taken_0x446ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x446CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446CA4u;
        // 0x446ca8: 0x2442e878  addiu       $v0, $v0, -0x1788 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446ca4) {
            ctx->pc = 0x446EBCu;
            goto label_446ebc;
        }
    }
    ctx->pc = 0x446CACu;
label_446cac:
    // 0x446cac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x446cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446cb0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x446CB0u;
    SET_GPR_U32(ctx, 31, 0x446CB8u);
    ctx->pc = 0x446CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446CB0u;
    // 0x446cb4: 0x24a5e8a0  addiu       $a1, $a1, -0x1760 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x446CB0u, 0x446CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446CB8u;
label_446cb8:
    // 0x446cb8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x446CB8u;
    {
        const bool branch_taken_0x446cb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x446CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446CB8u;
        // 0x446cbc: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446cb8) {
            ctx->pc = 0x446CCCu;
            goto label_446ccc;
        }
    }
    ctx->pc = 0x446CC0u;
    // 0x446cc0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x446cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x446cc4: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x446CC4u;
    {
        const bool branch_taken_0x446cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x446CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446CC4u;
        // 0x446cc8: 0x2442e8b0  addiu       $v0, $v0, -0x1750 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961328));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446cc4) {
            ctx->pc = 0x446EBCu;
            goto label_446ebc;
        }
    }
    ctx->pc = 0x446CCCu;
label_446ccc:
    // 0x446ccc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x446cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446cd0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x446CD0u;
    SET_GPR_U32(ctx, 31, 0x446CD8u);
    ctx->pc = 0x446CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446CD0u;
    // 0x446cd4: 0x24a5e8c8  addiu       $a1, $a1, -0x1738 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x446CD0u, 0x446CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446CD8u;
label_446cd8:
    // 0x446cd8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x446CD8u;
    {
        const bool branch_taken_0x446cd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x446CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446CD8u;
        // 0x446cdc: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446cd8) {
            ctx->pc = 0x446CECu;
            goto label_446cec;
        }
    }
    ctx->pc = 0x446CE0u;
    // 0x446ce0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x446ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x446ce4: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x446CE4u;
    {
        const bool branch_taken_0x446ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x446CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446CE4u;
        // 0x446ce8: 0x2442e8d8  addiu       $v0, $v0, -0x1728 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446ce4) {
            ctx->pc = 0x446EBCu;
            goto label_446ebc;
        }
    }
    ctx->pc = 0x446CECu;
label_446cec:
    // 0x446cec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x446cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446cf0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x446CF0u;
    SET_GPR_U32(ctx, 31, 0x446CF8u);
    ctx->pc = 0x446CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446CF0u;
    // 0x446cf4: 0x24a5e910  addiu       $a1, $a1, -0x16F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x446CF0u, 0x446CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446CF8u;
label_446cf8:
    // 0x446cf8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x446CF8u;
    {
        const bool branch_taken_0x446cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x446CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446CF8u;
        // 0x446cfc: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446cf8) {
            ctx->pc = 0x446D0Cu;
            goto label_446d0c;
        }
    }
    ctx->pc = 0x446D00u;
    // 0x446d00: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x446d00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x446d04: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x446D04u;
    {
        const bool branch_taken_0x446d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x446D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446D04u;
        // 0x446d08: 0x2442e920  addiu       $v0, $v0, -0x16E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446d04) {
            ctx->pc = 0x446EBCu;
            goto label_446ebc;
        }
    }
    ctx->pc = 0x446D0Cu;
label_446d0c:
    // 0x446d0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x446d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446d10: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x446D10u;
    SET_GPR_U32(ctx, 31, 0x446D18u);
    ctx->pc = 0x446D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446D10u;
    // 0x446d14: 0x24a5e750  addiu       $a1, $a1, -0x18B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x446D10u, 0x446D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446D18u;
label_446d18:
    // 0x446d18: 0x54400068  bnel        $v0, $zero, . + 4 + (0x68 << 2)
    ctx->pc = 0x446D18u;
    {
        const bool branch_taken_0x446d18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x446d18) {
            ctx->pc = 0x446D1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x446D18u;
            // 0x446d1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x446EBCu;
            goto label_446ebc;
        }
    }
    ctx->pc = 0x446D20u;
    // 0x446d20: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x446d20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x446d24: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x446D24u;
    {
        const bool branch_taken_0x446d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x446D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446D24u;
        // 0x446d28: 0x2442e930  addiu       $v0, $v0, -0x16D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961456));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446d24) {
            ctx->pc = 0x446EBCu;
            goto label_446ebc;
        }
    }
    ctx->pc = 0x446D2Cu;
label_446d2c:
    // 0x446d2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x446d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446d30: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x446D30u;
    SET_GPR_U32(ctx, 31, 0x446D38u);
    ctx->pc = 0x446D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446D30u;
    // 0x446d34: 0x24a5e940  addiu       $a1, $a1, -0x16C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x446D30u, 0x446D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446D38u;
label_446d38:
    // 0x446d38: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x446D38u;
    {
        const bool branch_taken_0x446d38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x446D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446D38u;
        // 0x446d3c: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446d38) {
            ctx->pc = 0x446D4Cu;
            goto label_446d4c;
        }
    }
    ctx->pc = 0x446D40u;
    // 0x446d40: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x446d40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x446d44: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x446D44u;
    {
        const bool branch_taken_0x446d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x446D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446D44u;
        // 0x446d48: 0x2442e950  addiu       $v0, $v0, -0x16B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961488));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446d44) {
            ctx->pc = 0x446EBCu;
            goto label_446ebc;
        }
    }
    ctx->pc = 0x446D4Cu;
label_446d4c:
    // 0x446d4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x446d4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446d50: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x446D50u;
    SET_GPR_U32(ctx, 31, 0x446D58u);
    ctx->pc = 0x446D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446D50u;
    // 0x446d54: 0x24a5e960  addiu       $a1, $a1, -0x16A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x446D50u, 0x446D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446D58u;
label_446d58:
    // 0x446d58: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x446D58u;
    {
        const bool branch_taken_0x446d58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x446D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446D58u;
        // 0x446d5c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446d58) {
            ctx->pc = 0x446D6Cu;
            goto label_446d6c;
        }
    }
    ctx->pc = 0x446D60u;
label_446d60:
    // 0x446d60: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x446d60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x446d64: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x446D64u;
    {
        const bool branch_taken_0x446d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x446D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446D64u;
        // 0x446d68: 0x2442e7f0  addiu       $v0, $v0, -0x1810 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446d64) {
            ctx->pc = 0x446EBCu;
            goto label_446ebc;
        }
    }
    ctx->pc = 0x446D6Cu;
label_446d6c:
    // 0x446d6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x446d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446d70: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x446D70u;
    SET_GPR_U32(ctx, 31, 0x446D78u);
    ctx->pc = 0x446D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446D70u;
    // 0x446d74: 0x24a5e950  addiu       $a1, $a1, -0x16B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x446D70u, 0x446D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446D78u;
label_446d78:
    // 0x446d78: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x446D78u;
    {
        const bool branch_taken_0x446d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x446D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446D78u;
        // 0x446d7c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446d78) {
            ctx->pc = 0x446D94u;
            goto label_446d94;
        }
    }
    ctx->pc = 0x446D80u;
    // 0x446d80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x446d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446d84: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x446D84u;
    SET_GPR_U32(ctx, 31, 0x446D8Cu);
    ctx->pc = 0x446D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446D84u;
    // 0x446d88: 0x24a5e958  addiu       $a1, $a1, -0x16A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x446D84u, 0x446D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446D8Cu;
label_446d8c:
    // 0x446d8c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x446D8Cu;
    {
        const bool branch_taken_0x446d8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x446D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446D8Cu;
        // 0x446d90: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446d8c) {
            ctx->pc = 0x446DA0u;
            goto label_446da0;
        }
    }
    ctx->pc = 0x446D94u;
label_446d94:
    // 0x446d94: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x446d94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x446d98: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x446D98u;
    {
        const bool branch_taken_0x446d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x446D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446D98u;
        // 0x446d9c: 0x2442e970  addiu       $v0, $v0, -0x1690 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961520));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446d98) {
            ctx->pc = 0x446EBCu;
            goto label_446ebc;
        }
    }
    ctx->pc = 0x446DA0u;
label_446da0:
    // 0x446da0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x446da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446da4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x446DA4u;
    SET_GPR_U32(ctx, 31, 0x446DACu);
    ctx->pc = 0x446DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446DA4u;
    // 0x446da8: 0x24a5e960  addiu       $a1, $a1, -0x16A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x446DA4u, 0x446DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446DACu;
label_446dac:
    // 0x446dac: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x446DACu;
    {
        const bool branch_taken_0x446dac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x446DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446DACu;
        // 0x446db0: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446dac) {
            ctx->pc = 0x446DC0u;
            goto label_446dc0;
        }
    }
    ctx->pc = 0x446DB4u;
    // 0x446db4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x446db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x446db8: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x446DB8u;
    {
        const bool branch_taken_0x446db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x446DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446DB8u;
        // 0x446dbc: 0x2442e968  addiu       $v0, $v0, -0x1698 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446db8) {
            ctx->pc = 0x446EBCu;
            goto label_446ebc;
        }
    }
    ctx->pc = 0x446DC0u;
label_446dc0:
    // 0x446dc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x446dc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446dc4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x446DC4u;
    SET_GPR_U32(ctx, 31, 0x446DCCu);
    ctx->pc = 0x446DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446DC4u;
    // 0x446dc8: 0x24a5e9b8  addiu       $a1, $a1, -0x1648 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x446DC4u, 0x446DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446DCCu;
label_446dcc:
    // 0x446dcc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x446DCCu;
    {
        const bool branch_taken_0x446dcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x446DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446DCCu;
        // 0x446dd0: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446dcc) {
            ctx->pc = 0x446DE0u;
            goto label_446de0;
        }
    }
    ctx->pc = 0x446DD4u;
    // 0x446dd4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x446dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x446dd8: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x446DD8u;
    {
        const bool branch_taken_0x446dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x446DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446DD8u;
        // 0x446ddc: 0x2442e970  addiu       $v0, $v0, -0x1690 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961520));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446dd8) {
            ctx->pc = 0x446EBCu;
            goto label_446ebc;
        }
    }
    ctx->pc = 0x446DE0u;
label_446de0:
    // 0x446de0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x446de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446de4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x446DE4u;
    SET_GPR_U32(ctx, 31, 0x446DECu);
    ctx->pc = 0x446DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446DE4u;
    // 0x446de8: 0x24a5e9c8  addiu       $a1, $a1, -0x1638 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x446DE4u, 0x446DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446DECu;
label_446dec:
    // 0x446dec: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x446DECu;
    {
        const bool branch_taken_0x446dec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x446DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446DECu;
        // 0x446df0: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446dec) {
            ctx->pc = 0x446E00u;
            goto label_446e00;
        }
    }
    ctx->pc = 0x446DF4u;
    // 0x446df4: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x446df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x446df8: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x446DF8u;
    {
        const bool branch_taken_0x446df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x446DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446DF8u;
        // 0x446dfc: 0x2442e9e0  addiu       $v0, $v0, -0x1620 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961632));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446df8) {
            ctx->pc = 0x446EBCu;
            goto label_446ebc;
        }
    }
    ctx->pc = 0x446E00u;
label_446e00:
    // 0x446e00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x446e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446e04: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x446E04u;
    SET_GPR_U32(ctx, 31, 0x446E0Cu);
    ctx->pc = 0x446E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446E04u;
    // 0x446e08: 0x24a5ea08  addiu       $a1, $a1, -0x15F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x446E04u, 0x446E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446E0Cu;
label_446e0c:
    // 0x446e0c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x446E0Cu;
    {
        const bool branch_taken_0x446e0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x446E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446E0Cu;
        // 0x446e10: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446e0c) {
            ctx->pc = 0x446E20u;
            goto label_446e20;
        }
    }
    ctx->pc = 0x446E14u;
    // 0x446e14: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x446e14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x446e18: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x446E18u;
    {
        const bool branch_taken_0x446e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x446E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446E18u;
        // 0x446e1c: 0x2442ea20  addiu       $v0, $v0, -0x15E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961696));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446e18) {
            ctx->pc = 0x446EBCu;
            goto label_446ebc;
        }
    }
    ctx->pc = 0x446E20u;
label_446e20:
    // 0x446e20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x446e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446e24: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x446E24u;
    SET_GPR_U32(ctx, 31, 0x446E2Cu);
    ctx->pc = 0x446E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446E24u;
    // 0x446e28: 0x24a5ea48  addiu       $a1, $a1, -0x15B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x446E24u, 0x446E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446E2Cu;
label_446e2c:
    // 0x446e2c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x446E2Cu;
    {
        const bool branch_taken_0x446e2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x446E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446E2Cu;
        // 0x446e30: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446e2c) {
            ctx->pc = 0x446E40u;
            goto label_446e40;
        }
    }
    ctx->pc = 0x446E34u;
    // 0x446e34: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x446e34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x446e38: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x446E38u;
    {
        const bool branch_taken_0x446e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x446E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446E38u;
        // 0x446e3c: 0x2442ea60  addiu       $v0, $v0, -0x15A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961760));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446e38) {
            ctx->pc = 0x446EBCu;
            goto label_446ebc;
        }
    }
    ctx->pc = 0x446E40u;
label_446e40:
    // 0x446e40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x446e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446e44: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x446E44u;
    SET_GPR_U32(ctx, 31, 0x446E4Cu);
    ctx->pc = 0x446E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446E44u;
    // 0x446e48: 0x24a5ea88  addiu       $a1, $a1, -0x1578 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x446E44u, 0x446E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446E4Cu;
label_446e4c:
    // 0x446e4c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x446E4Cu;
    {
        const bool branch_taken_0x446e4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x446E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446E4Cu;
        // 0x446e50: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446e4c) {
            ctx->pc = 0x446E60u;
            goto label_446e60;
        }
    }
    ctx->pc = 0x446E54u;
    // 0x446e54: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x446e54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x446e58: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x446E58u;
    {
        const bool branch_taken_0x446e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x446E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446E58u;
        // 0x446e5c: 0x2442eaa0  addiu       $v0, $v0, -0x1560 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446e58) {
            ctx->pc = 0x446EBCu;
            goto label_446ebc;
        }
    }
    ctx->pc = 0x446E60u;
label_446e60:
    // 0x446e60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x446e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446e64: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x446E64u;
    SET_GPR_U32(ctx, 31, 0x446E6Cu);
    ctx->pc = 0x446E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446E64u;
    // 0x446e68: 0x24a5eac8  addiu       $a1, $a1, -0x1538 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x446E64u, 0x446E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446E6Cu;
label_446e6c:
    // 0x446e6c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x446E6Cu;
    {
        const bool branch_taken_0x446e6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x446E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446E6Cu;
        // 0x446e70: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446e6c) {
            ctx->pc = 0x446E80u;
            goto label_446e80;
        }
    }
    ctx->pc = 0x446E74u;
    // 0x446e74: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x446e74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x446e78: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x446E78u;
    {
        const bool branch_taken_0x446e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x446E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446E78u;
        // 0x446e7c: 0x2442eae0  addiu       $v0, $v0, -0x1520 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961888));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446e78) {
            ctx->pc = 0x446EBCu;
            goto label_446ebc;
        }
    }
    ctx->pc = 0x446E80u;
label_446e80:
    // 0x446e80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x446e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446e84: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x446E84u;
    SET_GPR_U32(ctx, 31, 0x446E8Cu);
    ctx->pc = 0x446E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446E84u;
    // 0x446e88: 0x24a5e978  addiu       $a1, $a1, -0x1688 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x446E84u, 0x446E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446E8Cu;
label_446e8c:
    // 0x446e8c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x446E8Cu;
    {
        const bool branch_taken_0x446e8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x446E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446E8Cu;
        // 0x446e90: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446e8c) {
            ctx->pc = 0x446EA0u;
            goto label_446ea0;
        }
    }
    ctx->pc = 0x446E94u;
    // 0x446e94: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x446e94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x446e98: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x446E98u;
    {
        const bool branch_taken_0x446e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x446E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446E98u;
        // 0x446e9c: 0x2442eb08  addiu       $v0, $v0, -0x14F8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961928));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446e98) {
            ctx->pc = 0x446EBCu;
            goto label_446ebc;
        }
    }
    ctx->pc = 0x446EA0u;
label_446ea0:
    // 0x446ea0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x446ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446ea4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x446EA4u;
    SET_GPR_U32(ctx, 31, 0x446EACu);
    ctx->pc = 0x446EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446EA4u;
    // 0x446ea8: 0x24a5e980  addiu       $a1, $a1, -0x1680 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x446EA4u, 0x446EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446EACu;
label_446eac:
    // 0x446eac: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x446EACu;
    {
        const bool branch_taken_0x446eac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x446eac) {
            ctx->pc = 0x446EB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x446EACu;
            // 0x446eb0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x446EBCu;
            goto label_446ebc;
        }
    }
    ctx->pc = 0x446EB4u;
    // 0x446eb4: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x446eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x446eb8: 0x2442eb18  addiu       $v0, $v0, -0x14E8
    ctx->pc = 0x446eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961944));
label_446ebc:
    // 0x446ebc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x446ebcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x446ec0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x446ec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x446ec4: 0x3e00008  jr          $ra
    ctx->pc = 0x446EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x446EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446EC4u;
        // 0x446ec8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446EC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x446ECCu;
    // 0x446ecc: 0x0  nop
    ctx->pc = 0x446eccu;
    // NOP
    // 0x446ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x446ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x446ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446ED0u;
        // 0x446ed4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x446ED8u;
    // 0x446ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x446ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x446EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446ED8u;
        // 0x446edc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x446EE0u;
}
