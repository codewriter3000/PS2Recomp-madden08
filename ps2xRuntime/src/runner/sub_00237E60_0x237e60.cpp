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

// Function: sub_00237E60
// Address: 0x237e60 - 0x2380b0
void sub_00237E60_0x237e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00237E60_0x237e60");
#endif

    switch (ctx->pc) {
        case 0x237ea8u: goto label_237ea8;
        case 0x237eb8u: goto label_237eb8;
        case 0x237ec8u: goto label_237ec8;
        case 0x237ed8u: goto label_237ed8;
        case 0x237ef0u: goto label_237ef0;
        case 0x237f00u: goto label_237f00;
        case 0x237f28u: goto label_237f28;
        case 0x237f38u: goto label_237f38;
        case 0x237f4cu: goto label_237f4c;
        case 0x237f6cu: goto label_237f6c;
        case 0x237f84u: goto label_237f84;
        case 0x237f9cu: goto label_237f9c;
        case 0x237fb0u: goto label_237fb0;
        case 0x237fc8u: goto label_237fc8;
        case 0x238030u: goto label_238030;
        case 0x238040u: goto label_238040;
        case 0x238050u: goto label_238050;
        case 0x238060u: goto label_238060;
        case 0x238070u: goto label_238070;
        case 0x238088u: goto label_238088;
        default: break;
    }

    ctx->pc = 0x237e60u;

    // 0x237e60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x237e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x237e64: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x237e64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x237e68: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x237e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x237e6c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x237e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x237e70: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x237e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x237e74: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x237e74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237e78: 0x2c620014  sltiu       $v0, $v1, 0x14
    ctx->pc = 0x237e78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x237e7c: 0x10400084  beqz        $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x237E7Cu;
    {
        const bool branch_taken_0x237e7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x237E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237E7Cu;
        // 0x237e80: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237e7c) {
            ctx->pc = 0x238090u;
            goto label_238090;
        }
    }
    ctx->pc = 0x237E84u;
    // 0x237e84: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x237e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x237e88: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x237e88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x237e8c: 0x24429a90  addiu       $v0, $v0, -0x6570
    ctx->pc = 0x237e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941328));
    // 0x237e90: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x237e90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x237e94: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x237e94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x237e98: 0x800008  jr          $a0
    ctx->pc = 0x237E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x237EA0u: goto label_237ea0;
            case 0x237EB0u: goto label_237eb0;
            case 0x237EC0u: goto label_237ec0;
            case 0x237ED0u: goto label_237ed0;
            case 0x237EE0u: goto label_237ee0;
            case 0x237EF8u: goto label_237ef8;
            case 0x237F08u: goto label_237f08;
            case 0x237F30u: goto label_237f30;
            case 0x237F40u: goto label_237f40;
            case 0x237F54u: goto label_237f54;
            case 0x237F74u: goto label_237f74;
            case 0x237F8Cu: goto label_237f8c;
            case 0x237FA4u: goto label_237fa4;
            case 0x237FB8u: goto label_237fb8;
            case 0x237FD0u: goto label_237fd0;
            case 0x238038u: goto label_238038;
            case 0x238048u: goto label_238048;
            case 0x238058u: goto label_238058;
            case 0x238068u: goto label_238068;
            case 0x238078u: goto label_238078;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237E98u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x237EA0u;
label_237ea0:
    // 0x237ea0: 0xc08dd52  jal         func_237548
    ctx->pc = 0x237EA0u;
    SET_GPR_U32(ctx, 31, 0x237EA8u);
    ctx->pc = 0x237548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237548u, 0x237EA0u, 0x237EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237EA8u;
label_237ea8:
    // 0x237ea8: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x237EA8u;
    {
        const bool branch_taken_0x237ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237EA8u;
        // 0x237eac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237ea8) {
            ctx->pc = 0x23809Cu;
            goto label_23809c;
        }
    }
    ctx->pc = 0x237EB0u;
