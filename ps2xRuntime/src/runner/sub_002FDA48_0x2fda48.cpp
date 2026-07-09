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

// Function: sub_002FDA48
// Address: 0x2fda48 - 0x2fdca0
void sub_002FDA48_0x2fda48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FDA48_0x2fda48");
#endif

    switch (ctx->pc) {
        case 0x2fda68u: goto label_2fda68;
        case 0x2fda7cu: goto label_2fda7c;
        case 0x2fda94u: goto label_2fda94;
        case 0x2fdaa8u: goto label_2fdaa8;
        case 0x2fdb2cu: goto label_2fdb2c;
        case 0x2fdb50u: goto label_2fdb50;
        case 0x2fdb78u: goto label_2fdb78;
        case 0x2fdba0u: goto label_2fdba0;
        case 0x2fdbb4u: goto label_2fdbb4;
        case 0x2fdbe8u: goto label_2fdbe8;
        case 0x2fdc10u: goto label_2fdc10;
        case 0x2fdc2cu: goto label_2fdc2c;
        case 0x2fdc40u: goto label_2fdc40;
        case 0x2fdc54u: goto label_2fdc54;
        case 0x2fdc6cu: goto label_2fdc6c;
        default: break;
    }

    ctx->pc = 0x2fda48u;

    // 0x2fda48: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2fda48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2fda4c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2fda4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2fda50: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2fda50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fda54: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2fda54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2fda58: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2fda58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2fda5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2fda5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2fda60: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x2FDA60u;
    SET_GPR_U32(ctx, 31, 0x2FDA68u);
    ctx->pc = 0x2FDA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDA60u;
    // 0x2fda64: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2FDA60u, 0x2FDA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDA68u;
label_2fda68:
    // 0x2fda68: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x2fda68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2fda6c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FDA6Cu;
    {
        const bool branch_taken_0x2fda6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2FDA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDA6Cu;
        // 0x2fda70: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fda6c) {
            ctx->pc = 0x2FDA80u;
            goto label_2fda80;
        }
    }
    ctx->pc = 0x2FDA74u;
    // 0x2fda74: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x2FDA74u;
    SET_GPR_U32(ctx, 31, 0x2FDA7Cu);
    ctx->pc = 0x2FDA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDA74u;
    // 0x2fda78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FDA74u, 0x2FDA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDA7Cu;
label_2fda7c:
    // 0x2fda7c: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x2fda7cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fda80:
    // 0x2fda80: 0x5600000c  bnel        $s0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x2FDA80u;
    {
        const bool branch_taken_0x2fda80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fda80) {
            ctx->pc = 0x2FDA84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FDA80u;
            // 0x2fda84: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FDAB4u;
            goto label_2fdab4;
        }
    }
    ctx->pc = 0x2FDA88u;
    // 0x2fda88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fda88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fda8c: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x2FDA8Cu;
    SET_GPR_U32(ctx, 31, 0x2FDA94u);
    ctx->pc = 0x2FDA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDA8Cu;
    // 0x2fda90: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2FDA8Cu, 0x2FDA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDA94u;
label_2fda94:
    // 0x2fda94: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2fda94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2fda98: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FDA98u;
    {
        const bool branch_taken_0x2fda98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2fda98) {
            ctx->pc = 0x2FDAACu;
            goto label_2fdaac;
        }
    }
    ctx->pc = 0x2FDAA0u;
    // 0x2fdaa0: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x2FDAA0u;
    SET_GPR_U32(ctx, 31, 0x2FDAA8u);
    ctx->pc = 0x2FDAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDAA0u;
    // 0x2fdaa4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FDAA0u, 0x2FDAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDAA8u;
label_2fdaa8:
    // 0x2fdaa8: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x2fdaa8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fdaac:
    // 0x2fdaac: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2FDAACu;
    {
        const bool branch_taken_0x2fdaac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fdaac) {
            ctx->pc = 0x2FDAB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FDAACu;
            // 0x2fdab0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FDAB4u;
            goto label_2fdab4;
        }
    }
    ctx->pc = 0x2FDAB4u;
