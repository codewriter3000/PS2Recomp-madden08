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

// Function: FUN_00256470
// Address: 0x256470 - 0x256628
void FUN_00256470_0x256470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00256470_0x256470");
#endif

    switch (ctx->pc) {
        case 0x2564c0u: goto label_2564c0;
        case 0x2564d8u: goto label_2564d8;
        case 0x2564f4u: goto label_2564f4;
        case 0x256518u: goto label_256518;
        case 0x25654cu: goto label_25654c;
        case 0x25657cu: goto label_25657c;
        case 0x2565a0u: goto label_2565a0;
        case 0x2565d4u: goto label_2565d4;
        case 0x2565ecu: goto label_2565ec;
        case 0x256608u: goto label_256608;
        case 0x256610u: goto label_256610;
        default: break;
    }

    ctx->pc = 0x256470u;

    // 0x256470: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x256470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x256474: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x256474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x256478: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x256478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x25647c: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x25647cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x256480: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x256480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x256484: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x256484u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x256488: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x256488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x25648c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x25648cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256490: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x256490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x256494: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x256494u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256498: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x256498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x25649c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x25649cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x2564a0: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x2564a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x2564a4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x2564a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x2564a8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2564a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2564ac: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x2564acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x2564b0: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2564b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x2564b4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2564b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x2564b8: 0xc063156  jal         func_18C558
    ctx->pc = 0x2564B8u;
    SET_GPR_U32(ctx, 31, 0x2564C0u);
    ctx->pc = 0x2564BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2564B8u;
    // 0x2564bc: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x2564B8u, 0x2564C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2564C0u;
label_2564c0:
    // 0x2564c0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2564c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2564c4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2564c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2564c8: 0x24a51cf0  addiu       $a1, $a1, 0x1CF0
    ctx->pc = 0x2564c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7408));
    // 0x2564cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2564ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2564d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2564D0u;
    SET_GPR_U32(ctx, 31, 0x2564D8u);
    ctx->pc = 0x2564D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2564D0u;
    // 0x2564d4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2564D0u, 0x2564D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2564D8u;
label_2564d8:
    // 0x2564d8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2564d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2564dc: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x2564dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2564e0: 0x24a54670  addiu       $a1, $a1, 0x4670
    ctx->pc = 0x2564e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18032));
    // 0x2564e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2564e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2564e8: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x2564e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2564ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2564ECu;
    SET_GPR_U32(ctx, 31, 0x2564F4u);
    ctx->pc = 0x2564F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2564ECu;
    // 0x2564f0: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2564ECu, 0x2564F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2564F4u;
label_2564f4:
    // 0x2564f4: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x2564f4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2564f8: 0x1120000b  beqz        $t1, . + 4 + (0xB << 2)
    ctx->pc = 0x2564F8u;
    {
        const bool branch_taken_0x2564f8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x2564FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2564F8u;
        // 0x2564fc: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2564f8) {
            ctx->pc = 0x256528u;
            goto label_256528;
        }
    }
    ctx->pc = 0x256500u;
    // 0x256500: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x256500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256504: 0x24a546b8  addiu       $a1, $a1, 0x46B8
    ctx->pc = 0x256504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18104));
    // 0x256508: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x256508u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x25650c: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x25650cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x256510: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x256510u;
    SET_GPR_U32(ctx, 31, 0x256518u);
    ctx->pc = 0x256514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256510u;
    // 0x256514: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x256510u, 0x256518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256518u;
label_256518:
    // 0x256518: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x256518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x25651c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x25651cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x256520: 0x38823  negu        $s1, $v1
    ctx->pc = 0x256520u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x256524: 0x28023  negu        $s0, $v0
    ctx->pc = 0x256524u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_256528:
    // 0x256528: 0x8fa90008  lw          $t1, 0x8($sp)
    ctx->pc = 0x256528u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25652c: 0x1120000b  beqz        $t1, . + 4 + (0xB << 2)
    ctx->pc = 0x25652Cu;
    {
        const bool branch_taken_0x25652c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x256530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25652Cu;
        // 0x256530: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25652c) {
            ctx->pc = 0x25655Cu;
            goto label_25655c;
        }
    }
    ctx->pc = 0x256534u;
    // 0x256534: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x256534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256538: 0x24a546b8  addiu       $a1, $a1, 0x46B8
    ctx->pc = 0x256538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18104));
    // 0x25653c: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x25653cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x256540: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x256540u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x256544: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x256544u;
    SET_GPR_U32(ctx, 31, 0x25654Cu);
    ctx->pc = 0x256548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256544u;
    // 0x256548: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x256544u, 0x25654Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25654Cu;
