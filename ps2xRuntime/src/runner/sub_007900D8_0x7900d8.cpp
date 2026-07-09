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

// Function: sub_007900D8
// Address: 0x7900d8 - 0x790278
void sub_007900D8_0x7900d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007900D8_0x7900d8");
#endif

    switch (ctx->pc) {
        case 0x790140u: goto label_790140;
        case 0x79015cu: goto label_79015c;
        case 0x7901c0u: goto label_7901c0;
        case 0x7901e8u: goto label_7901e8;
        case 0x790218u: goto label_790218;
        case 0x790230u: goto label_790230;
        case 0x79023cu: goto label_79023c;
        default: break;
    }

    ctx->pc = 0x7900d8u;

    // 0x7900d8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7900d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7900dc: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x7900dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x7900e0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7900e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7900e4: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x7900e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7900e8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7900e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7900ec: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7900ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7900f0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7900f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7900f4: 0x246301f8  addiu       $v1, $v1, 0x1F8
    ctx->pc = 0x7900f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x7900f8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7900f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7900fc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7900fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x790100: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x790100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x790104: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x790104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x790108: 0x8c6201d4  lw          $v0, 0x1D4($v1)
    ctx->pc = 0x790108u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9503CCu));
    // 0x79010c: 0x449021  addu        $s2, $v0, $a0
    ctx->pc = 0x79010cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x790110: 0x96440024  lhu         $a0, 0x24($s2)
    ctx->pc = 0x790110u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x790114: 0x30820008  andi        $v0, $a0, 0x8
    ctx->pc = 0x790114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
    // 0x790118: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x790118u;
    {
        const bool branch_taken_0x790118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79011Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790118u;
        // 0x79011c: 0x30820100  andi        $v0, $a0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x790118) {
            ctx->pc = 0x79019Cu;
            goto label_79019c;
        }
    }
    ctx->pc = 0x790120u;
    // 0x790120: 0x92420023  lbu         $v0, 0x23($s2)
    ctx->pc = 0x790120u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
    // 0x790124: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x790124u;
    {
        const bool branch_taken_0x790124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x790128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790124u;
        // 0x790128: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x790124) {
            ctx->pc = 0x79024Cu;
            goto label_79024c;
        }
    }
    ctx->pc = 0x79012Cu;
    // 0x79012c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x79012cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x790130: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x790130u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x790134: 0x24535600  addiu       $s3, $v0, 0x5600
    ctx->pc = 0x790134u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 22016));
    // 0x790138: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x790138u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x79013c: 0x26500004  addiu       $s0, $s2, 0x4
    ctx->pc = 0x79013cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_790140:
    // 0x790140: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x790140u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x790144: 0x8e630cb0  lw          $v1, 0xCB0($s3)
    ctx->pc = 0x790144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3248)));
    // 0x790148: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x790148u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x79014c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x79014cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x790150: 0xac600020  sw          $zero, 0x20($v1)
    ctx->pc = 0x790150u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 0));
    // 0x790154: 0xc1e475c  jal         func_791D70
    ctx->pc = 0x790154u;
    SET_GPR_U32(ctx, 31, 0x79015Cu);
    ctx->pc = 0x790158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x790154u;
    // 0x790158: 0x86040000  lh          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x791D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791D70u, 0x790154u, 0x79015Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79015Cu;
label_79015c:
    // 0x79015c: 0x92a20041  lbu         $v0, 0x41($s5)
    ctx->pc = 0x79015cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 65)));
    // 0x790160: 0x54540008  bnel        $v0, $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x790160u;
    {
        const bool branch_taken_0x790160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x790160) {
            ctx->pc = 0x790164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x790160u;
            // 0x790164: 0x92420023  lbu         $v0, 0x23($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x790184u;
            goto label_790184;
        }
    }
    ctx->pc = 0x790168u;
    // 0x790168: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x790168u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x79016c: 0x8e630cb0  lw          $v1, 0xCB0($s3)
    ctx->pc = 0x79016cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3248)));
    // 0x790170: 0x24420018  addiu       $v0, $v0, 0x18
    ctx->pc = 0x790170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x790174: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x790174u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x790178: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x790178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x79017c: 0xac600020  sw          $zero, 0x20($v1)
    ctx->pc = 0x79017cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 0));
    // 0x790180: 0x92420023  lbu         $v0, 0x23($s2)
    ctx->pc = 0x790180u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
label_790184:
    // 0x790184: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x790184u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x790188: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x790188u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x79018c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x79018Cu;
    {
        const bool branch_taken_0x79018c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x790190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79018Cu;
        // 0x790190: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79018c) {
            ctx->pc = 0x790140u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_790140;
        }
    }
    ctx->pc = 0x790194u;
    // 0x790194: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x790194u;
    {
        const bool branch_taken_0x790194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x790198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790194u;
        // 0x790198: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x790194) {
            ctx->pc = 0x790250u;
            goto label_790250;
        }
    }
    ctx->pc = 0x79019Cu;
