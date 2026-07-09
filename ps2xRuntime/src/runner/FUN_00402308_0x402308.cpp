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

// Function: FUN_00402308
// Address: 0x402308 - 0x402528
void FUN_00402308_0x402308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00402308_0x402308");
#endif

    switch (ctx->pc) {
        case 0x402328u: goto label_402328;
        case 0x402358u: goto label_402358;
        case 0x40235cu: goto label_40235c;
        case 0x402378u: goto label_402378;
        case 0x402398u: goto label_402398;
        case 0x4023c8u: goto label_4023c8;
        case 0x402408u: goto label_402408;
        case 0x402450u: goto label_402450;
        case 0x402480u: goto label_402480;
        case 0x4024bcu: goto label_4024bc;
        case 0x4024f8u: goto label_4024f8;
        default: break;
    }

    ctx->pc = 0x402308u;

    // 0x402308: 0x10800084  beqz        $a0, . + 4 + (0x84 << 2)
    ctx->pc = 0x402308u;
    {
        const bool branch_taken_0x402308 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x40230Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402308u;
        // 0x40230c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402308) {
            ctx->pc = 0x40251Cu;
            goto label_40251c;
        }
    }
    ctx->pc = 0x402310u;
    // 0x402310: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x402310u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x402314: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x402314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x402318: 0x14620081  bne         $v1, $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x402318u;
    {
        const bool branch_taken_0x402318 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x40231Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402318u;
        // 0x40231c: 0x120102d  daddu       $v0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402318) {
            ctx->pc = 0x402520u;
            goto label_402520;
        }
    }
    ctx->pc = 0x402320u;
    // 0x402320: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x402320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x402324: 0x0  nop
    ctx->pc = 0x402324u;
    // NOP
label_402328:
    // 0x402328: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x402328u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x40232c: 0x2c420021  sltiu       $v0, $v0, 0x21
    ctx->pc = 0x40232cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x402330: 0x0  nop
    ctx->pc = 0x402330u;
    // NOP
    // 0x402334: 0x0  nop
    ctx->pc = 0x402334u;
    // NOP
    // 0x402338: 0x0  nop
    ctx->pc = 0x402338u;
    // NOP
    // 0x40233c: 0x5040fffa  beql        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x40233Cu;
    {
        const bool branch_taken_0x40233c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40233c) {
            ctx->pc = 0x402340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40233Cu;
            // 0x402340: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402328u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402328;
        }
    }
    ctx->pc = 0x402344u;
    // 0x402344: 0x240a003d  addiu       $t2, $zero, 0x3D
    ctx->pc = 0x402344u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x402348: 0x240d003e  addiu       $t5, $zero, 0x3E
    ctx->pc = 0x402348u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x40234c: 0x240c0022  addiu       $t4, $zero, 0x22
    ctx->pc = 0x40234cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x402350: 0x240b0027  addiu       $t3, $zero, 0x27
    ctx->pc = 0x402350u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x402354: 0x0  nop
    ctx->pc = 0x402354u;
    // NOP
