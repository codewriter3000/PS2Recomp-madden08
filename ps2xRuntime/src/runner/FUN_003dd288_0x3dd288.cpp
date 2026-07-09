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

// Function: FUN_003dd288
// Address: 0x3dd288 - 0x3dd3e8
void FUN_003dd288_0x3dd288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003dd288_0x3dd288");
#endif

    switch (ctx->pc) {
        case 0x3dd2e0u: goto label_3dd2e0;
        case 0x3dd390u: goto label_3dd390;
        case 0x3dd3a8u: goto label_3dd3a8;
        case 0x3dd3d0u: goto label_3dd3d0;
        default: break;
    }

    ctx->pc = 0x3dd288u;

    // 0x3dd288: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3dd288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3dd28c: 0x240a002e  addiu       $t2, $zero, 0x2E
    ctx->pc = 0x3dd28cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x3dd290: 0xa3a70003  sb          $a3, 0x3($sp)
    ctx->pc = 0x3dd290u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 7));
    // 0x3dd294: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x3dd294u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3dd298: 0x73a02  srl         $a3, $a3, 8
    ctx->pc = 0x3dd298u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 8));
    // 0x3dd29c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3dd29cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3dd2a0: 0xa3a70002  sb          $a3, 0x2($sp)
    ctx->pc = 0x3dd2a0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 7));
    // 0x3dd2a4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3dd2a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd2a8: 0x73a02  srl         $a3, $a3, 8
    ctx->pc = 0x3dd2a8u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 8));
    // 0x3dd2ac: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3dd2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3dd2b0: 0xa3a70001  sb          $a3, 0x1($sp)
    ctx->pc = 0x3dd2b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x3dd2b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3dd2b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd2b8: 0x73a02  srl         $a3, $a3, 8
    ctx->pc = 0x3dd2b8u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 8));
    // 0x3dd2bc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3dd2bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3dd2c0: 0xa3a70000  sb          $a3, 0x0($sp)
    ctx->pc = 0x3dd2c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x3dd2c4: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x3dd2c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd2c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3dd2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3dd2cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3dd2ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd2d0: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x3dd2d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x3dd2d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3dd2d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd2d8: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x3dd2d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3dd2dc: 0x0  nop
    ctx->pc = 0x3dd2dcu;
    // NOP
label_3dd2e0:
    // 0x3dd2e0: 0x3a41021  addu        $v0, $sp, $a0
    ctx->pc = 0x3dd2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x3dd2e4: 0x18800003  blez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DD2E4u;
    {
        const bool branch_taken_0x3dd2e4 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x3DD2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD2E4u;
        // 0x3dd2e8: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd2e4) {
            ctx->pc = 0x3DD2F4u;
            goto label_3dd2f4;
        }
    }
    ctx->pc = 0x3DD2ECu;
    // 0x3dd2ec: 0xa10a0000  sb          $t2, 0x0($t0)
    ctx->pc = 0x3dd2ecu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 10));
    // 0x3dd2f0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x3dd2f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_3dd2f4:
    // 0x3dd2f4: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x3dd2f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3dd2f8: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x3DD2F8u;
    {
        const bool branch_taken_0x3dd2f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DD2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD2F8u;
        // 0x3dd2fc: 0x24620030  addiu       $v0, $v1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd2f8) {
            ctx->pc = 0x3DD368u;
            goto label_3dd368;
        }
    }
    ctx->pc = 0x3DD300u;
    // 0x3dd300: 0x2c620064  sltiu       $v0, $v1, 0x64
    ctx->pc = 0x3dd300u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x3dd304: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x3DD304u;
    {
        const bool branch_taken_0x3dd304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3dd304) {
            ctx->pc = 0x3DD308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DD304u;
            // 0x3dd308: 0x66001b  divu        $zero, $v1, $a2 (Delay Slot)
            { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DD33Cu;
            goto label_3dd33c;
        }
    }
    ctx->pc = 0x3DD30Cu;
    // 0x3dd30c: 0x69001b  divu        $zero, $v1, $t1
    ctx->pc = 0x3dd30cu;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x3dd310: 0x51270001  beql        $t1, $a3, . + 4 + (0x1 << 2)
    ctx->pc = 0x3DD310u;
    {
        const bool branch_taken_0x3dd310 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 7));
        if (branch_taken_0x3dd310) {
            ctx->pc = 0x3DD314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DD310u;
            // 0x3dd314: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DD318u;
            goto label_3dd318;
        }
    }
    ctx->pc = 0x3DD318u;
label_3dd318:
    // 0x3dd318: 0x1012  mflo        $v0
    ctx->pc = 0x3dd318u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x3dd31c: 0x1810  mfhi        $v1
    ctx->pc = 0x3dd31cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x3dd320: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x3dd320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x3dd324: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x3dd324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x3dd328: 0xa1020000  sb          $v0, 0x0($t0)
    ctx->pc = 0x3dd328u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3dd32c: 0x51270001  beql        $t1, $a3, . + 4 + (0x1 << 2)
    ctx->pc = 0x3DD32Cu;
    {
        const bool branch_taken_0x3dd32c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 7));
        if (branch_taken_0x3dd32c) {
            ctx->pc = 0x3DD330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DD32Cu;
            // 0x3dd330: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DD334u;
            goto label_3dd334;
        }
    }
    ctx->pc = 0x3DD334u;
