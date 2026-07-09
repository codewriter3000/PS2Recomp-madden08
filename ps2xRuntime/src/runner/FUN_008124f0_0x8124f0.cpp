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

// Function: FUN_008124f0
// Address: 0x8124f0 - 0x812728
void FUN_008124f0_0x8124f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008124f0_0x8124f0");
#endif

    switch (ctx->pc) {
        case 0x812550u: goto label_812550;
        case 0x812568u: goto label_812568;
        case 0x81257cu: goto label_81257c;
        case 0x8125b8u: goto label_8125b8;
        case 0x8125f8u: goto label_8125f8;
        case 0x812604u: goto label_812604;
        case 0x812668u: goto label_812668;
        case 0x8126a8u: goto label_8126a8;
        case 0x8126b4u: goto label_8126b4;
        default: break;
    }

    ctx->pc = 0x8124f0u;

    // 0x8124f0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x8124f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x8124f4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x8124f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x8124f8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x8124f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x8124fc: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x8124fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x812500: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x812500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x812504: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x812504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x812508: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x812508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x81250c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x81250cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x812510: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x812510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x812514: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x812514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x812518: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x812518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x81251c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x81251Cu;
    {
        const bool branch_taken_0x81251c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x812520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81251Cu;
        // 0x812520: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81251c) {
            ctx->pc = 0x812530u;
            goto label_812530;
        }
    }
    ctx->pc = 0x812524u;
    // 0x812524: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x812524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x812528: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x812528u;
    {
        const bool branch_taken_0x812528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81252Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812528u;
        // 0x81252c: 0x2452d720  addiu       $s2, $v0, -0x28E0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812528) {
            ctx->pc = 0x812534u;
            goto label_812534;
        }
    }
    ctx->pc = 0x812530u;
label_812530:
    // 0x812530: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x812530u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_812534:
    // 0x812534: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x812534u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x812538: 0xaf802098  sw          $zero, 0x2098($gp)
    ctx->pc = 0x812538u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8344), GPR_U32(ctx, 0));
    // 0x81253c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x81253cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x812540: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x812540u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x812544: 0x2484d8d0  addiu       $a0, $a0, -0x2730
    ctx->pc = 0x812544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957264));
    // 0x812548: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x812548u;
    SET_GPR_U32(ctx, 31, 0x812550u);
    ctx->pc = 0x81254Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x812548u;
    // 0x81254c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x812548u, 0x812550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x812550u;
label_812550:
    // 0x812550: 0x8f82209c  lw          $v0, 0x209C($gp)
    ctx->pc = 0x812550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8348)));
    // 0x812554: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x812554u;
    {
        const bool branch_taken_0x812554 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x812558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812554u;
        // 0x812558: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812554) {
            ctx->pc = 0x81258Cu;
            goto label_81258c;
        }
    }
    ctx->pc = 0x81255Cu;
    // 0x81255c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x81255cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x812560: 0x2451d8e0  addiu       $s1, $v0, -0x2720
    ctx->pc = 0x812560u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957280));
    // 0x812564: 0x0  nop
    ctx->pc = 0x812564u;
    // NOP
label_812568:
    // 0x812568: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x812568u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x81256c: 0x2665d8d0  addiu       $a1, $s3, -0x2730
    ctx->pc = 0x81256cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294957264));
    // 0x812570: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x812570u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x812574: 0xc2048b8  jal         func_8122E0
    ctx->pc = 0x812574u;
    SET_GPR_U32(ctx, 31, 0x81257Cu);
    ctx->pc = 0x812578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x812574u;
    // 0x812578: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8122E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8122E0u, 0x812574u, 0x81257Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81257Cu;
label_81257c:
    // 0x81257c: 0x8f82209c  lw          $v0, 0x209C($gp)
    ctx->pc = 0x81257cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8348)));
    // 0x812580: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x812580u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x812584: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x812584u;
    {
        const bool branch_taken_0x812584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x812588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812584u;
        // 0x812588: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812584) {
            ctx->pc = 0x812568u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_812568;
        }
    }
    ctx->pc = 0x81258Cu;
label_81258c:
    // 0x81258c: 0x8f822098  lw          $v0, 0x2098($gp)
    ctx->pc = 0x81258cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8344)));
    // 0x812590: 0x2c420010  sltiu       $v0, $v0, 0x10
    ctx->pc = 0x812590u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x812594: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x812594u;
    {
        const bool branch_taken_0x812594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x812598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812594u;
        // 0x812598: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812594) {
            ctx->pc = 0x812650u;
            goto label_812650;
        }
    }
    ctx->pc = 0x81259Cu;
    // 0x81259c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x81259cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x8125a0: 0x245ed8d0  addiu       $fp, $v0, -0x2730
    ctx->pc = 0x8125a0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957264));
    // 0x8125a4: 0x2477d6f0  addiu       $s7, $v1, -0x2910
    ctx->pc = 0x8125a4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956784));
    // 0x8125a8: 0x3c0b02d  daddu       $s6, $fp, $zero
    ctx->pc = 0x8125a8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8125ac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x8125acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8125b0: 0x123080  sll         $a2, $s2, 2
    ctx->pc = 0x8125b0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x8125b4: 0x0  nop
    ctx->pc = 0x8125b4u;
    // NOP