label_79019c:
    // 0x79019c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x79019Cu;
    {
        const bool branch_taken_0x79019c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7901A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79019Cu;
        // 0x7901a0: 0x92420023  lbu         $v0, 0x23($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79019c) {
            ctx->pc = 0x790200u;
            goto label_790200;
        }
    }
    ctx->pc = 0x7901A4u;
    // 0x7901a4: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x7901A4u;
    {
        const bool branch_taken_0x7901a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7901A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7901A4u;
        // 0x7901a8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7901a4) {
            ctx->pc = 0x79024Cu;
            goto label_79024c;
        }
    }
    ctx->pc = 0x7901ACu;
    // 0x7901ac: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7901acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7901b0: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x7901b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7901b4: 0x24535600  addiu       $s3, $v0, 0x5600
    ctx->pc = 0x7901b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 22016));
    // 0x7901b8: 0x26500004  addiu       $s0, $s2, 0x4
    ctx->pc = 0x7901b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x7901bc: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x7901bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_7901c0:
    // 0x7901c0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7901c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7901c4: 0x9284002c  lbu         $a0, 0x2C($s4)
    ctx->pc = 0x7901c4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x7901c8: 0x8e630cb0  lw          $v1, 0xCB0($s3)
    ctx->pc = 0x7901c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3248)));
    // 0x7901cc: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x7901ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7901d0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x7901d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x7901d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7901d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7901d8: 0xac6001a0  sw          $zero, 0x1A0($v1)
    ctx->pc = 0x7901d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 416), GPR_U32(ctx, 0));
    // 0x7901dc: 0x86040000  lh          $a0, 0x0($s0)
    ctx->pc = 0x7901dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7901e0: 0xc1e475c  jal         func_791D70
    ctx->pc = 0x7901E0u;
    SET_GPR_U32(ctx, 31, 0x7901E8u);
    ctx->pc = 0x7901E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7901E0u;
    // 0x7901e4: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x791D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791D70u, 0x7901E0u, 0x7901E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7901E8u;
label_7901e8:
    // 0x7901e8: 0x92420023  lbu         $v0, 0x23($s2)
    ctx->pc = 0x7901e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
    // 0x7901ec: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x7901ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7901f0: 0x5440fff3  bnel        $v0, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x7901F0u;
    {
        const bool branch_taken_0x7901f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7901f0) {
            ctx->pc = 0x7901F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7901F0u;
            // 0x7901f4: 0x86020000  lh          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7901C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7901c0;
        }
    }
    ctx->pc = 0x7901F8u;
    // 0x7901f8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x7901F8u;
    {
        const bool branch_taken_0x7901f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7901FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7901F8u;
        // 0x7901fc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7901f8) {
            ctx->pc = 0x790250u;
            goto label_790250;
        }
    }
    ctx->pc = 0x790200u;
label_790200:
    // 0x790200: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x790200u;
    {
        const bool branch_taken_0x790200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x790204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790200u;
        // 0x790204: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x790200) {
            ctx->pc = 0x79024Cu;
            goto label_79024c;
        }
    }
    ctx->pc = 0x790208u;
    // 0x790208: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x790208u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79020c: 0x26500004  addiu       $s0, $s2, 0x4
    ctx->pc = 0x79020cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x790210: 0x9262002b  lbu         $v0, 0x2B($s3)
    ctx->pc = 0x790210u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 43)));
    // 0x790214: 0x0  nop
    ctx->pc = 0x790214u;
    // NOP
label_790218:
    // 0x790218: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x790218u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x79021c: 0x9264002c  lbu         $a0, 0x2C($s3)
    ctx->pc = 0x79021cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x790220: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x790220u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x790224: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x790224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x790228: 0xc1e6152  jal         func_798548
    ctx->pc = 0x790228u;
    SET_GPR_U32(ctx, 31, 0x790230u);
    ctx->pc = 0x79022Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x790228u;
    // 0x79022c: 0x642023  subu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x798548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x798548u, 0x790228u, 0x790230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x790230u;
label_790230:
    // 0x790230: 0x86040000  lh          $a0, 0x0($s0)
    ctx->pc = 0x790230u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x790234: 0xc1e475c  jal         func_791D70
    ctx->pc = 0x790234u;
    SET_GPR_U32(ctx, 31, 0x79023Cu);
    ctx->pc = 0x790238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x790234u;
    // 0x790238: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x791D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791D70u, 0x790234u, 0x79023Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79023Cu;
label_79023c:
    // 0x79023c: 0x92420023  lbu         $v0, 0x23($s2)
    ctx->pc = 0x79023cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
    // 0x790240: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x790240u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x790244: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x790244u;
    {
        const bool branch_taken_0x790244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x790244) {
            ctx->pc = 0x790248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x790244u;
            // 0x790248: 0x9262002b  lbu         $v0, 0x2B($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 43)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x790218u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_790218;
        }
    }
    ctx->pc = 0x79024Cu;
label_79024c:
    // 0x79024c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x79024cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_790250:
    // 0x790250: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x790250u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x790254: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x790254u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x790258: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x790258u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x79025c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x79025cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x790260: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x790260u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x790264: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x790264u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x790268: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x790268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79026c: 0x3e00008  jr          $ra
    ctx->pc = 0x79026Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x790270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79026Cu;
        // 0x790270: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79026Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x790274u;
    // 0x790274: 0x0  nop
    ctx->pc = 0x790274u;
    // NOP
}