label_2fdab4:
    // 0x2fdab4: 0x1240005f  beqz        $s2, . + 4 + (0x5F << 2)
    ctx->pc = 0x2FDAB4u;
    {
        const bool branch_taken_0x2fdab4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDAB4u;
        // 0x2fdab8: 0x3c030200  lui         $v1, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)512 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdab4) {
            ctx->pc = 0x2FDC34u;
            goto label_2fdc34;
        }
    }
    ctx->pc = 0x2FDABCu;
    // 0x2fdabc: 0x8e300048  lw          $s0, 0x48($s1)
    ctx->pc = 0x2fdabcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x2fdac0: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2fdac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2fdac4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2fdac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2fdac8: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x2FDAC8u;
    {
        const bool branch_taken_0x2fdac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDAC8u;
        // 0x2fdacc: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdac8) {
            ctx->pc = 0x2FDB80u;
            goto label_2fdb80;
        }
    }
    ctx->pc = 0x2FDAD0u;
    // 0x2fdad0: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x2fdad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2fdad4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2fdad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fdad8: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FDAD8u;
    {
        const bool branch_taken_0x2fdad8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2fdad8) {
            ctx->pc = 0x2FDADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FDAD8u;
            // 0x2fdadc: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FDAE8u;
            goto label_2fdae8;
        }
    }
    ctx->pc = 0x2FDAE0u;
    // 0x2fdae0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2FDAE0u;
    {
        const bool branch_taken_0x2fdae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDAE0u;
        // 0x2fdae4: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdae0) {
            ctx->pc = 0x2FDAF0u;
            goto label_2fdaf0;
        }
    }
    ctx->pc = 0x2FDAE8u;
label_2fdae8:
    // 0x2fdae8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2fdae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2fdaec: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x2fdaecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_2fdaf0:
    // 0x2fdaf0: 0x8e070018  lw          $a3, 0x18($s0)
    ctx->pc = 0x2fdaf0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2fdaf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2fdaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fdaf8: 0x14e20006  bne         $a3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2FDAF8u;
    {
        const bool branch_taken_0x2fdaf8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x2FDAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDAF8u;
        // 0x2fdafc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdaf8) {
            ctx->pc = 0x2FDB14u;
            goto label_2fdb14;
        }
    }
    ctx->pc = 0x2FDB00u;
    // 0x2fdb00: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x2fdb00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2fdb04: 0x14470004  bne         $v0, $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FDB04u;
    {
        const bool branch_taken_0x2fdb04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x2fdb04) {
            ctx->pc = 0x2FDB18u;
            goto label_2fdb18;
        }
    }
    ctx->pc = 0x2FDB0Cu;
    // 0x2fdb0c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2FDB0Cu;
    {
        const bool branch_taken_0x2fdb0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDB0Cu;
        // 0x2fdb10: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdb0c) {
            ctx->pc = 0x2FDB80u;
            goto label_2fdb80;
        }
    }
    ctx->pc = 0x2FDB14u;
label_2fdb14:
    // 0x2fdb14: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x2fdb14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_2fdb18:
    // 0x2fdb18: 0x54e20006  bnel        $a3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2FDB18u;
    {
        const bool branch_taken_0x2fdb18 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x2fdb18) {
            ctx->pc = 0x2FDB1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FDB18u;
            // 0x2fdb1c: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FDB34u;
            goto label_2fdb34;
        }
    }
    ctx->pc = 0x2FDB20u;
    // 0x2fdb20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fdb20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdb24: 0xc0bf4b4  jal         func_2FD2D0
    ctx->pc = 0x2FDB24u;
    SET_GPR_U32(ctx, 31, 0x2FDB2Cu);
    ctx->pc = 0x2FDB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDB24u;
    // 0x2fdb28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FD2D0u, 0x2FDB24u, 0x2FDB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDB2Cu;
label_2fdb2c:
    // 0x2fdb2c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2FDB2Cu;
    {
        const bool branch_taken_0x2fdb2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDB2Cu;
        // 0x2fdb30: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdb2c) {
            ctx->pc = 0x2FDB84u;
            goto label_2fdb84;
        }
    }
    ctx->pc = 0x2FDB34u;
label_2fdb34:
    // 0x2fdb34: 0x3c120200  lui         $s2, 0x200
    ctx->pc = 0x2fdb34u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)512 << 16));
    // 0x2fdb38: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x2fdb38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x2fdb3c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2FDB3Cu;
    {
        const bool branch_taken_0x2fdb3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDB3Cu;
        // 0x2fdb40: 0x26050024  addiu       $a1, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdb3c) {
            ctx->pc = 0x2FDB80u;
            goto label_2fdb80;
        }
    }
    ctx->pc = 0x2FDB44u;
    // 0x2fdb44: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x2fdb44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x2fdb48: 0xc0c436a  jal         func_310DA8
    ctx->pc = 0x2FDB48u;
    SET_GPR_U32(ctx, 31, 0x2FDB50u);
    ctx->pc = 0x2FDB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDB48u;
    // 0x2fdb4c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x310DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x310DA8u, 0x2FDB48u, 0x2FDB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDB50u;
