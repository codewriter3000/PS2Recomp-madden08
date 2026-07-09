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

// Function: sub_003DF448
// Address: 0x3df448 - 0x3df5c0
void sub_003DF448_0x3df448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DF448_0x3df448");
#endif

    switch (ctx->pc) {
        case 0x3df47cu: goto label_3df47c;
        case 0x3df48cu: goto label_3df48c;
        case 0x3df544u: goto label_3df544;
        case 0x3df570u: goto label_3df570;
        default: break;
    }

    ctx->pc = 0x3df448u;

    // 0x3df448: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x3df448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x3df44c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x3df44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x3df450: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x3df450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x3df454: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3df454u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df458: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x3df458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x3df45c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3df45cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df460: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x3df460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x3df464: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x3df464u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df468: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x3df468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x3df46c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3df46cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df470: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3df470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x3df474: 0xc0f7d10  jal         func_3DF440
    ctx->pc = 0x3DF474u;
    SET_GPR_U32(ctx, 31, 0x3DF47Cu);
    ctx->pc = 0x3DF478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DF474u;
    // 0x3df478: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF440u, 0x3DF474u, 0x3DF47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DF47Cu;
label_3df47c:
    // 0x3df47c: 0x6210005  bgez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3DF47Cu;
    {
        const bool branch_taken_0x3df47c = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x3DF480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF47Cu;
        // 0x3df480: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3df47c) {
            ctx->pc = 0x3DF494u;
            goto label_3df494;
        }
    }
    ctx->pc = 0x3DF484u;
    // 0x3df484: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3DF484u;
    SET_GPR_U32(ctx, 31, 0x3DF48Cu);
    ctx->pc = 0x3DF488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DF484u;
    // 0x3df488: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3DF484u, 0x3DF48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DF48Cu;
label_3df48c:
    // 0x3df48c: 0x24510001  addiu       $s1, $v0, 0x1
    ctx->pc = 0x3df48cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3df490: 0x2631000c  addiu       $s1, $s1, 0xC
    ctx->pc = 0x3df490u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3df494:
    // 0x3df494: 0x106e03  sra         $t5, $s0, 24
    ctx->pc = 0x3df494u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 16), 24));
    // 0x3df498: 0x111603  sra         $v0, $s1, 24
    ctx->pc = 0x3df498u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 17), 24));
    // 0x3df49c: 0x111c03  sra         $v1, $s1, 16
    ctx->pc = 0x3df49cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 17), 16));
    // 0x3df4a0: 0x102c03  sra         $a1, $s0, 16
    ctx->pc = 0x3df4a0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 16), 16));
    // 0x3df4a4: 0x103203  sra         $a2, $s0, 8
    ctx->pc = 0x3df4a4u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 16), 8));
    // 0x3df4a8: 0x123e03  sra         $a3, $s2, 24
    ctx->pc = 0x3df4a8u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 18), 24));
    // 0x3df4ac: 0x124403  sra         $t0, $s2, 16
    ctx->pc = 0x3df4acu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 18), 16));
    // 0x3df4b0: 0x124a03  sra         $t1, $s2, 8
    ctx->pc = 0x3df4b0u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 18), 8));
    // 0x3df4b4: 0x240a000c  addiu       $t2, $zero, 0xC
    ctx->pc = 0x3df4b4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3df4b8: 0x27ab0010  addiu       $t3, $sp, 0x10
    ctx->pc = 0x3df4b8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3df4bc: 0x262cfff4  addiu       $t4, $s1, -0xC
    ctx->pc = 0x3df4bcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967284));
    // 0x3df4c0: 0xa3a20018  sb          $v0, 0x18($sp)
    ctx->pc = 0x3df4c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x3df4c4: 0x112203  sra         $a0, $s1, 8
    ctx->pc = 0x3df4c4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 17), 8));
    // 0x3df4c8: 0xa3a30019  sb          $v1, 0x19($sp)
    ctx->pc = 0x3df4c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 25), (uint8_t)GPR_U32(ctx, 3));
    // 0x3df4cc: 0xa3ad0010  sb          $t5, 0x10($sp)
    ctx->pc = 0x3df4ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 13));
    // 0x3df4d0: 0xa3a50011  sb          $a1, 0x11($sp)
    ctx->pc = 0x3df4d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 5));
    // 0x3df4d4: 0xa3a60012  sb          $a2, 0x12($sp)
    ctx->pc = 0x3df4d4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 6));
    // 0x3df4d8: 0xa3b00013  sb          $s0, 0x13($sp)
    ctx->pc = 0x3df4d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 19), (uint8_t)GPR_U32(ctx, 16));
    // 0x3df4dc: 0xa3a70014  sb          $a3, 0x14($sp)
    ctx->pc = 0x3df4dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 20), (uint8_t)GPR_U32(ctx, 7));
    // 0x3df4e0: 0xa3a80015  sb          $t0, 0x15($sp)
    ctx->pc = 0x3df4e0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 21), (uint8_t)GPR_U32(ctx, 8));
    // 0x3df4e4: 0xa3a90016  sb          $t1, 0x16($sp)
    ctx->pc = 0x3df4e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 22), (uint8_t)GPR_U32(ctx, 9));
    // 0x3df4e8: 0xa3b20017  sb          $s2, 0x17($sp)
    ctx->pc = 0x3df4e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 23), (uint8_t)GPR_U32(ctx, 18));
    // 0x3df4ec: 0xafaa0020  sw          $t2, 0x20($sp)
    ctx->pc = 0x3df4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 10));
    // 0x3df4f0: 0xafab0024  sw          $t3, 0x24($sp)
    ctx->pc = 0x3df4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 11));
    // 0x3df4f4: 0xafac0028  sw          $t4, 0x28($sp)
    ctx->pc = 0x3df4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 12));
    // 0x3df4f8: 0xafb4002c  sw          $s4, 0x2C($sp)
    ctx->pc = 0x3df4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 20));
    // 0x3df4fc: 0xa3b1001b  sb          $s1, 0x1B($sp)
    ctx->pc = 0x3df4fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 27), (uint8_t)GPR_U32(ctx, 17));
    // 0x3df500: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x3df500u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x3df504: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x3df504u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x3df508: 0xa3a4001a  sb          $a0, 0x1A($sp)
    ctx->pc = 0x3df508u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 26), (uint8_t)GPR_U32(ctx, 4));
    // 0x3df50c: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x3df50cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3df510: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x3df510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x3df514: 0x28622000  slti        $v0, $v1, 0x2000
    ctx->pc = 0x3df514u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x3df518: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3DF518u;
    {
        const bool branch_taken_0x3df518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DF51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF518u;
        // 0x3df51c: 0x711021  addu        $v0, $v1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3df518) {
            ctx->pc = 0x3DF578u;
            goto label_3df578;
        }
    }
    ctx->pc = 0x3DF520u;
    // 0x3df520: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x3df520u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x3df524: 0x26104a30  addiu       $s0, $s0, 0x4A30
    ctx->pc = 0x3df524u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18992));
    // 0x3df528: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x3df528u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x3df52c: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x3df52cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
    // 0x3df530: 0x3c067365  lui         $a2, 0x7365
    ctx->pc = 0x3df530u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29541 << 16));
    // 0x3df534: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3df534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df538: 0x34a57373  ori         $a1, $a1, 0x7373
    ctx->pc = 0x3df538u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29555);
    // 0x3df53c: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3DF53Cu;
    SET_GPR_U32(ctx, 31, 0x3DF544u);
    ctx->pc = 0x3DF540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DF53Cu;
    // 0x3df540: 0x34c66e64  ori         $a2, $a2, 0x6E64 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3DF53Cu, 0x3DF544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DF544u;
