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

// Function: sub_00825398
// Address: 0x825398 - 0x8254f8
void sub_00825398_0x825398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00825398_0x825398");
#endif

    switch (ctx->pc) {
        case 0x8253f4u: goto label_8253f4;
        case 0x825408u: goto label_825408;
        case 0x825430u: goto label_825430;
        case 0x825448u: goto label_825448;
        case 0x825468u: goto label_825468;
        case 0x8254a0u: goto label_8254a0;
        case 0x8254a8u: goto label_8254a8;
        case 0x8254b0u: goto label_8254b0;
        case 0x8254b8u: goto label_8254b8;
        case 0x8254c8u: goto label_8254c8;
        default: break;
    }

    ctx->pc = 0x825398u;

    // 0x825398: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x825398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x82539c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x82539cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x8253a0: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x8253a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x8253a4: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x8253a4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
    // 0x8253a8: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8253a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8253ac: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x8253acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x8253b0: 0x26510cb0  addiu       $s1, $s2, 0xCB0
    ctx->pc = 0x8253b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 3248));
    // 0x8253b4: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x8253b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x8253b8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8253b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8253bc: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x8253bcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x890CB8u));
    // 0x8253c0: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8253C0u;
    {
        const bool branch_taken_0x8253c0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x8253C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8253C0u;
        // 0x8253c4: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8253c0) {
            ctx->pc = 0x8253D4u;
            goto label_8253d4;
        }
    }
    ctx->pc = 0x8253C8u;
    // 0x8253c8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x8253c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x8253cc: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x8253CCu;
    {
        const bool branch_taken_0x8253cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8253D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8253CCu;
        // 0x8253d0: 0x34428001  ori         $v0, $v0, 0x8001 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32769);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8253cc) {
            ctx->pc = 0x8254CCu;
            goto label_8254cc;
        }
    }
    ctx->pc = 0x8253D4u;
label_8253d4:
    // 0x8253d4: 0x3c130097  lui         $s3, 0x97
    ctx->pc = 0x8253d4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)151 << 16));
    // 0x8253d8: 0xfe400cb0  sd          $zero, 0xCB0($s2)
    ctx->pc = 0x8253d8u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 3248), GPR_U64(ctx, 0));
    // 0x8253dc: 0x267094c0  addiu       $s0, $s3, -0x6B40
    ctx->pc = 0x8253dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294939840));
    // 0x8253e0: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x8253e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x8253e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8253e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8253e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x8253e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8253ec: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x8253ECu;
    SET_GPR_U32(ctx, 31, 0x8253F4u);
    ctx->pc = 0x8253F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8253ECu;
    // 0x8253f0: 0x24062000  addiu       $a2, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x8253ECu, 0x8253F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8253F4u;
label_8253f4:
    // 0x8253f4: 0xae300014  sw          $s0, 0x14($s1)
    ctx->pc = 0x8253f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
    // 0x8253f8: 0x26032000  addiu       $v1, $s0, 0x2000
    ctx->pc = 0x8253f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 8192));
    // 0x8253fc: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x8253fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x825400: 0x26101fc0  addiu       $s0, $s0, 0x1FC0
    ctx->pc = 0x825400u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8128));
    // 0x825404: 0x0  nop
    ctx->pc = 0x825404u;
    // NOP
label_825408:
    // 0x825408: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x825408u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x82540c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x82540cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x825410: 0x2610ffc0  addiu       $s0, $s0, -0x40
    ctx->pc = 0x825410u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967232));
    // 0x825414: 0x2463ffc0  addiu       $v1, $v1, -0x40
    ctx->pc = 0x825414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967232));
    // 0x825418: 0x0  nop
    ctx->pc = 0x825418u;
    // NOP
    // 0x82541c: 0x441fffa  bgez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x82541Cu;
    {
        const bool branch_taken_0x82541c = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x82541c) {
            ctx->pc = 0x825408u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_825408;
        }
    }
    ctx->pc = 0x825424u;
    // 0x825424: 0x266294c0  addiu       $v0, $s3, -0x6B40
    ctx->pc = 0x825424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294939840));
    // 0x825428: 0xc2097ee  jal         func_825FB8
    ctx->pc = 0x825428u;
    SET_GPR_U32(ctx, 31, 0x825430u);
    ctx->pc = 0x82542Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x825428u;
    // 0x82542c: 0xac401fc0  sw          $zero, 0x1FC0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8128), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825FB8u, 0x825428u, 0x825430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x825430u;
label_825430:
    // 0x825430: 0x3c050082  lui         $a1, 0x82
    ctx->pc = 0x825430u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)130 << 16));
    // 0x825434: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x825434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x825438: 0x24a557e0  addiu       $a1, $a1, 0x57E0
    ctx->pc = 0x825438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22496));
    // 0x82543c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x82543cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x825440: 0xc207d24  jal         func_81F490
    ctx->pc = 0x825440u;
    SET_GPR_U32(ctx, 31, 0x825448u);
    ctx->pc = 0x825444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x825440u;
    // 0x825444: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F490u, 0x825440u, 0x825448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x825448u;
