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

// Function: FUN_004e57c8
// Address: 0x4e57c8 - 0x4e59a8
void FUN_004e57c8_0x4e57c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e57c8_0x4e57c8");
#endif

    switch (ctx->pc) {
        case 0x4e5820u: goto label_4e5820;
        case 0x4e58b0u: goto label_4e58b0;
        case 0x4e58c0u: goto label_4e58c0;
        case 0x4e590cu: goto label_4e590c;
        case 0x4e591cu: goto label_4e591c;
        default: break;
    }

    ctx->pc = 0x4e57c8u;

    // 0x4e57c8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4e57c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4e57cc: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4e57ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4e57d0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4e57d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4e57d4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4e57d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e57d8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4e57d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4e57dc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4e57dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e57e0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4e57e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4e57e4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4e57e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e57e8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4e57e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4e57ec: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x4e57ecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4e57f0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4e57f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4e57f4: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x4e57f4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4e57f8: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x4e57f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x4e57fc: 0x2416ffff  addiu       $s6, $zero, -0x1
    ctx->pc = 0x4e57fcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4e5800: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4e5800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4e5804: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x4e5804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x4e5808: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e5808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e580c: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x4e580cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4e5810: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x4E5810u;
    {
        const bool branch_taken_0x4e5810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5810u;
        // 0x4e5814: 0x2417ffff  addiu       $s7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5810) {
            ctx->pc = 0x4E5968u;
            goto label_4e5968;
        }
    }
    ctx->pc = 0x4E5818u;
    // 0x4e5818: 0x241e0002  addiu       $fp, $zero, 0x2
    ctx->pc = 0x4e5818u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e581c: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x4e581cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
label_4e5820:
    // 0x4e5820: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x4e5820u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4e5824: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x4e5824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x4e5828: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x4e5828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x4e582c: 0x24900004  addiu       $s0, $a0, 0x4
    ctx->pc = 0x4e582cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x4e5830: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x4e5830u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4e5834: 0x14430047  bne         $v0, $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x4E5834u;
    {
        const bool branch_taken_0x4e5834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E5838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5834u;
        // 0x4e5838: 0x26430001  addiu       $v1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5834) {
            ctx->pc = 0x4E5954u;
            goto label_4e5954;
        }
    }
    ctx->pc = 0x4E583Cu;
    // 0x4e583c: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x4e583cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4e5840: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4e5840u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5844: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4e5844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e5848: 0x1445000c  bne         $v0, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x4E5848u;
    {
        const bool branch_taken_0x4e5848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x4E584Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5848u;
        // 0x4e584c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5848) {
            ctx->pc = 0x4E587Cu;
            goto label_4e587c;
        }
    }
    ctx->pc = 0x4E5850u;
    // 0x4e5850: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x4e5850u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4e5854: 0x54450011  bnel        $v0, $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x4E5854u;
    {
        const bool branch_taken_0x4e5854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x4e5854) {
            ctx->pc = 0x4E5858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E5854u;
            // 0x4e5858: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E589Cu;
            goto label_4e589c;
        }
    }
    ctx->pc = 0x4E585Cu;
    // 0x4e585c: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x4e585cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x4e5860: 0x5445000e  bnel        $v0, $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x4E5860u;
    {
        const bool branch_taken_0x4e5860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x4e5860) {
            ctx->pc = 0x4E5864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E5860u;
            // 0x4e5864: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E589Cu;
            goto label_4e589c;
        }
    }
    ctx->pc = 0x4E5868u;
    // 0x4e5868: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x4e5868u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x4e586c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x4e586cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5870: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4e5870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4e5874: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4E5874u;
    {
        const bool branch_taken_0x4e5874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5874u;
        // 0x4e5878: 0x2180b  movn        $v1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5874) {
            ctx->pc = 0x4E589Cu;
            goto label_4e589c;
        }
    }
    ctx->pc = 0x4E587Cu;
