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

// Function: sub_007F6470
// Address: 0x7f6470 - 0x7f66b8
void sub_007F6470_0x7f6470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F6470_0x7f6470");
#endif

    switch (ctx->pc) {
        case 0x7f64c0u: goto label_7f64c0;
        case 0x7f6508u: goto label_7f6508;
        case 0x7f65a0u: goto label_7f65a0;
        case 0x7f65f4u: goto label_7f65f4;
        case 0x7f661cu: goto label_7f661c;
        case 0x7f6638u: goto label_7f6638;
        case 0x7f6648u: goto label_7f6648;
        case 0x7f6650u: goto label_7f6650;
        case 0x7f665cu: goto label_7f665c;
        case 0x7f6668u: goto label_7f6668;
        default: break;
    }

    ctx->pc = 0x7f6470u;

    // 0x7f6470: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7f6470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x7f6474: 0x240200f0  addiu       $v0, $zero, 0xF0
    ctx->pc = 0x7f6474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x7f6478: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7f6478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x7f647c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7f647cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x7f6480: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7f6480u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6484: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7f6484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x7f6488: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x7f6488u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f648c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7f648cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x7f6490: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7f6490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x7f6494: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7f6494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x7f6498: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x7f6498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x7f649c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x7f649cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x7f64a0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x7f64a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x7f64a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7f64a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7f64a8: 0x92430015  lbu         $v1, 0x15($s2)
    ctx->pc = 0x7f64a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 21)));
    // 0x7f64ac: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7F64ACu;
    {
        const bool branch_taken_0x7f64ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7F64B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F64ACu;
        // 0x7f64b0: 0x8e560000  lw          $s6, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f64ac) {
            ctx->pc = 0x7F64C8u;
            goto label_7f64c8;
        }
    }
    ctx->pc = 0x7F64B4u;
    // 0x7f64b4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7f64b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f64b8: 0xc1fd822  jal         func_7F6088
    ctx->pc = 0x7F64B8u;
    SET_GPR_U32(ctx, 31, 0x7F64C0u);
    ctx->pc = 0x7F64BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F64B8u;
    // 0x7f64bc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6088u, 0x7F64B8u, 0x7F64C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F64C0u;
label_7f64c0:
    // 0x7f64c0: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x7F64C0u;
    {
        const bool branch_taken_0x7f64c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F64C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F64C0u;
        // 0x7f64c4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f64c0) {
            ctx->pc = 0x7F6688u;
            goto label_7f6688;
        }
    }
    ctx->pc = 0x7F64C8u;
label_7f64c8:
    // 0x7f64c8: 0x9243000a  lbu         $v1, 0xA($s2)
    ctx->pc = 0x7f64c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x7f64cc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x7f64ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7f64d0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F64D0u;
    {
        const bool branch_taken_0x7f64d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7F64D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F64D0u;
        // 0x7f64d4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f64d0) {
            ctx->pc = 0x7F64E8u;
            goto label_7f64e8;
        }
    }
    ctx->pc = 0x7F64D8u;
    // 0x7f64d8: 0x96420006  lhu         $v0, 0x6($s2)
    ctx->pc = 0x7f64d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x7f64dc: 0x96430004  lhu         $v1, 0x4($s2)
    ctx->pc = 0x7f64dcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7f64e0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7F64E0u;
    {
        const bool branch_taken_0x7f64e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F64E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F64E0u;
        // 0x7f64e4: 0x28042  srl         $s0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f64e0) {
            ctx->pc = 0x7F64FCu;
            goto label_7f64fc;
        }
    }
    ctx->pc = 0x7F64E8u;
