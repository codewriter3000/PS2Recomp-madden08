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

// Function: FUN_003faf88
// Address: 0x3faf88 - 0x3fb138
void FUN_003faf88_0x3faf88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003faf88_0x3faf88");
#endif

    switch (ctx->pc) {
        case 0x3fafa4u: goto label_3fafa4;
        case 0x3fafd8u: goto label_3fafd8;
        case 0x3faff0u: goto label_3faff0;
        case 0x3fb000u: goto label_3fb000;
        case 0x3fb010u: goto label_3fb010;
        case 0x3fb034u: goto label_3fb034;
        case 0x3fb050u: goto label_3fb050;
        case 0x3fb05cu: goto label_3fb05c;
        case 0x3fb070u: goto label_3fb070;
        case 0x3fb108u: goto label_3fb108;
        case 0x3fb11cu: goto label_3fb11c;
        default: break;
    }

    ctx->pc = 0x3faf88u;

    // 0x3faf88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3faf88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3faf8c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3faf8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3faf90: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3faf90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3faf94: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3faf94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3faf98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3faf98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3faf9c: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x3FAF9Cu;
    SET_GPR_U32(ctx, 31, 0x3FAFA4u);
    ctx->pc = 0x3FAFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAF9Cu;
    // 0x3fafa0: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3FAF9Cu, 0x3FAFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAFA4u;
label_3fafa4:
    // 0x3fafa4: 0x8e434ee4  lw          $v1, 0x4EE4($s2)
    ctx->pc = 0x3fafa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20196)));
    // 0x3fafa8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3FAFA8u;
    {
        const bool branch_taken_0x3fafa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FAFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FAFA8u;
        // 0x3fafac: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fafa8) {
            ctx->pc = 0x3FAFC4u;
            goto label_3fafc4;
        }
    }
    ctx->pc = 0x3FAFB0u;
    // 0x3fafb0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3fafb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3fafb4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3fafb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3fafb8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x3fafb8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x3fafbc: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x3FAFBCu;
    {
        const bool branch_taken_0x3fafbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FAFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FAFBCu;
        // 0x3fafc0: 0x8e424ee4  lw          $v0, 0x4EE4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fafbc) {
            ctx->pc = 0x3FB120u;
            goto label_3fb120;
        }
    }
    ctx->pc = 0x3FAFC4u;
label_3fafc4:
    // 0x3fafc4: 0x3c057075  lui         $a1, 0x7075
    ctx->pc = 0x3fafc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28789 << 16));
    // 0x3fafc8: 0x24044f48  addiu       $a0, $zero, 0x4F48
    ctx->pc = 0x3fafc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20296));
    // 0x3fafcc: 0x34a57070  ori         $a1, $a1, 0x7070
    ctx->pc = 0x3fafccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28784);
    // 0x3fafd0: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3FAFD0u;
    SET_GPR_U32(ctx, 31, 0x3FAFD8u);
    ctx->pc = 0x3FAFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAFD0u;
    // 0x3fafd4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3FAFD0u, 0x3FAFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAFD8u;
label_3fafd8:
    // 0x3fafd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3fafd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fafdc: 0x1200004f  beqz        $s0, . + 4 + (0x4F << 2)
    ctx->pc = 0x3FAFDCu;
    {
        const bool branch_taken_0x3fafdc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FAFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FAFDCu;
        // 0x3fafe0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fafdc) {
            ctx->pc = 0x3FB11Cu;
            goto label_3fb11c;
        }
    }
    ctx->pc = 0x3FAFE4u;
    // 0x3fafe4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3fafe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fafe8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3FAFE8u;
    SET_GPR_U32(ctx, 31, 0x3FAFF0u);
    ctx->pc = 0x3FAFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAFE8u;
    // 0x3fafec: 0x24064f48  addiu       $a2, $zero, 0x4F48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3FAFE8u, 0x3FAFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAFF0u;
label_3faff0:
    // 0x3faff0: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x3faff0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x3faff4: 0x24040400  addiu       $a0, $zero, 0x400
    ctx->pc = 0x3faff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x3faff8: 0xc0fe796  jal         func_3F9E58
    ctx->pc = 0x3FAFF8u;
    SET_GPR_U32(ctx, 31, 0x3FB000u);
    ctx->pc = 0x3FAFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAFF8u;
    // 0x3faffc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9E58u, 0x3FAFF8u, 0x3FB000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB000u;
