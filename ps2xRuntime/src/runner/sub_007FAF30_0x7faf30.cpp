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

// Function: sub_007FAF30
// Address: 0x7faf30 - 0x7fb070
void sub_007FAF30_0x7faf30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FAF30_0x7faf30");
#endif

    switch (ctx->pc) {
        case 0x7faf70u: goto label_7faf70;
        case 0x7faf88u: goto label_7faf88;
        case 0x7fafd8u: goto label_7fafd8;
        case 0x7fb004u: goto label_7fb004;
        case 0x7fb018u: goto label_7fb018;
        case 0x7fb02cu: goto label_7fb02c;
        default: break;
    }

    ctx->pc = 0x7faf30u;

    // 0x7faf30: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7faf30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7faf34: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7faf34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x7faf38: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7faf38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x7faf3c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x7faf3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7faf40: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7faf40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x7faf44: 0x30f200ff  andi        $s2, $a3, 0xFF
    ctx->pc = 0x7faf44u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x7faf48: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7faf48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x7faf4c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7faf4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7faf50: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7faf50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x7faf54: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7faf54u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7faf58: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x7faf58u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7faf5c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7faf5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x7faf60: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7faf60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7faf64: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7faf64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7faf68: 0xc1fe042  jal         func_7F8108
    ctx->pc = 0x7FAF68u;
    SET_GPR_U32(ctx, 31, 0x7FAF70u);
    ctx->pc = 0x7FAF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FAF68u;
    // 0x7faf6c: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8108u, 0x7FAF68u, 0x7FAF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FAF70u;
label_7faf70:
    // 0x7faf70: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7faf70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7faf74: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x7faf74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7faf78: 0x12220031  beq         $s1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x7FAF78u;
    {
        const bool branch_taken_0x7faf78 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x7FAF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAF78u;
        // 0x7faf7c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7faf78) {
            ctx->pc = 0x7FB040u;
            goto label_7fb040;
        }
    }
    ctx->pc = 0x7FAF80u;
    // 0x7faf80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7faf80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7faf84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7faf84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7faf88:
    // 0x7faf88: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x7faf88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x7faf8c: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7FAF8Cu;
    {
        const bool branch_taken_0x7faf8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7faf8c) {
            ctx->pc = 0x7FAF90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FAF8Cu;
            // 0x7faf90: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FAFACu;
            goto label_7fafac;
        }
    }
    ctx->pc = 0x7FAF94u;
    // 0x7faf94: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7FAF94u;
    {
        const bool branch_taken_0x7faf94 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FAF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAF94u;
        // 0x7faf98: 0x451021  addu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7faf94) {
            ctx->pc = 0x7FAFA8u;
            goto label_7fafa8;
        }
    }
    ctx->pc = 0x7FAF9Cu;
    // 0x7faf9c: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x7faf9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x7fafa0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7FAFA0u;
    {
        const bool branch_taken_0x7fafa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FAFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAFA0u;
        // 0x7fafa4: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fafa0) {
            ctx->pc = 0x7FAFACu;
            goto label_7fafac;
        }
    }
    ctx->pc = 0x7FAFA8u;
label_7fafa8:
    // 0x7fafa8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x7fafa8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_7fafac:
    // 0x7fafac: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x7fafacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x7fafb0: 0x86102b  sltu        $v0, $a0, $a2
    ctx->pc = 0x7fafb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x7fafb4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x7FAFB4u;
    {
        const bool branch_taken_0x7fafb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FAFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAFB4u;
        // 0x7fafb8: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fafb4) {
            ctx->pc = 0x7FAF88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7faf88;
        }
    }
    ctx->pc = 0x7FAFBCu;
    // 0x7fafbc: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x7fafbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x7fafc0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7FAFC0u;
    {
        const bool branch_taken_0x7fafc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FAFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAFC0u;
        // 0x7fafc4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fafc0) {
            ctx->pc = 0x7FAFECu;
            goto label_7fafec;
        }
    }
    ctx->pc = 0x7FAFC8u;
    // 0x7fafc8: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x7FAFC8u;
    {
        const bool branch_taken_0x7fafc8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FAFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAFC8u;
        // 0x7fafcc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fafc8) {
            ctx->pc = 0x7FAFECu;
            goto label_7fafec;
        }
    }
    ctx->pc = 0x7FAFD0u;
    // 0x7fafd0: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x7FAFD0u;
    SET_GPR_U32(ctx, 31, 0x7FAFD8u);
    ctx->pc = 0x7FAFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FAFD0u;
    // 0x7fafd4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x7FAFD0u, 0x7FAFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FAFD8u;