label_7f64e8:
    // 0x7f64e8: 0x5462000c  bnel        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7F64E8u;
    {
        const bool branch_taken_0x7f64e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f64e8) {
            ctx->pc = 0x7F64ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F64E8u;
            // 0x7f64ec: 0x9242000a  lbu         $v0, 0xA($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F651Cu;
            goto label_7f651c;
        }
    }
    ctx->pc = 0x7F64F0u;
    // 0x7f64f0: 0x96420006  lhu         $v0, 0x6($s2)
    ctx->pc = 0x7f64f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x7f64f4: 0x96430004  lhu         $v1, 0x4($s2)
    ctx->pc = 0x7f64f4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7f64f8: 0x28082  srl         $s0, $v0, 2
    ctx->pc = 0x7f64f8u;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
label_7f64fc:
    // 0x7f64fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7f64fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6500: 0xc1fd81a  jal         func_7F6068
    ctx->pc = 0x7F6500u;
    SET_GPR_U32(ctx, 31, 0x7F6508u);
    ctx->pc = 0x7F6504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6500u;
    // 0x7f6504: 0x3a042  srl         $s4, $v1, 1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6068u, 0x7F6500u, 0x7F6508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6508u;
label_7f6508:
    // 0x7f6508: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7f6508u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f650c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7f650cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6510: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7f6510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6514: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7F6514u;
    {
        const bool branch_taken_0x7f6514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F6518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6514u;
        // 0x7f6518: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6514) {
            ctx->pc = 0x7F654Cu;
            goto label_7f654c;
        }
    }
    ctx->pc = 0x7F651Cu;
label_7f651c:
    // 0x7f651c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7f651cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x7f6520: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x7f6520u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x7f6524: 0x2463ce28  addiu       $v1, $v1, -0x31D8
    ctx->pc = 0x7f6524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954536));
    // 0x7f6528: 0x2484c9c0  addiu       $a0, $a0, -0x3640
    ctx->pc = 0x7f6528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953408));
    // 0x7f652c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x7f652cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7f6530: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7f6530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7f6534: 0x96500006  lhu         $s0, 0x6($s2)
    ctx->pc = 0x7f6534u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x7f6538: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x7f6538u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7f653c: 0x90480000  lbu         $t0, 0x0($v0)
    ctx->pc = 0x7f653cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7f6540: 0x96540004  lhu         $s4, 0x4($s2)
    ctx->pc = 0x7f6540u;
    SET_GPR_U32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7f6544: 0x92450014  lbu         $a1, 0x14($s2)
    ctx->pc = 0x7f6544u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x7f6548: 0x92470015  lbu         $a3, 0x15($s2)
    ctx->pc = 0x7f6548u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 21)));
label_7f654c:
    // 0x7f654c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x7f654cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x7f6550: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x7f6550u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x7f6554: 0x821006  srlv        $v0, $v0, $a0
    ctx->pc = 0x7f6554u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x7f6558: 0x3463fff0  ori         $v1, $v1, 0xFFF0
    ctx->pc = 0x7f6558u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65520);
    // 0x7f655c: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x7f655cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x7f6560: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7F6560u;
    {
        const bool branch_taken_0x7f6560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f6560) {
            ctx->pc = 0x7F6564u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F6560u;
            // 0x7f6564: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F6568u;
            goto label_7f6568;
        }
    }
    ctx->pc = 0x7F6568u;
label_7f6568:
    // 0x7f6568: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7f6568u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f656c: 0x1812  mflo        $v1
    ctx->pc = 0x7f656cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x7f6570: 0x2082018  mult        $a0, $s0, $t0
    ctx->pc = 0x7f6570u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7f6574: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x7f6574u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x7f6578: 0x420c2  srl         $a0, $a0, 3
    ctx->pc = 0x7f6578u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
    // 0x7f657c: 0x2641018  mult        $v0, $s3, $a0
    ctx->pc = 0x7f657cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7f6580: 0x1280003f  beqz        $s4, . + 4 + (0x3F << 2)
    ctx->pc = 0x7F6580u;
    {
        const bool branch_taken_0x7f6580 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F6584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6580u;
        // 0x7f6584: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6580) {
            ctx->pc = 0x7F6680u;
            goto label_7f6680;
        }
    }
    ctx->pc = 0x7F6588u;
    // 0x7f6588: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x7f6588u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x7f658c: 0x7f400  sll         $fp, $a3, 16
    ctx->pc = 0x7f658cu;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x7f6590: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x7f6590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x7f6594: 0x10bc00  sll         $s7, $s0, 16
    ctx->pc = 0x7f6594u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x7f6598: 0x1331021  addu        $v0, $t1, $s3
    ctx->pc = 0x7f6598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 19)));
    // 0x7f659c: 0x0  nop
    ctx->pc = 0x7f659cu;
    // NOP