label_3dd334:
    // 0x3dd334: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x3dd334u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x3dd338: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x3dd338u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
label_3dd33c:
    // 0x3dd33c: 0x50c70001  beql        $a2, $a3, . + 4 + (0x1 << 2)
    ctx->pc = 0x3DD33Cu;
    {
        const bool branch_taken_0x3dd33c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        if (branch_taken_0x3dd33c) {
            ctx->pc = 0x3DD340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DD33Cu;
            // 0x3dd340: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DD344u;
            goto label_3dd344;
        }
    }
    ctx->pc = 0x3DD344u;
label_3dd344:
    // 0x3dd344: 0x1012  mflo        $v0
    ctx->pc = 0x3dd344u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x3dd348: 0x1810  mfhi        $v1
    ctx->pc = 0x3dd348u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x3dd34c: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x3dd34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x3dd350: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x3dd350u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x3dd354: 0xa1020000  sb          $v0, 0x0($t0)
    ctx->pc = 0x3dd354u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3dd358: 0x50c70001  beql        $a2, $a3, . + 4 + (0x1 << 2)
    ctx->pc = 0x3DD358u;
    {
        const bool branch_taken_0x3dd358 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        if (branch_taken_0x3dd358) {
            ctx->pc = 0x3DD35Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DD358u;
            // 0x3dd35c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DD360u;
            goto label_3dd360;
        }
    }
    ctx->pc = 0x3DD360u;
label_3dd360:
    // 0x3dd360: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x3dd360u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x3dd364: 0x24620030  addiu       $v0, $v1, 0x30
    ctx->pc = 0x3dd364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
label_3dd368:
    // 0x3dd368: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3dd368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x3dd36c: 0xa1020000  sb          $v0, 0x0($t0)
    ctx->pc = 0x3dd36cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3dd370: 0x28830004  slti        $v1, $a0, 0x4
    ctx->pc = 0x3dd370u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x3dd374: 0x1460ffda  bnez        $v1, . + 4 + (-0x26 << 2)
    ctx->pc = 0x3DD374u;
    {
        const bool branch_taken_0x3dd374 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DD378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD374u;
        // 0x3dd378: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd374) {
            ctx->pc = 0x3DD2E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dd2e0;
        }
    }
    ctx->pc = 0x3DD37Cu;
    // 0x3dd37c: 0x1123823  subu        $a3, $t0, $s2
    ctx->pc = 0x3dd37cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 18)));
    // 0x3dd380: 0xa1000000  sb          $zero, 0x0($t0)
    ctx->pc = 0x3dd380u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3dd384: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3dd384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd388: 0xc0f7080  jal         func_3DC200
    ctx->pc = 0x3DD388u;
    SET_GPR_U32(ctx, 31, 0x3DD390u);
    ctx->pc = 0x3DD38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DD388u;
    // 0x3dd38c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC200u, 0x3DD388u, 0x3DD390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DD390u;
label_3dd390:
    // 0x3dd390: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3dd390u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd394: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x3DD394u;
    {
        const bool branch_taken_0x3dd394 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD394u;
        // 0x3dd398: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd394) {
            ctx->pc = 0x3DD3D0u;
            goto label_3dd3d0;
        }
    }
    ctx->pc = 0x3DD39Cu;
    // 0x3dd39c: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x3dd39cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3dd3a0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3DD3A0u;
    {
        const bool branch_taken_0x3dd3a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD3A0u;
        // 0x3dd3a4: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd3a0) {
            ctx->pc = 0x3DD3C4u;
            goto label_3dd3c4;
        }
    }
    ctx->pc = 0x3DD3A8u;
label_3dd3a8:
    // 0x3dd3a8: 0x91020000  lbu         $v0, 0x0($t0)
    ctx->pc = 0x3dd3a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x3dd3ac: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x3dd3acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x3dd3b0: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x3dd3b0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3dd3b4: 0x91020000  lbu         $v0, 0x0($t0)
    ctx->pc = 0x3dd3b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x3dd3b8: 0x0  nop
    ctx->pc = 0x3dd3b8u;
    // NOP
    // 0x3dd3bc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3DD3BCu;
    {
        const bool branch_taken_0x3dd3bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DD3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD3BCu;
        // 0x3dd3c0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd3bc) {
            ctx->pc = 0x3DD3A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dd3a8;
        }
    }
    ctx->pc = 0x3DD3C4u;
label_3dd3c4:
    // 0x3dd3c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3dd3c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd3c8: 0xc0f7130  jal         func_3DC4C0
    ctx->pc = 0x3DD3C8u;
    SET_GPR_U32(ctx, 31, 0x3DD3D0u);
    ctx->pc = 0x3DD3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DD3C8u;
    // 0x3dd3cc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC4C0u, 0x3DD3C8u, 0x3DD3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DD3D0u;
label_3dd3d0:
    // 0x3dd3d0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3dd3d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3dd3d4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3dd3d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3dd3d8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3dd3d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3dd3dc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3dd3dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3dd3e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3DD3E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DD3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD3E0u;
        // 0x3dd3e4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DD3E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DD3E8u;
}
