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

// Function: FUN_00258338
// Address: 0x258338 - 0x258610
void FUN_00258338_0x258338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00258338_0x258338");
#endif

    switch (ctx->pc) {
        case 0x258380u: goto label_258380;
        case 0x2583b0u: goto label_2583b0;
        case 0x2583f4u: goto label_2583f4;
        case 0x258414u: goto label_258414;
        case 0x258470u: goto label_258470;
        case 0x258484u: goto label_258484;
        case 0x258498u: goto label_258498;
        case 0x2584acu: goto label_2584ac;
        case 0x2584e0u: goto label_2584e0;
        case 0x258500u: goto label_258500;
        case 0x258520u: goto label_258520;
        case 0x258534u: goto label_258534;
        case 0x258554u: goto label_258554;
        case 0x258594u: goto label_258594;
        case 0x2585a8u: goto label_2585a8;
        case 0x2585c8u: goto label_2585c8;
        default: break;
    }

    ctx->pc = 0x258338u;

    // 0x258338: 0x27bdfd00  addiu       $sp, $sp, -0x300
    ctx->pc = 0x258338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966528));
    // 0x25833c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x25833cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x258340: 0x8f83e75c  lw          $v1, -0x18A4($gp)
    ctx->pc = 0x258340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960988)));
    // 0x258344: 0x7fb002f0  sq          $s0, 0x2F0($sp)
    ctx->pc = 0x258344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 752), GPR_VEC(ctx, 16));
    // 0x258348: 0x7fb102e0  sq          $s1, 0x2E0($sp)
    ctx->pc = 0x258348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 736), GPR_VEC(ctx, 17));
    // 0x25834c: 0x7fb202d0  sq          $s2, 0x2D0($sp)
    ctx->pc = 0x25834cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 720), GPR_VEC(ctx, 18));
    // 0x258350: 0x7fb302c0  sq          $s3, 0x2C0($sp)
    ctx->pc = 0x258350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 704), GPR_VEC(ctx, 19));
    // 0x258354: 0x7fb402b0  sq          $s4, 0x2B0($sp)
    ctx->pc = 0x258354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 20));
    // 0x258358: 0x7fb502a0  sq          $s5, 0x2A0($sp)
    ctx->pc = 0x258358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 21));
    // 0x25835c: 0xffbf0290  sd          $ra, 0x290($sp)
    ctx->pc = 0x25835cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 656), GPR_U64(ctx, 31));
    // 0x258360: 0x146000a2  bnez        $v1, . + 4 + (0xA2 << 2)
    ctx->pc = 0x258360u;
    {
        const bool branch_taken_0x258360 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x258364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258360u;
        // 0x258364: 0xafa20288  sw          $v0, 0x288($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 648), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258360) {
            ctx->pc = 0x2585ECu;
            goto label_2585ec;
        }
    }
    ctx->pc = 0x258368u;
    // 0x258368: 0x8f83e760  lw          $v1, -0x18A0($gp)
    ctx->pc = 0x258368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960992)));
    // 0x25836c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x25836cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x258370: 0x1062009e  beq         $v1, $v0, . + 4 + (0x9E << 2)
    ctx->pc = 0x258370u;
    {
        const bool branch_taken_0x258370 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x258374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258370u;
        // 0x258374: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258370) {
            ctx->pc = 0x2585ECu;
            goto label_2585ec;
        }
    }
    ctx->pc = 0x258378u;
    // 0x258378: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x258378u;
    SET_GPR_U32(ctx, 31, 0x258380u);
    ctx->pc = 0x25837Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258378u;
    // 0x25837c: 0x240402c4  addiu       $a0, $zero, 0x2C4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 708));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x258378u, 0x258380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258380u;
