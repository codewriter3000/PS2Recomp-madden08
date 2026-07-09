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

// Function: sub_00842380
// Address: 0x842380 - 0x8425a0
void sub_00842380_0x842380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00842380_0x842380");
#endif

    switch (ctx->pc) {
        case 0x8423b4u: goto label_8423b4;
        case 0x8423ccu: goto label_8423cc;
        case 0x8423d8u: goto label_8423d8;
        case 0x8423e4u: goto label_8423e4;
        case 0x8423f0u: goto label_8423f0;
        case 0x8423f8u: goto label_8423f8;
        case 0x842404u: goto label_842404;
        case 0x842410u: goto label_842410;
        case 0x84241cu: goto label_84241c;
        case 0x842424u: goto label_842424;
        case 0x842430u: goto label_842430;
        case 0x842438u: goto label_842438;
        case 0x842448u: goto label_842448;
        case 0x842460u: goto label_842460;
        case 0x842480u: goto label_842480;
        case 0x842488u: goto label_842488;
        case 0x8424a0u: goto label_8424a0;
        case 0x8424b0u: goto label_8424b0;
        case 0x8424b8u: goto label_8424b8;
        case 0x8424c8u: goto label_8424c8;
        case 0x8424d0u: goto label_8424d0;
        case 0x8424f4u: goto label_8424f4;
        case 0x8424fcu: goto label_8424fc;
        case 0x842514u: goto label_842514;
        case 0x842524u: goto label_842524;
        case 0x84252cu: goto label_84252c;
        case 0x84253cu: goto label_84253c;
        case 0x842544u: goto label_842544;
        default: break;
    }

    ctx->pc = 0x842380u;

    // 0x842380: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x842380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x842384: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x842384u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x842388: 0xdc244828  ld          $a0, 0x4828($at)
    ctx->pc = 0x842388u;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x904828u));
    // 0x84238c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x84238cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x842390: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x842390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x842394: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x842394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x842398: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x842398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x84239c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x84239cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x8423a0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x8423a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x8423a4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x8423a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x8423a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8423a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8423ac: 0xc211e56  jal         func_847958
    ctx->pc = 0x8423ACu;
    SET_GPR_U32(ctx, 31, 0x8423B4u);
    ctx->pc = 0x8423B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8423ACu;
    // 0x8423b0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x847958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x847958u, 0x8423ACu, 0x8423B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8423B4u;
label_8423b4:
    // 0x8423b4: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x8423b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x8423b8: 0xdc324830  ld          $s2, 0x4830($at)
    ctx->pc = 0x8423b8u;
    SET_GPR_U64(ctx, 18, FAST_READ64(0x904830u));
    // 0x8423bc: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x8423bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x8423c0: 0xdc314838  ld          $s1, 0x4838($at)
    ctx->pc = 0x8423c0u;
    SET_GPR_U64(ctx, 17, FAST_READ64(0x904838u));
    // 0x8423c4: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x8423C4u;
    SET_GPR_U32(ctx, 31, 0x8423CCu);
    ctx->pc = 0x8423C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8423C4u;
    // 0x8423c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x8423C4u, 0x8423CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8423CCu;
label_8423cc:
    // 0x8423cc: 0xe7805af8  swc1        $f0, 0x5AF8($gp)
    ctx->pc = 0x8423ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 23288), bits); }
    // 0x8423d0: 0xc211e56  jal         func_847958
    ctx->pc = 0x8423D0u;
    SET_GPR_U32(ctx, 31, 0x8423D8u);
    ctx->pc = 0x8423D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8423D0u;
    // 0x8423d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x847958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x847958u, 0x8423D0u, 0x8423D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8423D8u;
label_8423d8:
    // 0x8423d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x8423d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8423dc: 0xc211e56  jal         func_847958
    ctx->pc = 0x8423DCu;
    SET_GPR_U32(ctx, 31, 0x8423E4u);
    ctx->pc = 0x8423E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8423DCu;
    // 0x8423e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x847958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x847958u, 0x8423DCu, 0x8423E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8423E4u;
