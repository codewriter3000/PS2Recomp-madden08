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

// Function: FUN_004072f0
// Address: 0x4072f0 - 0x4074b0
void FUN_004072f0_0x4072f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004072f0_0x4072f0");
#endif

    switch (ctx->pc) {
        case 0x4073c0u: goto label_4073c0;
        case 0x4073ecu: goto label_4073ec;
        case 0x407414u: goto label_407414;
        case 0x40742cu: goto label_40742c;
        case 0x407444u: goto label_407444;
        case 0x40745cu: goto label_40745c;
        case 0x407474u: goto label_407474;
        case 0x407488u: goto label_407488;
        default: break;
    }

    ctx->pc = 0x4072f0u;

    // 0x4072f0: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x4072f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x4072f4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4072f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x4072f8: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x4072f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x4072fc: 0x24425098  addiu       $v0, $v0, 0x5098
    ctx->pc = 0x4072fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20632));
    // 0x407300: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x407300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x407304: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x407304u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x407308: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x407308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x40730c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x40730cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x407310: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x407310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
    // 0x407314: 0x3c114752  lui         $s1, 0x4752
    ctx->pc = 0x407314u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)18258 << 16));
    // 0x407318: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x407318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x40731c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x40731cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407320: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x407320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x407324: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x407324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407328: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x407328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x40732c: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x40732cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407330: 0x8c740000  lw          $s4, 0x0($v1)
    ctx->pc = 0x407330u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x407334: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x407334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x407338: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x407338u;
    {
        const bool branch_taken_0x407338 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x40733Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407338u;
        // 0x40733c: 0x36315350  ori         $s1, $s1, 0x5350 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)21328);
        ctx->in_delay_slot = false;
        if (branch_taken_0x407338) {
            ctx->pc = 0x407360u;
            goto label_407360;
        }
    }
    ctx->pc = 0x407340u;
    // 0x407340: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x407340u;
    {
        const bool branch_taken_0x407340 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x407344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407340u;
        // 0x407344: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x407340) {
            ctx->pc = 0x40736Cu;
            goto label_40736c;
        }
    }
    ctx->pc = 0x407348u;
    // 0x407348: 0x10c2000f  beq         $a2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x407348u;
    {
        const bool branch_taken_0x407348 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x40734Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407348u;
        // 0x40734c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x407348) {
            ctx->pc = 0x407388u;
            goto label_407388;
        }
    }
    ctx->pc = 0x407350u;
    // 0x407350: 0x10c2000a  beq         $a2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x407350u;
    {
        const bool branch_taken_0x407350 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x407354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407350u;
        // 0x407354: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x407350) {
            ctx->pc = 0x40737Cu;
            goto label_40737c;
        }
    }
    ctx->pc = 0x407358u;
    // 0x407358: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x407358u;
    {
        const bool branch_taken_0x407358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40735Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407358u;
        // 0x40735c: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x407358) {
            ctx->pc = 0x407490u;
            goto label_407490;
        }
    }
    ctx->pc = 0x407360u;
label_407360:
    // 0x407360: 0x3c02fbbf  lui         $v0, 0xFBBF
    ctx->pc = 0x407360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64447 << 16));
    // 0x407364: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x407364u;
    {
        const bool branch_taken_0x407364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x407368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407364u;
        // 0x407368: 0x8e0300e4  lw          $v1, 0xE4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x407364) {
            ctx->pc = 0x40739Cu;
            goto label_40739c;
        }
    }
    ctx->pc = 0x40736Cu;
label_40736c:
    // 0x40736c: 0x8e0200e4  lw          $v0, 0xE4($s0)
    ctx->pc = 0x40736cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x407370: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x407370u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x407374: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x407374u;
    {
        const bool branch_taken_0x407374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x407378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407374u;
        // 0x407378: 0xae0200e4  sw          $v0, 0xE4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x407374) {
            ctx->pc = 0x4073A8u;
            goto label_4073a8;
        }
    }
    ctx->pc = 0x40737Cu;
label_40737c:
    // 0x40737c: 0x3c02fbbd  lui         $v0, 0xFBBD
    ctx->pc = 0x40737cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64445 << 16));
    // 0x407380: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x407380u;
    {
        const bool branch_taken_0x407380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x407384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407380u;
        // 0x407384: 0x8e0300e4  lw          $v1, 0xE4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x407380) {
            ctx->pc = 0x40739Cu;
            goto label_40739c;
        }
    }
    ctx->pc = 0x407388u;
label_407388:
    // 0x407388: 0x3c114752  lui         $s1, 0x4752
    ctx->pc = 0x407388u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)18258 << 16));
    // 0x40738c: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x40738Cu;
    {
        const bool branch_taken_0x40738c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x407390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40738Cu;
        // 0x407390: 0x3631564b  ori         $s1, $s1, 0x564B (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)22091);
        ctx->in_delay_slot = false;
        if (branch_taken_0x40738c) {
            ctx->pc = 0x4073A8u;
            goto label_4073a8;
        }
    }
    ctx->pc = 0x407394u;
    // 0x407394: 0x8e0300e4  lw          $v1, 0xE4($s0)
    ctx->pc = 0x407394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x407398: 0x3c02fbfd  lui         $v0, 0xFBFD
    ctx->pc = 0x407398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64509 << 16));
label_40739c:
    // 0x40739c: 0x344273f7  ori         $v0, $v0, 0x73F7
    ctx->pc = 0x40739cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29687);
    // 0x4073a0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4073a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4073a4: 0xae0300e4  sw          $v1, 0xE4($s0)
    ctx->pc = 0x4073a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 3));