label_258380:
    // 0x258380: 0xa04002c2  sb          $zero, 0x2C2($v0)
    ctx->pc = 0x258380u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 706), (uint8_t)GPR_U32(ctx, 0));
    // 0x258384: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x258384u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x258388: 0xaf82e75c  sw          $v0, -0x18A4($gp)
    ctx->pc = 0x258388u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960988), GPR_U32(ctx, 2));
    // 0x25838c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25838cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258390: 0xac4002b8  sw          $zero, 0x2B8($v0)
    ctx->pc = 0x258390u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 696), GPR_U32(ctx, 0));
    // 0x258394: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x258394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258398: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x258398u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25839c: 0xa040001a  sb          $zero, 0x1A($v0)
    ctx->pc = 0x25839cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x2583a0: 0xa0400115  sb          $zero, 0x115($v0)
    ctx->pc = 0x2583a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 277), (uint8_t)GPR_U32(ctx, 0));
    // 0x2583a4: 0xa04002bf  sb          $zero, 0x2BF($v0)
    ctx->pc = 0x2583a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 703), (uint8_t)GPR_U32(ctx, 0));
    // 0x2583a8: 0xa04002c0  sb          $zero, 0x2C0($v0)
    ctx->pc = 0x2583a8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 704), (uint8_t)GPR_U32(ctx, 0));
    // 0x2583ac: 0xa04002c1  sb          $zero, 0x2C1($v0)
    ctx->pc = 0x2583acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 705), (uint8_t)GPR_U32(ctx, 0));
label_2583b0:
    // 0x2583b0: 0x8f82e75c  lw          $v0, -0x18A4($gp)
    ctx->pc = 0x2583b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960988)));
    // 0x2583b4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2583b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2583b8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2583b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2583bc: 0xa04002bc  sb          $zero, 0x2BC($v0)
    ctx->pc = 0x2583bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 700), (uint8_t)GPR_U32(ctx, 0));
    // 0x2583c0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2583c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2583c4: 0x28a40003  slti        $a0, $a1, 0x3
    ctx->pc = 0x2583c4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2583c8: 0x8f82e75c  lw          $v0, -0x18A4($gp)
    ctx->pc = 0x2583c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960988)));
    // 0x2583cc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2583ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2583d0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2583d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2583d4: 0xac6702ac  sw          $a3, 0x2AC($v1)
    ctx->pc = 0x2583d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 684), GPR_U32(ctx, 7));
    // 0x2583d8: 0x24c60033  addiu       $a2, $a2, 0x33
    ctx->pc = 0x2583d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 51));
    // 0x2583dc: 0x1480fff4  bnez        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x2583DCu;
    {
        const bool branch_taken_0x2583dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2583E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2583DCu;
        // 0x2583e0: 0xa0400210  sb          $zero, 0x210($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 528), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2583dc) {
            ctx->pc = 0x2583B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2583b0;
        }
    }
    ctx->pc = 0x2583E4u;
    // 0x2583e4: 0x3c05534f  lui         $a1, 0x534F
    ctx->pc = 0x2583e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21327 << 16));
    // 0x2583e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2583e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2583ec: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x2583ECu;
    SET_GPR_U32(ctx, 31, 0x2583F4u);
    ctx->pc = 0x2583F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2583ECu;
    // 0x2583f0: 0x34a54350  ori         $a1, $a1, 0x4350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x2583ECu, 0x2583F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2583F4u;
label_2583f4:
    // 0x2583f4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2583F4u;
    {
        const bool branch_taken_0x2583f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2583F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2583F4u;
        // 0x2583f8: 0x3c055045  lui         $a1, 0x5045 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20549 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2583f4) {
            ctx->pc = 0x258408u;
            goto label_258408;
        }
    }
    ctx->pc = 0x2583FCu;
    // 0x2583fc: 0x8f83e75c  lw          $v1, -0x18A4($gp)
    ctx->pc = 0x2583fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960988)));
    // 0x258400: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x258400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x258404: 0xa06202c1  sb          $v0, 0x2C1($v1)
    ctx->pc = 0x258404u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 705), (uint8_t)GPR_U32(ctx, 2));
label_258408:
    // 0x258408: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x258408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25840c: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x25840Cu;
    SET_GPR_U32(ctx, 31, 0x258414u);
    ctx->pc = 0x258410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25840Cu;
    // 0x258410: 0x34a54750  ori         $a1, $a1, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x25840Cu, 0x258414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258414u;
label_258414:
    // 0x258414: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x258414u;
    {
        const bool branch_taken_0x258414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x258418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258414u;
        // 0x258418: 0x8f83e75c  lw          $v1, -0x18A4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960988)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258414) {
            ctx->pc = 0x258428u;
            goto label_258428;
        }
    }
    ctx->pc = 0x25841Cu;
    // 0x25841c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25841cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x258420: 0xa06202c2  sb          $v0, 0x2C2($v1)
    ctx->pc = 0x258420u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 706), (uint8_t)GPR_U32(ctx, 2));
    // 0x258424: 0x8f83e75c  lw          $v1, -0x18A4($gp)
    ctx->pc = 0x258424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960988)));
