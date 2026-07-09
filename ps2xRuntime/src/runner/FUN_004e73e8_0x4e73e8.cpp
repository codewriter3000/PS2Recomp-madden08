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

// Function: FUN_004e73e8
// Address: 0x4e73e8 - 0x4e7a24
void FUN_004e73e8_0x4e73e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e73e8_0x4e73e8");
#endif

    switch (ctx->pc) {
        case 0x4e7424u: goto label_4e7424;
        case 0x4e742cu: goto label_4e742c;
        case 0x4e7440u: goto label_4e7440;
        case 0x4e74b0u: goto label_4e74b0;
        case 0x4e74c8u: goto label_4e74c8;
        case 0x4e7500u: goto label_4e7500;
        case 0x4e7518u: goto label_4e7518;
        case 0x4e7534u: goto label_4e7534;
        case 0x4e755cu: goto label_4e755c;
        case 0x4e759cu: goto label_4e759c;
        case 0x4e75f0u: goto label_4e75f0;
        case 0x4e7680u: goto label_4e7680;
        case 0x4e76e0u: goto label_4e76e0;
        case 0x4e7714u: goto label_4e7714;
        case 0x4e7730u: goto label_4e7730;
        case 0x4e7744u: goto label_4e7744;
        case 0x4e77a0u: goto label_4e77a0;
        case 0x4e77acu: goto label_4e77ac;
        case 0x4e7874u: goto label_4e7874;
        case 0x4e78a0u: goto label_4e78a0;
        case 0x4e78d4u: goto label_4e78d4;
        case 0x4e78e4u: goto label_4e78e4;
        default: break;
    }

    ctx->pc = 0x4e73e8u;

    // 0x4e73e8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x4e73e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x4e73ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4e73ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e73f0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4e73f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4e73f4: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x4e73f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4e73f8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4e73f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e73fc: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x4e73fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x4e7400: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4e7400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4e7404: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e7404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7408: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4e7408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4e740c: 0x26530150  addiu       $s3, $s2, 0x150
    ctx->pc = 0x4e740cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4e7410: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x4e7410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x4e7414: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x4e7414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x4e7418: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x4e7418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x4e741c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4E741Cu;
    SET_GPR_U32(ctx, 31, 0x4E7424u);
    ctx->pc = 0x4E7420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E741Cu;
    // 0x4e7420: 0xe7b400c0  swc1        $f20, 0xC0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4E741Cu, 0x4E7424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7424u;
label_4e7424:
    // 0x4e7424: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4E7424u;
    SET_GPR_U32(ctx, 31, 0x4E742Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4E7424u, 0x4E742Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E742Cu;
label_4e742c:
    // 0x4e742c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4e742cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4e7430: 0x10430172  beq         $v0, $v1, . + 4 + (0x172 << 2)
    ctx->pc = 0x4E7430u;
    {
        const bool branch_taken_0x4e7430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4E7434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7430u;
        // 0x4e7434: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7430) {
            ctx->pc = 0x4E79FCu;
            goto label_4e79fc;
        }
    }
    ctx->pc = 0x4E7438u;
    // 0x4e7438: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4E7438u;
    SET_GPR_U32(ctx, 31, 0x4E7440u);
    ctx->pc = 0x4E743Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7438u;
    // 0x4e743c: 0x92540b30  lbu         $s4, 0xB30($s2) (Delay Slot)
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4E7438u, 0x4E7440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7440u;
label_4e7440:
    // 0x4e7440: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4e7440u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4e7444: 0x8e650030  lw          $a1, 0x30($s3)
    ctx->pc = 0x4e7444u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x4e7448: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4e7448u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4e744c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4e744cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4e7450: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4e7450u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4e7454: 0x2ca40006  sltiu       $a0, $a1, 0x6
    ctx->pc = 0x4e7454u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x4e7458: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4e7458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4e745c: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x4e745cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4e7460: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x4e7460u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4e7464: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4e7464u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e7468: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4e7468u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e746c: 0x10800162  beqz        $a0, . + 4 + (0x162 << 2)
    ctx->pc = 0x4E746Cu;
    {
        const bool branch_taken_0x4e746c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E7470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E746Cu;
        // 0x4e7470: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e746c) {
            ctx->pc = 0x4E79F8u;
            goto label_4e79f8;
        }
    }
    ctx->pc = 0x4E7474u;
    // 0x4e7474: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x4e7474u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x4e7478: 0x24421360  addiu       $v0, $v0, 0x1360
    ctx->pc = 0x4e7478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4960));
    // 0x4e747c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4e747cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4e7480: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4e7480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4e7484: 0x800008  jr          $a0
    ctx->pc = 0x4E7484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4E748Cu: goto label_4e748c;
            case 0x4E74D8u: goto label_4e74d8;
            case 0x4E7954u: goto label_4e7954;
            case 0x4E7978u: goto label_4e7978;
            case 0x4E79B0u: goto label_4e79b0;
            case 0x4E79F8u: goto label_4e79f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E7484u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4E748Cu;
label_4e748c:
    // 0x4e748c: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x4e748cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4e7490: 0x3c02fffb  lui         $v0, 0xFFFB
    ctx->pc = 0x4e7490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65531 << 16));
    // 0x4e7494: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4e7494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4e7498: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4e7498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4e749c: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x4e749cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4e74a0: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4E74A0u;
    {
        const bool branch_taken_0x4e74a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E74A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E74A0u;
        // 0x4e74a4: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e74a0) {
            ctx->pc = 0x4E74C0u;
            goto label_4e74c0;
        }
    }
    ctx->pc = 0x4E74A8u;
    // 0x4e74a8: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4E74A8u;
    SET_GPR_U32(ctx, 31, 0x4E74B0u);
    ctx->pc = 0x4E74ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E74A8u;
    // 0x4e74ac: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4E74A8u, 0x4E74B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E74B0u;
