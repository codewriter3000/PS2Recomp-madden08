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

// Function: FUN_0051c268
// Address: 0x51c268 - 0x51c3e0
void FUN_0051c268_0x51c268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051c268_0x51c268");
#endif

    switch (ctx->pc) {
        case 0x51c2e8u: goto label_51c2e8;
        case 0x51c310u: goto label_51c310;
        case 0x51c344u: goto label_51c344;
        case 0x51c374u: goto label_51c374;
        case 0x51c388u: goto label_51c388;
        case 0x51c39cu: goto label_51c39c;
        default: break;
    }

    ctx->pc = 0x51c268u;

    // 0x51c268: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x51c268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x51c26c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x51c26cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x51c270: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x51c270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x51c274: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x51c274u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c278: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x51c278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x51c27c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x51c27cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c280: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x51c280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x51c284: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x51c284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x51c288: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x51c288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x51c28c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x51c28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x51c290: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x51c290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x51c294: 0x12800032  beqz        $s4, . + 4 + (0x32 << 2)
    ctx->pc = 0x51C294u;
    {
        const bool branch_taken_0x51c294 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x51C298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C294u;
        // 0x51c298: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c294) {
            ctx->pc = 0x51C360u;
            goto label_51c360;
        }
    }
    ctx->pc = 0x51C29Cu;
    // 0x51c29c: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x51c29cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x51c2a0: 0x92840000  lbu         $a0, 0x0($s4)
    ctx->pc = 0x51c2a0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x51c2a4: 0x92620001  lbu         $v0, 0x1($s3)
    ctx->pc = 0x51c2a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x51c2a8: 0x92850001  lbu         $a1, 0x1($s4)
    ctx->pc = 0x51c2a8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x51c2ac: 0x641826  xor         $v1, $v1, $a0
    ctx->pc = 0x51c2acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
    // 0x51c2b0: 0x3802b  sltu        $s0, $zero, $v1
    ctx->pc = 0x51c2b0u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x51c2b4: 0x451026  xor         $v0, $v0, $a1
    ctx->pc = 0x51c2b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 5));
    // 0x51c2b8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x51c2b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x51c2bc: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x51c2bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x51c2c0: 0x1600003c  bnez        $s0, . + 4 + (0x3C << 2)
    ctx->pc = 0x51C2C0u;
    {
        const bool branch_taken_0x51c2c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x51C2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C2C0u;
        // 0x51c2c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c2c0) {
            ctx->pc = 0x51C3B4u;
            goto label_51c3b4;
        }
    }
    ctx->pc = 0x51C2C8u;
    // 0x51c2c8: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x51c2c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x51c2cc: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x51c2ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x51c2d0: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x51C2D0u;
    {
        const bool branch_taken_0x51c2d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51C2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C2D0u;
        // 0x51c2d4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c2d0) {
            ctx->pc = 0x51C3B0u;
            goto label_51c3b0;
        }
    }
    ctx->pc = 0x51C2D8u;
    // 0x51c2d8: 0x26960010  addiu       $s6, $s4, 0x10
    ctx->pc = 0x51c2d8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x51c2dc: 0x26750010  addiu       $s5, $s3, 0x10
    ctx->pc = 0x51c2dcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x51c2e0: 0x26920008  addiu       $s2, $s4, 0x8
    ctx->pc = 0x51c2e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x51c2e4: 0x26710008  addiu       $s1, $s3, 0x8
    ctx->pc = 0x51c2e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_51c2e8:
    // 0x51c2e8: 0x8f828d10  lw          $v0, -0x72F0($gp)
    ctx->pc = 0x51c2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51c2ec: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x51c2ecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x51c2f0: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x51c2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x51c2f4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x51c2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x51c2f8: 0x2822823  subu        $a1, $s4, $v0
    ctx->pc = 0x51c2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x51c2fc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x51c2fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c300: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x51c300u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x51c304: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x51c304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x51c308: 0xc153f0c  jal         func_54FC30
    ctx->pc = 0x51C308u;
    SET_GPR_U32(ctx, 31, 0x51C310u);
    ctx->pc = 0x51C30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C308u;
    // 0x51c30c: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FC30u, 0x51C308u, 0x51C310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C310u;
