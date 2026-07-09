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

// Function: sub_006EADB8
// Address: 0x6eadb8 - 0x6eb110
void sub_006EADB8_0x6eadb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EADB8_0x6eadb8");
#endif

    switch (ctx->pc) {
        case 0x6eadf8u: goto label_6eadf8;
        case 0x6eae00u: goto label_6eae00;
        case 0x6eae08u: goto label_6eae08;
        case 0x6eae1cu: goto label_6eae1c;
        case 0x6eae24u: goto label_6eae24;
        case 0x6eae90u: goto label_6eae90;
        case 0x6eaea0u: goto label_6eaea0;
        case 0x6eaeb8u: goto label_6eaeb8;
        case 0x6eaec8u: goto label_6eaec8;
        case 0x6eaed4u: goto label_6eaed4;
        case 0x6eaedcu: goto label_6eaedc;
        case 0x6eaee4u: goto label_6eaee4;
        case 0x6eaeecu: goto label_6eaeec;
        case 0x6eaf04u: goto label_6eaf04;
        case 0x6eaf18u: goto label_6eaf18;
        case 0x6eaf20u: goto label_6eaf20;
        case 0x6eaf38u: goto label_6eaf38;
        case 0x6eaf60u: goto label_6eaf60;
        case 0x6eaf84u: goto label_6eaf84;
        case 0x6eaf98u: goto label_6eaf98;
        case 0x6eafa0u: goto label_6eafa0;
        case 0x6eafb4u: goto label_6eafb4;
        case 0x6eafbcu: goto label_6eafbc;
        case 0x6eafd0u: goto label_6eafd0;
        case 0x6eafd8u: goto label_6eafd8;
        case 0x6eafecu: goto label_6eafec;
        case 0x6eb018u: goto label_6eb018;
        case 0x6eb03cu: goto label_6eb03c;
        case 0x6eb04cu: goto label_6eb04c;
        case 0x6eb054u: goto label_6eb054;
        case 0x6eb064u: goto label_6eb064;
        case 0x6eb074u: goto label_6eb074;
        case 0x6eb090u: goto label_6eb090;
        case 0x6eb0a0u: goto label_6eb0a0;
        case 0x6eb0a8u: goto label_6eb0a8;
        case 0x6eb0b0u: goto label_6eb0b0;
        case 0x6eb0c8u: goto label_6eb0c8;
        case 0x6eb0e4u: goto label_6eb0e4;
        case 0x6eb0ecu: goto label_6eb0ec;
        case 0x6eb0f4u: goto label_6eb0f4;
        default: break;
    }

    ctx->pc = 0x6eadb8u;

    // 0x6eadb8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6eadb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6eadbc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6eadbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6eadc0: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x6eadc0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x6eadc4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6eadc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6eadc8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6eadc8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eadcc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6eadccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6eadd0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6eadd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6eadd4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6EADD4u;
    {
        const bool branch_taken_0x6eadd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EADD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EADD4u;
        // 0x6eadd8: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eadd4) {
            ctx->pc = 0x6EADE8u;
            goto label_6eade8;
        }
    }
    ctx->pc = 0x6EADDCu;
    // 0x6eaddc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x6eaddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6eade0: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x6eade0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x6eade4: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x6eade4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_6eade8:
    // 0x6eade8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6EADE8u;
    {
        const bool branch_taken_0x6eade8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6eade8) {
            ctx->pc = 0x6EADF8u;
            goto label_6eadf8;
        }
    }
    ctx->pc = 0x6EADF0u;
    // 0x6eadf0: 0xc19f900  jal         func_67E400
    ctx->pc = 0x6EADF0u;
    SET_GPR_U32(ctx, 31, 0x6EADF8u);
    ctx->pc = 0x67E400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E400u, 0x6EADF0u, 0x6EADF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EADF8u;
label_6eadf8:
    // 0x6eadf8: 0xc1ba900  jal         func_6EA400
    ctx->pc = 0x6EADF8u;
    SET_GPR_U32(ctx, 31, 0x6EAE00u);
    ctx->pc = 0x6EA400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA400u, 0x6EADF8u, 0x6EAE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAE00u;