label_7f65a0:
    // 0x7f65a0: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x7f65a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7f65a4: 0x234182b  sltu        $v1, $s1, $s4
    ctx->pc = 0x7f65a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x7f65a8: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F65A8u;
    {
        const bool branch_taken_0x7f65a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F65ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F65A8u;
        // 0x7f65ac: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f65a8) {
            ctx->pc = 0x7F65C0u;
            goto label_7f65c0;
        }
    }
    ctx->pc = 0x7F65B0u;
    // 0x7f65b0: 0x3291ffff  andi        $s1, $s4, 0xFFFF
    ctx->pc = 0x7f65b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    // 0x7f65b4: 0x2291023  subu        $v0, $s1, $t1
    ctx->pc = 0x7f65b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 9)));
    // 0x7f65b8: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x7f65b8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7f65bc: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7f65bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7f65c0:
    // 0x7f65c0: 0x94c00  sll         $t1, $t1, 16
    ctx->pc = 0x7f65c0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
    // 0x7f65c4: 0x2450d4c0  addiu       $s0, $v0, -0x2B40
    ctx->pc = 0x7f65c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956224));
    // 0x7f65c8: 0x135c00  sll         $t3, $s3, 16
    ctx->pc = 0x7f65c8u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 19), 16));
    // 0x7f65cc: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7f65ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7f65d0: 0x94c03  sra         $t1, $t1, 16
    ctx->pc = 0x7f65d0u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 16));
    // 0x7f65d4: 0x86450010  lh          $a1, 0x10($s2)
    ctx->pc = 0x7f65d4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x7f65d8: 0xb5c03  sra         $t3, $t3, 16
    ctx->pc = 0x7f65d8u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), 16));
    // 0x7f65dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7f65dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f65e0: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x7f65e0u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7f65e4: 0x1e3c03  sra         $a3, $fp, 16
    ctx->pc = 0x7f65e4u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 30), 16));
    // 0x7f65e8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7f65e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f65ec: 0xc2077bc  jal         func_81DEF0
    ctx->pc = 0x7F65ECu;
    SET_GPR_U32(ctx, 31, 0x7F65F4u);
    ctx->pc = 0x7F65F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F65ECu;
    // 0x7f65f0: 0x175403  sra         $t2, $s7, 16 (Delay Slot)
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 23), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81DEF0u, 0x7F65ECu, 0x7F65F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F65F4u;
label_7f65f4:
    // 0x7f65f4: 0x12a00012  beqz        $s5, . + 4 + (0x12 << 2)
    ctx->pc = 0x7F65F4u;
    {
        const bool branch_taken_0x7f65f4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F65F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F65F4u;
        // 0x7f65f8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f65f4) {
            ctx->pc = 0x7F6640u;
            goto label_7f6640;
        }
    }
    ctx->pc = 0x7F65FCu;
    // 0x7f65fc: 0xde020050  ld          $v0, 0x50($s0)
    ctx->pc = 0x7f65fcu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x7f6600: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7f6600u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x7f6604: 0x34637fff  ori         $v1, $v1, 0x7FFF
    ctx->pc = 0x7f6604u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32767);
    // 0x7f6608: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x7f6608u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7f660c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7f660cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7f6610: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7f6610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6614: 0xc1f049e  jal         func_7C1278
    ctx->pc = 0x7F6614u;
    SET_GPR_U32(ctx, 31, 0x7F661Cu);
    ctx->pc = 0x7F6618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6614u;
    // 0x7f6618: 0xfe020050  sd          $v0, 0x50($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 80), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1278u, 0x7F6614u, 0x7F661Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F661Cu;
