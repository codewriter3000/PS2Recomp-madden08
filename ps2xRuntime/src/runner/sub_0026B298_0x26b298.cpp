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

// Function: sub_0026B298
// Address: 0x26b298 - 0x26b588
void sub_0026B298_0x26b298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026B298_0x26b298");
#endif

    switch (ctx->pc) {
        case 0x26b304u: goto label_26b304;
        case 0x26b31cu: goto label_26b31c;
        case 0x26b334u: goto label_26b334;
        case 0x26b348u: goto label_26b348;
        case 0x26b3b8u: goto label_26b3b8;
        case 0x26b3c8u: goto label_26b3c8;
        case 0x26b410u: goto label_26b410;
        case 0x26b420u: goto label_26b420;
        case 0x26b434u: goto label_26b434;
        case 0x26b478u: goto label_26b478;
        case 0x26b498u: goto label_26b498;
        case 0x26b4d8u: goto label_26b4d8;
        case 0x26b4f8u: goto label_26b4f8;
        case 0x26b508u: goto label_26b508;
        case 0x26b528u: goto label_26b528;
        case 0x26b554u: goto label_26b554;
        default: break;
    }

    ctx->pc = 0x26b298u;

    // 0x26b298: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x26b298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x26b29c: 0x2788ee60  addiu       $t0, $gp, -0x11A0
    ctx->pc = 0x26b29cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294962784));
    // 0x26b2a0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x26b2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x26b2a4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x26b2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x26b2a8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x26b2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x26b2ac: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x26b2acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b2b0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x26b2b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x26b2b4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26b2b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b2b8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x26b2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x26b2bc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x26b2bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b2c0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x26b2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x26b2c4: 0x30f500ff  andi        $s5, $a3, 0xFF
    ctx->pc = 0x26b2c4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x26b2c8: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x26b2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x26b2cc: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x26b2ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x26b2d0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x26b2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x26b2d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26b2d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b2d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26b2d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26b2dc: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x26b2dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b2e0: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x26b2e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x26b2e4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x26b2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x26b2e8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x26b2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26b2ec: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x26b2ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x26b2f0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x26b2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x26b2f4: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x26b2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x26b2f8: 0x8c540000  lw          $s4, 0x0($v0)
    ctx->pc = 0x26b2f8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26b2fc: 0xc09aa9e  jal         func_26AA78
    ctx->pc = 0x26B2FCu;
    SET_GPR_U32(ctx, 31, 0x26B304u);
    ctx->pc = 0x26B300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B2FCu;
    // 0x26b300: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA78u, 0x26B2FCu, 0x26B304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B304u;
label_26b304:
    // 0x26b304: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x26b304u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b308: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x26b308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x26b30c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x26b30cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b310: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26b310u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b314: 0xc09aa9e  jal         func_26AA78
    ctx->pc = 0x26B314u;
    SET_GPR_U32(ctx, 31, 0x26B31Cu);
    ctx->pc = 0x26B318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B314u;
    // 0x26b318: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA78u, 0x26B314u, 0x26B31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B31Cu;
label_26b31c:
    // 0x26b31c: 0x27a70004  addiu       $a3, $sp, 0x4
    ctx->pc = 0x26b31cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x26b320: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x26b320u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b324: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x26b324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b328: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x26b328u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b32c: 0xc1b0bce  jal         func_6C2F38
    ctx->pc = 0x26B32Cu;
    SET_GPR_U32(ctx, 31, 0x26B334u);
    ctx->pc = 0x26B330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B32Cu;
    // 0x26b330: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2F38u, 0x26B32Cu, 0x26B334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B334u;
label_26b334:
    // 0x26b334: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26b334u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b338: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26b338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b33c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x26b33cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b340: 0xc09a88e  jal         func_26A238
    ctx->pc = 0x26B340u;
    SET_GPR_U32(ctx, 31, 0x26B348u);
    ctx->pc = 0x26B344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B340u;
    // 0x26b344: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A238u, 0x26B340u, 0x26B348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B348u;
label_26b348:
    // 0x26b348: 0x2603fffe  addiu       $v1, $s0, -0x2
    ctx->pc = 0x26b348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
    // 0x26b34c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26b34cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b350: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x26b350u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x26b354: 0x10400076  beqz        $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x26B354u;
    {
        const bool branch_taken_0x26b354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B354u;
        // 0x26b358: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b354) {
            ctx->pc = 0x26B530u;
            goto label_26b530;
        }
    }
    ctx->pc = 0x26B35Cu;
    // 0x26b35c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x26b35cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26b360: 0x2442c6e0  addiu       $v0, $v0, -0x3920
    ctx->pc = 0x26b360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952672));
    // 0x26b364: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x26b364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x26b368: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x26b368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26b36c: 0x800008  jr          $a0
    ctx->pc = 0x26B36Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x26B374u: goto label_26b374;
            case 0x26B394u: goto label_26b394;
            case 0x26B3E8u: goto label_26b3e8;
            case 0x26B450u: goto label_26b450;
            case 0x26B4B0u: goto label_26b4b0;
            case 0x26B530u: goto label_26b530;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B36Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x26B374u;
