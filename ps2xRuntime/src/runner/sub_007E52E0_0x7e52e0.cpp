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

// Function: sub_007E52E0
// Address: 0x7e52e0 - 0x7e5418
void sub_007E52E0_0x7e52e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E52E0_0x7e52e0");
#endif

    switch (ctx->pc) {
        case 0x7e52e0u: goto label_7e52e0;
        case 0x7e52e4u: goto label_7e52e4;
        case 0x7e52e8u: goto label_7e52e8;
        case 0x7e52ecu: goto label_7e52ec;
        case 0x7e52f0u: goto label_7e52f0;
        case 0x7e52f4u: goto label_7e52f4;
        case 0x7e52f8u: goto label_7e52f8;
        case 0x7e52fcu: goto label_7e52fc;
        case 0x7e5300u: goto label_7e5300;
        case 0x7e5304u: goto label_7e5304;
        case 0x7e5308u: goto label_7e5308;
        case 0x7e530cu: goto label_7e530c;
        case 0x7e5310u: goto label_7e5310;
        case 0x7e5314u: goto label_7e5314;
        case 0x7e5318u: goto label_7e5318;
        case 0x7e531cu: goto label_7e531c;
        case 0x7e5320u: goto label_7e5320;
        case 0x7e5324u: goto label_7e5324;
        case 0x7e5328u: goto label_7e5328;
        case 0x7e532cu: goto label_7e532c;
        case 0x7e5330u: goto label_7e5330;
        case 0x7e5334u: goto label_7e5334;
        case 0x7e5338u: goto label_7e5338;
        case 0x7e533cu: goto label_7e533c;
        case 0x7e5340u: goto label_7e5340;
        case 0x7e5344u: goto label_7e5344;
        case 0x7e5348u: goto label_7e5348;
        case 0x7e534cu: goto label_7e534c;
        case 0x7e5350u: goto label_7e5350;
        case 0x7e5354u: goto label_7e5354;
        case 0x7e5358u: goto label_7e5358;
        case 0x7e535cu: goto label_7e535c;
        case 0x7e5360u: goto label_7e5360;
        case 0x7e5364u: goto label_7e5364;
        case 0x7e5368u: goto label_7e5368;
        case 0x7e536cu: goto label_7e536c;
        case 0x7e5370u: goto label_7e5370;
        case 0x7e5374u: goto label_7e5374;
        case 0x7e5378u: goto label_7e5378;
        case 0x7e537cu: goto label_7e537c;
        case 0x7e5380u: goto label_7e5380;
        case 0x7e5384u: goto label_7e5384;
        case 0x7e5388u: goto label_7e5388;
        case 0x7e538cu: goto label_7e538c;
        case 0x7e5390u: goto label_7e5390;
        case 0x7e5394u: goto label_7e5394;
        case 0x7e5398u: goto label_7e5398;
        case 0x7e539cu: goto label_7e539c;
        case 0x7e53a0u: goto label_7e53a0;
        case 0x7e53a4u: goto label_7e53a4;
        case 0x7e53a8u: goto label_7e53a8;
        case 0x7e53acu: goto label_7e53ac;
        case 0x7e53b0u: goto label_7e53b0;
        case 0x7e53b4u: goto label_7e53b4;
        case 0x7e53b8u: goto label_7e53b8;
        case 0x7e53bcu: goto label_7e53bc;
        case 0x7e53c0u: goto label_7e53c0;
        case 0x7e53c4u: goto label_7e53c4;
        case 0x7e53c8u: goto label_7e53c8;
        case 0x7e53ccu: goto label_7e53cc;
        case 0x7e53d0u: goto label_7e53d0;
        case 0x7e53d4u: goto label_7e53d4;
        case 0x7e53d8u: goto label_7e53d8;
        case 0x7e53dcu: goto label_7e53dc;
        case 0x7e53e0u: goto label_7e53e0;
        case 0x7e53e4u: goto label_7e53e4;
        case 0x7e53e8u: goto label_7e53e8;
        case 0x7e53ecu: goto label_7e53ec;
        case 0x7e53f0u: goto label_7e53f0;
        case 0x7e53f4u: goto label_7e53f4;
        case 0x7e53f8u: goto label_7e53f8;
        case 0x7e53fcu: goto label_7e53fc;
        case 0x7e5400u: goto label_7e5400;
        case 0x7e5404u: goto label_7e5404;
        case 0x7e5408u: goto label_7e5408;
        case 0x7e540cu: goto label_7e540c;
        case 0x7e5410u: goto label_7e5410;
        case 0x7e5414u: goto label_7e5414;
        default: break;
    }

    ctx->pc = 0x7e52e0u;

