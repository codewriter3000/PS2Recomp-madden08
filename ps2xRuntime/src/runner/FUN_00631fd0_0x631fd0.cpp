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

// Function: FUN_00631fd0
// Address: 0x631fd0 - 0x632158
void FUN_00631fd0_0x631fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00631fd0_0x631fd0");
#endif

    switch (ctx->pc) {
        case 0x632004u: goto label_632004;
        case 0x632038u: goto label_632038;
        case 0x632044u: goto label_632044;
        case 0x632054u: goto label_632054;
        case 0x632074u: goto label_632074;
        case 0x6320a4u: goto label_6320a4;
        case 0x6320d4u: goto label_6320d4;
        case 0x6320e8u: goto label_6320e8;
        case 0x6320f4u: goto label_6320f4;
        case 0x632104u: goto label_632104;
        case 0x632124u: goto label_632124;
        default: break;
    }

    ctx->pc = 0x631fd0u;

    // 0x631fd0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x631fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x631fd4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x631fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x631fd8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x631fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x631fdc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x631fdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631fe0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x631fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x631fe4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x631fe4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631fe8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x631fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x631fec: 0x30b400ff  andi        $s4, $a1, 0xFF
    ctx->pc = 0x631fecu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x631ff0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x631ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x631ff4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x631ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x631ff8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x631ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x631ffc: 0xc18c0cc  jal         func_630330
    ctx->pc = 0x631FFCu;
    SET_GPR_U32(ctx, 31, 0x632004u);
    ctx->pc = 0x632000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631FFCu;
    // 0x632000: 0x8e450014  lw          $a1, 0x14($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x630330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x630330u, 0x631FFCu, 0x632004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632004u;
label_632004:
    // 0x632004: 0x1440004b  bnez        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x632004u;
    {
        const bool branch_taken_0x632004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x632008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632004u;
        // 0x632008: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x632004) {
            ctx->pc = 0x632134u;
            goto label_632134;
        }
    }
    ctx->pc = 0x63200Cu;
    // 0x63200c: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x63200cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x632010: 0x3c1300ff  lui         $s3, 0xFF
    ctx->pc = 0x632010u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)255 << 16));
    // 0x632014: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x632014u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x632018: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x632018u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x63201c: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x63201cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x632020: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x632020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x632024: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x632024u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x632028: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x632028u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63202c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x63202cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x632030: 0xc18c13c  jal         func_6304F0
    ctx->pc = 0x632030u;
    SET_GPR_U32(ctx, 31, 0x632038u);
    ctx->pc = 0x632034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632030u;
    // 0x632034: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6304F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6304F0u, 0x632030u, 0x632038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632038u;
label_632038:
    // 0x632038: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x632038u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x63203c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x63203Cu;
    SET_GPR_U32(ctx, 31, 0x632044u);
    ctx->pc = 0x632040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63203Cu;
    // 0x632040: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x63203Cu, 0x632044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632044u;
label_632044:
    // 0x632044: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x632044u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x632048: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x632048u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63204c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x63204Cu;
    SET_GPR_U32(ctx, 31, 0x632054u);
    ctx->pc = 0x632050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63204Cu;
    // 0x632050: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x63204Cu, 0x632054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632054u;
label_632054:
    // 0x632054: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x632054u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x632058: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x632058u;
    {
        const bool branch_taken_0x632058 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x632058) {
            ctx->pc = 0x632090u;
            goto label_632090;
        }
    }
    ctx->pc = 0x632060u;
    // 0x632060: 0x12800017  beqz        $s4, . + 4 + (0x17 << 2)
    ctx->pc = 0x632060u;
    {
        const bool branch_taken_0x632060 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x632064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632060u;
        // 0x632064: 0x8fb10000  lw          $s1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x632060) {
            ctx->pc = 0x6320C0u;
            goto label_6320c0;
        }
    }
    ctx->pc = 0x632068u;
    // 0x632068: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x632068u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x63206c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x63206Cu;
    SET_GPR_U32(ctx, 31, 0x632074u);
    ctx->pc = 0x632070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63206Cu;
    // 0x632070: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x63206Cu, 0x632074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632074u;
label_632074:
    // 0x632074: 0x8e43002c  lw          $v1, 0x2C($s2)
    ctx->pc = 0x632074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x632078: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x632078u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x63207c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x63207Cu;
    {
        const bool branch_taken_0x63207c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x632080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63207Cu;
        // 0x632080: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63207c) {
            ctx->pc = 0x6320C4u;
            goto label_6320c4;
        }
    }
    ctx->pc = 0x632084u;
    // 0x632084: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x632084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x632088: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x632088u;
    {
        const bool branch_taken_0x632088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632088u;
        // 0x63208c: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x632088) {
            ctx->pc = 0x6320BCu;
            goto label_6320bc;
        }
    }
    ctx->pc = 0x632090u;
