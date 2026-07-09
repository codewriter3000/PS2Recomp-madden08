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

// Function: sub_00234150
// Address: 0x234150 - 0x2342d8
void sub_00234150_0x234150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00234150_0x234150");
#endif

    switch (ctx->pc) {
        case 0x234198u: goto label_234198;
        case 0x2341a8u: goto label_2341a8;
        case 0x2341c0u: goto label_2341c0;
        case 0x2341f8u: goto label_2341f8;
        case 0x234220u: goto label_234220;
        case 0x234254u: goto label_234254;
        case 0x234268u: goto label_234268;
        case 0x23428cu: goto label_23428c;
        case 0x2342b0u: goto label_2342b0;
        default: break;
    }

    ctx->pc = 0x234150u;

    // 0x234150: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x234150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x234154: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x234154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x234158: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x234158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23415c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x23415cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x234160: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x234160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x234164: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x234164u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234168: 0x2c62000c  sltiu       $v0, $v1, 0xC
    ctx->pc = 0x234168u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x23416c: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x23416Cu;
    {
        const bool branch_taken_0x23416c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x234170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23416Cu;
        // 0x234170: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23416c) {
            ctx->pc = 0x2342B8u;
            goto label_2342b8;
        }
    }
    ctx->pc = 0x234174u;
    // 0x234174: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x234174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x234178: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x234178u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23417c: 0x244295f0  addiu       $v0, $v0, -0x6A10
    ctx->pc = 0x23417cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940144));
    // 0x234180: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x234180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x234184: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x234184u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x234188: 0x800008  jr          $a0
    ctx->pc = 0x234188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x234190u: goto label_234190;
            case 0x2341A0u: goto label_2341a0;
            case 0x2341B0u: goto label_2341b0;
            case 0x2341C8u: goto label_2341c8;
            case 0x234200u: goto label_234200;
            case 0x234228u: goto label_234228;
            case 0x23425Cu: goto label_23425c;
            case 0x234270u: goto label_234270;
            case 0x234294u: goto label_234294;
            case 0x2342B8u: goto label_2342b8;
            case 0x2342C0u: goto label_2342c0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234188u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x234190u;
label_234190:
    // 0x234190: 0xc11c5c4  jal         func_471710
    ctx->pc = 0x234190u;
    SET_GPR_U32(ctx, 31, 0x234198u);
    ctx->pc = 0x234194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234190u;
    // 0x234194: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471710u, 0x234190u, 0x234198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234198u;
label_234198:
    // 0x234198: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x234198u;
    {
        const bool branch_taken_0x234198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23419Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234198u;
        // 0x23419c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234198) {
            ctx->pc = 0x2342C4u;
            goto label_2342c4;
        }
    }
    ctx->pc = 0x2341A0u;
label_2341a0:
    // 0x2341a0: 0xc11c5cc  jal         func_471730
    ctx->pc = 0x2341A0u;
    SET_GPR_U32(ctx, 31, 0x2341A8u);
    ctx->pc = 0x471730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471730u, 0x2341A0u, 0x2341A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2341A8u;
label_2341a8:
    // 0x2341a8: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x2341A8u;
    {
        const bool branch_taken_0x2341a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2341ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2341A8u;
        // 0x2341ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2341a8) {
            ctx->pc = 0x2342C4u;
            goto label_2342c4;
        }
    }
    ctx->pc = 0x2341B0u;
label_2341b0:
    // 0x2341b0: 0x8d620004  lw          $v0, 0x4($t3)
    ctx->pc = 0x2341b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x2341b4: 0x81640000  lb          $a0, 0x0($t3)
    ctx->pc = 0x2341b4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x2341b8: 0xc08cef0  jal         func_233BC0
    ctx->pc = 0x2341B8u;
    SET_GPR_U32(ctx, 31, 0x2341C0u);
    ctx->pc = 0x2341BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2341B8u;
    // 0x2341bc: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x233BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233BC0u, 0x2341B8u, 0x2341C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2341C0u;
label_2341c0:
    // 0x2341c0: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x2341C0u;
    {
        const bool branch_taken_0x2341c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2341C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2341C0u;
        // 0x2341c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2341c0) {
            ctx->pc = 0x2342C4u;
            goto label_2342c4;
        }
    }
    ctx->pc = 0x2341C8u;
