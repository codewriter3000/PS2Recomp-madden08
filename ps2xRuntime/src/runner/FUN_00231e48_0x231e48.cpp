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

// Function: FUN_00231e48
// Address: 0x231e48 - 0x231f58
void FUN_00231e48_0x231e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00231e48_0x231e48");
#endif

    switch (ctx->pc) {
        case 0x231e78u: goto label_231e78;
        case 0x231e8cu: goto label_231e8c;
        case 0x231ea8u: goto label_231ea8;
        case 0x231ec4u: goto label_231ec4;
        case 0x231ed8u: goto label_231ed8;
        case 0x231ee8u: goto label_231ee8;
        case 0x231f08u: goto label_231f08;
        case 0x231f10u: goto label_231f10;
        case 0x231f20u: goto label_231f20;
        case 0x231f30u: goto label_231f30;
        case 0x231f44u: goto label_231f44;
        default: break;
    }

    ctx->pc = 0x231e48u;

    // 0x231e48: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x231e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x231e4c: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x231e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x231e50: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x231e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x231e54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x231e54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231e58: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x231e58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x231e5c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x231e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x231e60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x231e60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x231e64: 0x34a54f43  ori         $a1, $a1, 0x4F43
    ctx->pc = 0x231e64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    // 0x231e68: 0xaf80dcac  sw          $zero, -0x2354($gp)
    ctx->pc = 0x231e68u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958252), GPR_U32(ctx, 0));
    // 0x231e6c: 0xaf91dcb0  sw          $s1, -0x2350($gp)
    ctx->pc = 0x231e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958256), GPR_U32(ctx, 17));
    // 0x231e70: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x231E70u;
    SET_GPR_U32(ctx, 31, 0x231E78u);
    ctx->pc = 0x231E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231E70u;
    // 0x231e74: 0xa380dcda  sb          $zero, -0x2326($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294958298), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x231E70u, 0x231E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231E78u;
label_231e78:
    // 0x231e78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x231E78u;
    {
        const bool branch_taken_0x231e78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x231E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231E78u;
        // 0x231e7c: 0x3c054c4c  lui         $a1, 0x4C4C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231e78) {
            ctx->pc = 0x231E90u;
            goto label_231e90;
        }
    }
    ctx->pc = 0x231E80u;
    // 0x231e80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x231e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231e84: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x231E84u;
    SET_GPR_U32(ctx, 31, 0x231E8Cu);
    ctx->pc = 0x231E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231E84u;
    // 0x231e88: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x231E84u, 0x231E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231E8Cu;
label_231e8c:
    // 0x231e8c: 0xa391dcd8  sb          $s1, -0x2328($gp)
    ctx->pc = 0x231e8cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294958296), (uint8_t)GPR_U32(ctx, 17));
label_231e90:
    // 0x231e90: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x231e90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x231e94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x231e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231e98: 0x245077b0  addiu       $s0, $v0, 0x77B0
    ctx->pc = 0x231e98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 30640));
    // 0x231e9c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x231e9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231ea0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x231EA0u;
    SET_GPR_U32(ctx, 31, 0x231EA8u);
    ctx->pc = 0x231EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231EA0u;
    // 0x231ea4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x231EA0u, 0x231EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231EA8u;
label_231ea8:
    // 0x231ea8: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x231ea8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x231eac: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x231EACu;
    {
        const bool branch_taken_0x231eac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x231EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231EACu;
        // 0x231eb0: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231eac) {
            ctx->pc = 0x231F24u;
            goto label_231f24;
        }
    }
    ctx->pc = 0x231EB4u;
    // 0x231eb4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x231eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231eb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x231eb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231ebc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x231EBCu;
    SET_GPR_U32(ctx, 31, 0x231EC4u);
    ctx->pc = 0x231EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231EBCu;
    // 0x231ec0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x231EBCu, 0x231EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231EC4u;