label_258428:
    // 0x258428: 0x906202c1  lbu         $v0, 0x2C1($v1)
    ctx->pc = 0x258428u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 705)));
    // 0x25842c: 0x10400070  beqz        $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x25842Cu;
    {
        const bool branch_taken_0x25842c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x258430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25842Cu;
        // 0x258430: 0x7bb002f0  lq          $s0, 0x2F0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 752)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25842c) {
            ctx->pc = 0x2585F0u;
            goto label_2585f0;
        }
    }
    ctx->pc = 0x258434u;
    // 0x258434: 0x906202c2  lbu         $v0, 0x2C2($v1)
    ctx->pc = 0x258434u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 706)));
    // 0x258438: 0x1040006d  beqz        $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x258438u;
    {
        const bool branch_taken_0x258438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25843Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258438u;
        // 0x25843c: 0x8f93e760  lw          $s3, -0x18A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258438) {
            ctx->pc = 0x2585F0u;
            goto label_2585f0;
        }
    }
    ctx->pc = 0x258440u;
    // 0x258440: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x258440u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x258444: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x258444u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x258448: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x258448u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x25844c: 0x27b20140  addiu       $s2, $sp, 0x140
    ctx->pc = 0x25844cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x258450: 0x24a55470  addiu       $a1, $a1, 0x5470
    ctx->pc = 0x258450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21616));
    // 0x258454: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x258454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258458: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x258458u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25845c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x25845cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258460: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x258460u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258464: 0x27a90284  addiu       $t1, $sp, 0x284
    ctx->pc = 0x258464u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 644));
    // 0x258468: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x258468u;
    SET_GPR_U32(ctx, 31, 0x258470u);
    ctx->pc = 0x25846Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258468u;
    // 0x25846c: 0x260502d  daddu       $t2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x258468u, 0x258470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258470u;
label_258470:
    // 0x258470: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x258470u;
    {
        const bool branch_taken_0x258470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x258474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258470u;
        // 0x258474: 0x8f84e75c  lw          $a0, -0x18A4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960988)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258470) {
            ctx->pc = 0x2584B8u;
            goto label_2584b8;
        }
    }
    ctx->pc = 0x258478u;
    // 0x258478: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x258478u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25847c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x25847Cu;
    SET_GPR_U32(ctx, 31, 0x258484u);
    ctx->pc = 0x258480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25847Cu;
    // 0x258480: 0x2406001a  addiu       $a2, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x25847Cu, 0x258484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258484u;
label_258484:
    // 0x258484: 0x8f84e75c  lw          $a0, -0x18A4($gp)
    ctx->pc = 0x258484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960988)));
    // 0x258488: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x258488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25848c: 0x240600fb  addiu       $a2, $zero, 0xFB
    ctx->pc = 0x25848cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
    // 0x258490: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x258490u;
    SET_GPR_U32(ctx, 31, 0x258498u);
    ctx->pc = 0x258494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258490u;
    // 0x258494: 0x2484001a  addiu       $a0, $a0, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x258490u, 0x258498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258498u;
label_258498:
    // 0x258498: 0x8f84e75c  lw          $a0, -0x18A4($gp)
    ctx->pc = 0x258498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960988)));
    // 0x25849c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25849cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2584a0: 0x240600fb  addiu       $a2, $zero, 0xFB
    ctx->pc = 0x2584a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
    // 0x2584a4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2584A4u;
    SET_GPR_U32(ctx, 31, 0x2584ACu);
    ctx->pc = 0x2584A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2584A4u;
    // 0x2584a8: 0x24840115  addiu       $a0, $a0, 0x115 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 277));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2584A4u, 0x2584ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2584ACu;
label_2584ac:
    // 0x2584ac: 0x8f83e75c  lw          $v1, -0x18A4($gp)
    ctx->pc = 0x2584acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960988)));
    // 0x2584b0: 0x8fa20284  lw          $v0, 0x284($sp)
    ctx->pc = 0x2584b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 644)));
    // 0x2584b4: 0xac6202b8  sw          $v0, 0x2B8($v1)
    ctx->pc = 0x2584b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 696), GPR_U32(ctx, 2));