label_2341c8:
    // 0x2341c8: 0x8d68000c  lw          $t0, 0xC($t3)
    ctx->pc = 0x2341c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
    // 0x2341cc: 0x8d690010  lw          $t1, 0x10($t3)
    ctx->pc = 0x2341ccu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 16)));
    // 0x2341d0: 0x8d620004  lw          $v0, 0x4($t3)
    ctx->pc = 0x2341d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x2341d4: 0x8d630008  lw          $v1, 0x8($t3)
    ctx->pc = 0x2341d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x2341d8: 0x8d6a0014  lw          $t2, 0x14($t3)
    ctx->pc = 0x2341d8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 20)));
    // 0x2341dc: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x2341dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2341e0: 0x8d280008  lw          $t0, 0x8($t1)
    ctx->pc = 0x2341e0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2341e4: 0x81640000  lb          $a0, 0x0($t3)
    ctx->pc = 0x2341e4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x2341e8: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2341e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2341ec: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x2341ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2341f0: 0xc08cf0e  jal         func_233C38
    ctx->pc = 0x2341F0u;
    SET_GPR_U32(ctx, 31, 0x2341F8u);
    ctx->pc = 0x2341F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2341F0u;
    // 0x2341f4: 0x8d490008  lw          $t1, 0x8($t2) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x233C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233C38u, 0x2341F0u, 0x2341F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2341F8u;
label_2341f8:
    // 0x2341f8: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x2341F8u;
    {
        const bool branch_taken_0x2341f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2341FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2341F8u;
        // 0x2341fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2341f8) {
            ctx->pc = 0x2342C4u;
            goto label_2342c4;
        }
    }
    ctx->pc = 0x234200u;
label_234200:
    // 0x234200: 0x8d620004  lw          $v0, 0x4($t3)
    ctx->pc = 0x234200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x234204: 0x8d630008  lw          $v1, 0x8($t3)
    ctx->pc = 0x234204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x234208: 0x8d68000c  lw          $t0, 0xC($t3)
    ctx->pc = 0x234208u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
    // 0x23420c: 0x81640000  lb          $a0, 0x0($t3)
    ctx->pc = 0x23420cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x234210: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x234210u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x234214: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x234214u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x234218: 0xc08cf90  jal         func_233E40
    ctx->pc = 0x234218u;
    SET_GPR_U32(ctx, 31, 0x234220u);
    ctx->pc = 0x23421Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234218u;
    // 0x23421c: 0x8d070008  lw          $a3, 0x8($t0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x233E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233E40u, 0x234218u, 0x234220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234220u;
label_234220:
    // 0x234220: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x234220u;
    {
        const bool branch_taken_0x234220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234220u;
        // 0x234224: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234220) {
            ctx->pc = 0x2342C4u;
            goto label_2342c4;
        }
    }
    ctx->pc = 0x234228u;
label_234228:
    // 0x234228: 0x8d640010  lw          $a0, 0x10($t3)
    ctx->pc = 0x234228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 16)));
    // 0x23422c: 0x8d620008  lw          $v0, 0x8($t3)
    ctx->pc = 0x23422cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x234230: 0x8d63000c  lw          $v1, 0xC($t3)
    ctx->pc = 0x234230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
    // 0x234234: 0x8d6a0014  lw          $t2, 0x14($t3)
    ctx->pc = 0x234234u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 20)));
    // 0x234238: 0x8c880008  lw          $t0, 0x8($a0)
    ctx->pc = 0x234238u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x23423c: 0x8d650004  lw          $a1, 0x4($t3)
    ctx->pc = 0x23423cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x234240: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x234240u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x234244: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x234244u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x234248: 0x8d490008  lw          $t1, 0x8($t2)
    ctx->pc = 0x234248u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x23424c: 0xc08cfd4  jal         func_233F50
    ctx->pc = 0x23424Cu;
    SET_GPR_U32(ctx, 31, 0x234254u);
    ctx->pc = 0x234250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23424Cu;
    // 0x234250: 0x81640000  lb          $a0, 0x0($t3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x233F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233F50u, 0x23424Cu, 0x234254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234254u;