label_4e74b0:
    // 0x4e74b0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4e74b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4e74b4: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x4e74b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x4e74b8: 0x10430150  beq         $v0, $v1, . + 4 + (0x150 << 2)
    ctx->pc = 0x4E74B8u;
    {
        const bool branch_taken_0x4e74b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4E74BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E74B8u;
        // 0x4e74bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e74b8) {
            ctx->pc = 0x4E79FCu;
            goto label_4e79fc;
        }
    }
    ctx->pc = 0x4E74C0u;
label_4e74c0:
    // 0x4e74c0: 0xc139c44  jal         func_4E7110
    ctx->pc = 0x4E74C0u;
    SET_GPR_U32(ctx, 31, 0x4E74C8u);
    ctx->pc = 0x4E74C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E74C0u;
    // 0x4e74c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E7110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E7110u, 0x4E74C0u, 0x4E74C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E74C8u;
label_4e74c8:
    // 0x4e74c8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4e74c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e74cc: 0xa6600000  sh          $zero, 0x0($s3)
    ctx->pc = 0x4e74ccu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x4e74d0: 0x10000149  b           . + 4 + (0x149 << 2)
    ctx->pc = 0x4E74D0u;
    {
        const bool branch_taken_0x4e74d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E74D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E74D0u;
        // 0x4e74d4: 0xae620030  sw          $v0, 0x30($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e74d0) {
            ctx->pc = 0x4E79F8u;
            goto label_4e79f8;
        }
    }
    ctx->pc = 0x4E74D8u;
label_4e74d8:
    // 0x4e74d8: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4e74d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4e74dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e74dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e74e0: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x4e74e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4e74e4: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x4e74e4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4e74e8: 0x6a68000f  ldl         $t0, 0xF($s3)
    ctx->pc = 0x4e74e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x4e74ec: 0x6e680008  ldr         $t0, 0x8($s3)
    ctx->pc = 0x4e74ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x4e74f0: 0xb3a80007  sdl         $t0, 0x7($sp)
    ctx->pc = 0x4e74f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e74f4: 0xb7a80000  sdr         $t0, 0x0($sp)
    ctx->pc = 0x4e74f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e74f8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4E74F8u;
    SET_GPR_U32(ctx, 31, 0x4E7500u);
    ctx->pc = 0x4E74FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E74F8u;
    // 0x4e74fc: 0x265001b0  addiu       $s0, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4E74F8u, 0x4E7500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7500u;
label_4e7500:
    // 0x4e7500: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x4e7500u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7504: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4e7504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7508: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4e7508u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e750c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e750cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7510: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x4E7510u;
    SET_GPR_U32(ctx, 31, 0x4E7518u);
    ctx->pc = 0x4E7514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7510u;
    // 0x4e7514: 0x3410ffff  ori         $s0, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x4E7510u, 0x4E7518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7518u;
label_4e7518:
    // 0x4e7518: 0x16300014  bne         $s1, $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4E7518u;
    {
        const bool branch_taken_0x4e7518 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x4E751Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7518u;
        // 0x4e751c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7518) {
            ctx->pc = 0x4E756Cu;
            goto label_4e756c;
        }
    }
    ctx->pc = 0x4E7520u;
    // 0x4e7520: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4e7520u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4e7524: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e7524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7528: 0x24060056  addiu       $a2, $zero, 0x56
    ctx->pc = 0x4e7528u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x4e752c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4E752Cu;
    SET_GPR_U32(ctx, 31, 0x4E7534u);
    ctx->pc = 0x4E7530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E752Cu;
    // 0x4e7530: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4E752Cu, 0x4E7534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7534u;
label_4e7534:
    // 0x4e7534: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4e7534u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7538: 0x12300005  beq         $s1, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E7538u;
    {
        const bool branch_taken_0x4e7538 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x4E753Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7538u;
        // 0x4e753c: 0x111880  sll         $v1, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7538) {
            ctx->pc = 0x4E7550u;
            goto label_4e7550;
        }
    }
    ctx->pc = 0x4E7540u;
    // 0x4e7540: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4e7540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4e7544: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4e7544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4e7548: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4E7548u;
    {
        const bool branch_taken_0x4e7548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E754Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7548u;
        // 0x4e754c: 0x90640002  lbu         $a0, 0x2($v1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7548) {
            ctx->pc = 0x4E757Cu;
            goto label_4e757c;
        }
    }
    ctx->pc = 0x4E7550u;
label_4e7550:
    // 0x4e7550: 0x92500001  lbu         $s0, 0x1($s2)
    ctx->pc = 0x4e7550u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4e7554: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4E7554u;
    SET_GPR_U32(ctx, 31, 0x4E755Cu);
    ctx->pc = 0x4E7558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7554u;
    // 0x4e7558: 0x3c110040  lui         $s1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4E7554u, 0x4E755Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E755Cu;