label_7fafd8:
    // 0x7fafd8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7fafd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fafdc: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7FAFDCu;
    {
        const bool branch_taken_0x7fafdc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FAFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAFDCu;
        // 0x7fafe0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fafdc) {
            ctx->pc = 0x7FAFF4u;
            goto label_7faff4;
        }
    }
    ctx->pc = 0x7FAFE4u;
    // 0x7fafe4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x7FAFE4u;
    {
        const bool branch_taken_0x7fafe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FAFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAFE4u;
        // 0x7fafe8: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fafe4) {
            ctx->pc = 0x7FB048u;
            goto label_7fb048;
        }
    }
    ctx->pc = 0x7FAFECu;
label_7fafec:
    // 0x7fafec: 0x16220014  bne         $s1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7FAFECu;
    {
        const bool branch_taken_0x7fafec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x7FAFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAFECu;
        // 0x7faff0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fafec) {
            ctx->pc = 0x7FB040u;
            goto label_7fb040;
        }
    }
    ctx->pc = 0x7FAFF4u;
label_7faff4:
    // 0x7faff4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x7faff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7faff8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x7faff8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7faffc: 0xc1ff742  jal         func_7FDD08
    ctx->pc = 0x7FAFFCu;
    SET_GPR_U32(ctx, 31, 0x7FB004u);
    ctx->pc = 0x7FB000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FAFFCu;
    // 0x7fb000: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FDD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FDD08u, 0x7FAFFCu, 0x7FB004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FB004u;
label_7fb004:
    // 0x7fb004: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7fb004u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fb008: 0x1620000d  bnez        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x7FB008u;
    {
        const bool branch_taken_0x7fb008 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FB00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB008u;
        // 0x7fb00c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb008) {
            ctx->pc = 0x7FB040u;
            goto label_7fb040;
        }
    }
    ctx->pc = 0x7FB010u;
    // 0x7fb010: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7fb010u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fb014: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x7fb014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7fb018:
    // 0x7fb018: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x7fb018u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7fb01c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x7FB01Cu;
    {
        const bool branch_taken_0x7fb01c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB01Cu;
        // 0x7fb020: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb01c) {
            ctx->pc = 0x7FB02Cu;
            goto label_7fb02c;
        }
    }
    ctx->pc = 0x7FB024u;
    // 0x7fb024: 0xc1fe66e  jal         func_7F99B8
    ctx->pc = 0x7FB024u;
    SET_GPR_U32(ctx, 31, 0x7FB02Cu);
    ctx->pc = 0x7FB028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FB024u;
    // 0x7fb028: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F99B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F99B8u, 0x7FB024u, 0x7FB02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FB02Cu;
label_7fb02c:
    // 0x7fb02c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7fb02cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x7fb030: 0x2e420004  sltiu       $v0, $s2, 0x4
    ctx->pc = 0x7fb030u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x7fb034: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7FB034u;
    {
        const bool branch_taken_0x7fb034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FB038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB034u;
        // 0x7fb038: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb034) {
            ctx->pc = 0x7FB018u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fb018;
        }
    }
    ctx->pc = 0x7FB03Cu;
    // 0x7fb03c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7fb03cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7fb040:
    // 0x7fb040: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7fb040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7fb044: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7fb044u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7fb048:
    // 0x7fb048: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7fb048u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7fb04c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7fb04cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fb050: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7fb050u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7fb054: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7fb054u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7fb058: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7fb058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fb05c: 0x3e00008  jr          $ra
    ctx->pc = 0x7FB05Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FB060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB05Cu;
        // 0x7fb060: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FB05Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FB064u;
    // 0x7fb064: 0x0  nop
    ctx->pc = 0x7fb064u;
    // NOP
    // 0x7fb068: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x7fb068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7fb06c: 0x0  nop
    ctx->pc = 0x7fb06cu;
    // NOP
}