label_8423e4:
    // 0x8423e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x8423e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8423e8: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x8423E8u;
    SET_GPR_U32(ctx, 31, 0x8423F0u);
    ctx->pc = 0x8423ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8423E8u;
    // 0x8423ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x8423E8u, 0x8423F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8423F0u;
label_8423f0:
    // 0x8423f0: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x8423F0u;
    SET_GPR_U32(ctx, 31, 0x8423F8u);
    ctx->pc = 0x8423F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8423F0u;
    // 0x8423f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x8423F0u, 0x8423F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8423F8u;
label_8423f8:
    // 0x8423f8: 0xe7805afc  swc1        $f0, 0x5AFC($gp)
    ctx->pc = 0x8423f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 23292), bits); }
    // 0x8423fc: 0xc211e56  jal         func_847958
    ctx->pc = 0x8423FCu;
    SET_GPR_U32(ctx, 31, 0x842404u);
    ctx->pc = 0x842400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8423FCu;
    // 0x842400: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x847958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x847958u, 0x8423FCu, 0x842404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x842404u;
label_842404:
    // 0x842404: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x842404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842408: 0xc211e56  jal         func_847958
    ctx->pc = 0x842408u;
    SET_GPR_U32(ctx, 31, 0x842410u);
    ctx->pc = 0x84240Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x842408u;
    // 0x84240c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x847958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x847958u, 0x842408u, 0x842410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x842410u;
label_842410:
    // 0x842410: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x842410u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842414: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x842414u;
    SET_GPR_U32(ctx, 31, 0x84241Cu);
    ctx->pc = 0x842418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x842414u;
    // 0x842418: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x842414u, 0x84241Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84241Cu;
label_84241c:
    // 0x84241c: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x84241Cu;
    SET_GPR_U32(ctx, 31, 0x842424u);
    ctx->pc = 0x842420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x84241Cu;
    // 0x842420: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x84241Cu, 0x842424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x842424u;
label_842424:
    // 0x842424: 0xe7805b00  swc1        $f0, 0x5B00($gp)
    ctx->pc = 0x842424u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 23296), bits); }
    // 0x842428: 0xc211e56  jal         func_847958
    ctx->pc = 0x842428u;
    SET_GPR_U32(ctx, 31, 0x842430u);
    ctx->pc = 0x84242Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x842428u;
    // 0x84242c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x847958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x847958u, 0x842428u, 0x842430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x842430u;
label_842430:
    // 0x842430: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x842430u;
    SET_GPR_U32(ctx, 31, 0x842438u);
    ctx->pc = 0x842434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x842430u;
    // 0x842434: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x842430u, 0x842438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x842438u;
label_842438:
    // 0x842438: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x842438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x84243c: 0xe7805b04  swc1        $f0, 0x5B04($gp)
    ctx->pc = 0x84243cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 23300), bits); }
    // 0x842440: 0x2456c110  addiu       $s6, $v0, -0x3EF0
    ctx->pc = 0x842440u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951184));
    // 0x842444: 0x141140  sll         $v0, $s4, 5
    ctx->pc = 0x842444u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 5));
label_842448:
    // 0x842448: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x842448u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x84244c: 0x568021  addu        $s0, $v0, $s6
    ctx->pc = 0x84244cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x842450: 0x26950001  addiu       $s5, $s4, 0x1
    ctx->pc = 0x842450u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x842454: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x842454u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842458: 0x2c0882d  daddu       $s1, $s6, $zero
    ctx->pc = 0x842458u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x84245c: 0x0  nop
    ctx->pc = 0x84245cu;
    // NOP
label_842460:
    // 0x842460: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x842460u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x842464: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x842464u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x842468: 0x1680000b  bnez        $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x842468u;
    {
        const bool branch_taken_0x842468 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x84246Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842468u;
        // 0x84246c: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x842468) {
            ctx->pc = 0x842498u;
            goto label_842498;
        }
    }
    ctx->pc = 0x842470u;
    // 0x842470: 0x34048040  ori         $a0, $zero, 0x8040
    ctx->pc = 0x842470u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32832);
    // 0x842474: 0x423fc  dsll32      $a0, $a0, 15
    ctx->pc = 0x842474u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 15));
    // 0x842478: 0xc20cb6a  jal         func_832DA8
    ctx->pc = 0x842478u;
    SET_GPR_U32(ctx, 31, 0x842480u);
    ctx->pc = 0x832DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832DA8u, 0x842478u, 0x842480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x842480u;
