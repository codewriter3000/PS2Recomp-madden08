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

// Function: sub_0028C2C0
// Address: 0x28c2c0 - 0x28c400
void sub_0028C2C0_0x28c2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028C2C0_0x28c2c0");
#endif

    switch (ctx->pc) {
        case 0x28c300u: goto label_28c300;
        case 0x28c308u: goto label_28c308;
        case 0x28c314u: goto label_28c314;
        case 0x28c3c8u: goto label_28c3c8;
        default: break;
    }

    ctx->pc = 0x28c2c0u;

    // 0x28c2c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x28c2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x28c2c4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28c2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28c2c8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x28c2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x28c2cc: 0x24425b00  addiu       $v0, $v0, 0x5B00
    ctx->pc = 0x28c2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23296));
    // 0x28c2d0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x28c2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x28c2d4: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x28c2d4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28c2d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x28c2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x28c2dc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28c2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28c2e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28c2e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28c2e4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x28c2e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c2e8: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x28c2e8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x885B04u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885B04u, _value); } while (0);
    // 0x28c2ec: 0x24a561b0  addiu       $a1, $a1, 0x61B0
    ctx->pc = 0x28c2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25008));
    // 0x28c2f0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x28c2f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c2f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28c2f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c2f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28C2F8u;
    SET_GPR_U32(ctx, 31, 0x28C300u);
    ctx->pc = 0x28C2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C2F8u;
    // 0x28c2fc: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28C2F8u, 0x28C300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C300u;
label_28c300:
    // 0x28c300: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x28C300u;
    SET_GPR_U32(ctx, 31, 0x28C308u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x28C300u, 0x28C308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C308u;
label_28c308:
    // 0x28c308: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x28c308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c30c: 0xc078476  jal         func_1E11D8
    ctx->pc = 0x28C30Cu;
    SET_GPR_U32(ctx, 31, 0x28C314u);
    ctx->pc = 0x28C310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C30Cu;
    // 0x28c310: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E11D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E11D8u, 0x28C30Cu, 0x28C314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C314u;
label_28c314:
    // 0x28c314: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x28c314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x28c318: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x28c318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28c31c: 0x9043cfe0  lbu         $v1, -0x3020($v0)
    ctx->pc = 0x28c31cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90CFE0u));
    // 0x28c320: 0x12240014  beq         $s1, $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x28C320u;
    {
        const bool branch_taken_0x28c320 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        ctx->pc = 0x28C324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C320u;
        // 0x28c324: 0xa2430000  sb          $v1, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c320) {
            ctx->pc = 0x28C374u;
            goto label_28c374;
        }
    }
    ctx->pc = 0x28C328u;
    // 0x28c328: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x28c328u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x28c32c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x28C32Cu;
    {
        const bool branch_taken_0x28c32c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x28c32c) {
            ctx->pc = 0x28C330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28C32Cu;
            // 0x28c330: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28C344u;
            goto label_28c344;
        }
    }
    ctx->pc = 0x28C334u;
    // 0x28c334: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x28C334u;
    {
        const bool branch_taken_0x28c334 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C334u;
        // 0x28c338: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c334) {
            ctx->pc = 0x28C354u;
            goto label_28c354;
        }
    }
    ctx->pc = 0x28C33Cu;
    // 0x28c33c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x28C33Cu;
    {
        const bool branch_taken_0x28c33c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C33Cu;
        // 0x28c340: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c33c) {
            ctx->pc = 0x28C3E8u;
            goto label_28c3e8;
        }
    }
    ctx->pc = 0x28C344u;
label_28c344:
    // 0x28c344: 0x12220017  beq         $s1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28C344u;
    {
        const bool branch_taken_0x28c344 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x28C348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C344u;
        // 0x28c348: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c344) {
            ctx->pc = 0x28C3A4u;
            goto label_28c3a4;
        }
    }
    ctx->pc = 0x28C34Cu;
    // 0x28c34c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x28C34Cu;
    {
        const bool branch_taken_0x28c34c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C34Cu;
        // 0x28c350: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c34c) {
            ctx->pc = 0x28C3ECu;
            goto label_28c3ec;
        }
    }
    ctx->pc = 0x28C354u;