label_7f661c:
    // 0x7f661c: 0xde060050  ld          $a2, 0x50($s0)
    ctx->pc = 0x7f661cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x7f6620: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7f6620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6624: 0x30c67fff  andi        $a2, $a2, 0x7FFF
    ctx->pc = 0x7f6624u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32767);
    // 0x7f6628: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x7f6628u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x7f662c: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x7f662cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x7f6630: 0xc1f0494  jal         func_7C1250
    ctx->pc = 0x7F6630u;
    SET_GPR_U32(ctx, 31, 0x7F6638u);
    ctx->pc = 0x7F6634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6630u;
    // 0x7f6634: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1250u, 0x7F6630u, 0x7F6638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6638u;
label_7f6638:
    // 0x7f6638: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7F6638u;
    {
        const bool branch_taken_0x7f6638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F663Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6638u;
        // 0x7f663c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6638) {
            ctx->pc = 0x7F6668u;
            goto label_7f6668;
        }
    }
    ctx->pc = 0x7F6640u;
label_7f6640:
    // 0x7f6640: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x7F6640u;
    SET_GPR_U32(ctx, 31, 0x7F6648u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x7F6640u, 0x7F6648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6648u;
label_7f6648:
    // 0x7f6648: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x7F6648u;
    SET_GPR_U32(ctx, 31, 0x7F6650u);
    ctx->pc = 0x7F664Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6648u;
    // 0x7f664c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x7F6648u, 0x7F6650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6650u;
label_7f6650:
    // 0x7f6650: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7f6650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6654: 0xc1fd6ac  jal         func_7F5AB0
    ctx->pc = 0x7F6654u;
    SET_GPR_U32(ctx, 31, 0x7F665Cu);
    ctx->pc = 0x7F6658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6654u;
    // 0x7f6658: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5AB0u, 0x7F6654u, 0x7F665Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F665Cu;
label_7f665c:
    // 0x7f665c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7f665cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6660: 0xc2076f6  jal         func_81DBD8
    ctx->pc = 0x7F6660u;
    SET_GPR_U32(ctx, 31, 0x7F6668u);
    ctx->pc = 0x7F6664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6660u;
    // 0x7f6664: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81DBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81DBD8u, 0x7F6660u, 0x7F6668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6668u;
label_7f6668:
    // 0x7f6668: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7f6668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f666c: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x7f666cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6670: 0x2c2b021  addu        $s6, $s6, $v0
    ctx->pc = 0x7f6670u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x7f6674: 0x134102b  sltu        $v0, $t1, $s4
    ctx->pc = 0x7f6674u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x7f6678: 0x1440ffc9  bnez        $v0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x7F6678u;
    {
        const bool branch_taken_0x7f6678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F667Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6678u;
        // 0x7f667c: 0x1331021  addu        $v0, $t1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6678) {
            ctx->pc = 0x7F65A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f65a0;
        }
    }
    ctx->pc = 0x7F6680u;
label_7f6680:
    // 0x7f6680: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x7f6680u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6684: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7f6684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7f6688:
    // 0x7f6688: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7f6688u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7f668c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x7f668cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7f6690: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x7f6690u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7f6694: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x7f6694u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7f6698: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x7f6698u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7f669c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x7f669cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f66a0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x7f66a0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f66a4: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x7f66a4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f66a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7f66a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f66ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7F66ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F66B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F66ACu;
        // 0x7f66b0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F66ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F66B4u;
    // 0x7f66b4: 0x0  nop
    ctx->pc = 0x7f66b4u;
    // NOP
}