label_842480:
    // 0x842480: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x842480u;
    SET_GPR_U32(ctx, 31, 0x842488u);
    ctx->pc = 0x842484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x842480u;
    // 0x842484: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x842480u, 0x842488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x842488u;
label_842488:
    // 0x842488: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x842488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x84248c: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x84248cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x842490: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x842490u;
    {
        const bool branch_taken_0x842490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x842494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842490u;
        // 0x842494: 0xe6210000  swc1        $f1, 0x0($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x842490) {
            ctx->pc = 0x8424DCu;
            goto label_8424dc;
        }
    }
    ctx->pc = 0x842498u;
label_842498:
    // 0x842498: 0xc1e0e7a  jal         func_7839E8
    ctx->pc = 0x842498u;
    SET_GPR_U32(ctx, 31, 0x8424A0u);
    ctx->pc = 0x84249Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x842498u;
    // 0x84249c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7839E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7839E8u, 0x842498u, 0x8424A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8424A0u;
label_8424a0:
    // 0x8424a0: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x8424a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x8424a4: 0xdc254840  ld          $a1, 0x4840($at)
    ctx->pc = 0x8424a4u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x904840u));
    // 0x8424a8: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x8424A8u;
    SET_GPR_U32(ctx, 31, 0x8424B0u);
    ctx->pc = 0x8424ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8424A8u;
    // 0x8424ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x8424A8u, 0x8424B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8424B0u;
label_8424b0:
    // 0x8424b0: 0xc211e56  jal         func_847958
    ctx->pc = 0x8424B0u;
    SET_GPR_U32(ctx, 31, 0x8424B8u);
    ctx->pc = 0x8424B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8424B0u;
    // 0x8424b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x847958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x847958u, 0x8424B0u, 0x8424B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8424B8u;
label_8424b8:
    // 0x8424b8: 0x34058020  ori         $a1, $zero, 0x8020
    ctx->pc = 0x8424b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32800);
    // 0x8424bc: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x8424bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x8424c0: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x8424C0u;
    SET_GPR_U32(ctx, 31, 0x8424C8u);
    ctx->pc = 0x8424C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8424C0u;
    // 0x8424c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x8424C0u, 0x8424C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8424C8u;
label_8424c8:
    // 0x8424c8: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x8424C8u;
    SET_GPR_U32(ctx, 31, 0x8424D0u);
    ctx->pc = 0x8424CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8424C8u;
    // 0x8424cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x8424C8u, 0x8424D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8424D0u;
label_8424d0:
    // 0x8424d0: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x8424d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8424d4: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x8424d4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x8424d8: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x8424d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_8424dc:
    // 0x8424dc: 0x1640000b  bnez        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x8424DCu;
    {
        const bool branch_taken_0x8424dc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x8424dc) {
            ctx->pc = 0x84250Cu;
            goto label_84250c;
        }
    }
    ctx->pc = 0x8424E4u;
    // 0x8424e4: 0x34048040  ori         $a0, $zero, 0x8040
    ctx->pc = 0x8424e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32832);
    // 0x8424e8: 0x423fc  dsll32      $a0, $a0, 15
    ctx->pc = 0x8424e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 15));
    // 0x8424ec: 0xc20cb6a  jal         func_832DA8
    ctx->pc = 0x8424ECu;
    SET_GPR_U32(ctx, 31, 0x8424F4u);
    ctx->pc = 0x8424F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8424ECu;
    // 0x8424f0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x832DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832DA8u, 0x8424ECu, 0x8424F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8424F4u;
label_8424f4:
    // 0x8424f4: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x8424F4u;
    SET_GPR_U32(ctx, 31, 0x8424FCu);
    ctx->pc = 0x8424F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8424F4u;
    // 0x8424f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x8424F4u, 0x8424FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8424FCu;
