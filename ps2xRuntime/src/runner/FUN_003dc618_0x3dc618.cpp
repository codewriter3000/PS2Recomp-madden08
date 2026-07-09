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

// Function: FUN_003dc618
// Address: 0x3dc618 - 0x3dc798
void FUN_003dc618_0x3dc618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003dc618_0x3dc618");
#endif

    switch (ctx->pc) {
        case 0x3dc648u: goto label_3dc648;
        case 0x3dc670u: goto label_3dc670;
        case 0x3dc690u: goto label_3dc690;
        case 0x3dc6b0u: goto label_3dc6b0;
        case 0x3dc6f0u: goto label_3dc6f0;
        case 0x3dc730u: goto label_3dc730;
        case 0x3dc758u: goto label_3dc758;
        default: break;
    }

    ctx->pc = 0x3dc618u;

    // 0x3dc618: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3dc618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3dc61c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3dc61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3dc620: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3dc620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3dc624: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3dc624u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dc628: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3dc628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3dc62c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3dc62cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dc630: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3dc630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3dc634: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x3dc634u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dc638: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3dc638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3dc63c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3dc63cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3dc640: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3DC640u;
    SET_GPR_U32(ctx, 31, 0x3DC648u);
    ctx->pc = 0x3DC644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DC640u;
    // 0x3dc644: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3DC640u, 0x3DC648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DC648u;
label_3dc648:
    // 0x3dc648: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3dc648u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dc64c: 0x1200004a  beqz        $s0, . + 4 + (0x4A << 2)
    ctx->pc = 0x3DC64Cu;
    {
        const bool branch_taken_0x3dc64c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC64Cu;
        // 0x3dc650: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc64c) {
            ctx->pc = 0x3DC778u;
            goto label_3dc778;
        }
    }
    ctx->pc = 0x3DC654u;
    // 0x3dc654: 0x9202ffff  lbu         $v0, -0x1($s0)
    ctx->pc = 0x3dc654u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294967295)));
    // 0x3dc658: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x3dc658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x3dc65c: 0x38420020  xori        $v0, $v0, 0x20
    ctx->pc = 0x3dc65cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)32);
    // 0x3dc660: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x3dc660u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x3dc664: 0x2611ffff  addiu       $s1, $s0, -0x1
    ctx->pc = 0x3dc664u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x3dc668: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x3dc668u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dc66c: 0x0  nop
    ctx->pc = 0x3dc66cu;
    // NOP
label_3dc670:
    // 0x3dc670: 0x12330005  beq         $s1, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x3DC670u;
    {
        const bool branch_taken_0x3dc670 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 19));
        if (branch_taken_0x3dc670) {
            ctx->pc = 0x3DC688u;
            goto label_3dc688;
        }
    }
    ctx->pc = 0x3DC678u;
    // 0x3dc678: 0x9222ffff  lbu         $v0, -0x1($s1)
    ctx->pc = 0x3dc678u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4294967295)));
    // 0x3dc67c: 0x2c420021  sltiu       $v0, $v0, 0x21
    ctx->pc = 0x3dc67cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x3dc680: 0x5040fffb  beql        $v0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x3DC680u;
    {
        const bool branch_taken_0x3dc680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dc680) {
            ctx->pc = 0x3DC684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC680u;
            // 0x3dc684: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC670u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dc670;
        }
    }
    ctx->pc = 0x3DC688u;
label_3dc688:
    // 0x3dc688: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3DC688u;
    SET_GPR_U32(ctx, 31, 0x3DC690u);
    ctx->pc = 0x3DC68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DC688u;
    // 0x3dc68c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3DC688u, 0x3DC690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DC690u;
label_3dc690:
    // 0x3dc690: 0x2111823  subu        $v1, $s0, $s1
    ctx->pc = 0x3dc690u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x3dc694: 0x433823  subu        $a3, $v0, $v1
    ctx->pc = 0x3dc694u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3dc698: 0x4e1000d  bgez        $a3, . + 4 + (0xD << 2)
    ctx->pc = 0x3DC698u;
    {
        const bool branch_taken_0x3dc698 = (GPR_S32(ctx, 7) >= 0);
        if (branch_taken_0x3dc698) {
            ctx->pc = 0x3DC6D0u;
            goto label_3dc6d0;
        }
    }
    ctx->pc = 0x3DC6A0u;
    // 0x3dc6a0: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x3dc6a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3dc6a4: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x3DC6A4u;
    {
        const bool branch_taken_0x3dc6a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC6A4u;
        // 0x3dc6a8: 0x2071021  addu        $v0, $s0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc6a4) {
            ctx->pc = 0x3DC6CCu;
            goto label_3dc6cc;
        }
    }
    ctx->pc = 0x3DC6ACu;
    // 0x3dc6ac: 0x0  nop
    ctx->pc = 0x3dc6acu;
    // NOP
label_3dc6b0:
    // 0x3dc6b0: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x3dc6b0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3dc6b4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3dc6b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3dc6b8: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x3dc6b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3dc6bc: 0x0  nop
    ctx->pc = 0x3dc6bcu;
    // NOP
    // 0x3dc6c0: 0x0  nop
    ctx->pc = 0x3dc6c0u;
    // NOP
    // 0x3dc6c4: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3DC6C4u;
    {
        const bool branch_taken_0x3dc6c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DC6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC6C4u;
        // 0x3dc6c8: 0x2071021  addu        $v0, $s0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc6c4) {
            ctx->pc = 0x3DC6B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dc6b0;
        }
    }
    ctx->pc = 0x3DC6CCu;