label_237eb0:
    // 0x237eb0: 0xc08dd5c  jal         func_237570
    ctx->pc = 0x237EB0u;
    SET_GPR_U32(ctx, 31, 0x237EB8u);
    ctx->pc = 0x237570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237570u, 0x237EB0u, 0x237EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237EB8u;
label_237eb8:
    // 0x237eb8: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x237EB8u;
    {
        const bool branch_taken_0x237eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237EB8u;
        // 0x237ebc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237eb8) {
            ctx->pc = 0x23809Cu;
            goto label_23809c;
        }
    }
    ctx->pc = 0x237EC0u;
label_237ec0:
    // 0x237ec0: 0xc08dd66  jal         func_237598
    ctx->pc = 0x237EC0u;
    SET_GPR_U32(ctx, 31, 0x237EC8u);
    ctx->pc = 0x237598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237598u, 0x237EC0u, 0x237EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237EC8u;
label_237ec8:
    // 0x237ec8: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x237EC8u;
    {
        const bool branch_taken_0x237ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237EC8u;
        // 0x237ecc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237ec8) {
            ctx->pc = 0x23809Cu;
            goto label_23809c;
        }
    }
    ctx->pc = 0x237ED0u;
label_237ed0:
    // 0x237ed0: 0xc08dd68  jal         func_2375A0
    ctx->pc = 0x237ED0u;
    SET_GPR_U32(ctx, 31, 0x237ED8u);
    ctx->pc = 0x2375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2375A0u, 0x237ED0u, 0x237ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237ED8u;
label_237ed8:
    // 0x237ed8: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x237ED8u;
    {
        const bool branch_taken_0x237ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237ED8u;
        // 0x237edc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237ed8) {
            ctx->pc = 0x23809Cu;
            goto label_23809c;
        }
    }
    ctx->pc = 0x237EE0u;
label_237ee0:
    // 0x237ee0: 0x95060008  lhu         $a2, 0x8($t0)
    ctx->pc = 0x237ee0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x237ee4: 0x81040000  lb          $a0, 0x0($t0)
    ctx->pc = 0x237ee4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x237ee8: 0xc08dd6a  jal         func_2375A8
    ctx->pc = 0x237EE8u;
    SET_GPR_U32(ctx, 31, 0x237EF0u);
    ctx->pc = 0x237EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237EE8u;
    // 0x237eec: 0x95050004  lhu         $a1, 0x4($t0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2375A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2375A8u, 0x237EE8u, 0x237EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237EF0u;
label_237ef0:
    // 0x237ef0: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x237EF0u;
    {
        const bool branch_taken_0x237ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237EF0u;
        // 0x237ef4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237ef0) {
            ctx->pc = 0x238098u;
            goto label_238098;
        }
    }
    ctx->pc = 0x237EF8u;
label_237ef8:
    // 0x237ef8: 0xc08dd84  jal         func_237610
    ctx->pc = 0x237EF8u;
    SET_GPR_U32(ctx, 31, 0x237F00u);
    ctx->pc = 0x237610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237610u, 0x237EF8u, 0x237F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237F00u;
label_237f00:
    // 0x237f00: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x237F00u;
    {
        const bool branch_taken_0x237f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237F00u;
        // 0x237f04: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237f00) {
            ctx->pc = 0x238098u;
            goto label_238098;
        }
    }
    ctx->pc = 0x237F08u;
label_237f08:
    // 0x237f08: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x237f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x237f0c: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x237f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x237f10: 0x81040000  lb          $a0, 0x0($t0)
    ctx->pc = 0x237f10u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x237f14: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x237f14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x237f18: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x237f18u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x237f1c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x237f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x237f20: 0xc08dd8c  jal         func_237630
    ctx->pc = 0x237F20u;
    SET_GPR_U32(ctx, 31, 0x237F28u);
    ctx->pc = 0x237F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237F20u;
    // 0x237f24: 0x8c670008  lw          $a3, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237630u, 0x237F20u, 0x237F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237F28u;