label_2584b8:
    // 0x2584b8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2584b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2584bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2584bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2584c0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2584c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2584c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2584c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2584c8: 0x27a60288  addiu       $a2, $sp, 0x288
    ctx->pc = 0x2584c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 648));
    // 0x2584cc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2584ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2584d0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2584d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2584d4: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x2584d4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2584d8: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x2584D8u;
    SET_GPR_U32(ctx, 31, 0x2584E0u);
    ctx->pc = 0x2584DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2584D8u;
    // 0x2584dc: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x2584D8u, 0x2584E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2584E0u;
label_2584e0:
    // 0x2584e0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2584e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2584e4: 0x8fa80288  lw          $t0, 0x288($sp)
    ctx->pc = 0x2584e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 648)));
    // 0x2584e8: 0x24a554e0  addiu       $a1, $a1, 0x54E0
    ctx->pc = 0x2584e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21728));
    // 0x2584ec: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2584ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2584f0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2584f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2584f4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2584f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2584f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2584F8u;
    SET_GPR_U32(ctx, 31, 0x258500u);
    ctx->pc = 0x2584FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2584F8u;
    // 0x2584fc: 0x2409001f  addiu       $t1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2584F8u, 0x258500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258500u;
label_258500:
    // 0x258500: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x258500u;
    {
        const bool branch_taken_0x258500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x258504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258500u;
        // 0x258504: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258500) {
            ctx->pc = 0x258584u;
            goto label_258584;
        }
    }
    ctx->pc = 0x258508u;
    // 0x258508: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x258508u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25850c: 0x3c150015  lui         $s5, 0x15
    ctx->pc = 0x25850cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)21 << 16));
    // 0x258510: 0x27b4028c  addiu       $s4, $sp, 0x28C
    ctx->pc = 0x258510u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 652));
    // 0x258514: 0x27b20240  addiu       $s2, $sp, 0x240
    ctx->pc = 0x258514u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
    // 0x258518: 0x24130210  addiu       $s3, $zero, 0x210
    ctx->pc = 0x258518u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 528));
    // 0x25851c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25851cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_258520:
    // 0x258520: 0x26a55540  addiu       $a1, $s5, 0x5540
    ctx->pc = 0x258520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 21824));
    // 0x258524: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x258524u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258528: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x258528u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25852c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25852Cu;
    SET_GPR_U32(ctx, 31, 0x258534u);
    ctx->pc = 0x258530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25852Cu;
    // 0x258530: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25852Cu, 0x258534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258534u;
label_258534:
    // 0x258534: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x258534u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258538: 0x5600000c  bnel        $s0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x258538u;
    {
        const bool branch_taken_0x258538 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x258538) {
            ctx->pc = 0x25853Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x258538u;
            // 0x25853c: 0x26730033  addiu       $s3, $s3, 0x33 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 51));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25856Cu;
            goto label_25856c;
        }
    }
    ctx->pc = 0x258540u;
    // 0x258540: 0x8f84e75c  lw          $a0, -0x18A4($gp)
    ctx->pc = 0x258540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960988)));
    // 0x258544: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x258544u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258548: 0x24060033  addiu       $a2, $zero, 0x33
    ctx->pc = 0x258548u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x25854c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x25854Cu;
    SET_GPR_U32(ctx, 31, 0x258554u);
    ctx->pc = 0x258550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25854Cu;
    // 0x258550: 0x932021  addu        $a0, $a0, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x25854Cu, 0x258554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258554u;
label_258554:
    // 0x258554: 0x8f83e75c  lw          $v1, -0x18A4($gp)
    ctx->pc = 0x258554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960988)));
    // 0x258558: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x258558u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x25855c: 0x8fa4028c  lw          $a0, 0x28C($sp)
    ctx->pc = 0x25855cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 652)));
    // 0x258560: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x258560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x258564: 0xac6402ac  sw          $a0, 0x2AC($v1)
    ctx->pc = 0x258564u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 684), GPR_U32(ctx, 4));
    // 0x258568: 0x26730033  addiu       $s3, $s3, 0x33
    ctx->pc = 0x258568u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 51));
label_25856c:
    // 0x25856c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25856Cu;
    {
        const bool branch_taken_0x25856c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x258570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25856Cu;
        // 0x258570: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25856c) {
            ctx->pc = 0x258580u;
            goto label_258580;
        }
    }
    ctx->pc = 0x258574u;
    // 0x258574: 0x2e220003  sltiu       $v0, $s1, 0x3
    ctx->pc = 0x258574u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x258578: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x258578u;
    {
        const bool branch_taken_0x258578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25857Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258578u;
        // 0x25857c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258578) {
            ctx->pc = 0x258520u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_258520;
        }
    }
    ctx->pc = 0x258580u;