label_2fdb50:
    // 0x2fdb50: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2fdb50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2fdb54: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x2fdb54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x2fdb58: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2FDB58u;
    {
        const bool branch_taken_0x2fdb58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDB58u;
        // 0x2fdb5c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdb58) {
            ctx->pc = 0x2FDB80u;
            goto label_2fdb80;
        }
    }
    ctx->pc = 0x2FDB60u;
    // 0x2fdb60: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x2fdb60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2fdb64: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2fdb64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2fdb68: 0x61023  negu        $v0, $a2
    ctx->pc = 0x2fdb68u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    // 0x2fdb6c: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x2fdb6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x2fdb70: 0xc0c4438  jal         func_3110E0
    ctx->pc = 0x2FDB70u;
    SET_GPR_U32(ctx, 31, 0x2FDB78u);
    ctx->pc = 0x2FDB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDB70u;
    // 0x2fdb74: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3110E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3110E0u, 0x2FDB70u, 0x2FDB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDB78u;
label_2fdb78:
    // 0x2fdb78: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2fdb78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2fdb7c: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x2fdb7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
label_2fdb80:
    // 0x2fdb80: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2fdb80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_2fdb84:
    // 0x2fdb84: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x2fdb84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x2fdb88: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2fdb88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2fdb8c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2FDB8Cu;
    {
        const bool branch_taken_0x2fdb8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDB8Cu;
        // 0x2fdb90: 0x3c030089  lui         $v1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdb8c) {
            ctx->pc = 0x2FDBC0u;
            goto label_2fdbc0;
        }
    }
    ctx->pc = 0x2FDB94u;
    // 0x2fdb94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fdb94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdb98: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x2FDB98u;
    SET_GPR_U32(ctx, 31, 0x2FDBA0u);
    ctx->pc = 0x2FDB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDB98u;
    // 0x2fdb9c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2FDB98u, 0x2FDBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDBA0u;
label_2fdba0:
    // 0x2fdba0: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2fdba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2fdba4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FDBA4u;
    {
        const bool branch_taken_0x2fdba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2fdba4) {
            ctx->pc = 0x2FDBB8u;
            goto label_2fdbb8;
        }
    }
    ctx->pc = 0x2FDBACu;
    // 0x2fdbac: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x2FDBACu;
    SET_GPR_U32(ctx, 31, 0x2FDBB4u);
    ctx->pc = 0x2FDBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDBACu;
    // 0x2fdbb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FDBACu, 0x2FDBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDBB4u;
label_2fdbb4:
    // 0x2fdbb4: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x2fdbb4u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fdbb8:
    // 0x2fdbb8: 0x1240000b  beqz        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x2FDBB8u;
    {
        const bool branch_taken_0x2fdbb8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDBB8u;
        // 0x2fdbbc: 0x3c030089  lui         $v1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdbb8) {
            ctx->pc = 0x2FDBE8u;
            goto label_2fdbe8;
        }
    }
    ctx->pc = 0x2FDBC0u;
label_2fdbc0:
    // 0x2fdbc0: 0xdc621640  ld          $v0, 0x1640($v1)
    ctx->pc = 0x2fdbc0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 5696)));
    // 0x2fdbc4: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x2fdbc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x2fdbc8: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2FDBC8u;
    {
        const bool branch_taken_0x2fdbc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fdbc8) {
            ctx->pc = 0x2FDBCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FDBC8u;
            // 0x2fdbcc: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FDBECu;
            goto label_2fdbec;
        }
    }
    ctx->pc = 0x2FDBD0u;
    // 0x2fdbd0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fdbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x2fdbd4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fdbd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdbd8: 0x8c461628  lw          $a2, 0x1628($v0)
    ctx->pc = 0x2fdbd8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x891628u));
    // 0x2fdbdc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2fdbdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2fdbe0: 0xc0bf528  jal         func_2FD4A0
    ctx->pc = 0x2FDBE0u;
    SET_GPR_U32(ctx, 31, 0x2FDBE8u);
    ctx->pc = 0x2FDBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDBE0u;
    // 0x2fdbe4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FD4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FD4A0u, 0x2FDBE0u, 0x2FDBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDBE8u;