label_4e755c:
    // 0x4e755c: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x4e755cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x4e7560: 0x3c0200c0  lui         $v0, 0xC0
    ctx->pc = 0x4e7560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
    // 0x4e7564: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4E7564u;
    {
        const bool branch_taken_0x4e7564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E7568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7564u;
        // 0x4e7568: 0x50880a  movz        $s1, $v0, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7564) {
            ctx->pc = 0x4E7580u;
            goto label_4e7580;
        }
    }
    ctx->pc = 0x4E756Cu;
label_4e756c:
    // 0x4e756c: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4e756cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4e7570: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x4e7570u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x4e7574: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4e7574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4e7578: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x4e7578u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_4e757c:
    // 0x4e757c: 0x48c00  sll         $s1, $a0, 16
    ctx->pc = 0x4e757cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
label_4e7580:
    // 0x4e7580: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4e7580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4e7584: 0x3c03fffb  lui         $v1, 0xFFFB
    ctx->pc = 0x4e7584u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65531 << 16));
    // 0x4e7588: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4e7588u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4e758c: 0x92500001  lbu         $s0, 0x1($s2)
    ctx->pc = 0x4e758cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4e7590: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4e7590u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4e7594: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4E7594u;
    SET_GPR_U32(ctx, 31, 0x4E759Cu);
    ctx->pc = 0x4E7598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7594u;
    // 0x4e7598: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4E7594u, 0x4E759Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E759Cu;
label_4e759c:
    // 0x4e759c: 0x5602000e  bnel        $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4E759Cu;
    {
        const bool branch_taken_0x4e759c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4e759c) {
            ctx->pc = 0x4E75A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E759Cu;
            // 0x4e75a0: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E75D8u;
            goto label_4e75d8;
        }
    }
    ctx->pc = 0x4E75A4u;
    // 0x4e75a4: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4e75a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e75a8: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4e75a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4e75ac: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e75acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e75b0: 0x460000c6  mov.s       $f3, $f0
    ctx->pc = 0x4e75b0u;
    ctx->f[3] = FPU_MOV_S(ctx->f[0]);
    // 0x4e75b4: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4e75b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e75b8: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4e75b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4e75bc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e75bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e75c0: 0x0  nop
    ctx->pc = 0x4e75c0u;
    // NOP
    // 0x4e75c4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4E75C4u;
    {
        const bool branch_taken_0x4e75c4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E75C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E75C4u;
        // 0x4e75c8: 0x46000886  mov.s       $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e75c4) {
            ctx->pc = 0x4E75D4u;
            goto label_4e75d4;
        }
    }
    ctx->pc = 0x4E75CCu;
    // 0x4e75cc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4E75CCu;
    {
        const bool branch_taken_0x4e75cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E75D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E75CCu;
        // 0x4e75d0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e75cc) {
            ctx->pc = 0x4E7614u;
            goto label_4e7614;
        }
    }
    ctx->pc = 0x4E75D4u;
label_4e75d4:
    // 0x4e75d4: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x4e75d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_4e75d8:
    // 0x4e75d8: 0x12820003  beq         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E75D8u;
    {
        const bool branch_taken_0x4e75d8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E75DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E75D8u;
        // 0x4e75dc: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e75d8) {
            ctx->pc = 0x4E75E8u;
            goto label_4e75e8;
        }
    }
    ctx->pc = 0x4E75E0u;
    // 0x4e75e0: 0x16820005  bne         $s4, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E75E0u;
    {
        const bool branch_taken_0x4e75e0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E75E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E75E0u;
        // 0x4e75e4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e75e0) {
            ctx->pc = 0x4E75F8u;
            goto label_4e75f8;
        }
    }
    ctx->pc = 0x4E75E8u;
label_4e75e8:
    // 0x4e75e8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x4E75E8u;
    SET_GPR_U32(ctx, 31, 0x4E75F0u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x4E75E8u, 0x4E75F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E75F0u;
label_4e75f0:
    // 0x4e75f0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E75F0u;
    {
        const bool branch_taken_0x4e75f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E75F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E75F0u;
        // 0x4e75f4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e75f0) {
            ctx->pc = 0x4E7600u;
            goto label_4e7600;
        }
    }
    ctx->pc = 0x4E75F8u;
label_4e75f8:
    // 0x4e75f8: 0x16820004  bne         $s4, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E75F8u;
    {
        const bool branch_taken_0x4e75f8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E75FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E75F8u;
        // 0x4e75fc: 0xc7a30014  lwc1        $f3, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e75f8) {
            ctx->pc = 0x4E760Cu;
            goto label_4e760c;
        }
    }
    ctx->pc = 0x4E7600u;
label_4e7600:
    // 0x4e7600: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4e7600u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e7604: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4E7604u;
    {
        const bool branch_taken_0x4e7604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E7608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7604u;
        // 0x4e7608: 0xc7a30014  lwc1        $f3, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7604) {
            ctx->pc = 0x4E7610u;
            goto label_4e7610;
        }
    }
    ctx->pc = 0x4E760Cu;
