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

// Function: sub_006422D0
// Address: 0x6422d0 - 0x642448
void sub_006422D0_0x6422d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006422D0_0x6422d0");
#endif

    switch (ctx->pc) {
        case 0x6422e8u: goto label_6422e8;
        case 0x6422f8u: goto label_6422f8;
        default: break;
    }

    ctx->pc = 0x6422d0u;

    // 0x6422d0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6422d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6422d4: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x6422d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x6422d8: 0x10600058  beqz        $v1, . + 4 + (0x58 << 2)
    ctx->pc = 0x6422D8u;
    {
        const bool branch_taken_0x6422d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6422DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6422D8u;
        // 0x6422dc: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6422d8) {
            ctx->pc = 0x64243Cu;
            goto label_64243c;
        }
    }
    ctx->pc = 0x6422E0u;
    // 0x6422e0: 0x8c880000  lw          $t0, 0x0($a0)
    ctx->pc = 0x6422e0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6422e4: 0x0  nop
    ctx->pc = 0x6422e4u;
    // NOP
label_6422e8:
    // 0x6422e8: 0x8d050010  lw          $a1, 0x10($t0)
    ctx->pc = 0x6422e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x6422ec: 0x10a00051  beqz        $a1, . + 4 + (0x51 << 2)
    ctx->pc = 0x6422ECu;
    {
        const bool branch_taken_0x6422ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6422F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6422ECu;
        // 0x6422f0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6422ec) {
            ctx->pc = 0x642434u;
            goto label_642434;
        }
    }
    ctx->pc = 0x6422F4u;
    // 0x6422f4: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x6422f4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_6422f8:
    // 0x6422f8: 0x84a20006  lh          $v0, 0x6($a1)
    ctx->pc = 0x6422f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x6422fc: 0x85030006  lh          $v1, 0x6($t0)
    ctx->pc = 0x6422fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 6)));
    // 0x642300: 0x14430031  bne         $v0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x642300u;
    {
        const bool branch_taken_0x642300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x642304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642300u;
        // 0x642304: 0x431823  subu        $v1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642300) {
            ctx->pc = 0x6423C8u;
            goto label_6423c8;
        }
    }
    ctx->pc = 0x642308u;
    // 0x642308: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x642308u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x64230c: 0x90a20003  lbu         $v0, 0x3($a1)
    ctx->pc = 0x64230cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x642310: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x642310u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x642314: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x642314u;
    {
        const bool branch_taken_0x642314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x642314) {
            ctx->pc = 0x642318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x642314u;
            // 0x642318: 0x90a70000  lbu         $a3, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x642388u;
            goto label_642388;
        }
    }
    ctx->pc = 0x64231Cu;
    // 0x64231c: 0x91030000  lbu         $v1, 0x0($t0)
    ctx->pc = 0x64231cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x642320: 0x91020003  lbu         $v0, 0x3($t0)
    ctx->pc = 0x642320u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 3)));
    // 0x642324: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x642324u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x642328: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x642328u;
    {
        const bool branch_taken_0x642328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x642328) {
            ctx->pc = 0x64232Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x642328u;
            // 0x64232c: 0x90a70000  lbu         $a3, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x642388u;
            goto label_642388;
        }
    }
    ctx->pc = 0x642330u;
    // 0x642330: 0x10c30004  beq         $a2, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x642330u;
    {
        const bool branch_taken_0x642330 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x642334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642330u;
        // 0x642334: 0xc0182d  daddu       $v1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642330) {
            ctx->pc = 0x642344u;
            goto label_642344;
        }
    }
    ctx->pc = 0x642338u;
    // 0x642338: 0x91020000  lbu         $v0, 0x0($t0)
    ctx->pc = 0x642338u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x64233c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x64233Cu;
    {
        const bool branch_taken_0x64233c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x642340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64233Cu;
        // 0x642340: 0x621823  subu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64233c) {
            ctx->pc = 0x6423C8u;
            goto label_6423c8;
        }
    }
    ctx->pc = 0x642344u;