label_6eae00:
    // 0x6eae00: 0xc1ba852  jal         func_6EA148
    ctx->pc = 0x6EAE00u;
    SET_GPR_U32(ctx, 31, 0x6EAE08u);
    ctx->pc = 0x6EA148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA148u, 0x6EAE00u, 0x6EAE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAE08u;
label_6eae08:
    // 0x6eae08: 0x104000ba  beqz        $v0, . + 4 + (0xBA << 2)
    ctx->pc = 0x6EAE08u;
    {
        const bool branch_taken_0x6eae08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EAE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAE08u;
        // 0x6eae0c: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eae08) {
            ctx->pc = 0x6EB0F4u;
            goto label_6eb0f4;
        }
    }
    ctx->pc = 0x6EAE10u;
    // 0x6eae10: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x6eae10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6eae14: 0xc11e48e  jal         func_479238
    ctx->pc = 0x6EAE14u;
    SET_GPR_U32(ctx, 31, 0x6EAE1Cu);
    ctx->pc = 0x6EAE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAE14u;
    // 0x6eae18: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x6EAE14u, 0x6EAE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAE1Cu;
label_6eae1c:
    // 0x6eae1c: 0xc16375e  jal         func_58DD78
    ctx->pc = 0x6EAE1Cu;
    SET_GPR_U32(ctx, 31, 0x6EAE24u);
    ctx->pc = 0x6EAE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAE1Cu;
    // 0x6eae20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DD78u, 0x6EAE1Cu, 0x6EAE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAE24u;
label_6eae24:
    // 0x6eae24: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6eae24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6eae28: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6eae28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6eae2c: 0x245156b0  addiu       $s1, $v0, 0x56B0
    ctx->pc = 0x6eae2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 22192));
    // 0x6eae30: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x6eae30u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x9356B4u));
    // 0x6eae34: 0x12030036  beq         $s0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x6EAE34u;
    {
        const bool branch_taken_0x6eae34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x6EAE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAE34u;
        // 0x6eae38: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eae34) {
            ctx->pc = 0x6EAF10u;
            goto label_6eaf10;
        }
    }
    ctx->pc = 0x6EAE3Cu;
    // 0x6eae3c: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x6eae3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6eae40: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6EAE40u;
    {
        const bool branch_taken_0x6eae40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EAE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAE40u;
        // 0x6eae44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eae40) {
            ctx->pc = 0x6EAE58u;
            goto label_6eae58;
        }
    }
    ctx->pc = 0x6EAE48u;
    // 0x6eae48: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6EAE48u;
    {
        const bool branch_taken_0x6eae48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6EAE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAE48u;
        // 0x6eae4c: 0x8f829e80  lw          $v0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eae48) {
            ctx->pc = 0x6EAE74u;
            goto label_6eae74;
        }
    }
    ctx->pc = 0x6EAE50u;
    // 0x6eae50: 0x100000a9  b           . + 4 + (0xA9 << 2)
    ctx->pc = 0x6EAE50u;
    {
        const bool branch_taken_0x6eae50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EAE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAE50u;
        // 0x6eae54: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eae50) {
            ctx->pc = 0x6EB0F8u;
            goto label_6eb0f8;
        }
    }
    ctx->pc = 0x6EAE58u;
label_6eae58:
    // 0x6eae58: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6eae58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6eae5c: 0x12020034  beq         $s0, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x6EAE5Cu;
    {
        const bool branch_taken_0x6eae5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6EAE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAE5Cu;
        // 0x6eae60: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eae5c) {
            ctx->pc = 0x6EAF30u;
            goto label_6eaf30;
        }
    }
    ctx->pc = 0x6EAE64u;
    // 0x6eae64: 0x1202009a  beq         $s0, $v0, . + 4 + (0x9A << 2)
    ctx->pc = 0x6EAE64u;
    {
        const bool branch_taken_0x6eae64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6EAE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAE64u;
        // 0x6eae68: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eae64) {
            ctx->pc = 0x6EB0D0u;
            goto label_6eb0d0;
        }
    }
    ctx->pc = 0x6EAE6Cu;
    // 0x6eae6c: 0x100000a3  b           . + 4 + (0xA3 << 2)
    ctx->pc = 0x6EAE6Cu;
    {
        const bool branch_taken_0x6eae6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EAE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAE6Cu;
        // 0x6eae70: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eae6c) {
            ctx->pc = 0x6EB0FCu;
            goto label_6eb0fc;
        }
    }
    ctx->pc = 0x6EAE74u;
