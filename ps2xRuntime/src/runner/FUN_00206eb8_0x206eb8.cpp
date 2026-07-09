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

// Function: FUN_00206eb8
// Address: 0x206eb8 - 0x207288
void FUN_00206eb8_0x206eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00206eb8_0x206eb8");
#endif

    switch (ctx->pc) {
        case 0x206eecu: goto label_206eec;
        case 0x206f04u: goto label_206f04;
        case 0x206f1cu: goto label_206f1c;
        case 0x206f34u: goto label_206f34;
        case 0x206f4cu: goto label_206f4c;
        case 0x206f64u: goto label_206f64;
        case 0x206f7cu: goto label_206f7c;
        case 0x206f84u: goto label_206f84;
        case 0x206f8cu: goto label_206f8c;
        case 0x206fa0u: goto label_206fa0;
        case 0x206fb4u: goto label_206fb4;
        case 0x206fc8u: goto label_206fc8;
        case 0x206fdcu: goto label_206fdc;
        case 0x207000u: goto label_207000;
        case 0x207018u: goto label_207018;
        case 0x20704cu: goto label_20704c;
        case 0x207068u: goto label_207068;
        case 0x207074u: goto label_207074;
        case 0x2070a0u: goto label_2070a0;
        case 0x2070c4u: goto label_2070c4;
        case 0x2070e0u: goto label_2070e0;
        case 0x2070f8u: goto label_2070f8;
        case 0x20711cu: goto label_20711c;
        case 0x207138u: goto label_207138;
        case 0x207150u: goto label_207150;
        case 0x207174u: goto label_207174;
        case 0x207190u: goto label_207190;
        case 0x2071a0u: goto label_2071a0;
        case 0x2071c0u: goto label_2071c0;
        case 0x2071f0u: goto label_2071f0;
        case 0x2071f8u: goto label_2071f8;
        case 0x207218u: goto label_207218;
        case 0x20723cu: goto label_20723c;
        case 0x207260u: goto label_207260;
        default: break;
    }

    ctx->pc = 0x206eb8u;

    // 0x206eb8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x206eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x206ebc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x206ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x206ec0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x206ec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206ec4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x206ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x206ec8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x206ec8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206ecc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x206eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x206ed0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x206ed0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206ed4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x206ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x206ed8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x206ed8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206edc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x206edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x206ee0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x206ee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x206ee4: 0xc065e1e  jal         func_197878
    ctx->pc = 0x206EE4u;
    SET_GPR_U32(ctx, 31, 0x206EECu);
    ctx->pc = 0x206EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206EE4u;
    // 0x206ee8: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197878u, 0x206EE4u, 0x206EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206EECu;
label_206eec:
    // 0x206eec: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x206eecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x206ef0: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x206EF0u;
    {
        const bool branch_taken_0x206ef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206EF0u;
        // 0x206ef4: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206ef0) {
            ctx->pc = 0x206F7Cu;
            goto label_206f7c;
        }
    }
    ctx->pc = 0x206EF8u;
    // 0x206ef8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x206ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206efc: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x206EFCu;
    SET_GPR_U32(ctx, 31, 0x206F04u);
    ctx->pc = 0x206F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206EFCu;
    // 0x206f00: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x206EFCu, 0x206F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206F04u;
label_206f04:
    // 0x206f04: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x206F04u;
    {
        const bool branch_taken_0x206f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206F04u;
        // 0x206f08: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206f04) {
            ctx->pc = 0x206F1Cu;
            goto label_206f1c;
        }
    }
    ctx->pc = 0x206F0Cu;
    // 0x206f0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x206f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206f10: 0x34a54952  ori         $a1, $a1, 0x4952
    ctx->pc = 0x206f10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    // 0x206f14: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x206F14u;
    SET_GPR_U32(ctx, 31, 0x206F1Cu);
    ctx->pc = 0x206F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206F14u;
    // 0x206f18: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x206F14u, 0x206F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206F1Cu;