label_825448:
    // 0x825448: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x825448u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82544c: 0x4630004  bgezl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x82544Cu;
    {
        const bool branch_taken_0x82544c = (GPR_S32(ctx, 3) >= 0);
        if (branch_taken_0x82544c) {
            ctx->pc = 0x825450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82544Cu;
            // 0x825450: 0x26420cb0  addiu       $v0, $s2, 0xCB0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 3248));
            ctx->in_delay_slot = false;
            ctx->pc = 0x825460u;
            goto label_825460;
        }
    }
    ctx->pc = 0x825454u;
    // 0x825454: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x825454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x825458: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x825458u;
    {
        const bool branch_taken_0x825458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82545Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825458u;
        // 0x82545c: 0x34429021  ori         $v0, $v0, 0x9021 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36897);
        ctx->in_delay_slot = false;
        if (branch_taken_0x825458) {
            ctx->pc = 0x8254CCu;
            goto label_8254cc;
        }
    }
    ctx->pc = 0x825460u;
label_825460:
    // 0x825460: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x825460u;
    SET_GPR_U32(ctx, 31, 0x825468u);
    ctx->pc = 0x825464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x825460u;
    // 0x825464: 0xac430008  sw          $v1, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x825460u, 0x825468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x825468u;
label_825468:
    // 0x825468: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x825468u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82546c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x82546cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x825470: 0x34631010  ori         $v1, $v1, 0x1010
    ctx->pc = 0x825470u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4112);
    // 0x825474: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x825474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x825478: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x825478u;
    SET_GPR_S32(ctx, 16, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82547c: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x82547cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
    // 0x825480: 0x2021024  and         $v0, $s0, $v0
    ctx->pc = 0x825480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x825484: 0x548025  or          $s0, $v0, $s4
    ctx->pc = 0x825484u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x825488: 0x36100300  ori         $s0, $s0, 0x300
    ctx->pc = 0x825488u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)768);
    // 0x82548c: 0x32020080  andi        $v0, $s0, 0x80
    ctx->pc = 0x82548cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)128);
    // 0x825490: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x825490u;
    {
        const bool branch_taken_0x825490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x825494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825490u;
        // 0x825494: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x825490) {
            ctx->pc = 0x8254A8u;
            goto label_8254a8;
        }
    }
    ctx->pc = 0x825498u;
    // 0x825498: 0xc2094da  jal         func_825368
    ctx->pc = 0x825498u;
    SET_GPR_U32(ctx, 31, 0x8254A0u);
    ctx->pc = 0x82549Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x825498u;
    // 0x82549c: 0x36100c80  ori         $s0, $s0, 0xC80 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)3200);
    ctx->in_delay_slot = false;
    ctx->pc = 0x825368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825368u, 0x825498u, 0x8254A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8254A0u;
label_8254a0:
    // 0x8254a0: 0xc2094e2  jal         func_825388
    ctx->pc = 0x8254A0u;
    SET_GPR_U32(ctx, 31, 0x8254A8u);
    ctx->pc = 0x8254A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8254A0u;
    // 0x8254a4: 0x3404ffff  ori         $a0, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x825388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825388u, 0x8254A0u, 0x8254A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8254A8u;
label_8254a8:
    // 0x8254a8: 0xc2094de  jal         func_825378
    ctx->pc = 0x8254A8u;
    SET_GPR_U32(ctx, 31, 0x8254B0u);
    ctx->pc = 0x8254ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8254A8u;
    // 0x8254ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825378u, 0x8254A8u, 0x8254B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8254B0u;
label_8254b0:
    // 0x8254b0: 0xc208072  jal         func_8201C8
    ctx->pc = 0x8254B0u;
    SET_GPR_U32(ctx, 31, 0x8254B8u);
    ctx->pc = 0x8254B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8254B0u;
    // 0x8254b4: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8201C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8201C8u, 0x8254B0u, 0x8254B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8254B8u;
label_8254b8:
    // 0x8254b8: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x8254B8u;
    {
        const bool branch_taken_0x8254b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x8254BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8254B8u;
        // 0x8254bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8254b8) {
            ctx->pc = 0x8254CCu;
            goto label_8254cc;
        }
    }
    ctx->pc = 0x8254C0u;
    // 0x8254c0: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x8254C0u;
    SET_GPR_U32(ctx, 31, 0x8254C8u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x8254C0u, 0x8254C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8254C8u;
label_8254c8:
    // 0x8254c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8254c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8254cc:
    // 0x8254cc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x8254ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8254d0: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x8254d0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8254d4: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x8254d4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8254d8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x8254d8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8254dc: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8254dcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8254e0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8254e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8254e4: 0x3e00008  jr          $ra
    ctx->pc = 0x8254E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8254E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8254E4u;
        // 0x8254e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8254E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8254ECu;
    // 0x8254ec: 0x0  nop
    ctx->pc = 0x8254ecu;
    // NOP
    // 0x8254f0: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x8254f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x8254f4: 0x0  nop
    ctx->pc = 0x8254f4u;
    // NOP
}