label_3df544:
    // 0x3df544: 0x8e660004  lw          $a2, 0x4($s3)
    ctx->pc = 0x3df544u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x3df548: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3df548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df54c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3df54cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x3df550: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3df550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3df554: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3df554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x3df558: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3df558u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df55c: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x3df55cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3df560: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3df560u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df564: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3df564u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df568: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3DF568u;
    SET_GPR_U32(ctx, 31, 0x3DF570u);
    ctx->pc = 0x3DF56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DF568u;
    // 0x3df56c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3DF568u, 0x3DF570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DF570u;
label_3df570:
    // 0x3df570: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3DF570u;
    {
        const bool branch_taken_0x3df570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DF574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF570u;
        // 0x3df574: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3df570) {
            ctx->pc = 0x3DF57Cu;
            goto label_3df57c;
        }
    }
    ctx->pc = 0x3DF578u;
label_3df578:
    // 0x3df578: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3df578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3df57c:
    // 0x3df57c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x3df57cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3df580: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x3df580u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3df584: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x3df584u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3df588: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x3df588u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3df58c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x3df58cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3df590: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3df590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3df594: 0x3e00008  jr          $ra
    ctx->pc = 0x3DF594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DF598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF594u;
        // 0x3df598: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DF594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DF59Cu;
    // 0x3df59c: 0x0  nop
    ctx->pc = 0x3df59cu;
    // NOP
    // 0x3df5a0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x3df5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3df5a4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3df5a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df5a8: 0xac6b0018  sw          $t3, 0x18($v1)
    ctx->pc = 0x3df5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 11));
    // 0x3df5ac: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x3df5acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x3df5b0: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x3df5b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x3df5b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3DF5B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DF5B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DF5BCu;
    // 0x3df5bc: 0x0  nop
    ctx->pc = 0x3df5bcu;
    // NOP
}