label_234254:
    // 0x234254: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x234254u;
    {
        const bool branch_taken_0x234254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234254u;
        // 0x234258: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234254) {
            ctx->pc = 0x2342C4u;
            goto label_2342c4;
        }
    }
    ctx->pc = 0x23425Cu;
label_23425c:
    // 0x23425c: 0x8d650004  lw          $a1, 0x4($t3)
    ctx->pc = 0x23425cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x234260: 0xc08cffc  jal         func_233FF0
    ctx->pc = 0x234260u;
    SET_GPR_U32(ctx, 31, 0x234268u);
    ctx->pc = 0x234264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234260u;
    // 0x234264: 0x81640000  lb          $a0, 0x0($t3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x233FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233FF0u, 0x234260u, 0x234268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234268u;
label_234268:
    // 0x234268: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x234268u;
    {
        const bool branch_taken_0x234268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234268u;
        // 0x23426c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234268) {
            ctx->pc = 0x2342C0u;
            goto label_2342c0;
        }
    }
    ctx->pc = 0x234270u;
label_234270:
    // 0x234270: 0x8d62000c  lw          $v0, 0xC($t3)
    ctx->pc = 0x234270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
    // 0x234274: 0x8d660008  lw          $a2, 0x8($t3)
    ctx->pc = 0x234274u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x234278: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x234278u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x23427c: 0x81640000  lb          $a0, 0x0($t3)
    ctx->pc = 0x23427cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x234280: 0x8d650004  lw          $a1, 0x4($t3)
    ctx->pc = 0x234280u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x234284: 0xc08d004  jal         func_234010
    ctx->pc = 0x234284u;
    SET_GPR_U32(ctx, 31, 0x23428Cu);
    ctx->pc = 0x234288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234284u;
    // 0x234288: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234010u, 0x234284u, 0x23428Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23428Cu;
label_23428c:
    // 0x23428c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x23428Cu;
    {
        const bool branch_taken_0x23428c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23428Cu;
        // 0x234290: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23428c) {
            ctx->pc = 0x2342C4u;
            goto label_2342c4;
        }
    }
    ctx->pc = 0x234294u;
label_234294:
    // 0x234294: 0x8d620010  lw          $v0, 0x10($t3)
    ctx->pc = 0x234294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 16)));
    // 0x234298: 0x8d67000c  lw          $a3, 0xC($t3)
    ctx->pc = 0x234298u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
    // 0x23429c: 0x8c480008  lw          $t0, 0x8($v0)
    ctx->pc = 0x23429cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2342a0: 0x81640000  lb          $a0, 0x0($t3)
    ctx->pc = 0x2342a0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x2342a4: 0x8d650004  lw          $a1, 0x4($t3)
    ctx->pc = 0x2342a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x2342a8: 0xc08d022  jal         func_234088
    ctx->pc = 0x2342A8u;
    SET_GPR_U32(ctx, 31, 0x2342B0u);
    ctx->pc = 0x2342ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2342A8u;
    // 0x2342ac: 0x8d660008  lw          $a2, 0x8($t3) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234088u, 0x2342A8u, 0x2342B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2342B0u;
label_2342b0:
    // 0x2342b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2342B0u;
    {
        const bool branch_taken_0x2342b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2342B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2342B0u;
        // 0x2342b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2342b0) {
            ctx->pc = 0x2342C4u;
            goto label_2342c4;
        }
    }
    ctx->pc = 0x2342B8u;
label_2342b8:
    // 0x2342b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2342B8u;
    {
        const bool branch_taken_0x2342b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2342BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2342B8u;
        // 0x2342bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2342b8) {
            ctx->pc = 0x2342C4u;
            goto label_2342c4;
        }
    }
    ctx->pc = 0x2342C0u;
label_2342c0:
    // 0x2342c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2342c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2342c4:
    // 0x2342c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2342c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2342c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2342c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2342cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2342CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2342D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2342CCu;
        // 0x2342d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2342CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2342D4u;
    // 0x2342d4: 0x0  nop
    ctx->pc = 0x2342d4u;
    // NOP
}