label_206f1c:
    // 0x206f1c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x206f1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x206f20: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x206F20u;
    {
        const bool branch_taken_0x206f20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206F20u;
        // 0x206f24: 0x3c054d50  lui         $a1, 0x4D50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206f20) {
            ctx->pc = 0x206F7Cu;
            goto label_206f7c;
        }
    }
    ctx->pc = 0x206F28u;
    // 0x206f28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x206f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206f2c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x206F2Cu;
    SET_GPR_U32(ctx, 31, 0x206F34u);
    ctx->pc = 0x206F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206F2Cu;
    // 0x206f30: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x206F2Cu, 0x206F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206F34u;
label_206f34:
    // 0x206f34: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x206F34u;
    {
        const bool branch_taken_0x206f34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206F34u;
        // 0x206f38: 0x3c054d50  lui         $a1, 0x4D50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206f34) {
            ctx->pc = 0x206F4Cu;
            goto label_206f4c;
        }
    }
    ctx->pc = 0x206F3Cu;
    // 0x206f3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x206f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206f40: 0x34a54c52  ori         $a1, $a1, 0x4C52
    ctx->pc = 0x206f40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    // 0x206f44: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x206F44u;
    SET_GPR_U32(ctx, 31, 0x206F4Cu);
    ctx->pc = 0x206F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206F44u;
    // 0x206f48: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x206F44u, 0x206F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206F4Cu;
label_206f4c:
    // 0x206f4c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x206f4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x206f50: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x206F50u;
    {
        const bool branch_taken_0x206f50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206F50u;
        // 0x206f54: 0x3c054d54  lui         $a1, 0x4D54 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206f50) {
            ctx->pc = 0x206F7Cu;
            goto label_206f7c;
        }
    }
    ctx->pc = 0x206F58u;
    // 0x206f58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x206f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206f5c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x206F5Cu;
    SET_GPR_U32(ctx, 31, 0x206F64u);
    ctx->pc = 0x206F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206F5Cu;
    // 0x206f60: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x206F5Cu, 0x206F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206F64u;
label_206f64:
    // 0x206f64: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x206F64u;
    {
        const bool branch_taken_0x206f64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206F64u;
        // 0x206f68: 0x3c054d54  lui         $a1, 0x4D54 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206f64) {
            ctx->pc = 0x206F7Cu;
            goto label_206f7c;
        }
    }
    ctx->pc = 0x206F6Cu;
    // 0x206f6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x206f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206f70: 0x34a54c52  ori         $a1, $a1, 0x4C52
    ctx->pc = 0x206f70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    // 0x206f74: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x206F74u;
    SET_GPR_U32(ctx, 31, 0x206F7Cu);
    ctx->pc = 0x206F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206F74u;
    // 0x206f78: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x206F74u, 0x206F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206F7Cu;
label_206f7c:
    // 0x206f7c: 0xc1905fc  jal         func_6417F0
    ctx->pc = 0x206F7Cu;
    SET_GPR_U32(ctx, 31, 0x206F84u);
    ctx->pc = 0x6417F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6417F0u, 0x206F7Cu, 0x206F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206F84u;
label_206f84:
    // 0x206f84: 0xc0812e2  jal         func_204B88
    ctx->pc = 0x206F84u;
    SET_GPR_U32(ctx, 31, 0x206F8Cu);
    ctx->pc = 0x204B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204B88u, 0x206F84u, 0x206F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206F8Cu;
label_206f8c:
    // 0x206f8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x206f8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206f90: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x206F90u;
    {
        const bool branch_taken_0x206f90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x206F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206F90u;
        // 0x206f94: 0x2402003f  addiu       $v0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206f90) {
            ctx->pc = 0x206FE4u;
            goto label_206fe4;
        }
    }
    ctx->pc = 0x206F98u;
    // 0x206f98: 0xc081358  jal         func_204D60
    ctx->pc = 0x206F98u;
    SET_GPR_U32(ctx, 31, 0x206FA0u);
    ctx->pc = 0x204D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204D60u, 0x206F98u, 0x206FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206FA0u;