label_51c310:
    // 0x51c310: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x51c310u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x51c314: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x51c314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x51c318: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x51c318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x51c31c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x51c31cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c320: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x51c320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c324: 0x240600ec  addiu       $a2, $zero, 0xEC
    ctx->pc = 0x51c324u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 236));
    // 0x51c328: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x51c328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x51c32c: 0x26d600f4  addiu       $s6, $s6, 0xF4
    ctx->pc = 0x51c32cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 244));
    // 0x51c330: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x51c330u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x51c334: 0x26b500f4  addiu       $s5, $s5, 0xF4
    ctx->pc = 0x51c334u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 244));
    // 0x51c338: 0x2038025  or          $s0, $s0, $v1
    ctx->pc = 0x51c338u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
    // 0x51c33c: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x51C33Cu;
    SET_GPR_U32(ctx, 31, 0x51C344u);
    ctx->pc = 0x51C340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C33Cu;
    // 0x51c340: 0x265200f4  addiu       $s2, $s2, 0xF4 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 244));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x51C33Cu, 0x51C344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C344u;
label_51c344:
    // 0x51c344: 0x263100f4  addiu       $s1, $s1, 0xF4
    ctx->pc = 0x51c344u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 244));
    // 0x51c348: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x51c348u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x51c34c: 0x2e3182a  slt         $v1, $s7, $v1
    ctx->pc = 0x51c34cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x51c350: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x51C350u;
    {
        const bool branch_taken_0x51c350 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x51C354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C350u;
        // 0x51c354: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c350) {
            ctx->pc = 0x51C2E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51c2e8;
        }
    }
    ctx->pc = 0x51C358u;
    // 0x51c358: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x51C358u;
    {
        const bool branch_taken_0x51c358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51C35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C358u;
        // 0x51c35c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c358) {
            ctx->pc = 0x51C3B4u;
            goto label_51c3b4;
        }
    }
    ctx->pc = 0x51C360u;
label_51c360:
    // 0x51c360: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x51c360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c364: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x51c364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x51c368: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x51c368u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c36c: 0xc206886  jal         func_81A218
    ctx->pc = 0x51C36Cu;
    SET_GPR_U32(ctx, 31, 0x51C374u);
    ctx->pc = 0x51C370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C36Cu;
    // 0x51c370: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x51C36Cu, 0x51C374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C374u;
label_51c374:
    // 0x51c374: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x51c374u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x51c378: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x51C378u;
    {
        const bool branch_taken_0x51c378 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x51C37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C378u;
        // 0x51c37c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c378) {
            ctx->pc = 0x51C3B0u;
            goto label_51c3b0;
        }
    }
    ctx->pc = 0x51C380u;
    // 0x51c380: 0x2671000c  addiu       $s1, $s3, 0xC
    ctx->pc = 0x51c380u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
    // 0x51c384: 0x0  nop
    ctx->pc = 0x51c384u;
    // NOP
label_51c388:
    // 0x51c388: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x51c388u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c38c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51c38cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c390: 0x240500f0  addiu       $a1, $zero, 0xF0
    ctx->pc = 0x51c390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x51c394: 0xc206886  jal         func_81A218
    ctx->pc = 0x51C394u;
    SET_GPR_U32(ctx, 31, 0x51C39Cu);
    ctx->pc = 0x51C398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C394u;
    // 0x51c398: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x51C394u, 0x51C39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C39Cu;
label_51c39c:
    // 0x51c39c: 0x263100f4  addiu       $s1, $s1, 0xF4
    ctx->pc = 0x51c39cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 244));
    // 0x51c3a0: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x51c3a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x51c3a4: 0x2e3182a  slt         $v1, $s7, $v1
    ctx->pc = 0x51c3a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x51c3a8: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x51C3A8u;
    {
        const bool branch_taken_0x51c3a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x51C3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C3A8u;
        // 0x51c3ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c3a8) {
            ctx->pc = 0x51C388u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51c388;
        }
    }
    ctx->pc = 0x51C3B0u;
label_51c3b0:
    // 0x51c3b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x51c3b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_51c3b4:
    // 0x51c3b4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x51c3b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x51c3b8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x51c3b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x51c3bc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x51c3bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51c3c0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x51c3c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51c3c4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x51c3c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51c3c8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x51c3c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51c3cc: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x51c3ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51c3d0: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x51c3d0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51c3d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51c3d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51c3d8: 0x3e00008  jr          $ra
    ctx->pc = 0x51C3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51C3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C3D8u;
        // 0x51c3dc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51C3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51C3E0u;
}