label_237f28:
    // 0x237f28: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x237F28u;
    {
        const bool branch_taken_0x237f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237F28u;
        // 0x237f2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237f28) {
            ctx->pc = 0x23809Cu;
            goto label_23809c;
        }
    }
    ctx->pc = 0x237F30u;
label_237f30:
    // 0x237f30: 0xc08ddc2  jal         func_237708
    ctx->pc = 0x237F30u;
    SET_GPR_U32(ctx, 31, 0x237F38u);
    ctx->pc = 0x237F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237F30u;
    // 0x237f34: 0x81040000  lb          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237708u, 0x237F30u, 0x237F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237F38u;
label_237f38:
    // 0x237f38: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x237F38u;
    {
        const bool branch_taken_0x237f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237F38u;
        // 0x237f3c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237f38) {
            ctx->pc = 0x238098u;
            goto label_238098;
        }
    }
    ctx->pc = 0x237F40u;
label_237f40:
    // 0x237f40: 0x95050004  lhu         $a1, 0x4($t0)
    ctx->pc = 0x237f40u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x237f44: 0xc08ddd2  jal         func_237748
    ctx->pc = 0x237F44u;
    SET_GPR_U32(ctx, 31, 0x237F4Cu);
    ctx->pc = 0x237F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237F44u;
    // 0x237f48: 0x81040000  lb          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237748u, 0x237F44u, 0x237F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237F4Cu;
label_237f4c:
    // 0x237f4c: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x237F4Cu;
    {
        const bool branch_taken_0x237f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237F4Cu;
        // 0x237f50: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237f4c) {
            ctx->pc = 0x238098u;
            goto label_238098;
        }
    }
    ctx->pc = 0x237F54u;
label_237f54:
    // 0x237f54: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x237f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x237f58: 0x95050004  lhu         $a1, 0x4($t0)
    ctx->pc = 0x237f58u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x237f5c: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x237f5cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x237f60: 0x81040000  lb          $a0, 0x0($t0)
    ctx->pc = 0x237f60u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x237f64: 0xc08ddee  jal         func_2377B8
    ctx->pc = 0x237F64u;
    SET_GPR_U32(ctx, 31, 0x237F6Cu);
    ctx->pc = 0x237F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237F64u;
    // 0x237f68: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2377B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2377B8u, 0x237F64u, 0x237F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237F6Cu;
label_237f6c:
    // 0x237f6c: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x237F6Cu;
    {
        const bool branch_taken_0x237f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237F6Cu;
        // 0x237f70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237f6c) {
            ctx->pc = 0x23809Cu;
            goto label_23809c;
        }
    }
    ctx->pc = 0x237F74u;
label_237f74:
    // 0x237f74: 0x95060008  lhu         $a2, 0x8($t0)
    ctx->pc = 0x237f74u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x237f78: 0x81040000  lb          $a0, 0x0($t0)
    ctx->pc = 0x237f78u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x237f7c: 0xc08de18  jal         func_237860
    ctx->pc = 0x237F7Cu;
    SET_GPR_U32(ctx, 31, 0x237F84u);
    ctx->pc = 0x237F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237F7Cu;
    // 0x237f80: 0x95050004  lhu         $a1, 0x4($t0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237860u, 0x237F7Cu, 0x237F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237F84u;
label_237f84:
    // 0x237f84: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x237F84u;
    {
        const bool branch_taken_0x237f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237F84u;
        // 0x237f88: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237f84) {
            ctx->pc = 0x238098u;
            goto label_238098;
        }
    }
    ctx->pc = 0x237F8Cu;
label_237f8c:
    // 0x237f8c: 0x95060008  lhu         $a2, 0x8($t0)
    ctx->pc = 0x237f8cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x237f90: 0x81040000  lb          $a0, 0x0($t0)
    ctx->pc = 0x237f90u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x237f94: 0xc08de3c  jal         func_2378F0
    ctx->pc = 0x237F94u;
    SET_GPR_U32(ctx, 31, 0x237F9Cu);
    ctx->pc = 0x237F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237F94u;
    // 0x237f98: 0x95050004  lhu         $a1, 0x4($t0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2378F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2378F0u, 0x237F94u, 0x237F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237F9Cu;