label_4e587c:
    // 0x4e587c: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x4e587cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4e5880: 0x105e0006  beq         $v0, $fp, . + 4 + (0x6 << 2)
    ctx->pc = 0x4E5880u;
    {
        const bool branch_taken_0x4e5880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 30));
        ctx->pc = 0x4E5884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5880u;
        // 0x4e5884: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5880) {
            ctx->pc = 0x4E589Cu;
            goto label_4e589c;
        }
    }
    ctx->pc = 0x4E5888u;
    // 0x4e5888: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x4e5888u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x4e588c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x4e588cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5890: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4e5890u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5894: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4e5894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4e5898: 0x2300b  movn        $a2, $zero, $v0
    ctx->pc = 0x4e5898u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_4e589c:
    // 0x4e589c: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x4E589Cu;
    {
        const bool branch_taken_0x4e589c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e589c) {
            ctx->pc = 0x4E58F8u;
            goto label_4e58f8;
        }
    }
    ctx->pc = 0x4E58A4u;
    // 0x4e58a4: 0x92240002  lbu         $a0, 0x2($s1)
    ctx->pc = 0x4e58a4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4e58a8: 0xc1395d4  jal         func_4E5750
    ctx->pc = 0x4E58A8u;
    SET_GPR_U32(ctx, 31, 0x4E58B0u);
    ctx->pc = 0x4E58ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E58A8u;
    // 0x4e58ac: 0x92050002  lbu         $a1, 0x2($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E5750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E5750u, 0x4E58A8u, 0x4E58B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E58B0u;
label_4e58b0:
    // 0x4e58b0: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x4E58B0u;
    {
        const bool branch_taken_0x4e58b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E58B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E58B0u;
        // 0x4e58b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e58b0) {
            ctx->pc = 0x4E5950u;
            goto label_4e5950;
        }
    }
    ctx->pc = 0x4E58B8u;
    // 0x4e58b8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4E58B8u;
    SET_GPR_U32(ctx, 31, 0x4E58C0u);
    ctx->pc = 0x4E58BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E58B8u;
    // 0x4e58bc: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4E58B8u, 0x4E58C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E58C0u;
label_4e58c0:
    // 0x4e58c0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x4e58c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x4e58c4: 0x92040002  lbu         $a0, 0x2($s0)
    ctx->pc = 0x4e58c4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4e58c8: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x4e58c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4e58cc: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E58CCu;
    {
        const bool branch_taken_0x4e58cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4E58D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E58CCu;
        // 0x4e58d0: 0x22e03  sra         $a1, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e58cc) {
            ctx->pc = 0x4E58E0u;
            goto label_4e58e0;
        }
    }
    ctx->pc = 0x4E58D4u;
    // 0x4e58d4: 0x24a2000a  addiu       $v0, $a1, 0xA
    ctx->pc = 0x4e58d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 10));
    // 0x4e58d8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x4e58d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x4e58dc: 0x22e03  sra         $a1, $v0, 24
    ctx->pc = 0x4e58dcu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 24));
label_4e58e0:
    // 0x4e58e0: 0x2a5102a  slt         $v0, $s5, $a1
    ctx->pc = 0x4e58e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x4e58e4: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4E58E4u;
    {
        const bool branch_taken_0x4e58e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E58E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E58E4u;
        // 0x4e58e8: 0x121400  sll         $v0, $s2, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e58e4) {
            ctx->pc = 0x4E5950u;
            goto label_4e5950;
        }
    }
    ctx->pc = 0x4E58ECu;
    // 0x4e58ec: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x4e58ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e58f0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x4E58F0u;
    {
        const bool branch_taken_0x4e58f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E58F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E58F0u;
        // 0x4e58f4: 0x2b403  sra         $s6, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e58f0) {
            ctx->pc = 0x4E5950u;
            goto label_4e5950;
        }
    }
    ctx->pc = 0x4E58F8u;