label_28c354:
    // 0x28c354: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x28c354u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x28c358: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x28C358u;
    {
        const bool branch_taken_0x28c358 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x28c358) {
            ctx->pc = 0x28C35Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28C358u;
            // 0x28c35c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x28C360u;
            goto label_28c360;
        }
    }
    ctx->pc = 0x28C360u;
label_28c360:
    // 0x28c360: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x28c360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c364: 0xd0001b  divu        $zero, $a2, $s0
    ctx->pc = 0x28c364u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x28c368: 0x3012  mflo        $a2
    ctx->pc = 0x28c368u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x28c36c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x28C36Cu;
    {
        const bool branch_taken_0x28c36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C36Cu;
        // 0x28c370: 0x24a5cf28  addiu       $a1, $a1, -0x30D8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954792));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c36c) {
            ctx->pc = 0x28C3C0u;
            goto label_28c3c0;
        }
    }
    ctx->pc = 0x28C374u;
label_28c374:
    // 0x28c374: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x28c374u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28c378: 0x14440015  bne         $v0, $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x28C378u;
    {
        const bool branch_taken_0x28c378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x28C37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C378u;
        // 0x28c37c: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c378) {
            ctx->pc = 0x28C3D0u;
            goto label_28c3d0;
        }
    }
    ctx->pc = 0x28C380u;
    // 0x28c380: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x28c380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x28c384: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x28c384u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x28c388: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x28C388u;
    {
        const bool branch_taken_0x28c388 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x28c388) {
            ctx->pc = 0x28C38Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28C388u;
            // 0x28c38c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x28C390u;
            goto label_28c390;
        }
    }
    ctx->pc = 0x28C390u;
label_28c390:
    // 0x28c390: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x28c390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c394: 0x50001b  divu        $zero, $v0, $s0
    ctx->pc = 0x28c394u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x28c398: 0x3010  mfhi        $a2
    ctx->pc = 0x28c398u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x28c39c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x28C39Cu;
    {
        const bool branch_taken_0x28c39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C39Cu;
        // 0x28c3a0: 0x24a5cf28  addiu       $a1, $a1, -0x30D8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954792));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c39c) {
            ctx->pc = 0x28C3C0u;
            goto label_28c3c0;
        }
    }
    ctx->pc = 0x28C3A4u;
label_28c3a4:
    // 0x28c3a4: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x28c3a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28c3a8: 0x14440009  bne         $v0, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x28C3A8u;
    {
        const bool branch_taken_0x28c3a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x28C3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C3A8u;
        // 0x28c3ac: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c3a8) {
            ctx->pc = 0x28C3D0u;
            goto label_28c3d0;
        }
    }
    ctx->pc = 0x28C3B0u;
    // 0x28c3b0: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x28c3b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x28c3b4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x28c3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x28c3b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x28c3b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c3bc: 0x24a5cf28  addiu       $a1, $a1, -0x30D8
    ctx->pc = 0x28c3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954792));
label_28c3c0:
    // 0x28c3c0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28C3C0u;
    SET_GPR_U32(ctx, 31, 0x28C3C8u);
    ctx->pc = 0x28C3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C3C0u;
    // 0x28c3c4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28C3C0u, 0x28C3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C3C8u;
label_28c3c8:
    // 0x28c3c8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x28C3C8u;
    {
        const bool branch_taken_0x28c3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C3C8u;
        // 0x28c3cc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c3c8) {
            ctx->pc = 0x28C3E8u;
            goto label_28c3e8;
        }
    }
    ctx->pc = 0x28C3D0u;
label_28c3d0:
    // 0x28c3d0: 0x2446d008  addiu       $a2, $v0, -0x2FF8
    ctx->pc = 0x28c3d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955016));
    // 0x28c3d4: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x28c3d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x28c3d8: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x28c3d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x28c3dc: 0xaa430003  swl         $v1, 0x3($s2)
    ctx->pc = 0x28c3dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x28c3e0: 0xba430000  swr         $v1, 0x0($s2)
    ctx->pc = 0x28c3e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x28c3e4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x28c3e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_28c3e8:
    // 0x28c3e8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x28c3e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_28c3ec:
    // 0x28c3ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x28c3ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28c3f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28c3f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28c3f4: 0x3e00008  jr          $ra
    ctx->pc = 0x28C3F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28C3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C3F4u;
        // 0x28c3f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28C3F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28C3FCu;
    // 0x28c3fc: 0x0  nop
    ctx->pc = 0x28c3fcu;
    // NOP
}