label_4e760c:
    // 0x4e760c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4e760cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4e7610:
    // 0x4e7610: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x4e7610u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_4e7614:
    // 0x4e7614: 0x46021841  sub.s       $f1, $f3, $f2
    ctx->pc = 0x4e7614u;
    ctx->f[1] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x4e7618: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4e7618u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4e761c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e761cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e7620: 0x0  nop
    ctx->pc = 0x4e7620u;
    // NOP
    // 0x4e7624: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4e7624u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e7628: 0x0  nop
    ctx->pc = 0x4e7628u;
    // NOP
    // 0x4e762c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4E762Cu;
    {
        const bool branch_taken_0x4e762c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E7630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E762Cu;
        // 0x4e7630: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e762c) {
            ctx->pc = 0x4E7638u;
            goto label_4e7638;
        }
    }
    ctx->pc = 0x4E7634u;
    // 0x4e7634: 0x14100a  movz        $v0, $zero, $s4
    ctx->pc = 0x4e7634u;
    if (GPR_U64(ctx, 20) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_4e7638:
    // 0x4e7638: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4E7638u;
    {
        const bool branch_taken_0x4e7638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e7638) {
            ctx->pc = 0x4E76A0u;
            goto label_4e76a0;
        }
    }
    ctx->pc = 0x4E7640u;
    // 0x4e7640: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x4e7640u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x4e7644: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e7644u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e7648: 0x0  nop
    ctx->pc = 0x4e7648u;
    // NOP
    // 0x4e764c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4e764cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e7650: 0x0  nop
    ctx->pc = 0x4e7650u;
    // NOP
    // 0x4e7654: 0x45000031  bc1f        . + 4 + (0x31 << 2)
    ctx->pc = 0x4E7654u;
    {
        const bool branch_taken_0x4e7654 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E7658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7654u;
        // 0x4e7658: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7654) {
            ctx->pc = 0x4E771Cu;
            goto label_4e771c;
        }
    }
    ctx->pc = 0x4E765Cu;
    // 0x4e765c: 0x6ba40007  ldl         $a0, 0x7($sp)
    ctx->pc = 0x4e765cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x4e7660: 0x6fa40000  ldr         $a0, 0x0($sp)
    ctx->pc = 0x4e7660u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x4e7664: 0xb3a40027  sdl         $a0, 0x27($sp)
    ctx->pc = 0x4e7664u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e7668: 0xb7a40020  sdr         $a0, 0x20($sp)
    ctx->pc = 0x4e7668u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e766c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4e766cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7670: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x4e7670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x4e7674: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x4e7674u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e7678: 0xc126f2e  jal         func_49BCB8
    ctx->pc = 0x4E7678u;
    SET_GPR_U32(ctx, 31, 0x4E7680u);
    ctx->pc = 0x4E767Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7678u;
    // 0x4e767c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49BCB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49BCB8u, 0x4E7678u, 0x4E7680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7680u;
label_4e7680:
    // 0x4e7680: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4E7680u;
    {
        const bool branch_taken_0x4e7680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E7684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7680u;
        // 0x4e7684: 0x8fa50040  lw          $a1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7680) {
            ctx->pc = 0x4E76A0u;
            goto label_4e76a0;
        }
    }
    ctx->pc = 0x4E7688u;
    // 0x4e7688: 0x6ba80007  ldl         $t0, 0x7($sp)
    ctx->pc = 0x4e7688u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x4e768c: 0x6fa80000  ldr         $t0, 0x0($sp)
    ctx->pc = 0x4e768cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x4e7690: 0xb3a80027  sdl         $t0, 0x27($sp)
    ctx->pc = 0x4e7690u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e7694: 0xb7a80020  sdr         $t0, 0x20($sp)
    ctx->pc = 0x4e7694u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e7698: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x4E7698u;
    {
        const bool branch_taken_0x4e7698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E769Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7698u;
        // 0x4e769c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7698) {
            ctx->pc = 0x4E76FCu;
            goto label_4e76fc;
        }
    }
    ctx->pc = 0x4E76A0u;
label_4e76a0:
    // 0x4e76a0: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x4e76a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x4e76a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e76a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e76a8: 0x0  nop
    ctx->pc = 0x4e76a8u;
    // NOP
    // 0x4e76ac: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4e76acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e76b0: 0x0  nop
    ctx->pc = 0x4e76b0u;
    // NOP
    // 0x4e76b4: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x4E76B4u;
    {
        const bool branch_taken_0x4e76b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E76B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E76B4u;
        // 0x4e76b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e76b4) {
            ctx->pc = 0x4E771Cu;
            goto label_4e771c;
        }
    }
    ctx->pc = 0x4E76BCu;
    // 0x4e76bc: 0x6ba50007  ldl         $a1, 0x7($sp)
    ctx->pc = 0x4e76bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x4e76c0: 0x6fa50000  ldr         $a1, 0x0($sp)
    ctx->pc = 0x4e76c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x4e76c4: 0xb3a50027  sdl         $a1, 0x27($sp)
    ctx->pc = 0x4e76c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e76c8: 0xb7a50020  sdr         $a1, 0x20($sp)
    ctx->pc = 0x4e76c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e76cc: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x4e76ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x4e76d0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4e76d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e76d4: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x4e76d4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e76d8: 0xc126e30  jal         func_49B8C0
    ctx->pc = 0x4E76D8u;
    SET_GPR_U32(ctx, 31, 0x4E76E0u);
    ctx->pc = 0x4E76DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E76D8u;
    // 0x4e76dc: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49B8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49B8C0u, 0x4E76D8u, 0x4E76E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E76E0u;