label_206fa0:
    // 0x206fa0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x206fa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206fa4: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x206FA4u;
    {
        const bool branch_taken_0x206fa4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x206FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206FA4u;
        // 0x206fa8: 0x2402003f  addiu       $v0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206fa4) {
            ctx->pc = 0x206FE4u;
            goto label_206fe4;
        }
    }
    ctx->pc = 0x206FACu;
    // 0x206fac: 0xc0813f4  jal         func_204FD0
    ctx->pc = 0x206FACu;
    SET_GPR_U32(ctx, 31, 0x206FB4u);
    ctx->pc = 0x204FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FD0u, 0x206FACu, 0x206FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206FB4u;
label_206fb4:
    // 0x206fb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x206fb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206fb8: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x206FB8u;
    {
        const bool branch_taken_0x206fb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x206FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206FB8u;
        // 0x206fbc: 0x2402003f  addiu       $v0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206fb8) {
            ctx->pc = 0x206FE4u;
            goto label_206fe4;
        }
    }
    ctx->pc = 0x206FC0u;
    // 0x206fc0: 0xc081462  jal         func_205188
    ctx->pc = 0x206FC0u;
    SET_GPR_U32(ctx, 31, 0x206FC8u);
    ctx->pc = 0x205188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205188u, 0x206FC0u, 0x206FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206FC8u;
label_206fc8:
    // 0x206fc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x206fc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206fcc: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x206FCCu;
    {
        const bool branch_taken_0x206fcc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x206FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206FCCu;
        // 0x206fd0: 0x2402003f  addiu       $v0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206fcc) {
            ctx->pc = 0x206FE4u;
            goto label_206fe4;
        }
    }
    ctx->pc = 0x206FD4u;
    // 0x206fd4: 0xc0812cc  jal         func_204B30
    ctx->pc = 0x206FD4u;
    SET_GPR_U32(ctx, 31, 0x206FDCu);
    ctx->pc = 0x204B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204B30u, 0x206FD4u, 0x206FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206FDCu;
label_206fdc:
    // 0x206fdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x206fdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206fe0: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x206fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_206fe4:
    // 0x206fe4: 0x16000028  bnez        $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x206FE4u;
    {
        const bool branch_taken_0x206fe4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x206FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206FE4u;
        // 0x206fe8: 0xa3a20001  sb          $v0, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206fe4) {
            ctx->pc = 0x207088u;
            goto label_207088;
        }
    }
    ctx->pc = 0x206FECu;
    // 0x206fec: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x206fecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x206ff0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x206ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206ff4: 0x24a56f40  addiu       $a1, $a1, 0x6F40
    ctx->pc = 0x206ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28480));
    // 0x206ff8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x206FF8u;
    SET_GPR_U32(ctx, 31, 0x207000u);
    ctx->pc = 0x206FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206FF8u;
    // 0x206ffc: 0x37a60001  ori         $a2, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x206FF8u, 0x207000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207000u;
label_207000:
    // 0x207000: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x207000u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207004: 0x16000021  bnez        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x207004u;
    {
        const bool branch_taken_0x207004 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x207008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207004u;
        // 0x207008: 0x3c05474e  lui         $a1, 0x474E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18254 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207004) {
            ctx->pc = 0x20708Cu;
            goto label_20708c;
        }
    }
    ctx->pc = 0x20700Cu;
    // 0x20700c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x20700cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207010: 0x2e22000f  sltiu       $v0, $s1, 0xF
    ctx->pc = 0x207010u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x207014: 0x0  nop
    ctx->pc = 0x207014u;
    // NOP
label_207018:
    // 0x207018: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x207018u;
    {
        const bool branch_taken_0x207018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20701Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207018u;
        // 0x20701c: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207018) {
            ctx->pc = 0x20706Cu;
            goto label_20706c;
        }
    }
    ctx->pc = 0x207020u;
    // 0x207020: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x207020u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x207024: 0x24426f70  addiu       $v0, $v0, 0x6F70
    ctx->pc = 0x207024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28528));
    // 0x207028: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x207028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20702c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x20702cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x207030: 0x800008  jr          $a0
    ctx->pc = 0x207030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x207038u: goto label_207038;
            case 0x207054u: goto label_207054;
            case 0x20706Cu: goto label_20706c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207030u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x207038u;