label_4073a8:
    // 0x4073a8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x4073a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4073ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4073acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4073b0: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x4073b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4073b4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x4073b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4073b8: 0xc100f56  jal         func_403D58
    ctx->pc = 0x4073B8u;
    SET_GPR_U32(ctx, 31, 0x4073C0u);
    ctx->pc = 0x4073BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4073B8u;
    // 0x4073bc: 0x120402d  daddu       $t0, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403D58u, 0x4073B8u, 0x4073C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4073C0u;
label_4073c0:
    // 0x4073c0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4073c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4073c4: 0x3c024752  lui         $v0, 0x4752
    ctx->pc = 0x4073c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18258 << 16));
    // 0x4073c8: 0x3442564b  ori         $v0, $v0, 0x564B
    ctx->pc = 0x4073c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22091);
    // 0x4073cc: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4073CCu;
    {
        const bool branch_taken_0x4073cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4073D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4073CCu;
        // 0x4073d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4073cc) {
            ctx->pc = 0x4073F4u;
            goto label_4073f4;
        }
    }
    ctx->pc = 0x4073D4u;
    // 0x4073d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4073d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4073d8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4073d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4073dc: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x4073dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4073e0: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x4073e0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4073e4: 0xc101146  jal         func_404518
    ctx->pc = 0x4073E4u;
    SET_GPR_U32(ctx, 31, 0x4073ECu);
    ctx->pc = 0x4073E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4073E4u;
    // 0x4073e8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x404518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x404518u, 0x4073E4u, 0x4073ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4073ECu;
label_4073ec:
    // 0x4073ec: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x4073ECu;
    {
        const bool branch_taken_0x4073ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4073F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4073ECu;
        // 0x4073f0: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4073ec) {
            ctx->pc = 0x407490u;
            goto label_407490;
        }
    }
    ctx->pc = 0x4073F4u;
label_4073f4:
    // 0x4073f4: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4073F4u;
    {
        const bool branch_taken_0x4073f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4073F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4073F4u;
        // 0x4073f8: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4073f4) {
            ctx->pc = 0x407414u;
            goto label_407414;
        }
    }
    ctx->pc = 0x4073FCu;
    // 0x4073fc: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x4073fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x407400: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x407400u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407404: 0x24c63248  addiu       $a2, $a2, 0x3248
    ctx->pc = 0x407404u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12872));
    // 0x407408: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x407408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40740c: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x40740Cu;
    SET_GPR_U32(ctx, 31, 0x407414u);
    ctx->pc = 0x407410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40740Cu;
    // 0x407410: 0x240500fa  addiu       $a1, $zero, 0xFA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x40740Cu, 0x407414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407414u;
label_407414:
    // 0x407414: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x407414u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x407418: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x407418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40741c: 0x24c63258  addiu       $a2, $a2, 0x3258
    ctx->pc = 0x40741cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12888));
    // 0x407420: 0x240500fa  addiu       $a1, $zero, 0xFA
    ctx->pc = 0x407420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    // 0x407424: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x407424u;
    SET_GPR_U32(ctx, 31, 0x40742Cu);
    ctx->pc = 0x407428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407424u;
    // 0x407428: 0x26470130  addiu       $a3, $s2, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x407424u, 0x40742Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40742Cu;
label_40742c:
    // 0x40742c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x40742cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x407430: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x407430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407434: 0x24c632d0  addiu       $a2, $a2, 0x32D0
    ctx->pc = 0x407434u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13008));
    // 0x407438: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x407438u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40743c: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x40743Cu;
    SET_GPR_U32(ctx, 31, 0x407444u);
    ctx->pc = 0x407440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40743Cu;
    // 0x407440: 0x240500fa  addiu       $a1, $zero, 0xFA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x40743Cu, 0x407444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407444u;
label_407444:
    // 0x407444: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x407444u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x407448: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x407448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40744c: 0x24c63278  addiu       $a2, $a2, 0x3278
    ctx->pc = 0x40744cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12920));
    // 0x407450: 0x240500fa  addiu       $a1, $zero, 0xFA
    ctx->pc = 0x407450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    // 0x407454: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x407454u;
    SET_GPR_U32(ctx, 31, 0x40745Cu);
    ctx->pc = 0x407458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407454u;
    // 0x407458: 0x26470d98  addiu       $a3, $s2, 0xD98 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 3480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x407454u, 0x40745Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40745Cu;
label_40745c:
    // 0x40745c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x40745cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x407460: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x407460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407464: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x407464u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407468: 0x24c63350  addiu       $a2, $a2, 0x3350
    ctx->pc = 0x407468u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13136));
    // 0x40746c: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x40746Cu;
    SET_GPR_U32(ctx, 31, 0x407474u);
    ctx->pc = 0x407470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40746Cu;
    // 0x407470: 0x240500fa  addiu       $a1, $zero, 0xFA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x40746Cu, 0x407474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407474u;
label_407474:
    // 0x407474: 0x3c054752  lui         $a1, 0x4752
    ctx->pc = 0x407474u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18258 << 16));
    // 0x407478: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x407478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40747c: 0x34a5564b  ori         $a1, $a1, 0x564B
    ctx->pc = 0x40747cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22091);
    // 0x407480: 0xc100cf8  jal         func_4033E0
    ctx->pc = 0x407480u;
    SET_GPR_U32(ctx, 31, 0x407488u);
    ctx->pc = 0x407484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407480u;
    // 0x407484: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4033E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4033E0u, 0x407480u, 0x407488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407488u;
label_407488:
    // 0x407488: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x407488u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40748c: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x40748cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_407490:
    // 0x407490: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x407490u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x407494: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x407494u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x407498: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x407498u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x40749c: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x40749cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x4074a0: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x4074a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x4074a4: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x4074a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x4074a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4074A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4074ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4074A8u;
        // 0x4074ac: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4074A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4074B0u;
}