label_3dc6cc:
    // 0x3dc6cc: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x3dc6ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_3dc6d0:
    // 0x3dc6d0: 0x58e0001f  blezl       $a3, . + 4 + (0x1F << 2)
    ctx->pc = 0x3DC6D0u;
    {
        const bool branch_taken_0x3dc6d0 = (GPR_S32(ctx, 7) <= 0);
        if (branch_taken_0x3dc6d0) {
            ctx->pc = 0x3DC6D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC6D0u;
            // 0x3dc6d4: 0x82420000  lb          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC750u;
            goto label_3dc750;
        }
    }
    ctx->pc = 0x3DC6D8u;
    // 0x3dc6d8: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x3dc6d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3dc6dc: 0x2872023  subu        $a0, $s4, $a3
    ctx->pc = 0x3dc6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 7)));
    // 0x3dc6e0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3DC6E0u;
    {
        const bool branch_taken_0x3dc6e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC6E0u;
        // 0x3dc6e4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc6e0) {
            ctx->pc = 0x3DC70Cu;
            goto label_3dc70c;
        }
    }
    ctx->pc = 0x3DC6E8u;
    // 0x3dc6e8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x3dc6e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x3dc6ec: 0x0  nop
    ctx->pc = 0x3dc6ecu;
    // NOP
label_3dc6f0:
    // 0x3dc6f0: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x3dc6f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3dc6f4: 0x0  nop
    ctx->pc = 0x3dc6f4u;
    // NOP
    // 0x3dc6f8: 0x0  nop
    ctx->pc = 0x3dc6f8u;
    // NOP
    // 0x3dc6fc: 0x0  nop
    ctx->pc = 0x3dc6fcu;
    // NOP
    // 0x3dc700: 0x0  nop
    ctx->pc = 0x3dc700u;
    // NOP
    // 0x3dc704: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3DC704u;
    {
        const bool branch_taken_0x3dc704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3dc704) {
            ctx->pc = 0x3DC708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC704u;
            // 0x3dc708: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC6F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dc6f0;
        }
    }
    ctx->pc = 0x3DC70Cu;
label_3dc70c:
    // 0x3dc70c: 0xd31023  subu        $v0, $a2, $s3
    ctx->pc = 0x3dc70cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 19)));
    // 0x3dc710: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x3dc710u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x3dc714: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DC714u;
    {
        const bool branch_taken_0x3dc714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3dc714) {
            ctx->pc = 0x3DC718u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC714u;
            // 0x3dc718: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC724u;
            goto label_3dc724;
        }
    }
    ctx->pc = 0x3DC71Cu;
    // 0x3dc71c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x3DC71Cu;
    {
        const bool branch_taken_0x3dc71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC71Cu;
        // 0x3dc720: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc71c) {
            ctx->pc = 0x3DC778u;
            goto label_3dc778;
        }
    }
    ctx->pc = 0x3DC724u;
label_3dc724:
    // 0x3dc724: 0xd0102b  sltu        $v0, $a2, $s0
    ctx->pc = 0x3dc724u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x3dc728: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x3DC728u;
    {
        const bool branch_taken_0x3dc728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3dc728) {
            ctx->pc = 0x3DC72Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC728u;
            // 0x3dc72c: 0x82420000  lb          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC750u;
            goto label_3dc750;
        }
    }
    ctx->pc = 0x3DC730u;
label_3dc730:
    // 0x3dc730: 0xc72021  addu        $a0, $a2, $a3
    ctx->pc = 0x3dc730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x3dc734: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x3dc734u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3dc738: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x3dc738u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x3dc73c: 0xd0102b  sltu        $v0, $a2, $s0
    ctx->pc = 0x3dc73cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x3dc740: 0x0  nop
    ctx->pc = 0x3dc740u;
    // NOP
    // 0x3dc744: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3DC744u;
    {
        const bool branch_taken_0x3dc744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC744u;
        // 0x3dc748: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc744) {
            ctx->pc = 0x3DC730u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dc730;
        }
    }
    ctx->pc = 0x3DC74Cu;
    // 0x3dc74c: 0x82420000  lb          $v0, 0x0($s2)
    ctx->pc = 0x3dc74cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_3dc750:
    // 0x3dc750: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3DC750u;
    {
        const bool branch_taken_0x3dc750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC750u;
        // 0x3dc754: 0x92430000  lbu         $v1, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc750) {
            ctx->pc = 0x3DC774u;
            goto label_3dc774;
        }
    }
    ctx->pc = 0x3DC758u;
label_3dc758:
    // 0x3dc758: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x3dc758u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3dc75c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3dc75cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x3dc760: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3dc760u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3dc764: 0x82420000  lb          $v0, 0x0($s2)
    ctx->pc = 0x3dc764u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3dc768: 0x0  nop
    ctx->pc = 0x3dc768u;
    // NOP
    // 0x3dc76c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3DC76Cu;
    {
        const bool branch_taken_0x3dc76c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DC770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC76Cu;
        // 0x3dc770: 0x92430000  lbu         $v1, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc76c) {
            ctx->pc = 0x3DC758u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dc758;
        }
    }
    ctx->pc = 0x3DC774u;
label_3dc774:
    // 0x3dc774: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3dc774u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3dc778:
    // 0x3dc778: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3dc778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3dc77c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3dc77cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3dc780: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3dc780u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3dc784: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3dc784u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3dc788: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3dc788u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3dc78c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3dc78cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3dc790: 0x3e00008  jr          $ra
    ctx->pc = 0x3DC790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DC794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC790u;
        // 0x3dc794: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DC790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DC798u;
}