label_8125b8:
    // 0x8125b8: 0xde1821  addu        $v1, $a2, $fp
    ctx->pc = 0x8125b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 30)));
    // 0x8125bc: 0xd72021  addu        $a0, $a2, $s7
    ctx->pc = 0x8125bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 23)));
    // 0x8125c0: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x8125c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8125c4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x8125c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8125c8: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x8125c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x8125cc: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x8125CCu;
    {
        const bool branch_taken_0x8125cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8125D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8125CCu;
        // 0x8125d0: 0x26540001  addiu       $s4, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8125cc) {
            ctx->pc = 0x812638u;
            goto label_812638;
        }
    }
    ctx->pc = 0x8125D4u;
    // 0x8125d4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x8125d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x8125d8: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x8125d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x8125dc: 0x2463d6f0  addiu       $v1, $v1, -0x2910
    ctx->pc = 0x8125dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956784));
    // 0x8125e0: 0x568821  addu        $s1, $v0, $s6
    ctx->pc = 0x8125e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x8125e4: 0xc39821  addu        $s3, $a2, $v1
    ctx->pc = 0x8125e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x8125e8: 0x3c150096  lui         $s5, 0x96
    ctx->pc = 0x8125e8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)150 << 16));
    // 0x8125ec: 0xd68021  addu        $s0, $a2, $s6
    ctx->pc = 0x8125ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 22)));
    // 0x8125f0: 0x8f85209c  lw          $a1, 0x209C($gp)
    ctx->pc = 0x8125f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8348)));
    // 0x8125f4: 0x0  nop
    ctx->pc = 0x8125f4u;
    // NOP
label_8125f8:
    // 0x8125f8: 0x26a4d8e0  addiu       $a0, $s5, -0x2720
    ctx->pc = 0x8125f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294957280));
    // 0x8125fc: 0xc204914  jal         func_812450
    ctx->pc = 0x8125FCu;
    SET_GPR_U32(ctx, 31, 0x812604u);
    ctx->pc = 0x812600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8125FCu;
    // 0x812600: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x812450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x812450u, 0x8125FCu, 0x812604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x812604u;
label_812604:
    // 0x812604: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x812604u;
    {
        const bool branch_taken_0x812604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x812604) {
            ctx->pc = 0x812608u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x812604u;
            // 0x812608: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x81263Cu;
            goto label_81263c;
        }
    }
    ctx->pc = 0x81260Cu;
    // 0x81260c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x81260cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x812610: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x812610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x812614: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x812614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x812618: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x812618u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x81261c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x81261cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x812620: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x812620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x812624: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x812624u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x812628: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x812628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x81262c: 0x83202b  sltu        $a0, $a0, $v1
    ctx->pc = 0x81262cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x812630: 0x1480fff1  bnez        $a0, . + 4 + (-0xF << 2)
    ctx->pc = 0x812630u;
    {
        const bool branch_taken_0x812630 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x812634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812630u;
        // 0x812634: 0x8f85209c  lw          $a1, 0x209C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812630) {
            ctx->pc = 0x8125F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8125f8;
        }
    }
    ctx->pc = 0x812638u;
label_812638:
    // 0x812638: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x812638u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_81263c:
    // 0x81263c: 0x2e420003  sltiu       $v0, $s2, 0x3
    ctx->pc = 0x81263cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x812640: 0x5440ffdd  bnel        $v0, $zero, . + 4 + (-0x23 << 2)
    ctx->pc = 0x812640u;
    {
        const bool branch_taken_0x812640 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x812640) {
            ctx->pc = 0x812644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x812640u;
            // 0x812644: 0x123080  sll         $a2, $s2, 2 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8125B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8125b8;
        }
    }
    ctx->pc = 0x812648u;
    // 0x812648: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x812648u;
    {
        const bool branch_taken_0x812648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812648u;
        // 0x81264c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812648) {
            ctx->pc = 0x8126FCu;
            goto label_8126fc;
        }
    }
    ctx->pc = 0x812650u;