label_2fdbe8:
    // 0x2fdbe8: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2fdbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_2fdbec:
    // 0x2fdbec: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x2fdbecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x2fdbf0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2fdbf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2fdbf4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2FDBF4u;
    {
        const bool branch_taken_0x2fdbf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDBF4u;
        // 0x2fdbf8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdbf4) {
            ctx->pc = 0x2FDC24u;
            goto label_2fdc24;
        }
    }
    ctx->pc = 0x2FDBFCu;
    // 0x2fdbfc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fdbfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdc00: 0x8c461628  lw          $a2, 0x1628($v0)
    ctx->pc = 0x2fdc00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5672)));
    // 0x2fdc04: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2fdc04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fdc08: 0xc0bf528  jal         func_2FD4A0
    ctx->pc = 0x2FDC08u;
    SET_GPR_U32(ctx, 31, 0x2FDC10u);
    ctx->pc = 0x2FDC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDC08u;
    // 0x2fdc0c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FD4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FD4A0u, 0x2FDC08u, 0x2FDC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDC10u;
label_2fdc10:
    // 0x2fdc10: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x2fdc10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2fdc14: 0x3c02feff  lui         $v0, 0xFEFF
    ctx->pc = 0x2fdc14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65279 << 16));
    // 0x2fdc18: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2fdc18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2fdc1c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x2fdc1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2fdc20: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x2fdc20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_2fdc24:
    // 0x2fdc24: 0xc0c1362  jal         func_304D88
    ctx->pc = 0x2FDC24u;
    SET_GPR_U32(ctx, 31, 0x2FDC2Cu);
    ctx->pc = 0x2FDC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDC24u;
    // 0x2fdc28: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304D88u, 0x2FDC24u, 0x2FDC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDC2Cu;
label_2fdc2c:
    // 0x2fdc2c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2FDC2Cu;
    {
        const bool branch_taken_0x2fdc2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDC2Cu;
        // 0x2fdc30: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdc2c) {
            ctx->pc = 0x2FDC70u;
            goto label_2fdc70;
        }
    }
    ctx->pc = 0x2FDC34u;
label_2fdc34:
    // 0x2fdc34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fdc34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdc38: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x2FDC38u;
    SET_GPR_U32(ctx, 31, 0x2FDC40u);
    ctx->pc = 0x2FDC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDC38u;
    // 0x2fdc3c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2FDC38u, 0x2FDC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDC40u;
label_2fdc40:
    // 0x2fdc40: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x2fdc40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2fdc44: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FDC44u;
    {
        const bool branch_taken_0x2fdc44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2fdc44) {
            ctx->pc = 0x2FDC58u;
            goto label_2fdc58;
        }
    }
    ctx->pc = 0x2FDC4Cu;
    // 0x2fdc4c: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x2FDC4Cu;
    SET_GPR_U32(ctx, 31, 0x2FDC54u);
    ctx->pc = 0x2FDC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDC4Cu;
    // 0x2fdc50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FDC4Cu, 0x2FDC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDC54u;
label_2fdc54:
    // 0x2fdc54: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x2fdc54u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fdc58:
    // 0x2fdc58: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FDC58u;
    {
        const bool branch_taken_0x2fdc58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDC58u;
        // 0x2fdc5c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdc58) {
            ctx->pc = 0x2FDC70u;
            goto label_2fdc70;
        }
    }
    ctx->pc = 0x2FDC60u;
    // 0x2fdc60: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x2fdc60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x2fdc64: 0xc0c1362  jal         func_304D88
    ctx->pc = 0x2FDC64u;
    SET_GPR_U32(ctx, 31, 0x2FDC6Cu);
    ctx->pc = 0x2FDC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDC64u;
    // 0x2fdc68: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304D88u, 0x2FDC64u, 0x2FDC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDC6Cu;
label_2fdc6c:
    // 0x2fdc6c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2fdc6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2fdc70:
    // 0x2fdc70: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2fdc70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2fdc74: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2fdc74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2fdc78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fdc78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fdc7c: 0x3e00008  jr          $ra
    ctx->pc = 0x2FDC7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FDC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDC7Cu;
        // 0x2fdc80: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FDC7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FDC84u;
    // 0x2fdc84: 0x0  nop
    ctx->pc = 0x2fdc84u;
    // NOP
    // 0x2fdc88: 0x0  nop
    ctx->pc = 0x2fdc88u;
    // NOP
    // 0x2fdc8c: 0x0  nop
    ctx->pc = 0x2fdc8cu;
    // NOP
    // 0x2fdc90: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2fdc90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2fdc94: 0x0  nop
    ctx->pc = 0x2fdc94u;
    // NOP
    // 0x2fdc98: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2fdc98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2fdc9c: 0x0  nop
    ctx->pc = 0x2fdc9cu;
    // NOP
}