label_8424fc:
    // 0x8424fc: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x8424fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x842500: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x842500u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x842504: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x842504u;
    {
        const bool branch_taken_0x842504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x842508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842504u;
        // 0x842508: 0xe6610000  swc1        $f1, 0x0($s3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x842504) {
            ctx->pc = 0x842554u;
            goto label_842554;
        }
    }
    ctx->pc = 0x84250Cu;
label_84250c:
    // 0x84250c: 0xc1e0e7a  jal         func_7839E8
    ctx->pc = 0x84250Cu;
    SET_GPR_U32(ctx, 31, 0x842514u);
    ctx->pc = 0x842510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x84250Cu;
    // 0x842510: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7839E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7839E8u, 0x84250Cu, 0x842514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x842514u;
label_842514:
    // 0x842514: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x842514u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x842518: 0xdc254848  ld          $a1, 0x4848($at)
    ctx->pc = 0x842518u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x904848u));
    // 0x84251c: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x84251Cu;
    SET_GPR_U32(ctx, 31, 0x842524u);
    ctx->pc = 0x842520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x84251Cu;
    // 0x842520: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x84251Cu, 0x842524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x842524u;
label_842524:
    // 0x842524: 0xc211e56  jal         func_847958
    ctx->pc = 0x842524u;
    SET_GPR_U32(ctx, 31, 0x84252Cu);
    ctx->pc = 0x842528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x842524u;
    // 0x842528: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x847958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x847958u, 0x842524u, 0x84252Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84252Cu;
label_84252c:
    // 0x84252c: 0x34058020  ori         $a1, $zero, 0x8020
    ctx->pc = 0x84252cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32800);
    // 0x842530: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x842530u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x842534: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x842534u;
    SET_GPR_U32(ctx, 31, 0x84253Cu);
    ctx->pc = 0x842538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x842534u;
    // 0x842538: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x842534u, 0x84253Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84253Cu;
label_84253c:
    // 0x84253c: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x84253Cu;
    SET_GPR_U32(ctx, 31, 0x842544u);
    ctx->pc = 0x842540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x84253Cu;
    // 0x842540: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x84253Cu, 0x842544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x842544u;
label_842544:
    // 0x842544: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x842544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x842548: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x842548u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x84254c: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x84254cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x842550: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x842550u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_842554:
    // 0x842554: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x842554u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x842558: 0x2a420008  slti        $v0, $s2, 0x8
    ctx->pc = 0x842558u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x84255c: 0x1440ffc0  bnez        $v0, . + 4 + (-0x40 << 2)
    ctx->pc = 0x84255Cu;
    {
        const bool branch_taken_0x84255c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x842560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84255Cu;
        // 0x842560: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84255c) {
            ctx->pc = 0x842460u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_842460;
        }
    }
    ctx->pc = 0x842564u;
    // 0x842564: 0x2a0a02d  daddu       $s4, $s5, $zero
    ctx->pc = 0x842564u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842568: 0x2a820008  slti        $v0, $s4, 0x8
    ctx->pc = 0x842568u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x84256c: 0x5440ffb6  bnel        $v0, $zero, . + 4 + (-0x4A << 2)
    ctx->pc = 0x84256Cu;
    {
        const bool branch_taken_0x84256c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x84256c) {
            ctx->pc = 0x842570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x84256Cu;
            // 0x842570: 0x141140  sll         $v0, $s4, 5 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x842448u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_842448;
        }
    }
    ctx->pc = 0x842574u;
    // 0x842574: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x842574u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x842578: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x842578u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x84257c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x84257cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x842580: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x842580u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x842584: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x842584u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x842588: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x842588u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x84258c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x84258cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x842590: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x842590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x842594: 0x3e00008  jr          $ra
    ctx->pc = 0x842594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x842598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842594u;
        // 0x842598: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x842594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x84259Cu;
    // 0x84259c: 0x0  nop
    ctx->pc = 0x84259cu;
    // NOP
}