label_258580:
    // 0x258580: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x258580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_258584:
    // 0x258584: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x258584u;
    {
        const bool branch_taken_0x258584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x258588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258584u;
        // 0x258588: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258584) {
            ctx->pc = 0x258598u;
            goto label_258598;
        }
    }
    ctx->pc = 0x25858Cu;
    // 0x25858c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x25858Cu;
    SET_GPR_U32(ctx, 31, 0x258594u);
    ctx->pc = 0x258590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25858Cu;
    // 0x258590: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x25858Cu, 0x258594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258594u;
label_258594:
    // 0x258594: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x258594u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_258598:
    // 0x258598: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x258598u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x25859c: 0x3c120015  lui         $s2, 0x15
    ctx->pc = 0x25859cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)21 << 16));
    // 0x2585a0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2585a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2585a4: 0x8f82e75c  lw          $v0, -0x18A4($gp)
    ctx->pc = 0x2585a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960988)));
label_2585a8:
    // 0x2585a8: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2585a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2585ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2585acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2585b0: 0x8c4702ac  lw          $a3, 0x2AC($v0)
    ctx->pc = 0x2585b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 684)));
    // 0x2585b4: 0x10f30009  beq         $a3, $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x2585B4u;
    {
        const bool branch_taken_0x2585b4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 19));
        ctx->pc = 0x2585B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2585B4u;
        // 0x2585b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2585b4) {
            ctx->pc = 0x2585DCu;
            goto label_2585dc;
        }
    }
    ctx->pc = 0x2585BCu;
    // 0x2585bc: 0x26455570  addiu       $a1, $s2, 0x5570
    ctx->pc = 0x2585bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 21872));
    // 0x2585c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2585C0u;
    SET_GPR_U32(ctx, 31, 0x2585C8u);
    ctx->pc = 0x2585C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2585C0u;
    // 0x2585c4: 0x27a60280  addiu       $a2, $sp, 0x280 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2585C0u, 0x2585C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2585C8u;
label_2585c8:
    // 0x2585c8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2585C8u;
    {
        const bool branch_taken_0x2585c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2585c8) {
            ctx->pc = 0x2585CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2585C8u;
            // 0x2585cc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2585E0u;
            goto label_2585e0;
        }
    }
    ctx->pc = 0x2585D0u;
    // 0x2585d0: 0x8f82e75c  lw          $v0, -0x18A4($gp)
    ctx->pc = 0x2585d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960988)));
    // 0x2585d4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2585d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2585d8: 0xa05102bc  sb          $s1, 0x2BC($v0)
    ctx->pc = 0x2585d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 700), (uint8_t)GPR_U32(ctx, 17));
label_2585dc:
    // 0x2585dc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2585dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2585e0:
    // 0x2585e0: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x2585e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2585e4: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2585E4u;
    {
        const bool branch_taken_0x2585e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2585E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2585E4u;
        // 0x2585e8: 0x8f82e75c  lw          $v0, -0x18A4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960988)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2585e4) {
            ctx->pc = 0x2585A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2585a8;
        }
    }
    ctx->pc = 0x2585ECu;
label_2585ec:
    // 0x2585ec: 0x7bb002f0  lq          $s0, 0x2F0($sp)
    ctx->pc = 0x2585ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 752)));
label_2585f0:
    // 0x2585f0: 0x7bb102e0  lq          $s1, 0x2E0($sp)
    ctx->pc = 0x2585f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 736)));
    // 0x2585f4: 0x7bb202d0  lq          $s2, 0x2D0($sp)
    ctx->pc = 0x2585f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 720)));
    // 0x2585f8: 0x7bb302c0  lq          $s3, 0x2C0($sp)
    ctx->pc = 0x2585f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x2585fc: 0x7bb402b0  lq          $s4, 0x2B0($sp)
    ctx->pc = 0x2585fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x258600: 0x7bb502a0  lq          $s5, 0x2A0($sp)
    ctx->pc = 0x258600u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x258604: 0xdfbf0290  ld          $ra, 0x290($sp)
    ctx->pc = 0x258604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x258608: 0x3e00008  jr          $ra
    ctx->pc = 0x258608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25860Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258608u;
        // 0x25860c: 0x27bd0300  addiu       $sp, $sp, 0x300 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 768));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258610u;
}