label_207038:
    // 0x207038: 0x93a50001  lbu         $a1, 0x1($sp)
    ctx->pc = 0x207038u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x20703c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20703cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207040: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x207040u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x207044: 0xc0815d2  jal         func_205748
    ctx->pc = 0x207044u;
    SET_GPR_U32(ctx, 31, 0x20704Cu);
    ctx->pc = 0x207048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207044u;
    // 0x207048: 0x52e03  sra         $a1, $a1, 24 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x205748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205748u, 0x207044u, 0x20704Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20704Cu;
label_20704c:
    // 0x20704c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x20704Cu;
    {
        const bool branch_taken_0x20704c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20704Cu;
        // 0x207050: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20704c) {
            ctx->pc = 0x20706Cu;
            goto label_20706c;
        }
    }
    ctx->pc = 0x207054u;
label_207054:
    // 0x207054: 0x93a50001  lbu         $a1, 0x1($sp)
    ctx->pc = 0x207054u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x207058: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x207058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20705c: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x20705cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x207060: 0xc0818f6  jal         func_2063D8
    ctx->pc = 0x207060u;
    SET_GPR_U32(ctx, 31, 0x207068u);
    ctx->pc = 0x207064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207060u;
    // 0x207064: 0x52e03  sra         $a1, $a1, 24 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2063D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2063D8u, 0x207060u, 0x207068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207068u;
label_207068:
    // 0x207068: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x207068u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20706c:
    // 0x20706c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x20706Cu;
    SET_GPR_U32(ctx, 31, 0x207074u);
    ctx->pc = 0x207070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20706Cu;
    // 0x207070: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x20706Cu, 0x207074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207074u;
label_207074:
    // 0x207074: 0x2a220011  slti        $v0, $s1, 0x11
    ctx->pc = 0x207074u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x207078: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x207078u;
    {
        const bool branch_taken_0x207078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20707Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207078u;
        // 0x20707c: 0x3c05474e  lui         $a1, 0x474E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18254 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207078) {
            ctx->pc = 0x20708Cu;
            goto label_20708c;
        }
    }
    ctx->pc = 0x207080u;
    // 0x207080: 0x1200ffe5  beqz        $s0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x207080u;
    {
        const bool branch_taken_0x207080 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x207084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207080u;
        // 0x207084: 0x2e22000f  sltiu       $v0, $s1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x207080) {
            ctx->pc = 0x207018u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_207018;
        }
    }
    ctx->pc = 0x207088u;
label_207088:
    // 0x207088: 0x3c05474e  lui         $a1, 0x474E
    ctx->pc = 0x207088u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18254 << 16));
label_20708c:
    // 0x20708c: 0x3c065858  lui         $a2, 0x5858
    ctx->pc = 0x20708cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22616 << 16));
    // 0x207090: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x207090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207094: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x207094u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x207098: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x207098u;
    SET_GPR_U32(ctx, 31, 0x2070A0u);
    ctx->pc = 0x20709Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207098u;
    // 0x20709c: 0x34c64e47  ori         $a2, $a2, 0x4E47 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20039);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x207098u, 0x2070A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2070A0u;
label_2070a0:
    // 0x2070a0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2070A0u;
    {
        const bool branch_taken_0x2070a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2070A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2070A0u;
        // 0x2070a4: 0x3c05464f  lui         $a1, 0x464F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2070a0) {
            ctx->pc = 0x2070E4u;
            goto label_2070e4;
        }
    }
    ctx->pc = 0x2070A8u;
    // 0x2070a8: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2070A8u;
    {
        const bool branch_taken_0x2070a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2070ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2070A8u;
        // 0x2070ac: 0x3c05474e  lui         $a1, 0x474E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18254 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2070a8) {
            ctx->pc = 0x2070CCu;
            goto label_2070cc;
        }
    }
    ctx->pc = 0x2070B0u;
    // 0x2070b0: 0x3c065858  lui         $a2, 0x5858
    ctx->pc = 0x2070b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22616 << 16));
    // 0x2070b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2070b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2070b8: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x2070b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x2070bc: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x2070BCu;
    SET_GPR_U32(ctx, 31, 0x2070C4u);
    ctx->pc = 0x2070C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2070BCu;
    // 0x2070c0: 0x34c64e47  ori         $a2, $a2, 0x4E47 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20039);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x2070BCu, 0x2070C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2070C4u;