label_642344:
    // 0x642344: 0x91020004  lbu         $v0, 0x4($t0)
    ctx->pc = 0x642344u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x642348: 0x2442ffeb  addiu       $v0, $v0, -0x15
    ctx->pc = 0x642348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967275));
    // 0x64234c: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x64234cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x642350: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x642350u;
    {
        const bool branch_taken_0x642350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x642354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642350u;
        // 0x642354: 0x90a20004  lbu         $v0, 0x4($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642350) {
            ctx->pc = 0x642370u;
            goto label_642370;
        }
    }
    ctx->pc = 0x642358u;
    // 0x642358: 0x2442ffeb  addiu       $v0, $v0, -0x15
    ctx->pc = 0x642358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967275));
    // 0x64235c: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x64235cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x642360: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x642360u;
    {
        const bool branch_taken_0x642360 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x642360) {
            ctx->pc = 0x642364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x642360u;
            // 0x642364: 0x90a30002  lbu         $v1, 0x2($a1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6423B4u;
            goto label_6423b4;
        }
    }
    ctx->pc = 0x642368u;
    // 0x642368: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x642368u;
    {
        const bool branch_taken_0x642368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64236Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642368u;
        // 0x64236c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642368) {
            ctx->pc = 0x6423C8u;
            goto label_6423c8;
        }
    }
    ctx->pc = 0x642370u;
label_642370:
    // 0x642370: 0x2442ffeb  addiu       $v0, $v0, -0x15
    ctx->pc = 0x642370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967275));
    // 0x642374: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x642374u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x642378: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x642378u;
    {
        const bool branch_taken_0x642378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64237Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642378u;
        // 0x64237c: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642378) {
            ctx->pc = 0x6423C8u;
            goto label_6423c8;
        }
    }
    ctx->pc = 0x642380u;
    // 0x642380: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x642380u;
    {
        const bool branch_taken_0x642380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x642384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642380u;
        // 0x642384: 0x90a30002  lbu         $v1, 0x2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642380) {
            ctx->pc = 0x6423B4u;
            goto label_6423b4;
        }
    }
    ctx->pc = 0x642388u;
label_642388:
    // 0x642388: 0x90a30003  lbu         $v1, 0x3($a1)
    ctx->pc = 0x642388u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x64238c: 0x91060000  lbu         $a2, 0x0($t0)
    ctx->pc = 0x64238cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x642390: 0x91020003  lbu         $v0, 0x3($t0)
    ctx->pc = 0x642390u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 3)));
    // 0x642394: 0xe31823  subu        $v1, $a3, $v1
    ctx->pc = 0x642394u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x642398: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x642398u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x64239c: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x64239Cu;
    {
        const bool branch_taken_0x64239c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x64239c) {
            ctx->pc = 0x6423A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64239Cu;
            // 0x6423a0: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6423C0u;
            goto label_6423c0;
        }
    }
    ctx->pc = 0x6423A4u;
    // 0x6423a4: 0x50e60003  beql        $a3, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x6423A4u;
    {
        const bool branch_taken_0x6423a4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x6423a4) {
            ctx->pc = 0x6423A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6423A4u;
            // 0x6423a8: 0x90a30002  lbu         $v1, 0x2($a1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6423B4u;
            goto label_6423b4;
        }
    }
    ctx->pc = 0x6423ACu;
    // 0x6423ac: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6423ACu;
    {
        const bool branch_taken_0x6423ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6423B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6423ACu;
        // 0x6423b0: 0xe61823  subu        $v1, $a3, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6423ac) {
            ctx->pc = 0x6423C8u;
            goto label_6423c8;
        }
    }
    ctx->pc = 0x6423B4u;
label_6423b4:
    // 0x6423b4: 0x91020002  lbu         $v0, 0x2($t0)
    ctx->pc = 0x6423b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x6423b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6423B8u;
    {
        const bool branch_taken_0x6423b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6423BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6423B8u;
        // 0x6423bc: 0x621823  subu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6423b8) {
            ctx->pc = 0x6423C8u;
            goto label_6423c8;
        }
    }
    ctx->pc = 0x6423C0u;
