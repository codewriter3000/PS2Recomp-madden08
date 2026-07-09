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

// Function: FUN_0054b2c0
// Address: 0x54b2c0 - 0x54b480
void FUN_0054b2c0_0x54b2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054b2c0_0x54b2c0");
#endif

    switch (ctx->pc) {
        case 0x54b2f4u: goto label_54b2f4;
        case 0x54b30cu: goto label_54b30c;
        case 0x54b320u: goto label_54b320;
        case 0x54b32cu: goto label_54b32c;
        case 0x54b33cu: goto label_54b33c;
        case 0x54b3d8u: goto label_54b3d8;
        case 0x54b3f8u: goto label_54b3f8;
        case 0x54b408u: goto label_54b408;
        case 0x54b420u: goto label_54b420;
        case 0x54b430u: goto label_54b430;
        case 0x54b444u: goto label_54b444;
        case 0x54b45cu: goto label_54b45c;
        default: break;
    }

    ctx->pc = 0x54b2c0u;

    // 0x54b2c0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x54b2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x54b2c4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x54b2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x54b2c8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x54b2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x54b2cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x54b2ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b2d0: 0x30b4ffff  andi        $s4, $a1, 0xFFFF
    ctx->pc = 0x54b2d0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x54b2d4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x54b2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x54b2d8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x54b2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x54b2dc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x54b2dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b2e0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x54b2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x54b2e4: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x54b2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x54b2e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x54b2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x54b2ec: 0xc152bd8  jal         func_54AF60
    ctx->pc = 0x54B2ECu;
    SET_GPR_U32(ctx, 31, 0x54B2F4u);
    ctx->pc = 0x54B2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B2ECu;
    // 0x54b2f0: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54AF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54AF60u, 0x54B2ECu, 0x54B2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B2F4u;
label_54b2f4:
    // 0x54b2f4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x54b2f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b2f8: 0x92620a78  lbu         $v0, 0xA78($s3)
    ctx->pc = 0x54b2f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2680)));
    // 0x54b2fc: 0x10510057  beq         $v0, $s1, . + 4 + (0x57 << 2)
    ctx->pc = 0x54B2FCu;
    {
        const bool branch_taken_0x54b2fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x54B300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B2FCu;
        // 0x54b300: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b2fc) {
            ctx->pc = 0x54B45Cu;
            goto label_54b45c;
        }
    }
    ctx->pc = 0x54B304u;
    // 0x54b304: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x54B304u;
    SET_GPR_U32(ctx, 31, 0x54B30Cu);
    ctx->pc = 0x54B308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B304u;
    // 0x54b308: 0x26650a78  addiu       $a1, $s3, 0xA78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x54B304u, 0x54B30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B30Cu;
label_54b30c:
    // 0x54b30c: 0x266601b0  addiu       $a2, $s3, 0x1B0
    ctx->pc = 0x54b30cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x54b310: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x54b310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x54b314: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x54b314u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b318: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x54B318u;
    SET_GPR_U32(ctx, 31, 0x54B320u);
    ctx->pc = 0x54B31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B318u;
    // 0x54b31c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x54B318u, 0x54B320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B320u;
label_54b320:
    // 0x54b320: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x54b320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x54b324: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x54B324u;
    SET_GPR_U32(ctx, 31, 0x54B32Cu);
    ctx->pc = 0x54B328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B324u;
    // 0x54b328: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x54B324u, 0x54B32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B32Cu;
label_54b32c:
    // 0x54b32c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x54b32cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b330: 0x8e6401c8  lw          $a0, 0x1C8($s3)
    ctx->pc = 0x54b330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
    // 0x54b334: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x54B334u;
    SET_GPR_U32(ctx, 31, 0x54B33Cu);
    ctx->pc = 0x54B338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B334u;
    // 0x54b338: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x54B334u, 0x54B33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B33Cu;
label_54b33c:
    // 0x54b33c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x54b33cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b340: 0x8e6401c8  lw          $a0, 0x1C8($s3)
    ctx->pc = 0x54b340u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
    // 0x54b344: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x54b344u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x54b348: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x54b348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x54b34c: 0x2042023  subu        $a0, $s0, $a0
    ctx->pc = 0x54b34cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x54b350: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x54b350u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x54b354: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x54b354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x54b358: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x54b358u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x54b35c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x54B35Cu;
    {
        const bool branch_taken_0x54b35c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54B360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B35Cu;
        // 0x54b360: 0x838024  and         $s0, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b35c) {
            ctx->pc = 0x54B36Cu;
            goto label_54b36c;
        }
    }
    ctx->pc = 0x54B364u;
    // 0x54b364: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x54B364u;
    {
        const bool branch_taken_0x54b364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54B368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B364u;
        // 0x54b368: 0x24120009  addiu       $s2, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b364) {
            ctx->pc = 0x54B3B8u;
            goto label_54b3b8;
        }
    }
    ctx->pc = 0x54B36Cu;