label_3fb000:
    // 0x3fb000: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x3FB000u;
    {
        const bool branch_taken_0x3fb000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FB004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB000u;
        // 0x3fb004: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb000) {
            ctx->pc = 0x3FB108u;
            goto label_3fb108;
        }
    }
    ctx->pc = 0x3FB008u;
    // 0x3fb008: 0xc0fe37a  jal         func_3F8DE8
    ctx->pc = 0x3FB008u;
    SET_GPR_U32(ctx, 31, 0x3FB010u);
    ctx->pc = 0x3FB00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB008u;
    // 0x3fb00c: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8DE8u, 0x3FB008u, 0x3FB010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB010u;
label_3fb010:
    // 0x3fb010: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x3FB010u;
    {
        const bool branch_taken_0x3fb010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FB014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB010u;
        // 0x3fb014: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb010) {
            ctx->pc = 0x3FB100u;
            goto label_3fb100;
        }
    }
    ctx->pc = 0x3FB018u;
    // 0x3fb018: 0x3c056b65  lui         $a1, 0x6B65
    ctx->pc = 0x3fb018u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27493 << 16));
    // 0x3fb01c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3fb01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb020: 0x34a56570  ori         $a1, $a1, 0x6570
    ctx->pc = 0x3fb020u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25968);
    // 0x3fb024: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3fb024u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fb028: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3fb028u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb02c: 0xc0fe524  jal         func_3F9490
    ctx->pc = 0x3FB02Cu;
    SET_GPR_U32(ctx, 31, 0x3FB034u);
    ctx->pc = 0x3FB030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB02Cu;
    // 0x3fb030: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9490u, 0x3FB02Cu, 0x3FB034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB034u;
label_3fb034:
    // 0x3fb034: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3fb034u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3fb038: 0x3c057370  lui         $a1, 0x7370
    ctx->pc = 0x3fb038u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29552 << 16));
    // 0x3fb03c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3fb03cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb040: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3fb040u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb044: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3fb044u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb048: 0xc0fe524  jal         func_3F9490
    ctx->pc = 0x3FB048u;
    SET_GPR_U32(ctx, 31, 0x3FB050u);
    ctx->pc = 0x3FB04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB048u;
    // 0x3fb04c: 0x34a5616d  ori         $a1, $a1, 0x616D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24941);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9490u, 0x3FB048u, 0x3FB050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB050u;
label_3fb050:
    // 0x3fb050: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3fb050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3fb054: 0xc0fe7e2  jal         func_3F9F88
    ctx->pc = 0x3FB054u;
    SET_GPR_U32(ctx, 31, 0x3FB05Cu);
    ctx->pc = 0x3FB058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB054u;
    // 0x3fb058: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9F88u, 0x3FB054u, 0x3FB05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB05Cu;
label_3fb05c:
    // 0x3fb05c: 0x3c046164  lui         $a0, 0x6164
    ctx->pc = 0x3fb05cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24932 << 16));
    // 0x3fb060: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3fb060u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb064: 0x34846472  ori         $a0, $a0, 0x6472
    ctx->pc = 0x3fb064u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25714);
    // 0x3fb068: 0xc0f4968  jal         func_3D25A0
    ctx->pc = 0x3FB068u;
    SET_GPR_U32(ctx, 31, 0x3FB070u);
    ctx->pc = 0x3FB06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB068u;
    // 0x3fb06c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D25A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D25A0u, 0x3FB068u, 0x3FB070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB070u;