label_632090:
    // 0x632090: 0x1280000b  beqz        $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x632090u;
    {
        const bool branch_taken_0x632090 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x632094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632090u;
        // 0x632094: 0x8fb10004  lw          $s1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x632090) {
            ctx->pc = 0x6320C0u;
            goto label_6320c0;
        }
    }
    ctx->pc = 0x632098u;
    // 0x632098: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x632098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x63209c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x63209Cu;
    SET_GPR_U32(ctx, 31, 0x6320A4u);
    ctx->pc = 0x6320A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63209Cu;
    // 0x6320a0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x63209Cu, 0x6320A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6320A4u;
label_6320a4:
    // 0x6320a4: 0x8e43002c  lw          $v1, 0x2C($s2)
    ctx->pc = 0x6320a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x6320a8: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x6320a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6320ac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6320ACu;
    {
        const bool branch_taken_0x6320ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6320B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6320ACu;
        // 0x6320b0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6320ac) {
            ctx->pc = 0x6320C4u;
            goto label_6320c4;
        }
    }
    ctx->pc = 0x6320B4u;
    // 0x6320b4: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x6320b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x6320b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6320b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_6320bc:
    // 0x6320bc: 0x538824  and         $s1, $v0, $s3
    ctx->pc = 0x6320bcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
label_6320c0:
    // 0x6320c0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x6320c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6320c4:
    // 0x6320c4: 0xae510014  sw          $s1, 0x14($s2)
    ctx->pc = 0x6320c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 17));
    // 0x6320c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6320c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6320cc: 0xc18c0cc  jal         func_630330
    ctx->pc = 0x6320CCu;
    SET_GPR_U32(ctx, 31, 0x6320D4u);
    ctx->pc = 0x6320D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6320CCu;
    // 0x6320d0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x630330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x630330u, 0x6320CCu, 0x6320D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6320D4u;
label_6320d4:
    // 0x6320d4: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6320D4u;
    {
        const bool branch_taken_0x6320d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6320D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6320D4u;
        // 0x6320d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6320d4) {
            ctx->pc = 0x63211Cu;
            goto label_63211c;
        }
    }
    ctx->pc = 0x6320DCu;
    // 0x6320dc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x6320dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6320e0: 0xc18c13c  jal         func_6304F0
    ctx->pc = 0x6320E0u;
    SET_GPR_U32(ctx, 31, 0x6320E8u);
    ctx->pc = 0x6320E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6320E0u;
    // 0x6320e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6304F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6304F0u, 0x6320E0u, 0x6320E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6320E8u;
label_6320e8:
    // 0x6320e8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x6320e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6320ec: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x6320ECu;
    SET_GPR_U32(ctx, 31, 0x6320F4u);
    ctx->pc = 0x6320F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6320ECu;
    // 0x6320f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x6320ECu, 0x6320F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6320F4u;
label_6320f4:
    // 0x6320f4: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x6320f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6320f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6320f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6320fc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x6320FCu;
    SET_GPR_U32(ctx, 31, 0x632104u);
    ctx->pc = 0x632100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6320FCu;
    // 0x632100: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x6320FCu, 0x632104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632104u;
label_632104:
    // 0x632104: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x632104u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x632108: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x632108u;
    {
        const bool branch_taken_0x632108 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x63210Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632108u;
        // 0x63210c: 0x8fb10000  lw          $s1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x632108) {
            ctx->pc = 0x632114u;
            goto label_632114;
        }
    }
    ctx->pc = 0x632110u;
    // 0x632110: 0x8fb10004  lw          $s1, 0x4($sp)
    ctx->pc = 0x632110u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_632114:
    // 0x632114: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x632114u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x632118: 0xae510014  sw          $s1, 0x14($s2)
    ctx->pc = 0x632118u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 17));
label_63211c:
    // 0x63211c: 0xc181624  jal         func_605890
    ctx->pc = 0x63211Cu;
    SET_GPR_U32(ctx, 31, 0x632124u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x63211Cu, 0x632124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632124u;
label_632124:
    // 0x632124: 0x2c420079  sltiu       $v0, $v0, 0x79
    ctx->pc = 0x632124u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)121) ? 1 : 0);
    // 0x632128: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x632128u;
    {
        const bool branch_taken_0x632128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x632128) {
            ctx->pc = 0x63212Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x632128u;
            // 0x63212c: 0xae400004  sw          $zero, 0x4($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x632130u;
            goto label_632130;
        }
    }
    ctx->pc = 0x632130u;
label_632130:
    // 0x632130: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x632130u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_632134:
    // 0x632134: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x632134u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x632138: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x632138u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x63213c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x63213cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x632140: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x632140u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x632144: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x632144u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x632148: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x632148u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x63214c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x63214cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x632150: 0x3e00008  jr          $ra
    ctx->pc = 0x632150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x632154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632150u;
        // 0x632154: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x632150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x632158u;
}