label_237f9c:
    // 0x237f9c: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x237F9Cu;
    {
        const bool branch_taken_0x237f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237F9Cu;
        // 0x237fa0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237f9c) {
            ctx->pc = 0x238098u;
            goto label_238098;
        }
    }
    ctx->pc = 0x237FA4u;
label_237fa4:
    // 0x237fa4: 0x95050008  lhu         $a1, 0x8($t0)
    ctx->pc = 0x237fa4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x237fa8: 0xc08de64  jal         func_237990
    ctx->pc = 0x237FA8u;
    SET_GPR_U32(ctx, 31, 0x237FB0u);
    ctx->pc = 0x237FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237FA8u;
    // 0x237fac: 0x95040004  lhu         $a0, 0x4($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237990u, 0x237FA8u, 0x237FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237FB0u;
label_237fb0:
    // 0x237fb0: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x237FB0u;
    {
        const bool branch_taken_0x237fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237FB0u;
        // 0x237fb4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237fb0) {
            ctx->pc = 0x238098u;
            goto label_238098;
        }
    }
    ctx->pc = 0x237FB8u;
label_237fb8:
    // 0x237fb8: 0x95060008  lhu         $a2, 0x8($t0)
    ctx->pc = 0x237fb8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x237fbc: 0x81040000  lb          $a0, 0x0($t0)
    ctx->pc = 0x237fbcu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x237fc0: 0xc08de7a  jal         func_2379E8
    ctx->pc = 0x237FC0u;
    SET_GPR_U32(ctx, 31, 0x237FC8u);
    ctx->pc = 0x237FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237FC0u;
    // 0x237fc4: 0x95050004  lhu         $a1, 0x4($t0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2379E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2379E8u, 0x237FC0u, 0x237FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237FC8u;
label_237fc8:
    // 0x237fc8: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x237FC8u;
    {
        const bool branch_taken_0x237fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237FC8u;
        // 0x237fcc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237fc8) {
            ctx->pc = 0x238098u;
            goto label_238098;
        }
    }
    ctx->pc = 0x237FD0u;
label_237fd0:
    // 0x237fd0: 0x8d0d0014  lw          $t5, 0x14($t0)
    ctx->pc = 0x237fd0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
    // 0x237fd4: 0x8d030018  lw          $v1, 0x18($t0)
    ctx->pc = 0x237fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x237fd8: 0x8da20004  lw          $v0, 0x4($t5)
    ctx->pc = 0x237fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x237fdc: 0x8d07001c  lw          $a3, 0x1C($t0)
    ctx->pc = 0x237fdcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
    // 0x237fe0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x237fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x237fe4: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x237fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x237fe8: 0x8d09000c  lw          $t1, 0xC($t0)
    ctx->pc = 0x237fe8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x237fec: 0x8d0c0010  lw          $t4, 0x10($t0)
    ctx->pc = 0x237fecu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x237ff0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x237ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x237ff4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x237ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x237ff8: 0x81040000  lb          $a0, 0x0($t0)
    ctx->pc = 0x237ff8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x237ffc: 0x95050004  lhu         $a1, 0x4($t0)
    ctx->pc = 0x237ffcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x238000: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x238000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x238004: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x238004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x238008: 0x95060008  lhu         $a2, 0x8($t0)
    ctx->pc = 0x238008u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x23800c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x23800cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x238010: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x238010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x238014: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x238014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x238018: 0x8d280004  lw          $t0, 0x4($t1)
    ctx->pc = 0x238018u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x23801c: 0x8d270008  lw          $a3, 0x8($t1)
    ctx->pc = 0x23801cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x238020: 0x8d8a0004  lw          $t2, 0x4($t4)
    ctx->pc = 0x238020u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x238024: 0x8dab0008  lw          $t3, 0x8($t5)
    ctx->pc = 0x238024u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x238028: 0xc08de9e  jal         func_237A78
    ctx->pc = 0x238028u;
    SET_GPR_U32(ctx, 31, 0x238030u);
    ctx->pc = 0x23802Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238028u;
    // 0x23802c: 0x8d890008  lw          $t1, 0x8($t4) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237A78u, 0x238028u, 0x238030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238030u;