label_6eae74:
    // 0x6eae74: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6EAE74u;
    {
        const bool branch_taken_0x6eae74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EAE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAE74u;
        // 0x6eae78: 0xa380c694  sb          $zero, -0x396C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294952596), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eae74) {
            ctx->pc = 0x6EAEC8u;
            goto label_6eaec8;
        }
    }
    ctx->pc = 0x6EAE7Cu;
    // 0x6eae7c: 0x90420024  lbu         $v0, 0x24($v0)
    ctx->pc = 0x6eae7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x6eae80: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6EAE80u;
    {
        const bool branch_taken_0x6eae80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EAE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAE80u;
        // 0x6eae84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eae80) {
            ctx->pc = 0x6EAECCu;
            goto label_6eaecc;
        }
    }
    ctx->pc = 0x6EAE88u;
    // 0x6eae88: 0xc19e8f8  jal         func_67A3E0
    ctx->pc = 0x6EAE88u;
    SET_GPR_U32(ctx, 31, 0x6EAE90u);
    ctx->pc = 0x67A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A3E0u, 0x6EAE88u, 0x6EAE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAE90u;
label_6eae90:
    // 0x6eae90: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6EAE90u;
    {
        const bool branch_taken_0x6eae90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EAE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAE90u;
        // 0x6eae94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eae90) {
            ctx->pc = 0x6EAECCu;
            goto label_6eaecc;
        }
    }
    ctx->pc = 0x6EAE98u;
    // 0x6eae98: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x6EAE98u;
    SET_GPR_U32(ctx, 31, 0x6EAEA0u);
    ctx->pc = 0x6EAE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAE98u;
    // 0x6eae9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6EAE98u, 0x6EAEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAEA0u;
label_6eaea0:
    // 0x6eaea0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6eaea0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eaea4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x6eaea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6eaea8: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6EAEA8u;
    {
        const bool branch_taken_0x6eaea8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6EAEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAEA8u;
        // 0x6eaeac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eaea8) {
            ctx->pc = 0x6EAECCu;
            goto label_6eaecc;
        }
    }
    ctx->pc = 0x6EAEB0u;
    // 0x6eaeb0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x6EAEB0u;
    SET_GPR_U32(ctx, 31, 0x6EAEB8u);
    ctx->pc = 0x6EAEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAEB0u;
    // 0x6eaeb4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6EAEB0u, 0x6EAEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAEB8u;
label_6eaeb8:
    // 0x6eaeb8: 0x14510004  bne         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6EAEB8u;
    {
        const bool branch_taken_0x6eaeb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x6EAEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAEB8u;
        // 0x6eaebc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eaeb8) {
            ctx->pc = 0x6EAECCu;
            goto label_6eaecc;
        }
    }
    ctx->pc = 0x6EAEC0u;
    // 0x6eaec0: 0xc151f72  jal         func_547DC8
    ctx->pc = 0x6EAEC0u;
    SET_GPR_U32(ctx, 31, 0x6EAEC8u);
    ctx->pc = 0x6EAEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAEC0u;
    // 0x6eaec4: 0xa390c694  sb          $s0, -0x396C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952596), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547DC8u, 0x6EAEC0u, 0x6EAEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAEC8u;
label_6eaec8:
    // 0x6eaec8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6eaec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6eaecc:
    // 0x6eaecc: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x6EAECCu;
    SET_GPR_U32(ctx, 31, 0x6EAED4u);
    ctx->pc = 0x6EAED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAECCu;
    // 0x6eaed0: 0x265056b0  addiu       $s0, $s2, 0x56B0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 22192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x6EAECCu, 0x6EAED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAED4u;
label_6eaed4:
    // 0x6eaed4: 0xc1ba8fc  jal         func_6EA3F0
    ctx->pc = 0x6EAED4u;
    SET_GPR_U32(ctx, 31, 0x6EAEDCu);
    ctx->pc = 0x6EA3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA3F0u, 0x6EAED4u, 0x6EAEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAEDCu;