label_7e52e0:
    // 0x7e52e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7e52e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_7e52e4:
    // 0x7e52e4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7e52e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_7e52e8:
    // 0x7e52e8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x7e52e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_7e52ec:
    // 0x7e52ec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7e52ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_7e52f0:
    // 0x7e52f0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7e52f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_7e52f4:
    // 0x7e52f4: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x7e52f4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
label_7e52f8:
    // 0x7e52f8: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x7e52f8u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
label_7e52fc:
    // 0x7e52fc: 0x460063c6  mov.s       $f15, $f12
    ctx->pc = 0x7e52fcu;
    ctx->f[15] = FPU_MOV_S(ctx->f[12]);
label_7e5300:
    // 0x7e5300: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7e5300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_7e5304:
    // 0x7e5304: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7e5304u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7e5308:
    // 0x7e5308: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7e5308u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7e530c:
    // 0x7e530c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7e530cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_7e5310:
    // 0x7e5310: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7e5310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_7e5314:
    // 0x7e5314: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e5314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7e5318:
    // 0x7e5318: 0xc1fa0ca  jal         func_7E8328
label_7e531c:
    if (ctx->pc == 0x7E531Cu) {
        ctx->pc = 0x7E531Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5318u;
        // 0x7e531c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5320u;
        goto label_7e5320;
    }
    ctx->pc = 0x7E5318u;
    SET_GPR_U32(ctx, 31, 0x7E5320u);
    ctx->pc = 0x7E531Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E5318u;
    // 0x7e531c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E8328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E8328u, 0x7E5318u, 0x7E5320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E5320u;
label_7e5320:
    // 0x7e5320: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x7e5320u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_7e5324:
    // 0x7e5324: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x7e5324u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
label_7e5328:
    // 0x7e5328: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x7e5328u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
label_7e532c:
    // 0x7e532c: 0xc1fa0d2  jal         func_7E8348
label_7e5330:
    if (ctx->pc == 0x7E5330u) {
        ctx->pc = 0x7E5330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E532Cu;
        // 0x7e5330: 0x460063c6  mov.s       $f15, $f12 (Delay Slot)
        ctx->f[15] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5334u;
        goto label_7e5334;
    }
    ctx->pc = 0x7E532Cu;
    SET_GPR_U32(ctx, 31, 0x7E5334u);
    ctx->pc = 0x7E5330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E532Cu;
    // 0x7e5330: 0x460063c6  mov.s       $f15, $f12 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E8348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E8348u, 0x7E532Cu, 0x7E5334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E5334u;
label_7e5334:
    // 0x7e5334: 0x52400009  beql        $s2, $zero, . + 4 + (0x9 << 2)
label_7e5338:
    if (ctx->pc == 0x7E5338u) {
        ctx->pc = 0x7E5338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5334u;
        // 0x7e5338: 0x8e22002c  lw          $v0, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E533Cu;
        goto label_7e533c;
    }
    ctx->pc = 0x7E5334u;
    {
        const bool branch_taken_0x7e5334 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e5334) {
            ctx->pc = 0x7E5338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E5334u;
            // 0x7e5338: 0x8e22002c  lw          $v0, 0x2C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E535Cu;
            goto label_7e535c;
        }
    }
    ctx->pc = 0x7E533Cu;
label_7e533c:
    // 0x7e533c: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x7e533cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_7e5340:
    // 0x7e5340: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e5340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7e5344:
    // 0x7e5344: 0xc1f8ea0  jal         func_7E3A80
label_7e5348:
    if (ctx->pc == 0x7E5348u) {
        ctx->pc = 0x7E5348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5344u;
        // 0x7e5348: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E534Cu;
        goto label_7e534c;
    }
    ctx->pc = 0x7E5344u;
    SET_GPR_U32(ctx, 31, 0x7E534Cu);
    ctx->pc = 0x7E5348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E5344u;
    // 0x7e5348: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3A80u, 0x7E5344u, 0x7E534Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E534Cu;
label_7e534c:
    // 0x7e534c: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x7e534cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_7e5350:
    // 0x7e5350: 0x5440fffb  bnel        $v0, $zero, . + 4 + (-0x5 << 2)
label_7e5354:
    if (ctx->pc == 0x7E5354u) {
        ctx->pc = 0x7E5354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5350u;
        // 0x7e5354: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5358u;
        goto label_7e5358;
    }
    ctx->pc = 0x7E5350u;
    {
        const bool branch_taken_0x7e5350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e5350) {
            ctx->pc = 0x7E5354u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E5350u;
            // 0x7e5354: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E5340u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e5340;
        }
    }
    ctx->pc = 0x7E5358u;