label_4e76e0:
    // 0x4e76e0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4E76E0u;
    {
        const bool branch_taken_0x4e76e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E76E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E76E0u;
        // 0x4e76e4: 0x8fa50040  lw          $a1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e76e0) {
            ctx->pc = 0x4E771Cu;
            goto label_4e771c;
        }
    }
    ctx->pc = 0x4E76E8u;
    // 0x4e76e8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4e76e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4e76ec: 0x6ba90007  ldl         $t1, 0x7($sp)
    ctx->pc = 0x4e76ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x4e76f0: 0x6fa90000  ldr         $t1, 0x0($sp)
    ctx->pc = 0x4e76f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x4e76f4: 0xb3a90027  sdl         $t1, 0x27($sp)
    ctx->pc = 0x4e76f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e76f8: 0xb7a90020  sdr         $t1, 0x20($sp)
    ctx->pc = 0x4e76f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_4e76fc:
    // 0x4e76fc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4e76fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7700: 0xae620030  sw          $v0, 0x30($s3)
    ctx->pc = 0x4e7700u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 2));
    // 0x4e7704: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4e7704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7708: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x4e7708u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e770c: 0xc126fce  jal         func_49BF38
    ctx->pc = 0x4E770Cu;
    SET_GPR_U32(ctx, 31, 0x4E7714u);
    ctx->pc = 0x4E7710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E770Cu;
    // 0x4e7710: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49BF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49BF38u, 0x4E770Cu, 0x4E7714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7714u;
label_4e7714:
    // 0x4e7714: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x4E7714u;
    {
        const bool branch_taken_0x4e7714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E7718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7714u;
        // 0x4e7718: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7714) {
            ctx->pc = 0x4E79FCu;
            goto label_4e79fc;
        }
    }
    ctx->pc = 0x4E771Cu;
label_4e771c:
    // 0x4e771c: 0x92620035  lbu         $v0, 0x35($s3)
    ctx->pc = 0x4e771cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 53)));
    // 0x4e7720: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x4E7720u;
    {
        const bool branch_taken_0x4e7720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e7720) {
            ctx->pc = 0x4E7724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E7720u;
            // 0x4e7724: 0x92620034  lbu         $v0, 0x34($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E7774u;
            goto label_4e7774;
        }
    }
    ctx->pc = 0x4E7728u;
    // 0x4e7728: 0xc15c5fc  jal         func_5717F0
    ctx->pc = 0x4E7728u;
    SET_GPR_U32(ctx, 31, 0x4E7730u);
    ctx->pc = 0x5717F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5717F0u, 0x4E7728u, 0x4E7730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7730u;
label_4e7730:
    // 0x4e7730: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4e7730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4e7734: 0x5443000f  bnel        $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x4E7734u;
    {
        const bool branch_taken_0x4e7734 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4e7734) {
            ctx->pc = 0x4E7738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E7734u;
            // 0x4e7738: 0x92620034  lbu         $v0, 0x34($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E7774u;
            goto label_4e7774;
        }
    }
    ctx->pc = 0x4E773Cu;
    // 0x4e773c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4E773Cu;
    SET_GPR_U32(ctx, 31, 0x4E7744u);
    ctx->pc = 0x4E7740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E773Cu;
    // 0x4e7740: 0x92500001  lbu         $s0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4E773Cu, 0x4E7744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7744u;
label_4e7744:
    // 0x4e7744: 0x5602000b  bnel        $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4E7744u;
    {
        const bool branch_taken_0x4e7744 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4e7744) {
            ctx->pc = 0x4E7748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E7744u;
            // 0x4e7748: 0x92620034  lbu         $v0, 0x34($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E7774u;
            goto label_4e7774;
        }
    }
    ctx->pc = 0x4E774Cu;
    // 0x4e774c: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x4e774cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4e7750: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4e7750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e7754: 0xa2630035  sb          $v1, 0x35($s3)
    ctx->pc = 0x4e7754u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 53), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e7758: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x4e7758u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4e775c: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x4e775cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x4e7760: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x4e7760u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x4e7764: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4e7764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4e7768: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x4e7768u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x4e776c: 0xa6620000  sh          $v0, 0x0($s3)
    ctx->pc = 0x4e776cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x4e7770: 0x92620034  lbu         $v0, 0x34($s3)
    ctx->pc = 0x4e7770u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 52)));
label_4e7774:
    // 0x4e7774: 0x5440004f  bnel        $v0, $zero, . + 4 + (0x4F << 2)
    ctx->pc = 0x4E7774u;
    {
        const bool branch_taken_0x4e7774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e7774) {
            ctx->pc = 0x4E7778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E7774u;
            // 0x4e7778: 0x8e630030  lw          $v1, 0x30($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E78B4u;
            goto label_4e78b4;
        }
    }
    ctx->pc = 0x4E777Cu;
    // 0x4e777c: 0x86620000  lh          $v0, 0x0($s3)
    ctx->pc = 0x4e777cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4e7780: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4e7780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4e7784: 0x5c40004b  bgtzl       $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x4E7784u;
    {
        const bool branch_taken_0x4e7784 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x4e7784) {
            ctx->pc = 0x4E7788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E7784u;
            // 0x4e7788: 0x8e630030  lw          $v1, 0x30($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E78B4u;
            goto label_4e78b4;
        }
    }
    ctx->pc = 0x4E778Cu;
    // 0x4e778c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x4e778cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7790: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x4e7790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4e7794: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4e7794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7798: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E7798u;
    SET_GPR_U32(ctx, 31, 0x4E77A0u);
    ctx->pc = 0x4E779Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7798u;
    // 0x4e779c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E7798u, 0x4E77A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E77A0u;
label_4e77a0:
    // 0x4e77a0: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4e77a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e77a4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E77A4u;
    SET_GPR_U32(ctx, 31, 0x4E77ACu);
    ctx->pc = 0x4E77A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E77A4u;
    // 0x4e77a8: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E77A4u, 0x4E77ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E77ACu;