label_2070c4:
    // 0x2070c4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2070C4u;
    {
        const bool branch_taken_0x2070c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2070C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2070C4u;
        // 0x2070c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2070c4) {
            ctx->pc = 0x2070E0u;
            goto label_2070e0;
        }
    }
    ctx->pc = 0x2070CCu;
label_2070cc:
    // 0x2070cc: 0x3c065858  lui         $a2, 0x5858
    ctx->pc = 0x2070ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22616 << 16));
    // 0x2070d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2070d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2070d4: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x2070d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x2070d8: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x2070D8u;
    SET_GPR_U32(ctx, 31, 0x2070E0u);
    ctx->pc = 0x2070DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2070D8u;
    // 0x2070dc: 0x34c64e47  ori         $a2, $a2, 0x4E47 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20039);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x2070D8u, 0x2070E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2070E0u;
label_2070e0:
    // 0x2070e0: 0x3c05464f  lui         $a1, 0x464F
    ctx->pc = 0x2070e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
label_2070e4:
    // 0x2070e4: 0x3c065858  lui         $a2, 0x5858
    ctx->pc = 0x2070e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22616 << 16));
    // 0x2070e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2070e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2070ec: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x2070ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x2070f0: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x2070F0u;
    SET_GPR_U32(ctx, 31, 0x2070F8u);
    ctx->pc = 0x2070F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2070F0u;
    // 0x2070f4: 0x34c64f46  ori         $a2, $a2, 0x4F46 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20294);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x2070F0u, 0x2070F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2070F8u;
label_2070f8:
    // 0x2070f8: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2070F8u;
    {
        const bool branch_taken_0x2070f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2070FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2070F8u;
        // 0x2070fc: 0x3c054544  lui         $a1, 0x4544 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17732 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2070f8) {
            ctx->pc = 0x20713Cu;
            goto label_20713c;
        }
    }
    ctx->pc = 0x207100u;
    // 0x207100: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x207100u;
    {
        const bool branch_taken_0x207100 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x207104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207100u;
        // 0x207104: 0x3c05464f  lui         $a1, 0x464F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207100) {
            ctx->pc = 0x207124u;
            goto label_207124;
        }
    }
    ctx->pc = 0x207108u;
    // 0x207108: 0x3c065858  lui         $a2, 0x5858
    ctx->pc = 0x207108u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22616 << 16));
    // 0x20710c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20710cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207110: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x207110u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x207114: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x207114u;
    SET_GPR_U32(ctx, 31, 0x20711Cu);
    ctx->pc = 0x207118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207114u;
    // 0x207118: 0x34c64e47  ori         $a2, $a2, 0x4E47 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20039);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x207114u, 0x20711Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20711Cu;
label_20711c:
    // 0x20711c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x20711Cu;
    {
        const bool branch_taken_0x20711c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20711Cu;
        // 0x207120: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20711c) {
            ctx->pc = 0x207138u;
            goto label_207138;
        }
    }
    ctx->pc = 0x207124u;
label_207124:
    // 0x207124: 0x3c065858  lui         $a2, 0x5858
    ctx->pc = 0x207124u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22616 << 16));
    // 0x207128: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x207128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20712c: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x20712cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x207130: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x207130u;
    SET_GPR_U32(ctx, 31, 0x207138u);
    ctx->pc = 0x207134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207130u;
    // 0x207134: 0x34c64e47  ori         $a2, $a2, 0x4E47 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20039);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x207130u, 0x207138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207138u;
label_207138:
    // 0x207138: 0x3c054544  lui         $a1, 0x4544
    ctx->pc = 0x207138u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17732 << 16));
label_20713c:
    // 0x20713c: 0x3c065858  lui         $a2, 0x5858
    ctx->pc = 0x20713cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22616 << 16));
    // 0x207140: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x207140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207144: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x207144u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x207148: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x207148u;
    SET_GPR_U32(ctx, 31, 0x207150u);
    ctx->pc = 0x20714Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207148u;
    // 0x20714c: 0x34c64445  ori         $a2, $a2, 0x4445 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17477);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x207148u, 0x207150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207150u;