label_54b36c:
    // 0x54b36c: 0x3c02002f  lui         $v0, 0x2F
    ctx->pc = 0x54b36cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)47 << 16));
    // 0x54b370: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x54b370u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x54b374: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x54b374u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x54b378: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x54B378u;
    {
        const bool branch_taken_0x54b378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54B37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B378u;
        // 0x54b37c: 0x3c02004f  lui         $v0, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b378) {
            ctx->pc = 0x54B394u;
            goto label_54b394;
        }
    }
    ctx->pc = 0x54B380u;
    // 0x54b380: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x54b380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x54b384: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x54b384u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x54b388: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x54b388u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x54b38c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x54B38Cu;
    {
        const bool branch_taken_0x54b38c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54B390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B38Cu;
        // 0x54b390: 0x222900b  movn        $s2, $s1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b38c) {
            ctx->pc = 0x54B3B8u;
            goto label_54b3b8;
        }
    }
    ctx->pc = 0x54B394u;
label_54b394:
    // 0x54b394: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x54b394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x54b398: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x54b398u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x54b39c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x54B39Cu;
    {
        const bool branch_taken_0x54b39c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x54b39c) {
            ctx->pc = 0x54B3A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54B39Cu;
            // 0x54b3a0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54B3B8u;
            goto label_54b3b8;
        }
    }
    ctx->pc = 0x54B3A4u;
    // 0x54b3a4: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x54b3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x54b3a8: 0x24120006  addiu       $s2, $zero, 0x6
    ctx->pc = 0x54b3a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x54b3ac: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x54b3acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x54b3b0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x54b3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x54b3b4: 0x62900b  movn        $s2, $v1, $v0
    ctx->pc = 0x54b3b4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_54b3b8:
    // 0x54b3b8: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x54b3b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x54b3bc: 0x3a420001  xori        $v0, $s2, 0x1
    ctx->pc = 0x54b3bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x54b3c0: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x54b3c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x54b3c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54b3c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b3c8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x54b3c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x54b3cc: 0x222800a  movz        $s0, $s1, $v0
    ctx->pc = 0x54b3ccu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 17));
    // 0x54b3d0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54B3D0u;
    SET_GPR_U32(ctx, 31, 0x54B3D8u);
    ctx->pc = 0x54B3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B3D0u;
    // 0x54b3d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54B3D0u, 0x54B3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B3D8u;
label_54b3d8:
    // 0x54b3d8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x54b3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x54b3dc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x54b3dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b3e0: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x54b3e0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x54b3e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x54b3e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b3e8: 0xa3b20002  sb          $s2, 0x2($sp)
    ctx->pc = 0x54b3e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 18));
    // 0x54b3ec: 0xa3b00003  sb          $s0, 0x3($sp)
    ctx->pc = 0x54b3ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 16));
    // 0x54b3f0: 0xc12ebfa  jal         func_4BAFE8
    ctx->pc = 0x54B3F0u;
    SET_GPR_U32(ctx, 31, 0x54B3F8u);
    ctx->pc = 0x54B3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B3F0u;
    // 0x54b3f4: 0xa3b40001  sb          $s4, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BAFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BAFE8u, 0x54B3F0u, 0x54B3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B3F8u;
label_54b3f8:
    // 0x54b3f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54b3f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b3fc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x54b3fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x54b400: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54B400u;
    SET_GPR_U32(ctx, 31, 0x54B408u);
    ctx->pc = 0x54B404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B400u;
    // 0x54b404: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54B400u, 0x54B408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B408u;
label_54b408:
    // 0x54b408: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x54b408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x54b40c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x54b40cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b410: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x54b410u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x54b414: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x54b414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b418: 0xc12ebfa  jal         func_4BAFE8
    ctx->pc = 0x54B418u;
    SET_GPR_U32(ctx, 31, 0x54B420u);
    ctx->pc = 0x54B41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B418u;
    // 0x54b41c: 0xa3b40001  sb          $s4, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BAFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BAFE8u, 0x54B418u, 0x54B420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B420u;
label_54b420:
    // 0x54b420: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54b420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b424: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x54b424u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x54b428: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54B428u;
    SET_GPR_U32(ctx, 31, 0x54B430u);
    ctx->pc = 0x54B42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B428u;
    // 0x54b42c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54B428u, 0x54B430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B430u;
label_54b430:
    // 0x54b430: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x54b430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b434: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x54b434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b438: 0xa3b10000  sb          $s1, 0x0($sp)
    ctx->pc = 0x54b438u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x54b43c: 0xc12ebfa  jal         func_4BAFE8
    ctx->pc = 0x54B43Cu;
    SET_GPR_U32(ctx, 31, 0x54B444u);
    ctx->pc = 0x54B440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B43Cu;
    // 0x54b440: 0xa3b40001  sb          $s4, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BAFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BAFE8u, 0x54B43Cu, 0x54B444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B444u;
label_54b444:
    // 0x54b444: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x54b444u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x54b448: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x54b448u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x54b44c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x54b44cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b450: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x54b450u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b454: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x54B454u;
    SET_GPR_U32(ctx, 31, 0x54B45Cu);
    ctx->pc = 0x54B458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B454u;
    // 0x54b458: 0x24050036  addiu       $a1, $zero, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x54B454u, 0x54B45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B45Cu;
label_54b45c:
    // 0x54b45c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x54b45cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x54b460: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x54b460u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x54b464: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x54b464u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54b468: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x54b468u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54b46c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x54b46cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54b470: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x54b470u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54b474: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x54b474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54b478: 0x3e00008  jr          $ra
    ctx->pc = 0x54B478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54B47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B478u;
        // 0x54b47c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54B478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54B480u;
}