label_6423c0:
    // 0x6423c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6423c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6423c4: 0x142180b  movn        $v1, $t2, $v0
    ctx->pc = 0x6423c4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 10));
label_6423c8:
    // 0x6423c8: 0x4630018  bgezl       $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x6423C8u;
    {
        const bool branch_taken_0x6423c8 = (GPR_S32(ctx, 3) >= 0);
        if (branch_taken_0x6423c8) {
            ctx->pc = 0x6423CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6423C8u;
            // 0x6423cc: 0x8ca50010  lw          $a1, 0x10($a1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64242Cu;
            goto label_64242c;
        }
    }
    ctx->pc = 0x6423D0u;
    // 0x6423d0: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x6423d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x6423d4: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6423D4u;
    {
        const bool branch_taken_0x6423d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6423d4) {
            ctx->pc = 0x6423D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6423D4u;
            // 0x6423d8: 0x8ca30010  lw          $v1, 0x10($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6423E8u;
            goto label_6423e8;
        }
    }
    ctx->pc = 0x6423DCu;
    // 0x6423dc: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x6423dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x6423e0: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x6423e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    // 0x6423e4: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x6423e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_6423e8:
    // 0x6423e8: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6423E8u;
    {
        const bool branch_taken_0x6423e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6423e8) {
            ctx->pc = 0x6423ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6423E8u;
            // 0x6423ec: 0x8d02000c  lw          $v0, 0xC($t0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6423FCu;
            goto label_6423fc;
        }
    }
    ctx->pc = 0x6423F0u;
    // 0x6423f0: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x6423f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x6423f4: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x6423f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x6423f8: 0x8d02000c  lw          $v0, 0xC($t0)
    ctx->pc = 0x6423f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
label_6423fc:
    // 0x6423fc: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x6423FCu;
    {
        const bool branch_taken_0x6423fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6423fc) {
            ctx->pc = 0x642400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6423FCu;
            // 0x642400: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x642408u;
            goto label_642408;
        }
    }
    ctx->pc = 0x642404u;
    // 0x642404: 0xac450010  sw          $a1, 0x10($v0)
    ctx->pc = 0x642404u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 5));
label_642408:
    // 0x642408: 0x8d02000c  lw          $v0, 0xC($t0)
    ctx->pc = 0x642408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x64240c: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x64240cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642410: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x642410u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x642414: 0xaca2000c  sw          $v0, 0xC($a1)
    ctx->pc = 0x642414u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2));
    // 0x642418: 0xad05000c  sw          $a1, 0xC($t0)
    ctx->pc = 0x642418u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 5));
    // 0x64241c: 0xaca80010  sw          $t0, 0x10($a1)
    ctx->pc = 0x64241cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 8));
    // 0x642420: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x642420u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642424: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x642424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642428: 0x8ca50010  lw          $a1, 0x10($a1)
    ctx->pc = 0x642428u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_64242c:
    // 0x64242c: 0x14a0ffb2  bnez        $a1, . + 4 + (-0x4E << 2)
    ctx->pc = 0x64242Cu;
    {
        const bool branch_taken_0x64242c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x642430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64242Cu;
        // 0x642430: 0x8d080010  lw          $t0, 0x10($t0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64242c) {
            ctx->pc = 0x6422F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6422f8;
        }
    }
    ctx->pc = 0x642434u;
label_642434:
    // 0x642434: 0x512bffac  beql        $t1, $t3, . + 4 + (-0x54 << 2)
    ctx->pc = 0x642434u;
    {
        const bool branch_taken_0x642434 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 11));
        if (branch_taken_0x642434) {
            ctx->pc = 0x642438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x642434u;
            // 0x642438: 0x8c880000  lw          $t0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6422E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6422e8;
        }
    }
    ctx->pc = 0x64243Cu;
label_64243c:
    // 0x64243c: 0x3e00008  jr          $ra
    ctx->pc = 0x64243Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64243Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x642444u;
    // 0x642444: 0x0  nop
    ctx->pc = 0x642444u;
    // NOP
}