label_6eaedc:
    // 0x6eaedc: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x6EAEDCu;
    SET_GPR_U32(ctx, 31, 0x6EAEE4u);
    ctx->pc = 0x6EAEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAEDCu;
    // 0x6eaee0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x6EAEDCu, 0x6EAEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAEE4u;
label_6eaee4:
    // 0x6eaee4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x6EAEE4u;
    SET_GPR_U32(ctx, 31, 0x6EAEECu);
    ctx->pc = 0x6EAEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAEE4u;
    // 0x6eaee8: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x6EAEE4u, 0x6EAEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAEECu;
label_6eaeec:
    // 0x6eaeec: 0x96050008  lhu         $a1, 0x8($s0)
    ctx->pc = 0x6eaeecu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6eaef0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6eaef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eaef4: 0x9606000a  lhu         $a2, 0xA($s0)
    ctx->pc = 0x6eaef4u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x6eaef8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6eaef8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eaefc: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x6EAEFCu;
    SET_GPR_U32(ctx, 31, 0x6EAF04u);
    ctx->pc = 0x6EAF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAEFCu;
    // 0x6eaf00: 0x37a80004  ori         $t0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x6EAEFCu, 0x6EAF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAF04u;
label_6eaf04:
    // 0x6eaf04: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6eaf04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6eaf08: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x6EAF08u;
    {
        const bool branch_taken_0x6eaf08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EAF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAF08u;
        // 0x6eaf0c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eaf08) {
            ctx->pc = 0x6EB0F4u;
            goto label_6eb0f4;
        }
    }
    ctx->pc = 0x6EAF10u;
label_6eaf10:
    // 0x6eaf10: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x6EAF10u;
    SET_GPR_U32(ctx, 31, 0x6EAF18u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x6EAF10u, 0x6EAF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAF18u;
label_6eaf18:
    // 0x6eaf18: 0xc1f96a6  jal         func_7E5A98
    ctx->pc = 0x6EAF18u;
    SET_GPR_U32(ctx, 31, 0x6EAF20u);
    ctx->pc = 0x6EAF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAF18u;
    // 0x6eaf1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5A98u, 0x6EAF18u, 0x6EAF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAF20u;
label_6eaf20:
    // 0x6eaf20: 0x10400074  beqz        $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x6EAF20u;
    {
        const bool branch_taken_0x6eaf20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EAF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAF20u;
        // 0x6eaf24: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eaf20) {
            ctx->pc = 0x6EB0F4u;
            goto label_6eb0f4;
        }
    }
    ctx->pc = 0x6EAF28u;
    // 0x6eaf28: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x6EAF28u;
    {
        const bool branch_taken_0x6eaf28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EAF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAF28u;
        // 0x6eaf2c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eaf28) {
            ctx->pc = 0x6EB0F4u;
            goto label_6eb0f4;
        }
    }
    ctx->pc = 0x6EAF30u;
label_6eaf30:
    // 0x6eaf30: 0xc1ba8aa  jal         func_6EA2A8
    ctx->pc = 0x6EAF30u;
    SET_GPR_U32(ctx, 31, 0x6EAF38u);
    ctx->pc = 0x6EAF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAF30u;
    // 0x6eaf34: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EA2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA2A8u, 0x6EAF30u, 0x6EAF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAF38u;