label_4e77ac:
    // 0x4e77ac: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x4e77acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e77b0: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x4e77b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e77b4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e77b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e77b8: 0x0  nop
    ctx->pc = 0x4e77b8u;
    // NOP
    // 0x4e77bc: 0x45000022  bc1f        . + 4 + (0x22 << 2)
    ctx->pc = 0x4E77BCu;
    {
        const bool branch_taken_0x4e77bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E77C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E77BCu;
        // 0x4e77c0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e77bc) {
            ctx->pc = 0x4E7848u;
            goto label_4e7848;
        }
    }
    ctx->pc = 0x4E77C4u;
    // 0x4e77c4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4e77c4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4e77c8: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4e77c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4e77cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e77ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e77d0: 0x0  nop
    ctx->pc = 0x4e77d0u;
    // NOP
    // 0x4e77d4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e77d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e77d8: 0x0  nop
    ctx->pc = 0x4e77d8u;
    // NOP
    // 0x4e77dc: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x4E77DCu;
    {
        const bool branch_taken_0x4e77dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E77E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E77DCu;
        // 0x4e77e0: 0xc7a30010  lwc1        $f3, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e77dc) {
            ctx->pc = 0x4E7848u;
            goto label_4e7848;
        }
    }
    ctx->pc = 0x4E77E4u;
    // 0x4e77e4: 0xc64201b0  lwc1        $f2, 0x1B0($s2)
    ctx->pc = 0x4e77e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4e77e8: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x4e77e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x4e77ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e77ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e77f0: 0x46031001  sub.s       $f0, $f2, $f3
    ctx->pc = 0x4e77f0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x4e77f4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4e77f4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4e77f8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e77f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e77fc: 0x0  nop
    ctx->pc = 0x4e77fcu;
    // NOP
    // 0x4e7800: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x4E7800u;
    {
        const bool branch_taken_0x4e7800 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e7800) {
            ctx->pc = 0x4E7848u;
            goto label_4e7848;
        }
    }
    ctx->pc = 0x4E7808u;
    // 0x4e7808: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x4e7808u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e780c: 0x0  nop
    ctx->pc = 0x4e780cu;
    // NOP
    // 0x4e7810: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4E7810u;
    {
        const bool branch_taken_0x4e7810 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E7814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7810u;
        // 0x4e7814: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7810) {
            ctx->pc = 0x4E7828u;
            goto label_4e7828;
        }
    }
    ctx->pc = 0x4E7818u;
    // 0x4e7818: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4e7818u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e781c: 0x0  nop
    ctx->pc = 0x4e781cu;
    // NOP
    // 0x4e7820: 0x45030009  bc1tl       . + 4 + (0x9 << 2)
    ctx->pc = 0x4E7820u;
    {
        const bool branch_taken_0x4e7820 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e7820) {
            ctx->pc = 0x4E7824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E7820u;
            // 0x4e7824: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E7848u;
            goto label_4e7848;
        }
    }
    ctx->pc = 0x4E7828u;
label_4e7828:
    // 0x4e7828: 0x46031034  c.lt.s      $f2, $f3
    ctx->pc = 0x4e7828u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e782c: 0x0  nop
    ctx->pc = 0x4e782cu;
    // NOP
    // 0x4e7830: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4E7830u;
    {
        const bool branch_taken_0x4e7830 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E7834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7830u;
        // 0x4e7834: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7830) {
            ctx->pc = 0x4E7848u;
            goto label_4e7848;
        }
    }
    ctx->pc = 0x4E7838u;
    // 0x4e7838: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4e7838u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e783c: 0x0  nop
    ctx->pc = 0x4e783cu;
    // NOP
    // 0x4e7840: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4E7840u;
    {
        const bool branch_taken_0x4e7840 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e7840) {
            ctx->pc = 0x4E7844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E7840u;
            // 0x4e7844: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E7848u;
            goto label_4e7848;
        }
    }
    ctx->pc = 0x4E7848u;
label_4e7848:
    // 0x4e7848: 0x12000017  beqz        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4E7848u;
    {
        const bool branch_taken_0x4e7848 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E784Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7848u;
        // 0x4e784c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7848) {
            ctx->pc = 0x4E78A8u;
            goto label_4e78a8;
        }
    }
    ctx->pc = 0x4E7850u;
    // 0x4e7850: 0x6ba70007  ldl         $a3, 0x7($sp)
    ctx->pc = 0x4e7850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x4e7854: 0x6fa70000  ldr         $a3, 0x0($sp)
    ctx->pc = 0x4e7854u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x4e7858: 0xb3a70037  sdl         $a3, 0x37($sp)
    ctx->pc = 0x4e7858u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e785c: 0xb7a70030  sdr         $a3, 0x30($sp)
    ctx->pc = 0x4e785cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e7860: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x4e7860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x4e7864: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4e7864u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7868: 0xdfa60030  ld          $a2, 0x30($sp)
    ctx->pc = 0x4e7868u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e786c: 0xc126dc2  jal         func_49B708
    ctx->pc = 0x4E786Cu;
    SET_GPR_U32(ctx, 31, 0x4E7874u);
    ctx->pc = 0x4E7870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E786Cu;
    // 0x4e7870: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49B708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49B708u, 0x4E786Cu, 0x4E7874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7874u;