label_4e58f8:
    // 0x4e58f8: 0x10c00016  beqz        $a2, . + 4 + (0x16 << 2)
    ctx->pc = 0x4E58F8u;
    {
        const bool branch_taken_0x4e58f8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E58FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E58F8u;
        // 0x4e58fc: 0x26430001  addiu       $v1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e58f8) {
            ctx->pc = 0x4E5954u;
            goto label_4e5954;
        }
    }
    ctx->pc = 0x4E5900u;
    // 0x4e5900: 0x92240002  lbu         $a0, 0x2($s1)
    ctx->pc = 0x4e5900u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4e5904: 0xc1395d4  jal         func_4E5750
    ctx->pc = 0x4E5904u;
    SET_GPR_U32(ctx, 31, 0x4E590Cu);
    ctx->pc = 0x4E5908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5904u;
    // 0x4e5908: 0x92050002  lbu         $a1, 0x2($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E5750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E5750u, 0x4E5904u, 0x4E590Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E590Cu;
label_4e590c:
    // 0x4e590c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4E590Cu;
    {
        const bool branch_taken_0x4e590c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E590Cu;
        // 0x4e5910: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e590c) {
            ctx->pc = 0x4E5950u;
            goto label_4e5950;
        }
    }
    ctx->pc = 0x4E5914u;
    // 0x4e5914: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4E5914u;
    SET_GPR_U32(ctx, 31, 0x4E591Cu);
    ctx->pc = 0x4E5918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5914u;
    // 0x4e5918: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4E5914u, 0x4E591Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E591Cu;
label_4e591c:
    // 0x4e591c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x4e591cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x4e5920: 0x92040002  lbu         $a0, 0x2($s0)
    ctx->pc = 0x4e5920u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4e5924: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x4e5924u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4e5928: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E5928u;
    {
        const bool branch_taken_0x4e5928 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4E592Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5928u;
        // 0x4e592c: 0x22e03  sra         $a1, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5928) {
            ctx->pc = 0x4E593Cu;
            goto label_4e593c;
        }
    }
    ctx->pc = 0x4E5930u;
    // 0x4e5930: 0x24a2000a  addiu       $v0, $a1, 0xA
    ctx->pc = 0x4e5930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 10));
    // 0x4e5934: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x4e5934u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x4e5938: 0x22e03  sra         $a1, $v0, 24
    ctx->pc = 0x4e5938u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 24));
label_4e593c:
    // 0x4e593c: 0x285102a  slt         $v0, $s4, $a1
    ctx->pc = 0x4e593cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x4e5940: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E5940u;
    {
        const bool branch_taken_0x4e5940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5940u;
        // 0x4e5944: 0x121400  sll         $v0, $s2, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5940) {
            ctx->pc = 0x4E5950u;
            goto label_4e5950;
        }
    }
    ctx->pc = 0x4E5948u;
    // 0x4e5948: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4e5948u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e594c: 0x2bc03  sra         $s7, $v0, 16
    ctx->pc = 0x4e594cu;
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 2), 16));
label_4e5950:
    // 0x4e5950: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x4e5950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_4e5954:
    // 0x4e5954: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x4e5954u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4e5958: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x4e5958u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x4e595c: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x4e595cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4e5960: 0x1440ffaf  bnez        $v0, . + 4 + (-0x51 << 2)
    ctx->pc = 0x4E5960u;
    {
        const bool branch_taken_0x4e5960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E5964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5960u;
        // 0x4e5964: 0x1210c0  sll         $v0, $s2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5960) {
            ctx->pc = 0x4E5820u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4e5820;
        }
    }
    ctx->pc = 0x4E5968u;
label_4e5968:
    // 0x4e5968: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x4e5968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4e596c: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x4e596cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5970: 0x76182a  slt         $v1, $v1, $s6
    ctx->pc = 0x4e5970u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x4e5974: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4e5974u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4e5978: 0x2c3100b  movn        $v0, $s6, $v1
    ctx->pc = 0x4e5978u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 22));
    // 0x4e597c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4e597cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4e5980: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4e5980u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4e5984: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4e5984u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e5988: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4e5988u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e598c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4e598cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e5990: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4e5990u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e5994: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x4e5994u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e5998: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x4e5998u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e599c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e599cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e59a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4E59A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E59A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E59A0u;
        // 0x4e59a4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E59A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E59A8u;
}