label_402358:
    // 0x402358: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x402358u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_40235c:
    // 0x40235c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x40235cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x402360: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x402360u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x402364: 0x0  nop
    ctx->pc = 0x402364u;
    // NOP
    // 0x402368: 0x0  nop
    ctx->pc = 0x402368u;
    // NOP
    // 0x40236c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x40236Cu;
    {
        const bool branch_taken_0x40236c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40236c) {
            ctx->pc = 0x402370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40236Cu;
            // 0x402370: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402358u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402358;
        }
    }
    ctx->pc = 0x402374u;
    // 0x402374: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x402374u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_402378:
    // 0x402378: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x402378u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40237c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x40237cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x402380: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x402380u;
    {
        const bool branch_taken_0x402380 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x402384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402380u;
        // 0x402384: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402380) {
            ctx->pc = 0x4023B4u;
            goto label_4023b4;
        }
    }
    ctx->pc = 0x402388u;
    // 0x402388: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x402388u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x40238c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x40238Cu;
    {
        const bool branch_taken_0x40238c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x402390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40238Cu;
        // 0x402390: 0xa71021  addu        $v0, $a1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40238c) {
            ctx->pc = 0x4023B8u;
            goto label_4023b8;
        }
    }
    ctx->pc = 0x402394u;
    // 0x402394: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x402394u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_402398:
    // 0x402398: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x402398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x40239c: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x40239cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4023a0: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x4023A0u;
    {
        const bool branch_taken_0x4023a0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x4023A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4023A0u;
        // 0x4023a4: 0xa71021  addu        $v0, $a1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4023a0) {
            ctx->pc = 0x4023B4u;
            goto label_4023b4;
        }
    }
    ctx->pc = 0x4023A8u;
    // 0x4023a8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4023a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4023ac: 0x50c3fffa  beql        $a2, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4023ACu;
    {
        const bool branch_taken_0x4023ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x4023ac) {
            ctx->pc = 0x4023B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4023ACu;
            // 0x4023b0: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402398u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402398;
        }
    }
    ctx->pc = 0x4023B4u;
label_4023b4:
    // 0x4023b4: 0xa71021  addu        $v0, $a1, $a3
    ctx->pc = 0x4023b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
label_4023b8:
    // 0x4023b8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4023b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4023bc: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x4023BCu;
    {
        const bool branch_taken_0x4023bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4023C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4023BCu;
        // 0x4023c0: 0x310200ff  andi        $v0, $t0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4023bc) {
            ctx->pc = 0x402430u;
            goto label_402430;
        }
    }
    ctx->pc = 0x4023C4u;
    // 0x4023c4: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x4023c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_4023c8:
    // 0x4023c8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x4023c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4023cc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4023ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4023d0: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x4023d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x4023d4: 0x0  nop
    ctx->pc = 0x4023d4u;
    // NOP
    // 0x4023d8: 0x0  nop
    ctx->pc = 0x4023d8u;
    // NOP
    // 0x4023dc: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4023DCu;
    {
        const bool branch_taken_0x4023dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4023dc) {
            ctx->pc = 0x4023E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4023DCu;
            // 0x4023e0: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4023C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4023c8;
        }
    }
    ctx->pc = 0x4023E4u;
    // 0x4023e4: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x4023e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4023e8: 0x144a0010  bne         $v0, $t2, . + 4 + (0x10 << 2)
    ctx->pc = 0x4023E8u;
    {
        const bool branch_taken_0x4023e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 10));
        ctx->pc = 0x4023ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4023E8u;
        // 0x4023ec: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4023e8) {
            ctx->pc = 0x40242Cu;
            goto label_40242c;
        }
    }
    ctx->pc = 0x4023F0u;
    // 0x4023f0: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x4023f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x4023f4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4023f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4023f8: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x4023f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x4023fc: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x4023FCu;
    {
        const bool branch_taken_0x4023fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x402400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4023FCu;
        // 0x402400: 0x24890001  addiu       $t1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4023fc) {
            ctx->pc = 0x40251Cu;
            goto label_40251c;
        }
    }
    ctx->pc = 0x402404u;
    // 0x402404: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x402404u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
label_402408:
    // 0x402408: 0x91220000  lbu         $v0, 0x0($t1)
    ctx->pc = 0x402408u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x40240c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x40240cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x402410: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x402410u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x402414: 0x0  nop
    ctx->pc = 0x402414u;
    // NOP
    // 0x402418: 0x0  nop
    ctx->pc = 0x402418u;
    // NOP
    // 0x40241c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x40241Cu;
    {
        const bool branch_taken_0x40241c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40241c) {
            ctx->pc = 0x402420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40241Cu;
            // 0x402420: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402408u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402408;
        }
    }
    ctx->pc = 0x402424u;
    // 0x402424: 0x3e00008  jr          $ra
    ctx->pc = 0x402424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x402428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402424u;
        // 0x402428: 0x120102d  daddu       $v0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x402424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40242Cu;