label_6eaf38:
    // 0x6eaf38: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6eaf38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6eaf3c: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x6eaf3cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x6eaf40: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6EAF40u;
    {
        const bool branch_taken_0x6eaf40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EAF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAF40u;
        // 0x6eaf44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eaf40) {
            ctx->pc = 0x6EAF50u;
            goto label_6eaf50;
        }
    }
    ctx->pc = 0x6EAF48u;
    // 0x6eaf48: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x6eaf48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6eaf4c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6eaf4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6eaf50:
    // 0x6eaf50: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x6EAF50u;
    {
        const bool branch_taken_0x6eaf50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EAF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAF50u;
        // 0x6eaf54: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eaf50) {
            ctx->pc = 0x6EAFF4u;
            goto label_6eaff4;
        }
    }
    ctx->pc = 0x6EAF58u;
    // 0x6eaf58: 0xc15709a  jal         func_55C268
    ctx->pc = 0x6EAF58u;
    SET_GPR_U32(ctx, 31, 0x6EAF60u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x6EAF58u, 0x6EAF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAF60u;
label_6eaf60:
    // 0x6eaf60: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x6eaf60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6eaf64: 0x14430023  bne         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x6EAF64u;
    {
        const bool branch_taken_0x6eaf64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6EAF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAF64u;
        // 0x6eaf68: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eaf64) {
            ctx->pc = 0x6EAFF4u;
            goto label_6eaff4;
        }
    }
    ctx->pc = 0x6EAF6Cu;
    // 0x6eaf6c: 0x9382c69c  lbu         $v0, -0x3964($gp)
    ctx->pc = 0x6eaf6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952604)));
    // 0x6eaf70: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x6EAF70u;
    {
        const bool branch_taken_0x6eaf70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EAF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAF70u;
        // 0x6eaf74: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eaf70) {
            ctx->pc = 0x6EAFF4u;
            goto label_6eaff4;
        }
    }
    ctx->pc = 0x6EAF78u;
    // 0x6eaf78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6eaf78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6eaf7c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x6EAF7Cu;
    SET_GPR_U32(ctx, 31, 0x6EAF84u);
    ctx->pc = 0x6EAF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAF7Cu;
    // 0x6eaf80: 0xa382c69c  sb          $v0, -0x3964($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952604), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x6EAF7Cu, 0x6EAF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAF84u;
label_6eaf84:
    // 0x6eaf84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6eaf84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eaf88: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x6eaf88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x6eaf8c: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x6eaf8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x6eaf90: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x6EAF90u;
    SET_GPR_U32(ctx, 31, 0x6EAF98u);
    ctx->pc = 0x6EAF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAF90u;
    // 0x6eaf94: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x6EAF90u, 0x6EAF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAF98u;