label_26b374:
    // 0x26b374: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x26b374u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26b378: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26b378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b37c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x26b37cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26b380: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26b380u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b384: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x26b384u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x26b388: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x26b388u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x26b38c: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x26B38Cu;
    {
        const bool branch_taken_0x26b38c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B38Cu;
        // 0x26b390: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b38c) {
            ctx->pc = 0x26B520u;
            goto label_26b520;
        }
    }
    ctx->pc = 0x26B394u;
label_26b394:
    // 0x26b394: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x26b394u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26b398: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26b398u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b39c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x26b39cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26b3a0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26b3a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b3a4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x26b3a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x26b3a8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x26b3a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x26b3ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26b3acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b3b0: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26B3B0u;
    SET_GPR_U32(ctx, 31, 0x26B3B8u);
    ctx->pc = 0x26B3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B3B0u;
    // 0x26b3b4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26B3B0u, 0x26B3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B3B8u;
label_26b3b8:
    // 0x26b3b8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x26b3b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b3bc: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x26b3bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b3c0: 0xc1b0c36  jal         func_6C30D8
    ctx->pc = 0x26B3C0u;
    SET_GPR_U32(ctx, 31, 0x26B3C8u);
    ctx->pc = 0x26B3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B3C0u;
    // 0x26b3c4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C30D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C30D8u, 0x26B3C0u, 0x26B3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B3C8u;
label_26b3c8:
    // 0x26b3c8: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x26b3c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26b3cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26b3ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b3d0: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x26b3d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26b3d4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26b3d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b3d8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x26b3d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x26b3dc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x26b3dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x26b3e0: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x26B3E0u;
    {
        const bool branch_taken_0x26b3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B3E0u;
        // 0x26b3e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b3e0) {
            ctx->pc = 0x26B520u;
            goto label_26b520;
        }
    }
    ctx->pc = 0x26B3E8u;
label_26b3e8:
    // 0x26b3e8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x26b3e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x26b3ec: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x26b3ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x26b3f0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26b3f0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b3f4: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x26b3f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26b3f8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26b3f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b3fc: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x26b3fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26b400: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26b400u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26b404: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26b404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b408: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26B408u;
    SET_GPR_U32(ctx, 31, 0x26B410u);
    ctx->pc = 0x26B40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B408u;
    // 0x26b40c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26B408u, 0x26B410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B410u;
label_26b410:
    // 0x26b410: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x26b410u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b414: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x26b414u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b418: 0xc09a88e  jal         func_26A238
    ctx->pc = 0x26B418u;
    SET_GPR_U32(ctx, 31, 0x26B420u);
    ctx->pc = 0x26B41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B418u;
    // 0x26b41c: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A238u, 0x26B418u, 0x26B420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B420u;
label_26b420:
    // 0x26b420: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26b420u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b424: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x26b424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b428: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x26b428u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b42c: 0xc1b0c4c  jal         func_6C3130
    ctx->pc = 0x26B42Cu;
    SET_GPR_U32(ctx, 31, 0x26B434u);
    ctx->pc = 0x26B430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B42Cu;
    // 0x26b430: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3130u, 0x26B42Cu, 0x26B434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B434u;
label_26b434:
    // 0x26b434: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x26b434u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26b438: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26b438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b43c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x26b43cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26b440: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26b440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b444: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26b444u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b448: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x26B448u;
    {
        const bool branch_taken_0x26b448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B448u;
        // 0x26b44c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b448) {
            ctx->pc = 0x26B520u;
            goto label_26b520;
        }
    }
    ctx->pc = 0x26B450u;
label_26b450:
    // 0x26b450: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x26b450u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x26b454: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x26b454u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x26b458: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26b458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b45c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26b45cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b460: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26b460u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b464: 0x240700d0  addiu       $a3, $zero, 0xD0
    ctx->pc = 0x26b464u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x26b468: 0x240800df  addiu       $t0, $zero, 0xDF
    ctx->pc = 0x26b468u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
    // 0x26b46c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26b46cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b470: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26B470u;
    SET_GPR_U32(ctx, 31, 0x26B478u);
    ctx->pc = 0x26B474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B470u;
    // 0x26b474: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26B470u, 0x26B478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B478u;