label_3fb070:
    // 0x3fb070: 0x3c0befff  lui         $t3, 0xEFFF
    ctx->pc = 0x3fb070u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)61439 << 16));
    // 0x3fb074: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x3fb074u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x3fb078: 0x356bfffa  ori         $t3, $t3, 0xFFFA
    ctx->pc = 0x3fb078u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65530);
    // 0x3fb07c: 0xa600001a  sh          $zero, 0x1A($s0)
    ctx->pc = 0x3fb07cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 0));
    // 0x3fb080: 0xa20b001f  sb          $t3, 0x1F($s0)
    ctx->pc = 0x3fb080u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 31), (uint8_t)GPR_U32(ctx, 11));
    // 0x3fb084: 0x240a0e4a  addiu       $t2, $zero, 0xE4A
    ctx->pc = 0x3fb084u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3658));
    // 0x3fb088: 0x3c0b00ef  lui         $t3, 0xEF
    ctx->pc = 0x3fb088u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)239 << 16));
    // 0x3fb08c: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x3fb08cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3fb090: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x3fb090u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x3fb094: 0x24090007  addiu       $t1, $zero, 0x7
    ctx->pc = 0x3fb094u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x3fb098: 0xa20b001e  sb          $t3, 0x1E($s0)
    ctx->pc = 0x3fb098u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 30), (uint8_t)GPR_U32(ctx, 11));
    // 0x3fb09c: 0x2408006c  addiu       $t0, $zero, 0x6C
    ctx->pc = 0x3fb09cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x3fb0a0: 0x340befff  ori         $t3, $zero, 0xEFFF
    ctx->pc = 0x3fb0a0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61439);
    // 0x3fb0a4: 0x24053840  addiu       $a1, $zero, 0x3840
    ctx->pc = 0x3fb0a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14400));
    // 0x3fb0a8: 0xa20b001d  sb          $t3, 0x1D($s0)
    ctx->pc = 0x3fb0a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29), (uint8_t)GPR_U32(ctx, 11));
    // 0x3fb0ac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3fb0acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fb0b0: 0x240b00ef  addiu       $t3, $zero, 0xEF
    ctx->pc = 0x3fb0b0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 239));
    // 0x3fb0b4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3fb0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3fb0b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3fb0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fb0bc: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x3fb0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x3fb0c0: 0xa6070018  sh          $a3, 0x18($s0)
    ctx->pc = 0x3fb0c0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 7));
    // 0x3fb0c4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3fb0c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb0c8: 0xa20b001c  sb          $t3, 0x1C($s0)
    ctx->pc = 0x3fb0c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 11));
    // 0x3fb0cc: 0xa209001a  sb          $t1, 0x1A($s0)
    ctx->pc = 0x3fb0ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 26), (uint8_t)GPR_U32(ctx, 9));
    // 0x3fb0d0: 0xa208001b  sb          $t0, 0x1B($s0)
    ctx->pc = 0x3fb0d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 27), (uint8_t)GPR_U32(ctx, 8));
    // 0x3fb0d4: 0xae0506fc  sw          $a1, 0x6FC($s0)
    ctx->pc = 0x3fb0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1788), GPR_U32(ctx, 5));
    // 0x3fb0d8: 0xae0a06f4  sw          $t2, 0x6F4($s0)
    ctx->pc = 0x3fb0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1780), GPR_U32(ctx, 10));
    // 0x3fb0dc: 0xa2060705  sb          $a2, 0x705($s0)
    ctx->pc = 0x3fb0dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1797), (uint8_t)GPR_U32(ctx, 6));
    // 0x3fb0e0: 0xae0306f0  sw          $v1, 0x6F0($s0)
    ctx->pc = 0x3fb0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1776), GPR_U32(ctx, 3));
    // 0x3fb0e4: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x3fb0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x3fb0e8: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3fb0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x3fb0ec: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x3fb0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x3fb0f0: 0xae0006e4  sw          $zero, 0x6E4($s0)
    ctx->pc = 0x3fb0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1764), GPR_U32(ctx, 0));
    // 0x3fb0f4: 0xae0a06f8  sw          $t2, 0x6F8($s0)
    ctx->pc = 0x3fb0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1784), GPR_U32(ctx, 10));
    // 0x3fb0f8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x3FB0F8u;
    {
        const bool branch_taken_0x3fb0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FB0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB0F8u;
        // 0x3fb0fc: 0xae504ee4  sw          $s0, 0x4EE4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20196), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb0f8) {
            ctx->pc = 0x3FB120u;
            goto label_3fb120;
        }
    }
    ctx->pc = 0x3FB100u;
label_3fb100:
    // 0x3fb100: 0xc0fe822  jal         func_3FA088
    ctx->pc = 0x3FB100u;
    SET_GPR_U32(ctx, 31, 0x3FB108u);
    ctx->pc = 0x3FB104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB100u;
    // 0x3fb104: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA088u, 0x3FB100u, 0x3FB108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB108u;
label_3fb108:
    // 0x3fb108: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fb108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb10c: 0x3c057075  lui         $a1, 0x7075
    ctx->pc = 0x3fb10cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28789 << 16));
    // 0x3fb110: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x3fb110u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3fb114: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3FB114u;
    SET_GPR_U32(ctx, 31, 0x3FB11Cu);
    ctx->pc = 0x3FB118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB114u;
    // 0x3fb118: 0x34a57070  ori         $a1, $a1, 0x7070 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28784);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3FB114u, 0x3FB11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB11Cu;
label_3fb11c:
    // 0x3fb11c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3fb11cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3fb120:
    // 0x3fb120: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3fb120u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3fb124: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3fb124u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fb128: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3fb128u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fb12c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fb12cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fb130: 0x3e00008  jr          $ra
    ctx->pc = 0x3FB130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FB134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB130u;
        // 0x3fb134: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FB130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FB138u;
}