label_40242c:
    // 0x40242c: 0x310200ff  andi        $v0, $t0, 0xFF
    ctx->pc = 0x40242cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_402430:
    // 0x402430: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x402430u;
    {
        const bool branch_taken_0x402430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x402430) {
            ctx->pc = 0x402434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402430u;
            // 0x402434: 0x90820000  lbu         $v0, 0x0($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402470u;
            goto label_402470;
        }
    }
    ctx->pc = 0x402438u;
    // 0x402438: 0x504d000d  beql        $v0, $t5, . + 4 + (0xD << 2)
    ctx->pc = 0x402438u;
    {
        const bool branch_taken_0x402438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 13));
        if (branch_taken_0x402438) {
            ctx->pc = 0x40243Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402438u;
            // 0x40243c: 0x90820000  lbu         $v0, 0x0($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402470u;
            goto label_402470;
        }
    }
    ctx->pc = 0x402440u;
    // 0x402440: 0x104a000f  beq         $v0, $t2, . + 4 + (0xF << 2)
    ctx->pc = 0x402440u;
    {
        const bool branch_taken_0x402440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
        ctx->pc = 0x402444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402440u;
        // 0x402444: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402440) {
            ctx->pc = 0x402480u;
            goto label_402480;
        }
    }
    ctx->pc = 0x402448u;
    // 0x402448: 0x2406003e  addiu       $a2, $zero, 0x3E
    ctx->pc = 0x402448u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x40244c: 0x2403003d  addiu       $v1, $zero, 0x3D
    ctx->pc = 0x40244cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
label_402450:
    // 0x402450: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x402450u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x402454: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x402454u;
    {
        const bool branch_taken_0x402454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x402454) {
            ctx->pc = 0x402470u;
            goto label_402470;
        }
    }
    ctx->pc = 0x40245Cu;
    // 0x40245c: 0x10460004  beq         $v0, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x40245Cu;
    {
        const bool branch_taken_0x40245c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x40245c) {
            ctx->pc = 0x402470u;
            goto label_402470;
        }
    }
    ctx->pc = 0x402464u;
    // 0x402464: 0x5443fffa  bnel        $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x402464u;
    {
        const bool branch_taken_0x402464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x402464) {
            ctx->pc = 0x402468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402464u;
            // 0x402468: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402450u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402450;
        }
    }
    ctx->pc = 0x40246Cu;
    // 0x40246c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x40246cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_402470:
    // 0x402470: 0x144a002b  bne         $v0, $t2, . + 4 + (0x2B << 2)
    ctx->pc = 0x402470u;
    {
        const bool branch_taken_0x402470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 10));
        ctx->pc = 0x402474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402470u;
        // 0x402474: 0x120102d  daddu       $v0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402470) {
            ctx->pc = 0x402520u;
            goto label_402520;
        }
    }
    ctx->pc = 0x402478u;
    // 0x402478: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x402478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x40247c: 0x0  nop
    ctx->pc = 0x40247cu;
    // NOP