label_6eaf98:
    // 0x6eaf98: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x6EAF98u;
    SET_GPR_U32(ctx, 31, 0x6EAFA0u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x6EAF98u, 0x6EAFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAFA0u;
label_6eafa0:
    // 0x6eafa0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6eafa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eafa4: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x6eafa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6eafa8: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x6eafa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6eafac: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x6EAFACu;
    SET_GPR_U32(ctx, 31, 0x6EAFB4u);
    ctx->pc = 0x6EAFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAFACu;
    // 0x6eafb0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x6EAFACu, 0x6EAFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAFB4u;
label_6eafb4:
    // 0x6eafb4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x6EAFB4u;
    SET_GPR_U32(ctx, 31, 0x6EAFBCu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x6EAFB4u, 0x6EAFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAFBCu;
label_6eafbc:
    // 0x6eafbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6eafbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eafc0: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x6eafc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6eafc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6eafc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eafc8: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x6EAFC8u;
    SET_GPR_U32(ctx, 31, 0x6EAFD0u);
    ctx->pc = 0x6EAFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAFC8u;
    // 0x6eafcc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x6EAFC8u, 0x6EAFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAFD0u;
label_6eafd0:
    // 0x6eafd0: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x6EAFD0u;
    SET_GPR_U32(ctx, 31, 0x6EAFD8u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x6EAFD0u, 0x6EAFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAFD8u;
label_6eafd8:
    // 0x6eafd8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6eafd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eafdc: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x6eafdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6eafe0: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x6eafe0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x6eafe4: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x6EAFE4u;
    SET_GPR_U32(ctx, 31, 0x6EAFECu);
    ctx->pc = 0x6EAFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAFE4u;
    // 0x6eafe8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x6EAFE4u, 0x6EAFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAFECu;
label_6eafec:
    // 0x6eafec: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6eafecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6eaff0: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x6eaff0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
label_6eaff4:
    // 0x6eaff4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6EAFF4u;
    {
        const bool branch_taken_0x6eaff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EAFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAFF4u;
        // 0x6eaff8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eaff4) {
            ctx->pc = 0x6EB008u;
            goto label_6eb008;
        }
    }
    ctx->pc = 0x6EAFFCu;
    // 0x6eaffc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x6eaffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6eb000: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x6eb000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x6eb004: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x6eb004u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_6eb008:
    // 0x6eb008: 0x1060003b  beqz        $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x6EB008u;
    {
        const bool branch_taken_0x6eb008 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EB00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB008u;
        // 0x6eb00c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb008) {
            ctx->pc = 0x6EB0F8u;
            goto label_6eb0f8;
        }
    }
    ctx->pc = 0x6EB010u;
    // 0x6eb010: 0xc1b00c0  jal         func_6C0300
    ctx->pc = 0x6EB010u;
    SET_GPR_U32(ctx, 31, 0x6EB018u);
    ctx->pc = 0x6C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0300u, 0x6EB010u, 0x6EB018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB018u;
label_6eb018:
    // 0x6eb018: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x6EB018u;
    {
        const bool branch_taken_0x6eb018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EB01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB018u;
        // 0x6eb01c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb018) {
            ctx->pc = 0x6EB0F8u;
            goto label_6eb0f8;
        }
    }
    ctx->pc = 0x6EB020u;
    // 0x6eb020: 0x264256b0  addiu       $v0, $s2, 0x56B0
    ctx->pc = 0x6eb020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 22192));
    // 0x6eb024: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x6eb024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6eb028: 0x9443000a  lhu         $v1, 0xA($v0)
    ctx->pc = 0x6eb028u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x6eb02c: 0x50640033  beql        $v1, $a0, . + 4 + (0x33 << 2)
    ctx->pc = 0x6EB02Cu;
    {
        const bool branch_taken_0x6eb02c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x6eb02c) {
            ctx->pc = 0x6EB030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EB02Cu;
            // 0x6eb030: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EB0FCu;
            goto label_6eb0fc;
        }
    }
    ctx->pc = 0x6EB034u;
    // 0x6eb034: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x6EB034u;
    SET_GPR_U32(ctx, 31, 0x6EB03Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x6EB034u, 0x6EB03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB03Cu;
label_6eb03c:
    // 0x6eb03c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6eb03cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eb040: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6eb040u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eb044: 0xc1f93da  jal         func_7E4F68
    ctx->pc = 0x6EB044u;
    SET_GPR_U32(ctx, 31, 0x6EB04Cu);
    ctx->pc = 0x6EB048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB044u;
    // 0x6eb048: 0x37a60002  ori         $a2, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4F68u, 0x6EB044u, 0x6EB04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB04Cu;
label_6eb04c:
    // 0x6eb04c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x6EB04Cu;
    SET_GPR_U32(ctx, 31, 0x6EB054u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x6EB04Cu, 0x6EB054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB054u;
label_6eb054:
    // 0x6eb054: 0x97a60002  lhu         $a2, 0x2($sp)
    ctx->pc = 0x6eb054u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x6eb058: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6eb058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eb05c: 0xc1fa45e  jal         func_7E9178
    ctx->pc = 0x6EB05Cu;
    SET_GPR_U32(ctx, 31, 0x6EB064u);
    ctx->pc = 0x6EB060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB05Cu;
    // 0x6eb060: 0x97a50000  lhu         $a1, 0x0($sp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9178u, 0x6EB05Cu, 0x6EB064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB064u;
label_6eb064:
    // 0x6eb064: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x6EB064u;
    {
        const bool branch_taken_0x6eb064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EB068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB064u;
        // 0x6eb068: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb064) {
            ctx->pc = 0x6EB0F8u;
            goto label_6eb0f8;
        }
    }
    ctx->pc = 0x6EB06Cu;
    // 0x6eb06c: 0xc151fb8  jal         func_547EE0
    ctx->pc = 0x6EB06Cu;
    SET_GPR_U32(ctx, 31, 0x6EB074u);
    ctx->pc = 0x547EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547EE0u, 0x6EB06Cu, 0x6EB074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB074u;
label_6eb074:
    // 0x6eb074: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6eb074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eb078: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x6eb078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6eb07c: 0x1202001d  beq         $s0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6EB07Cu;
    {
        const bool branch_taken_0x6eb07c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6EB080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB07Cu;
        // 0x6eb080: 0x8f84145c  lw          $a0, 0x145C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb07c) {
            ctx->pc = 0x6EB0F4u;
            goto label_6eb0f4;
        }
    }
    ctx->pc = 0x6EB084u;
    // 0x6eb084: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6eb084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eb088: 0xc1d1e2a  jal         func_7478A8
    ctx->pc = 0x6EB088u;
    SET_GPR_U32(ctx, 31, 0x6EB090u);
    ctx->pc = 0x6EB08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB088u;
    // 0x6eb08c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7478A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7478A8u, 0x6EB088u, 0x6EB090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB090u;