label_25654c:
    // 0x25654c: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x25654cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x256550: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x256550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x256554: 0x2238823  subu        $s1, $s1, $v1
    ctx->pc = 0x256554u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x256558: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x256558u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_25655c:
    // 0x25655c: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x25655cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x256560: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x256560u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x256564: 0x24a54710  addiu       $a1, $a1, 0x4710
    ctx->pc = 0x256564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18192));
    // 0x256568: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x256568u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25656c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25656cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256570: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x256570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x256574: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x256574u;
    SET_GPR_U32(ctx, 31, 0x25657Cu);
    ctx->pc = 0x256578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256574u;
    // 0x256578: 0x27a7001c  addiu       $a3, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x256574u, 0x25657Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25657Cu;
label_25657c:
    // 0x25657c: 0x8fa90018  lw          $t1, 0x18($sp)
    ctx->pc = 0x25657cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x256580: 0x1120000b  beqz        $t1, . + 4 + (0xB << 2)
    ctx->pc = 0x256580u;
    {
        const bool branch_taken_0x256580 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x256584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256580u;
        // 0x256584: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256580) {
            ctx->pc = 0x2565B0u;
            goto label_2565b0;
        }
    }
    ctx->pc = 0x256588u;
    // 0x256588: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x256588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25658c: 0x24a546b8  addiu       $a1, $a1, 0x46B8
    ctx->pc = 0x25658cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18104));
    // 0x256590: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x256590u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x256594: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x256594u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x256598: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x256598u;
    SET_GPR_U32(ctx, 31, 0x2565A0u);
    ctx->pc = 0x25659Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256598u;
    // 0x25659c: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x256598u, 0x2565A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2565A0u;
label_2565a0:
    // 0x2565a0: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x2565a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2565a4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2565a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2565a8: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x2565a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2565ac: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2565acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2565b0:
    // 0x2565b0: 0x8fa9001c  lw          $t1, 0x1C($sp)
    ctx->pc = 0x2565b0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x2565b4: 0x1120000b  beqz        $t1, . + 4 + (0xB << 2)
    ctx->pc = 0x2565B4u;
    {
        const bool branch_taken_0x2565b4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x2565B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2565B4u;
        // 0x2565b8: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2565b4) {
            ctx->pc = 0x2565E4u;
            goto label_2565e4;
        }
    }
    ctx->pc = 0x2565BCu;
    // 0x2565bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2565bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2565c0: 0x24a546b8  addiu       $a1, $a1, 0x46B8
    ctx->pc = 0x2565c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18104));
    // 0x2565c4: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x2565c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x2565c8: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x2565c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2565cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2565CCu;
    SET_GPR_U32(ctx, 31, 0x2565D4u);
    ctx->pc = 0x2565D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2565CCu;
    // 0x2565d0: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2565CCu, 0x2565D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2565D4u;
label_2565d4:
    // 0x2565d4: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x2565d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2565d8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2565d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2565dc: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x2565dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2565e0: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2565e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2565e4:
    // 0x2565e4: 0xc063294  jal         func_18CA50
    ctx->pc = 0x2565E4u;
    SET_GPR_U32(ctx, 31, 0x2565ECu);
    ctx->pc = 0x18CA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CA50u, 0x2565E4u, 0x2565ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2565ECu;
label_2565ec:
    // 0x2565ec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2565ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2565f0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2565f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2565f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2565f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2565f8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2565f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2565fc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2565fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256600: 0xc19e6ec  jal         func_679BB0
    ctx->pc = 0x256600u;
    SET_GPR_U32(ctx, 31, 0x256608u);
    ctx->pc = 0x256604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256600u;
    // 0x256604: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679BB0u, 0x256600u, 0x256608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256608u;
label_256608:
    // 0x256608: 0xc1b85a8  jal         func_6E16A0
    ctx->pc = 0x256608u;
    SET_GPR_U32(ctx, 31, 0x256610u);
    ctx->pc = 0x6E16A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E16A0u, 0x256608u, 0x256610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256610u;
label_256610:
    // 0x256610: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x256610u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x256614: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x256614u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x256618: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x256618u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25661c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x25661cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x256620: 0x3e00008  jr          $ra
    ctx->pc = 0x256620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256620u;
        // 0x256624: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256628u;
}