label_238030:
    // 0x238030: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x238030u;
    {
        const bool branch_taken_0x238030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238030u;
        // 0x238034: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238030) {
            ctx->pc = 0x23809Cu;
            goto label_23809c;
        }
    }
    ctx->pc = 0x238038u;
label_238038:
    // 0x238038: 0xc08df8a  jal         func_237E28
    ctx->pc = 0x238038u;
    SET_GPR_U32(ctx, 31, 0x238040u);
    ctx->pc = 0x237E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237E28u, 0x238038u, 0x238040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238040u;
label_238040:
    // 0x238040: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x238040u;
    {
        const bool branch_taken_0x238040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238040u;
        // 0x238044: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238040) {
            ctx->pc = 0x23809Cu;
            goto label_23809c;
        }
    }
    ctx->pc = 0x238048u;
label_238048:
    // 0x238048: 0xc08df82  jal         func_237E08
    ctx->pc = 0x238048u;
    SET_GPR_U32(ctx, 31, 0x238050u);
    ctx->pc = 0x237E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237E08u, 0x238048u, 0x238050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238050u;
label_238050:
    // 0x238050: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x238050u;
    {
        const bool branch_taken_0x238050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238050u;
        // 0x238054: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238050) {
            ctx->pc = 0x238098u;
            goto label_238098;
        }
    }
    ctx->pc = 0x238058u;
label_238058:
    // 0x238058: 0xc08d2f6  jal         func_234BD8
    ctx->pc = 0x238058u;
    SET_GPR_U32(ctx, 31, 0x238060u);
    ctx->pc = 0x234BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BD8u, 0x238058u, 0x238060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238060u;
label_238060:
    // 0x238060: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x238060u;
    {
        const bool branch_taken_0x238060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238060u;
        // 0x238064: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238060) {
            ctx->pc = 0x238098u;
            goto label_238098;
        }
    }
    ctx->pc = 0x238068u;
label_238068:
    // 0x238068: 0xc08d2f4  jal         func_234BD0
    ctx->pc = 0x238068u;
    SET_GPR_U32(ctx, 31, 0x238070u);
    ctx->pc = 0x234BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BD0u, 0x238068u, 0x238070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238070u;
label_238070:
    // 0x238070: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x238070u;
    {
        const bool branch_taken_0x238070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238070u;
        // 0x238074: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238070) {
            ctx->pc = 0x238098u;
            goto label_238098;
        }
    }
    ctx->pc = 0x238078u;
label_238078:
    // 0x238078: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x238078u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x23807c: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x23807cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x238080: 0xc08d2cc  jal         func_234B30
    ctx->pc = 0x238080u;
    SET_GPR_U32(ctx, 31, 0x238088u);
    ctx->pc = 0x238084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238080u;
    // 0x238084: 0x8d050004  lw          $a1, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234B30u, 0x238080u, 0x238088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238088u;
label_238088:
    // 0x238088: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x238088u;
    {
        const bool branch_taken_0x238088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23808Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238088u;
        // 0x23808c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238088) {
            ctx->pc = 0x238098u;
            goto label_238098;
        }
    }
    ctx->pc = 0x238090u;
label_238090:
    // 0x238090: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x238090u;
    {
        const bool branch_taken_0x238090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238090u;
        // 0x238094: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238090) {
            ctx->pc = 0x23809Cu;
            goto label_23809c;
        }
    }
    ctx->pc = 0x238098u;
label_238098:
    // 0x238098: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x238098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23809c:
    // 0x23809c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x23809cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2380a0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2380a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2380a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2380A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2380A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2380A4u;
        // 0x2380a8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2380A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2380ACu;
    // 0x2380ac: 0x0  nop
    ctx->pc = 0x2380acu;
    // NOP
}
