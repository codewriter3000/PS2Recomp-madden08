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

// Function: FUN_00797398
// Address: 0x797398 - 0x7974e0
void FUN_00797398_0x797398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00797398_0x797398");
#endif

    switch (ctx->pc) {
        case 0x7973bcu: goto label_7973bc;
        case 0x797400u: goto label_797400;
        case 0x79745cu: goto label_79745c;
        case 0x7974a8u: goto label_7974a8;
        default: break;
    }

    ctx->pc = 0x797398u;

    // 0x797398: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x797398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x79739c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x79739cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7973a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7973a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7973a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7973a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7973a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7973a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7973ac: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7973acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7973b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7973b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7973b4: 0xc1e59e8  jal         func_7967A0
    ctx->pc = 0x7973B4u;
    SET_GPR_U32(ctx, 31, 0x7973BCu);
    ctx->pc = 0x7973B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7973B4u;
    // 0x7973b8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7967A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7967A0u, 0x7973B4u, 0x7973BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7973BCu;
label_7973bc:
    // 0x7973bc: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7973bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7973c0: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x7973c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x7973c4: 0x8c460830  lw          $a2, 0x830($v0)
    ctx->pc = 0x7973c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2096)));
    // 0x7973c8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7973c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7973cc: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x7973ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x7973d0: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x7973d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7973d4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x7973d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7973d8: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7973D8u;
    {
        const bool branch_taken_0x7973d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7973DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7973D8u;
        // 0x7973dc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7973d8) {
            ctx->pc = 0x7973F4u;
            goto label_7973f4;
        }
    }
    ctx->pc = 0x7973E0u;
    // 0x7973e0: 0x14b1001a  bne         $a1, $s1, . + 4 + (0x1A << 2)
    ctx->pc = 0x7973E0u;
    {
        const bool branch_taken_0x7973e0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 17));
        ctx->pc = 0x7973E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7973E0u;
        // 0x7973e4: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7973e0) {
            ctx->pc = 0x79744Cu;
            goto label_79744c;
        }
    }
    ctx->pc = 0x7973E8u;
    // 0x7973e8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x7973e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x7973ec: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x7973ECu;
    {
        const bool branch_taken_0x7973ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7973F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7973ECu;
        // 0x7973f0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7973ec) {
            ctx->pc = 0x79744Cu;
            goto label_79744c;
        }
    }
    ctx->pc = 0x7973F4u;
label_7973f4:
    // 0x7973f4: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x7973f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7973f8: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x7973f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7973fc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7973fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_797400:
    // 0x797400: 0x14b10007  bne         $a1, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x797400u;
    {
        const bool branch_taken_0x797400 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 17));
        ctx->pc = 0x797404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797400u;
        // 0x797404: 0xc71821  addu        $v1, $a2, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x797400) {
            ctx->pc = 0x797420u;
            goto label_797420;
        }
    }
    ctx->pc = 0x797408u;
    // 0x797408: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x797408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x79740c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x79740Cu;
    {
        const bool branch_taken_0x79740c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x797410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79740Cu;
        // 0x797410: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79740c) {
            ctx->pc = 0x79743Cu;
            goto label_79743c;
        }
    }
    ctx->pc = 0x797414u;
    // 0x797414: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x797414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x797418: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x797418u;
    {
        const bool branch_taken_0x797418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797418u;
        // 0x79741c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x797418) {
            ctx->pc = 0x79743Cu;
            goto label_79743c;
        }
    }
    ctx->pc = 0x797420u;
label_797420:
    // 0x797420: 0x54910005  bnel        $a0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x797420u;
    {
        const bool branch_taken_0x797420 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 17));
        if (branch_taken_0x797420) {
            ctx->pc = 0x797424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x797420u;
            // 0x797424: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x797438u;
            goto label_797438;
        }
    }
    ctx->pc = 0x797428u;
    // 0x797428: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x797428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x79742c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x79742cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x797430: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x797430u;
    {
        const bool branch_taken_0x797430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x797434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797430u;
        // 0x797434: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x797430) {
            ctx->pc = 0x79743Cu;
            goto label_79743c;
        }
    }
    ctx->pc = 0x797438u;