label_812650:
    // 0x812650: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x812650u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x812654: 0x245ed8d0  addiu       $fp, $v0, -0x2730
    ctx->pc = 0x812654u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957264));
    // 0x812658: 0x2477d700  addiu       $s7, $v1, -0x2900
    ctx->pc = 0x812658u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956800));
    // 0x81265c: 0x3c0b02d  daddu       $s6, $fp, $zero
    ctx->pc = 0x81265cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x812660: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x812660u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x812664: 0x123080  sll         $a2, $s2, 2
    ctx->pc = 0x812664u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_812668:
    // 0x812668: 0xde1821  addu        $v1, $a2, $fp
    ctx->pc = 0x812668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 30)));
    // 0x81266c: 0xd72021  addu        $a0, $a2, $s7
    ctx->pc = 0x81266cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 23)));
    // 0x812670: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x812670u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x812674: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x812674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x812678: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x812678u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x81267c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x81267Cu;
    {
        const bool branch_taken_0x81267c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x812680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81267Cu;
        // 0x812680: 0x26540001  addiu       $s4, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81267c) {
            ctx->pc = 0x8126E8u;
            goto label_8126e8;
        }
    }
    ctx->pc = 0x812684u;
    // 0x812684: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x812684u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x812688: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x812688u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x81268c: 0x2463d700  addiu       $v1, $v1, -0x2900
    ctx->pc = 0x81268cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956800));
    // 0x812690: 0x568821  addu        $s1, $v0, $s6
    ctx->pc = 0x812690u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x812694: 0xc39821  addu        $s3, $a2, $v1
    ctx->pc = 0x812694u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x812698: 0x3c150096  lui         $s5, 0x96
    ctx->pc = 0x812698u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)150 << 16));
    // 0x81269c: 0xd68021  addu        $s0, $a2, $s6
    ctx->pc = 0x81269cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 22)));
    // 0x8126a0: 0x8f85209c  lw          $a1, 0x209C($gp)
    ctx->pc = 0x8126a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8348)));
    // 0x8126a4: 0x0  nop
    ctx->pc = 0x8126a4u;
    // NOP
label_8126a8:
    // 0x8126a8: 0x26a4d8e0  addiu       $a0, $s5, -0x2720
    ctx->pc = 0x8126a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294957280));
    // 0x8126ac: 0xc204914  jal         func_812450
    ctx->pc = 0x8126ACu;
    SET_GPR_U32(ctx, 31, 0x8126B4u);
    ctx->pc = 0x8126B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8126ACu;
    // 0x8126b0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x812450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x812450u, 0x8126ACu, 0x8126B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8126B4u;
label_8126b4:
    // 0x8126b4: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x8126B4u;
    {
        const bool branch_taken_0x8126b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8126b4) {
            ctx->pc = 0x8126B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8126B4u;
            // 0x8126b8: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8126ECu;
            goto label_8126ec;
        }
    }
    ctx->pc = 0x8126BCu;
    // 0x8126bc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x8126bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8126c0: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x8126c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x8126c4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8126c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8126c8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x8126c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x8126cc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x8126ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x8126d0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8126d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8126d4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x8126d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x8126d8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x8126d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8126dc: 0x83202b  sltu        $a0, $a0, $v1
    ctx->pc = 0x8126dcu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x8126e0: 0x1480fff1  bnez        $a0, . + 4 + (-0xF << 2)
    ctx->pc = 0x8126E0u;
    {
        const bool branch_taken_0x8126e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x8126E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8126E0u;
        // 0x8126e4: 0x8f85209c  lw          $a1, 0x209C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8126e0) {
            ctx->pc = 0x8126A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8126a8;
        }
    }
    ctx->pc = 0x8126E8u;
label_8126e8:
    // 0x8126e8: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x8126e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_8126ec:
    // 0x8126ec: 0x2e420003  sltiu       $v0, $s2, 0x3
    ctx->pc = 0x8126ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x8126f0: 0x5440ffdd  bnel        $v0, $zero, . + 4 + (-0x23 << 2)
    ctx->pc = 0x8126F0u;
    {
        const bool branch_taken_0x8126f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8126f0) {
            ctx->pc = 0x8126F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8126F0u;
            // 0x8126f4: 0x123080  sll         $a2, $s2, 2 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x812668u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_812668;
        }
    }
    ctx->pc = 0x8126F8u;
    // 0x8126f8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x8126f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_8126fc:
    // 0x8126fc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x8126fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x812700: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x812700u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x812704: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x812704u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x812708: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x812708u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x81270c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x81270cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x812710: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x812710u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x812714: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x812714u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x812718: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x812718u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81271c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81271cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x812720: 0x3e00008  jr          $ra
    ctx->pc = 0x812720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x812724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812720u;
        // 0x812724: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x812720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x812728u;
}