label_4e7874:
    // 0x4e7874: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4E7874u;
    {
        const bool branch_taken_0x4e7874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E7878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7874u;
        // 0x4e7878: 0x8fa50040  lw          $a1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7874) {
            ctx->pc = 0x4E78A8u;
            goto label_4e78a8;
        }
    }
    ctx->pc = 0x4E787Cu;
    // 0x4e787c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4e787cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7880: 0x6ba30007  ldl         $v1, 0x7($sp)
    ctx->pc = 0x4e7880u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x4e7884: 0x6fa30000  ldr         $v1, 0x0($sp)
    ctx->pc = 0x4e7884u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x4e7888: 0xb3a30037  sdl         $v1, 0x37($sp)
    ctx->pc = 0x4e7888u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e788c: 0xb7a30030  sdr         $v1, 0x30($sp)
    ctx->pc = 0x4e788cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e7890: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4e7890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7894: 0xdfa60030  ld          $a2, 0x30($sp)
    ctx->pc = 0x4e7894u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e7898: 0xc126fce  jal         func_49BF38
    ctx->pc = 0x4E7898u;
    SET_GPR_U32(ctx, 31, 0x4E78A0u);
    ctx->pc = 0x4E789Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7898u;
    // 0x4e789c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49BF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49BF38u, 0x4E7898u, 0x4E78A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E78A0u;
label_4e78a0:
    // 0x4e78a0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4e78a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4e78a4: 0xae630030  sw          $v1, 0x30($s3)
    ctx->pc = 0x4e78a4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 3));
label_4e78a8:
    // 0x4e78a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e78a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e78ac: 0xa2620034  sb          $v0, 0x34($s3)
    ctx->pc = 0x4e78acu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 52), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e78b0: 0x8e630030  lw          $v1, 0x30($s3)
    ctx->pc = 0x4e78b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_4e78b4:
    // 0x4e78b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4e78b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e78b8: 0x14620050  bne         $v1, $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x4E78B8u;
    {
        const bool branch_taken_0x4e78b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E78BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E78B8u;
        // 0x4e78bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e78b8) {
            ctx->pc = 0x4E79FCu;
            goto label_4e79fc;
        }
    }
    ctx->pc = 0x4E78C0u;
    // 0x4e78c0: 0x92420229  lbu         $v0, 0x229($s2)
    ctx->pc = 0x4e78c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 553)));
    // 0x4e78c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E78C4u;
    {
        const bool branch_taken_0x4e78c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e78c4) {
            ctx->pc = 0x4E78DCu;
            goto label_4e78dc;
        }
    }
    ctx->pc = 0x4E78CCu;
    // 0x4e78cc: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4E78CCu;
    SET_GPR_U32(ctx, 31, 0x4E78D4u);
    ctx->pc = 0x4E78D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E78CCu;
    // 0x4e78d0: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4E78CCu, 0x4E78D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E78D4u;
label_4e78d4:
    // 0x4e78d4: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4E78D4u;
    {
        const bool branch_taken_0x4e78d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E78D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E78D4u;
        // 0x4e78d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e78d4) {
            ctx->pc = 0x4E791Cu;
            goto label_4e791c;
        }
    }
    ctx->pc = 0x4E78DCu;
label_4e78dc:
    // 0x4e78dc: 0xc13a28a  jal         func_4E8A28
    ctx->pc = 0x4E78DCu;
    SET_GPR_U32(ctx, 31, 0x4E78E4u);
    ctx->pc = 0x4E78E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E78DCu;
    // 0x4e78e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E8A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E8A28u, 0x4E78DCu, 0x4E78E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E78E4u;
label_4e78e4:
    // 0x4e78e4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4e78e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e78e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e78e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e78ec: 0x54c20043  bnel        $a2, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x4E78ECu;
    {
        const bool branch_taken_0x4e78ec = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x4e78ec) {
            ctx->pc = 0x4E78F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E78ECu;
            // 0x4e78f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E79FCu;
            goto label_4e79fc;
        }
    }
    ctx->pc = 0x4E78F4u;
    // 0x4e78f4: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x4e78f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4e78f8: 0x2404ffef  addiu       $a0, $zero, -0x11
    ctx->pc = 0x4e78f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x4e78fc: 0x8e4501c8  lw          $a1, 0x1C8($s2)
    ctx->pc = 0x4e78fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4e7900: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4e7900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4e7904: 0xa2460214  sb          $a2, 0x214($s2)
    ctx->pc = 0x4e7904u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 6));
    // 0x4e7908: 0xae43000c  sw          $v1, 0xC($s2)
    ctx->pc = 0x4e7908u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
    // 0x4e790c: 0xae45020c  sw          $a1, 0x20C($s2)
    ctx->pc = 0x4e790cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 5));
    // 0x4e7910: 0xae400208  sw          $zero, 0x208($s2)
    ctx->pc = 0x4e7910u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 520), GPR_U32(ctx, 0));
    // 0x4e7914: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x4E7914u;
    {
        const bool branch_taken_0x4e7914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E7918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7914u;
        // 0x4e7918: 0xae450210  sw          $a1, 0x210($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7914) {
            ctx->pc = 0x4E79FCu;
            goto label_4e79fc;
        }
    }
    ctx->pc = 0x4E791Cu;