label_797438:
    // 0x797438: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x797438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_79743c:
    // 0x79743c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x79743Cu;
    {
        const bool branch_taken_0x79743c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x79743c) {
            ctx->pc = 0x79744Cu;
            goto label_79744c;
        }
    }
    ctx->pc = 0x797444u;
    // 0x797444: 0x1240ffee  beqz        $s2, . + 4 + (-0x12 << 2)
    ctx->pc = 0x797444u;
    {
        const bool branch_taken_0x797444 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x797444) {
            ctx->pc = 0x797400u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_797400;
        }
    }
    ctx->pc = 0x79744Cu;
label_79744c:
    // 0x79744c: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x79744Cu;
    {
        const bool branch_taken_0x79744c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x797450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79744Cu;
        // 0x797450: 0x8e620830  lw          $v0, 0x830($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79744c) {
            ctx->pc = 0x797460u;
            goto label_797460;
        }
    }
    ctx->pc = 0x797454u;
    // 0x797454: 0xc1e4cba  jal         func_7932E8
    ctx->pc = 0x797454u;
    SET_GPR_U32(ctx, 31, 0x79745Cu);
    ctx->pc = 0x797458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x797454u;
    // 0x797458: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x797454u, 0x79745Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79745Cu;
label_79745c:
    // 0x79745c: 0x8e620830  lw          $v0, 0x830($s3)
    ctx->pc = 0x79745cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2096)));
label_797460:
    // 0x797460: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x797460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x797464: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x797464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x797468: 0x54600016  bnel        $v1, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x797468u;
    {
        const bool branch_taken_0x797468 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x797468) {
            ctx->pc = 0x79746Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x797468u;
            // 0x79746c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7974C4u;
            goto label_7974c4;
        }
    }
    ctx->pc = 0x797470u;
    // 0x797470: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x797470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x797474: 0x3c110095  lui         $s1, 0x95
    ctx->pc = 0x797474u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)149 << 16));
    // 0x797478: 0x8c43086c  lw          $v1, 0x86C($v0)
    ctx->pc = 0x797478u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x95086Cu));
    // 0x79747c: 0x26320838  addiu       $s2, $s1, 0x838
    ctx->pc = 0x79747cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 2104));
    // 0x797480: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x797480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x797484: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x797484u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x797488: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x797488u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x95083Cu));
    // 0x79748c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x79748cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x797490: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x797490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x797494: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x797494u;
    {
        const bool branch_taken_0x797494 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x797498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797494u;
        // 0x797498: 0x8e220838  lw          $v0, 0x838($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x797494) {
            ctx->pc = 0x7974C0u;
            goto label_7974c0;
        }
    }
    ctx->pc = 0x79749Cu;
    // 0x79749c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x79749cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7974a0: 0xc1e4cba  jal         func_7932E8
    ctx->pc = 0x7974A0u;
    SET_GPR_U32(ctx, 31, 0x7974A8u);
    ctx->pc = 0x7974A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7974A0u;
    // 0x7974a4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x7974A0u, 0x7974A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7974A8u;
label_7974a8:
    // 0x7974a8: 0x8e220838  lw          $v0, 0x838($s1)
    ctx->pc = 0x7974a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2104)));
    // 0x7974ac: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7974acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7974b0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x7974b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x7974b4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x7974b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7974b8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x7974b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x7974bc: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x7974bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_7974c0:
    // 0x7974c0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7974c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7974c4:
    // 0x7974c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7974c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7974c8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7974c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7974cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7974ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7974d0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7974d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7974d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7974d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7974d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7974D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7974DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7974D8u;
        // 0x7974dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7974D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7974E0u;
}