label_207150:
    // 0x207150: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x207150u;
    {
        const bool branch_taken_0x207150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x207150) {
            ctx->pc = 0x207190u;
            goto label_207190;
        }
    }
    ctx->pc = 0x207158u;
    // 0x207158: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x207158u;
    {
        const bool branch_taken_0x207158 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20715Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207158u;
        // 0x20715c: 0x3c054544  lui         $a1, 0x4544 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17732 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207158) {
            ctx->pc = 0x20717Cu;
            goto label_20717c;
        }
    }
    ctx->pc = 0x207160u;
    // 0x207160: 0x3c065858  lui         $a2, 0x5858
    ctx->pc = 0x207160u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22616 << 16));
    // 0x207164: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x207164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207168: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x207168u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x20716c: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x20716Cu;
    SET_GPR_U32(ctx, 31, 0x207174u);
    ctx->pc = 0x207170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20716Cu;
    // 0x207170: 0x34c64445  ori         $a2, $a2, 0x4445 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17477);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x20716Cu, 0x207174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207174u;
label_207174:
    // 0x207174: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x207174u;
    {
        const bool branch_taken_0x207174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207174u;
        // 0x207178: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207174) {
            ctx->pc = 0x207190u;
            goto label_207190;
        }
    }
    ctx->pc = 0x20717Cu;
label_20717c:
    // 0x20717c: 0x3c065858  lui         $a2, 0x5858
    ctx->pc = 0x20717cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22616 << 16));
    // 0x207180: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x207180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207184: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x207184u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x207188: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x207188u;
    SET_GPR_U32(ctx, 31, 0x207190u);
    ctx->pc = 0x20718Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207188u;
    // 0x20718c: 0x34c64445  ori         $a2, $a2, 0x4445 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17477);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x207188u, 0x207190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207190u;
label_207190:
    // 0x207190: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x207190u;
    {
        const bool branch_taken_0x207190 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x207194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207190u;
        // 0x207194: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207190) {
            ctx->pc = 0x2071A8u;
            goto label_2071a8;
        }
    }
    ctx->pc = 0x207198u;
    // 0x207198: 0xc081b6e  jal         func_206DB8
    ctx->pc = 0x207198u;
    SET_GPR_U32(ctx, 31, 0x2071A0u);
    ctx->pc = 0x206DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206DB8u, 0x207198u, 0x2071A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2071A0u;
label_2071a0:
    // 0x2071a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2071a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2071a4: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x2071a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_2071a8:
    // 0x2071a8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2071A8u;
    {
        const bool branch_taken_0x2071a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2071a8) {
            ctx->pc = 0x2071C4u;
            goto label_2071c4;
        }
    }
    ctx->pc = 0x2071B0u;
    // 0x2071b0: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2071B0u;
    {
        const bool branch_taken_0x2071b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2071B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2071B0u;
        // 0x2071b4: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2071b0) {
            ctx->pc = 0x2071CCu;
            goto label_2071cc;
        }
    }
    ctx->pc = 0x2071B8u;
    // 0x2071b8: 0xc065e28  jal         func_1978A0
    ctx->pc = 0x2071B8u;
    SET_GPR_U32(ctx, 31, 0x2071C0u);
    ctx->pc = 0x1978A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1978A0u, 0x2071B8u, 0x2071C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2071C0u;
label_2071c0:
    // 0x2071c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2071c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2071c4:
    // 0x2071c4: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2071C4u;
    {
        const bool branch_taken_0x2071c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2071C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2071C4u;
        // 0x2071c8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2071c4) {
            ctx->pc = 0x2071E4u;
            goto label_2071e4;
        }
    }
    ctx->pc = 0x2071CCu;
label_2071cc:
    // 0x2071cc: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2071CCu;
    {
        const bool branch_taken_0x2071cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2071D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2071CCu;
        // 0x2071d0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2071cc) {
            ctx->pc = 0x2071E4u;
            goto label_2071e4;
        }
    }
    ctx->pc = 0x2071D4u;
    // 0x2071d4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2071D4u;
    {
        const bool branch_taken_0x2071d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2071D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2071D4u;
        // 0x2071d8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2071d4) {
            ctx->pc = 0x2071E4u;
            goto label_2071e4;
        }
    }
    ctx->pc = 0x2071DCu;
    // 0x2071dc: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2071DCu;
    {
        const bool branch_taken_0x2071dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2071dc) {
            ctx->pc = 0x2071E8u;
            goto label_2071e8;
        }
    }
    ctx->pc = 0x2071E4u;