label_231ec4:
    // 0x231ec4: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x231ec4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x231ec8: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x231EC8u;
    {
        const bool branch_taken_0x231ec8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x231ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231EC8u;
        // 0x231ecc: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231ec8) {
            ctx->pc = 0x231F24u;
            goto label_231f24;
        }
    }
    ctx->pc = 0x231ED0u;
    // 0x231ed0: 0xc085088  jal         func_214220
    ctx->pc = 0x231ED0u;
    SET_GPR_U32(ctx, 31, 0x231ED8u);
    ctx->pc = 0x214220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214220u, 0x231ED0u, 0x231ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231ED8u;
label_231ed8:
    // 0x231ed8: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x231ED8u;
    {
        const bool branch_taken_0x231ed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x231EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231ED8u;
        // 0x231edc: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231ed8) {
            ctx->pc = 0x231F24u;
            goto label_231f24;
        }
    }
    ctx->pc = 0x231EE0u;
    // 0x231ee0: 0xc1b6f3e  jal         func_6DBCF8
    ctx->pc = 0x231EE0u;
    SET_GPR_U32(ctx, 31, 0x231EE8u);
    ctx->pc = 0x6DBCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBCF8u, 0x231EE0u, 0x231EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231EE8u;
label_231ee8:
    // 0x231ee8: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x231ee8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x231eec: 0x16110006  bne         $s0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x231EECu;
    {
        const bool branch_taken_0x231eec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x231EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231EECu;
        // 0x231ef0: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231eec) {
            ctx->pc = 0x231F08u;
            goto label_231f08;
        }
    }
    ctx->pc = 0x231EF4u;
    // 0x231ef4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x231ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x231ef8: 0x24a577d8  addiu       $a1, $a1, 0x77D8
    ctx->pc = 0x231ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30680));
    // 0x231efc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x231efcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x231f00: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x231F00u;
    SET_GPR_U32(ctx, 31, 0x231F08u);
    ctx->pc = 0x231F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231F00u;
    // 0x231f04: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x231F00u, 0x231F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231F08u;
label_231f08:
    // 0x231f08: 0xc084e26  jal         func_213898
    ctx->pc = 0x231F08u;
    SET_GPR_U32(ctx, 31, 0x231F10u);
    ctx->pc = 0x213898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213898u, 0x231F08u, 0x231F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231F10u;
label_231f10:
    // 0x231f10: 0x16110003  bne         $s0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x231F10u;
    {
        const bool branch_taken_0x231f10 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x231F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231F10u;
        // 0x231f14: 0xa391dcd9  sb          $s1, -0x2327($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294958297), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231f10) {
            ctx->pc = 0x231F20u;
            goto label_231f20;
        }
    }
    ctx->pc = 0x231F18u;
    // 0x231f18: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x231F18u;
    SET_GPR_U32(ctx, 31, 0x231F20u);
    ctx->pc = 0x231F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231F18u;
    // 0x231f1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x231F18u, 0x231F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231F20u;
label_231f20:
    // 0x231f20: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x231f20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
label_231f24:
    // 0x231f24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x231f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231f28: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x231F28u;
    SET_GPR_U32(ctx, 31, 0x231F30u);
    ctx->pc = 0x231F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231F28u;
    // 0x231f2c: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x231F28u, 0x231F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231F30u;
label_231f30:
    // 0x231f30: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x231F30u;
    {
        const bool branch_taken_0x231f30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x231F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231F30u;
        // 0x231f34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231f30) {
            ctx->pc = 0x231F44u;
            goto label_231f44;
        }
    }
    ctx->pc = 0x231F38u;
    // 0x231f38: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x231f38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x231f3c: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x231F3Cu;
    SET_GPR_U32(ctx, 31, 0x231F44u);
    ctx->pc = 0x231F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231F3Cu;
    // 0x231f40: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x231F3Cu, 0x231F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231F44u;
label_231f44:
    // 0x231f44: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x231f44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x231f48: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x231f48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x231f4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x231f4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x231f50: 0x3e00008  jr          $ra
    ctx->pc = 0x231F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231F50u;
        // 0x231f54: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231F58u;
}