label_6eb090:
    // 0x6eb090: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6EB090u;
    {
        const bool branch_taken_0x6eb090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EB094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB090u;
        // 0x6eb094: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb090) {
            ctx->pc = 0x6EB0F4u;
            goto label_6eb0f4;
        }
    }
    ctx->pc = 0x6EB098u;
    // 0x6eb098: 0xc1b0120  jal         func_6C0480
    ctx->pc = 0x6EB098u;
    SET_GPR_U32(ctx, 31, 0x6EB0A0u);
    ctx->pc = 0x6EB09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB098u;
    // 0x6eb09c: 0xafb00008  sw          $s0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0480u, 0x6EB098u, 0x6EB0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB0A0u;
label_6eb0a0:
    // 0x6eb0a0: 0xc1b0114  jal         func_6C0450
    ctx->pc = 0x6EB0A0u;
    SET_GPR_U32(ctx, 31, 0x6EB0A8u);
    ctx->pc = 0x6C0450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0450u, 0x6EB0A0u, 0x6EB0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB0A8u;
label_6eb0a8:
    // 0x6eb0a8: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x6EB0A8u;
    SET_GPR_U32(ctx, 31, 0x6EB0B0u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x6EB0A8u, 0x6EB0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB0B0u;
label_6eb0b0:
    // 0x6eb0b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6eb0b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eb0b4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x6eb0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6eb0b8: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x6eb0b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6eb0bc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6eb0bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6eb0c0: 0xc1f922a  jal         func_7E48A8
    ctx->pc = 0x6EB0C0u;
    SET_GPR_U32(ctx, 31, 0x6EB0C8u);
    ctx->pc = 0x6EB0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB0C0u;
    // 0x6eb0c4: 0x37a80008  ori         $t0, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E48A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E48A8u, 0x6EB0C0u, 0x6EB0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB0C8u;
label_6eb0c8:
    // 0x6eb0c8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6EB0C8u;
    {
        const bool branch_taken_0x6eb0c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EB0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB0C8u;
        // 0x6eb0cc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb0c8) {
            ctx->pc = 0x6EB0F8u;
            goto label_6eb0f8;
        }
    }
    ctx->pc = 0x6EB0D0u;
label_6eb0d0:
    // 0x6eb0d0: 0x9382c694  lbu         $v0, -0x396C($gp)
    ctx->pc = 0x6eb0d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952596)));
    // 0x6eb0d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6EB0D4u;
    {
        const bool branch_taken_0x6eb0d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6eb0d4) {
            ctx->pc = 0x6EB0E4u;
            goto label_6eb0e4;
        }
    }
    ctx->pc = 0x6EB0DCu;
    // 0x6eb0dc: 0xc152240  jal         func_548900
    ctx->pc = 0x6EB0DCu;
    SET_GPR_U32(ctx, 31, 0x6EB0E4u);
    ctx->pc = 0x548900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548900u, 0x6EB0DCu, 0x6EB0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB0E4u;
label_6eb0e4:
    // 0x6eb0e4: 0xc1ba8fe  jal         func_6EA3F8
    ctx->pc = 0x6EB0E4u;
    SET_GPR_U32(ctx, 31, 0x6EB0ECu);
    ctx->pc = 0x6EA3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA3F8u, 0x6EB0E4u, 0x6EB0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB0ECu;
label_6eb0ec:
    // 0x6eb0ec: 0xc1bac74  jal         func_6EB1D0
    ctx->pc = 0x6EB0ECu;
    SET_GPR_U32(ctx, 31, 0x6EB0F4u);
    ctx->pc = 0x6EB1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB1D0u, 0x6EB0ECu, 0x6EB0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB0F4u;
label_6eb0f4:
    // 0x6eb0f4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6eb0f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6eb0f8:
    // 0x6eb0f8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6eb0f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6eb0fc:
    // 0x6eb0fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6eb0fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6eb100: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6eb100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6eb104: 0x3e00008  jr          $ra
    ctx->pc = 0x6EB104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EB108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB104u;
        // 0x6eb108: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EB104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EB10Cu;
    // 0x6eb10c: 0x0  nop
    ctx->pc = 0x6eb10cu;
    // NOP
}