label_4e791c:
    // 0x4e791c: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4e791cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4e7920: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4e7920u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4e7924: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e7924u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e7928: 0xa2420214  sb          $v0, 0x214($s2)
    ctx->pc = 0x4e7928u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e792c: 0xc64101cc  lwc1        $f1, 0x1CC($s2)
    ctx->pc = 0x4e792cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e7930: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4e7930u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4e7934: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4e7934u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e7938: 0x8e4201d0  lw          $v0, 0x1D0($s2)
    ctx->pc = 0x4e7938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4e793c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4e793cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4e7940: 0xae42020c  sw          $v0, 0x20C($s2)
    ctx->pc = 0x4e7940u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 2));
    // 0x4e7944: 0xae420210  sw          $v0, 0x210($s2)
    ctx->pc = 0x4e7944u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 2));
    // 0x4e7948: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4e7948u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4e794c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x4E794Cu;
    {
        const bool branch_taken_0x4e794c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E7950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E794Cu;
        // 0x4e7950: 0xe6410208  swc1        $f1, 0x208($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e794c) {
            ctx->pc = 0x4E79F8u;
            goto label_4e79f8;
        }
    }
    ctx->pc = 0x4E7954u;
label_4e7954:
    // 0x4e7954: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x4e7954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4e7958: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x4e7958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x4e795c: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4E795Cu;
    {
        const bool branch_taken_0x4e795c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E7960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E795Cu;
        // 0x4e7960: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e795c) {
            ctx->pc = 0x4E79F8u;
            goto label_4e79f8;
        }
    }
    ctx->pc = 0x4E7964u;
    // 0x4e7964: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4e7964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e7968: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x4e7968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x4e796c: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4e796cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x4e7970: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x4E7970u;
    {
        const bool branch_taken_0x4e7970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E7974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7970u;
        // 0x4e7974: 0xae630030  sw          $v1, 0x30($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7970) {
            ctx->pc = 0x4E79F8u;
            goto label_4e79f8;
        }
    }
    ctx->pc = 0x4E7978u;
label_4e7978:
    // 0x4e7978: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x4e7978u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4e797c: 0x30a20004  andi        $v0, $a1, 0x4
    ctx->pc = 0x4e797cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x4e7980: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4E7980u;
    {
        const bool branch_taken_0x4e7980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E7984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7980u;
        // 0x4e7984: 0x2403fffb  addiu       $v1, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7980) {
            ctx->pc = 0x4E79A0u;
            goto label_4e79a0;
        }
    }
    ctx->pc = 0x4E7988u;
    // 0x4e7988: 0x2404ffef  addiu       $a0, $zero, -0x11
    ctx->pc = 0x4e7988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x4e798c: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x4e798cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x4e7990: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e7990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e7994: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4e7994u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4e7998: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x4E7998u;
    {
        const bool branch_taken_0x4e7998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E799Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7998u;
        // 0x4e799c: 0xae43000c  sw          $v1, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7998) {
            ctx->pc = 0x4E79FCu;
            goto label_4e79fc;
        }
    }
    ctx->pc = 0x4E79A0u;
label_4e79a0:
    // 0x4e79a0: 0x3c02fffb  lui         $v0, 0xFFFB
    ctx->pc = 0x4e79a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65531 << 16));
    // 0x4e79a4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4e79a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4e79a8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4E79A8u;
    {
        const bool branch_taken_0x4e79a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E79ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E79A8u;
        // 0x4e79ac: 0xa21024  and         $v0, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e79a8) {
            ctx->pc = 0x4E79F4u;
            goto label_4e79f4;
        }
    }
    ctx->pc = 0x4E79B0u;
label_4e79b0:
    // 0x4e79b0: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x4e79b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4e79b4: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x4e79b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x4e79b8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4E79B8u;
    {
        const bool branch_taken_0x4e79b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E79BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E79B8u;
        // 0x4e79bc: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e79b8) {
            ctx->pc = 0x4E79E8u;
            goto label_4e79e8;
        }
    }
    ctx->pc = 0x4E79C0u;
    // 0x4e79c0: 0x8e4301c8  lw          $v1, 0x1C8($s2)
    ctx->pc = 0x4e79c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4e79c4: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x4e79c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x4e79c8: 0xae400208  sw          $zero, 0x208($s2)
    ctx->pc = 0x4e79c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 520), GPR_U32(ctx, 0));
    // 0x4e79cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4e79ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e79d0: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4e79d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x4e79d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e79d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e79d8: 0xa2440214  sb          $a0, 0x214($s2)
    ctx->pc = 0x4e79d8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x4e79dc: 0xae43020c  sw          $v1, 0x20C($s2)
    ctx->pc = 0x4e79dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 3));
    // 0x4e79e0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4E79E0u;
    {
        const bool branch_taken_0x4e79e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E79E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E79E0u;
        // 0x4e79e4: 0xae430210  sw          $v1, 0x210($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e79e0) {
            ctx->pc = 0x4E79FCu;
            goto label_4e79fc;
        }
    }
    ctx->pc = 0x4E79E8u;
label_4e79e8:
    // 0x4e79e8: 0x3c02fffb  lui         $v0, 0xFFFB
    ctx->pc = 0x4e79e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65531 << 16));
    // 0x4e79ec: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4e79ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4e79f0: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x4e79f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_4e79f4:
    // 0x4e79f4: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4e79f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
label_4e79f8:
    // 0x4e79f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e79f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4e79fc:
    // 0x4e79fc: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4e79fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4e7a00: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4e7a00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4e7a04: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4e7a04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4e7a08: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4e7a08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4e7a0c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4e7a0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4e7a10: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x4e7a10u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e7a14: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x4e7a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e7a18: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x4e7a18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4e7a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x4E7A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E7A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7A1Cu;
        // 0x4e7a20: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E7A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E7A24u;
}