label_2071e4:
    // 0x2071e4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2071e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2071e8:
    // 0x2071e8: 0xc190688  jal         func_641A20
    ctx->pc = 0x2071E8u;
    SET_GPR_U32(ctx, 31, 0x2071F0u);
    ctx->pc = 0x641A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x641A20u, 0x2071E8u, 0x2071F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2071F0u;
label_2071f0:
    // 0x2071f0: 0xc08155c  jal         func_205570
    ctx->pc = 0x2071F0u;
    SET_GPR_U32(ctx, 31, 0x2071F8u);
    ctx->pc = 0x205570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205570u, 0x2071F0u, 0x2071F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2071F8u;
label_2071f8:
    // 0x2071f8: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x2071f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2071fc: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2071FCu;
    {
        const bool branch_taken_0x2071fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x207200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2071FCu;
        // 0x207200: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2071fc) {
            ctx->pc = 0x207268u;
            goto label_207268;
        }
    }
    ctx->pc = 0x207204u;
    // 0x207204: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x207204u;
    {
        const bool branch_taken_0x207204 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x207208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207204u;
        // 0x207208: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207204) {
            ctx->pc = 0x20721Cu;
            goto label_20721c;
        }
    }
    ctx->pc = 0x20720Cu;
    // 0x20720c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x20720cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x207210: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x207210u;
    SET_GPR_U32(ctx, 31, 0x207218u);
    ctx->pc = 0x207214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207210u;
    // 0x207214: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x207210u, 0x207218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207218u;
label_207218:
    // 0x207218: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x207218u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20721c:
    // 0x20721c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x20721cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x207220: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x207220u;
    {
        const bool branch_taken_0x207220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x207224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207220u;
        // 0x207224: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207220) {
            ctx->pc = 0x207268u;
            goto label_207268;
        }
    }
    ctx->pc = 0x207228u;
    // 0x207228: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x207228u;
    {
        const bool branch_taken_0x207228 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x20722Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207228u;
        // 0x20722c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207228) {
            ctx->pc = 0x207240u;
            goto label_207240;
        }
    }
    ctx->pc = 0x207230u;
    // 0x207230: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x207230u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
    // 0x207234: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x207234u;
    SET_GPR_U32(ctx, 31, 0x20723Cu);
    ctx->pc = 0x207238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207234u;
    // 0x207238: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x207234u, 0x20723Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20723Cu;
label_20723c:
    // 0x20723c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20723cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_207240:
    // 0x207240: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x207240u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x207244: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x207244u;
    {
        const bool branch_taken_0x207244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x207248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207244u;
        // 0x207248: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207244) {
            ctx->pc = 0x207268u;
            goto label_207268;
        }
    }
    ctx->pc = 0x20724Cu;
    // 0x20724c: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x20724Cu;
    {
        const bool branch_taken_0x20724c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x207250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20724Cu;
        // 0x207250: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20724c) {
            ctx->pc = 0x207268u;
            goto label_207268;
        }
    }
    ctx->pc = 0x207254u;
    // 0x207254: 0x3c054d54  lui         $a1, 0x4D54
    ctx->pc = 0x207254u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
    // 0x207258: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x207258u;
    SET_GPR_U32(ctx, 31, 0x207260u);
    ctx->pc = 0x20725Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207258u;
    // 0x20725c: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x207258u, 0x207260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207260u;
label_207260:
    // 0x207260: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x207260u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207264: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x207264u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_207268:
    // 0x207268: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x207268u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20726c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x20726cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x207270: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x207270u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x207274: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x207274u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x207278: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x207278u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20727c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20727cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x207280: 0x3e00008  jr          $ra
    ctx->pc = 0x207280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x207284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207280u;
        // 0x207284: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207288u;
}