label_402480:
    // 0x402480: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x402480u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x402484: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x402484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x402488: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x402488u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x40248c: 0x0  nop
    ctx->pc = 0x40248cu;
    // NOP
    // 0x402490: 0x0  nop
    ctx->pc = 0x402490u;
    // NOP
    // 0x402494: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x402494u;
    {
        const bool branch_taken_0x402494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x402494) {
            ctx->pc = 0x402498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402494u;
            // 0x402498: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402480u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402480;
        }
    }
    ctx->pc = 0x40249Cu;
    // 0x40249c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x40249cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4024a0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x4024a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4024a4: 0x506c0004  beql        $v1, $t4, . + 4 + (0x4 << 2)
    ctx->pc = 0x4024A4u;
    {
        const bool branch_taken_0x4024a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 12));
        if (branch_taken_0x4024a4) {
            ctx->pc = 0x4024A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4024A4u;
            // 0x4024a8: 0x90860000  lbu         $a2, 0x0($a0) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4024B8u;
            goto label_4024b8;
        }
    }
    ctx->pc = 0x4024ACu;
    // 0x4024ac: 0x146b000d  bne         $v1, $t3, . + 4 + (0xD << 2)
    ctx->pc = 0x4024ACu;
    {
        const bool branch_taken_0x4024ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 11));
        ctx->pc = 0x4024B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4024ACu;
        // 0x4024b0: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4024ac) {
            ctx->pc = 0x4024E4u;
            goto label_4024e4;
        }
    }
    ctx->pc = 0x4024B4u;
    // 0x4024b4: 0x90860000  lbu         $a2, 0x0($a0)
    ctx->pc = 0x4024b4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_4024b8:
    // 0x4024b8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x4024b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_4024bc:
    // 0x4024bc: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x4024bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4024c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4024C0u;
    {
        const bool branch_taken_0x4024c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4024C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4024C0u;
        // 0x4024c4: 0x24830001  addiu       $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4024c0) {
            ctx->pc = 0x4024D8u;
            goto label_4024d8;
        }
    }
    ctx->pc = 0x4024C8u;
    // 0x4024c8: 0x5446fffc  bnel        $v0, $a2, . + 4 + (-0x4 << 2)
    ctx->pc = 0x4024C8u;
    {
        const bool branch_taken_0x4024c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x4024c8) {
            ctx->pc = 0x4024CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4024C8u;
            // 0x4024cc: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4024BCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4024bc;
        }
    }
    ctx->pc = 0x4024D0u;
    // 0x4024d0: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x4024d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4024d4: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x4024d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_4024d8:
    // 0x4024d8: 0x461026  xor         $v0, $v0, $a2
    ctx->pc = 0x4024d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 6));
    // 0x4024dc: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x4024DCu;
    {
        const bool branch_taken_0x4024dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4024E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4024DCu;
        // 0x4024e0: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4024dc) {
            ctx->pc = 0x402358u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402358;
        }
    }
    ctx->pc = 0x4024E4u;
label_4024e4:
    // 0x4024e4: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x4024e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x4024e8: 0x5040ffa3  beql        $v0, $zero, . + 4 + (-0x5D << 2)
    ctx->pc = 0x4024E8u;
    {
        const bool branch_taken_0x4024e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4024e8) {
            ctx->pc = 0x4024ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4024E8u;
            // 0x4024ec: 0x90820000  lbu         $v0, 0x0($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402378u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402378;
        }
    }
    ctx->pc = 0x4024F0u;
    // 0x4024f0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x4024f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x4024f4: 0x0  nop
    ctx->pc = 0x4024f4u;
    // NOP
label_4024f8:
    // 0x4024f8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x4024f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4024fc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4024fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x402500: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x402500u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x402504: 0x0  nop
    ctx->pc = 0x402504u;
    // NOP
    // 0x402508: 0x0  nop
    ctx->pc = 0x402508u;
    // NOP
    // 0x40250c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x40250Cu;
    {
        const bool branch_taken_0x40250c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40250c) {
            ctx->pc = 0x402510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40250Cu;
            // 0x402510: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4024F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4024f8;
        }
    }
    ctx->pc = 0x402514u;
    // 0x402514: 0x1000ff91  b           . + 4 + (-0x6F << 2)
    ctx->pc = 0x402514u;
    {
        const bool branch_taken_0x402514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x402518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402514u;
        // 0x402518: 0x90820000  lbu         $v0, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402514) {
            ctx->pc = 0x40235Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40235c;
        }
    }
    ctx->pc = 0x40251Cu;
label_40251c:
    // 0x40251c: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x40251cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_402520:
    // 0x402520: 0x3e00008  jr          $ra
    ctx->pc = 0x402520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x402520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x402528u;
}