label_7e5358:
    // 0x7e5358: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x7e5358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_7e535c:
    // 0x7e535c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_7e5360:
    if (ctx->pc == 0x7E5360u) {
        ctx->pc = 0x7E5360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E535Cu;
        // 0x7e5360: 0x8e330044  lw          $s3, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5364u;
        goto label_7e5364;
    }
    ctx->pc = 0x7E535Cu;
    {
        const bool branch_taken_0x7e535c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e535c) {
            ctx->pc = 0x7E5360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E535Cu;
            // 0x7e5360: 0x8e330044  lw          $s3, 0x44($s1) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E5370u;
            goto label_7e5370;
        }
    }
    ctx->pc = 0x7E5364u;
label_7e5364:
    // 0x7e5364: 0x40f809  jalr        $v0
label_7e5368:
    if (ctx->pc == 0x7E5368u) {
        ctx->pc = 0x7E536Cu;
        goto label_7e536c;
    }
    ctx->pc = 0x7E5364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7E536Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E5364u, 0x7E536Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7E536Cu;
label_7e536c:
    // 0x7e536c: 0x8e330044  lw          $s3, 0x44($s1)
    ctx->pc = 0x7e536cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_7e5370:
    // 0x7e5370: 0x1260001b  beqz        $s3, . + 4 + (0x1B << 2)
label_7e5374:
    if (ctx->pc == 0x7E5374u) {
        ctx->pc = 0x7E5374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5370u;
        // 0x7e5374: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5378u;
        goto label_7e5378;
    }
    ctx->pc = 0x7E5370u;
    {
        const bool branch_taken_0x7e5370 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E5374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5370u;
        // 0x7e5374: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5370) {
            ctx->pc = 0x7E53E0u;
            goto label_7e53e0;
        }
    }
    ctx->pc = 0x7E5378u;
label_7e5378:
    // 0x7e5378: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7e5378u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e537c:
    // 0x7e537c: 0x0  nop
    ctx->pc = 0x7e537cu;
    // NOP
label_7e5380:
    // 0x7e5380: 0xaf805a18  sw          $zero, 0x5A18($gp)
    ctx->pc = 0x7e5380u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23064), GPR_U32(ctx, 0));
label_7e5384:
    // 0x7e5384: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x7e5384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_7e5388:
    // 0x7e5388: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x7e5388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_7e538c:
    // 0x7e538c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_7e5390:
    if (ctx->pc == 0x7E5390u) {
        ctx->pc = 0x7E5390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E538Cu;
        // 0x7e5390: 0x548021  addu        $s0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5394u;
        goto label_7e5394;
    }
    ctx->pc = 0x7E538Cu;
    {
        const bool branch_taken_0x7e538c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E5390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E538Cu;
        // 0x7e5390: 0x548021  addu        $s0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e538c) {
            ctx->pc = 0x7E53A0u;
            goto label_7e53a0;
        }
    }
    ctx->pc = 0x7E5394u;
label_7e5394:
    // 0x7e5394: 0x96040004  lhu         $a0, 0x4($s0)
    ctx->pc = 0x7e5394u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_7e5398:
    // 0x7e5398: 0x60f809  jalr        $v1
label_7e539c:
    if (ctx->pc == 0x7E539Cu) {
        ctx->pc = 0x7E539Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5398u;
        // 0x7e539c: 0x96050006  lhu         $a1, 0x6($s0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E53A0u;
        goto label_7e53a0;
    }
    ctx->pc = 0x7E5398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7E53A0u);
        ctx->pc = 0x7E539Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5398u;
        // 0x7e539c: 0x96050006  lhu         $a1, 0x6($s0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E5398u, 0x7E53A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7E53A0u;
label_7e53a0:
    // 0x7e53a0: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x7e53a0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
label_7e53a4:
    // 0x7e53a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e53a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7e53a8:
    // 0x7e53a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7e53a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7e53ac:
    // 0x7e53ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7e53acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e53b0:
    // 0x7e53b0: 0xc1f8cf4  jal         func_7E33D0