label_26b478:
    // 0x26b478: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26b478u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26b47c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26b47cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b480: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26b480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b484: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26b484u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b488: 0x240700f0  addiu       $a3, $zero, 0xF0
    ctx->pc = 0x26b488u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x26b48c: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x26b48cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x26b490: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26B490u;
    SET_GPR_U32(ctx, 31, 0x26B498u);
    ctx->pc = 0x26B494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B490u;
    // 0x26b494: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26B490u, 0x26B498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B498u;
label_26b498:
    // 0x26b498: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x26b498u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x26b49c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x26b49cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x26b4a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26b4a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b4a4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26b4a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b4a8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x26B4A8u;
    {
        const bool branch_taken_0x26b4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B4A8u;
        // 0x26b4ac: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b4a8) {
            ctx->pc = 0x26B518u;
            goto label_26b518;
        }
    }
    ctx->pc = 0x26B4B0u;
label_26b4b0:
    // 0x26b4b0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x26b4b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x26b4b4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x26b4b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x26b4b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26b4b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b4bc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26b4bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b4c0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26b4c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b4c4: 0x240700d0  addiu       $a3, $zero, 0xD0
    ctx->pc = 0x26b4c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x26b4c8: 0x240800df  addiu       $t0, $zero, 0xDF
    ctx->pc = 0x26b4c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
    // 0x26b4cc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26b4ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b4d0: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26B4D0u;
    SET_GPR_U32(ctx, 31, 0x26B4D8u);
    ctx->pc = 0x26B4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B4D0u;
    // 0x26b4d4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26B4D0u, 0x26B4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B4D8u;
label_26b4d8:
    // 0x26b4d8: 0x240700f0  addiu       $a3, $zero, 0xF0
    ctx->pc = 0x26b4d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x26b4dc: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x26b4dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x26b4e0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26b4e0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b4e4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26b4e4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26b4e8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26b4e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b4ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26b4ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b4f0: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26B4F0u;
    SET_GPR_U32(ctx, 31, 0x26B4F8u);
    ctx->pc = 0x26B4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B4F0u;
    // 0x26b4f4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26B4F0u, 0x26B4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B4F8u;
label_26b4f8:
    // 0x26b4f8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x26b4f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b4fc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x26b4fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b500: 0xc09a88e  jal         func_26A238
    ctx->pc = 0x26B500u;
    SET_GPR_U32(ctx, 31, 0x26B508u);
    ctx->pc = 0x26B504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B500u;
    // 0x26b504: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A238u, 0x26B500u, 0x26B508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B508u;
label_26b508:
    // 0x26b508: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26b508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b50c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26b50cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b510: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x26b510u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b514: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26b514u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_26b518:
    // 0x26b518: 0x240700e0  addiu       $a3, $zero, 0xE0
    ctx->pc = 0x26b518u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x26b51c: 0x240800ef  addiu       $t0, $zero, 0xEF
    ctx->pc = 0x26b51cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 239));
label_26b520:
    // 0x26b520: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26B520u;
    SET_GPR_U32(ctx, 31, 0x26B528u);
    ctx->pc = 0x26B524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B520u;
    // 0x26b524: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26B520u, 0x26B528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B528u;
label_26b528:
    // 0x26b528: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x26B528u;
    {
        const bool branch_taken_0x26b528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B528u;
        // 0x26b52c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b528) {
            ctx->pc = 0x26B558u;
            goto label_26b558;
        }
    }
    ctx->pc = 0x26B530u;
label_26b530:
    // 0x26b530: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x26b530u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26b534: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26b534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b538: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x26b538u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26b53c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26b53cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b540: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x26b540u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x26b544: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x26b544u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x26b548: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26b548u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b54c: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26B54Cu;
    SET_GPR_U32(ctx, 31, 0x26B554u);
    ctx->pc = 0x26B550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B54Cu;
    // 0x26b550: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26B54Cu, 0x26B554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B554u;
label_26b554:
    // 0x26b554: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x26b554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_26b558:
    // 0x26b558: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x26b558u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x26b55c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x26b55cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x26b560: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x26b560u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26b564: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x26b564u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26b568: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x26b568u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26b56c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x26b56cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26b570: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x26b570u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26b574: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26b574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26b578: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x26b578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x26b57c: 0x3e00008  jr          $ra
    ctx->pc = 0x26B57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26B580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B57Cu;
        // 0x26b580: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B57Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26B584u;
    // 0x26b584: 0x0  nop
    ctx->pc = 0x26b584u;
    // NOP
}