label_7e53b4:
    if (ctx->pc == 0x7E53B4u) {
        ctx->pc = 0x7E53B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E53B0u;
        // 0x7e53b4: 0x34e7fffe  ori         $a3, $a3, 0xFFFE (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65534);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E53B8u;
        goto label_7e53b8;
    }
    ctx->pc = 0x7E53B0u;
    SET_GPR_U32(ctx, 31, 0x7E53B8u);
    ctx->pc = 0x7E53B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E53B0u;
    // 0x7e53b4: 0x34e7fffe  ori         $a3, $a3, 0xFFFE (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65534);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E33D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E33D0u, 0x7E53B0u, 0x7E53B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E53B8u;
label_7e53b8:
    // 0x7e53b8: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x7e53b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_7e53bc:
    // 0x7e53bc: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_7e53c0:
    if (ctx->pc == 0x7E53C0u) {
        ctx->pc = 0x7E53C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E53BCu;
        // 0x7e53c0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E53C4u;
        goto label_7e53c4;
    }
    ctx->pc = 0x7E53BCu;
    {
        const bool branch_taken_0x7e53bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e53bc) {
            ctx->pc = 0x7E53C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E53BCu;
            // 0x7e53c0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E53D4u;
            goto label_7e53d4;
        }
    }
    ctx->pc = 0x7E53C4u;
label_7e53c4:
    // 0x7e53c4: 0x96050006  lhu         $a1, 0x6($s0)
    ctx->pc = 0x7e53c4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
label_7e53c8:
    // 0x7e53c8: 0x40f809  jalr        $v0
label_7e53cc:
    if (ctx->pc == 0x7E53CCu) {
        ctx->pc = 0x7E53CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E53C8u;
        // 0x7e53cc: 0x96040004  lhu         $a0, 0x4($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E53D0u;
        goto label_7e53d0;
    }
    ctx->pc = 0x7E53C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7E53D0u);
        ctx->pc = 0x7E53CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E53C8u;
        // 0x7e53cc: 0x96040004  lhu         $a0, 0x4($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E53C8u, 0x7E53D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7E53D0u;
label_7e53d0:
    // 0x7e53d0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7e53d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_7e53d4:
    // 0x7e53d4: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x7e53d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_7e53d8:
    // 0x7e53d8: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
label_7e53dc:
    if (ctx->pc == 0x7E53DCu) {
        ctx->pc = 0x7E53DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E53D8u;
        // 0x7e53dc: 0x26940014  addiu       $s4, $s4, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E53E0u;
        goto label_7e53e0;
    }
    ctx->pc = 0x7E53D8u;
    {
        const bool branch_taken_0x7e53d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E53DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E53D8u;
        // 0x7e53dc: 0x26940014  addiu       $s4, $s4, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e53d8) {
            ctx->pc = 0x7E5380u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e5380;
        }
    }
    ctx->pc = 0x7E53E0u;
label_7e53e0:
    // 0x7e53e0: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x7e53e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_7e53e4:
    // 0x7e53e4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_7e53e8:
    if (ctx->pc == 0x7E53E8u) {
        ctx->pc = 0x7E53E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E53E4u;
        // 0x7e53e8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E53ECu;
        goto label_7e53ec;
    }
    ctx->pc = 0x7E53E4u;
    {
        const bool branch_taken_0x7e53e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E53E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E53E4u;
        // 0x7e53e8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e53e4) {
            ctx->pc = 0x7E53F8u;
            goto label_7e53f8;
        }
    }
    ctx->pc = 0x7E53ECu;
label_7e53ec:
    // 0x7e53ec: 0x80f809  jalr        $a0
label_7e53f0:
    if (ctx->pc == 0x7E53F0u) {
        ctx->pc = 0x7E53F4u;
        goto label_7e53f4;
    }
    ctx->pc = 0x7E53ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        SET_GPR_U32(ctx, 31, 0x7E53F4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E53ECu, 0x7E53F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7E53F4u;
label_7e53f4:
    // 0x7e53f4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7e53f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7e53f8:
    // 0x7e53f8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7e53f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7e53fc:
    // 0x7e53fc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7e53fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7e5400:
    // 0x7e5400: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7e5400u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7e5404:
    // 0x7e5404: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7e5404u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7e5408:
    // 0x7e5408: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e5408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7e540c:
    // 0x7e540c: 0x3e00008  jr          $ra
label_7e5410:
    if (ctx->pc == 0x7E5410u) {
        ctx->pc = 0x7E5410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E540Cu;
        // 0x7e5410: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5414u;
        goto label_7e5414;
    }
    ctx->pc = 0x7E540Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E5410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E540Cu;
        // 0x7e5410: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E540Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E5414u;
label_7e5414:
    // 0x7e5414: 0x0  nop
    ctx->pc = 0x7e5414u;
    // NOP
}
