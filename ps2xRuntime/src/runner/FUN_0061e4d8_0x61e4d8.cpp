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

// Function: FUN_0061e4d8
// Address: 0x61e4d8 - 0x61e6b0
void FUN_0061e4d8_0x61e4d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061e4d8_0x61e4d8");
#endif

    switch (ctx->pc) {
        case 0x61e4fcu: goto label_61e4fc;
        case 0x61e510u: goto label_61e510;
        case 0x61e568u: goto label_61e568;
        case 0x61e578u: goto label_61e578;
        case 0x61e590u: goto label_61e590;
        case 0x61e5a0u: goto label_61e5a0;
        case 0x61e5b0u: goto label_61e5b0;
        case 0x61e5c0u: goto label_61e5c0;
        case 0x61e5d0u: goto label_61e5d0;
        case 0x61e5e8u: goto label_61e5e8;
        case 0x61e5f8u: goto label_61e5f8;
        case 0x61e608u: goto label_61e608;
        case 0x61e618u: goto label_61e618;
        case 0x61e624u: goto label_61e624;
        case 0x61e658u: goto label_61e658;
        default: break;
    }

    ctx->pc = 0x61e4d8u;

    // 0x61e4d8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x61e4d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x61e4dc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x61e4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x61e4e0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x61e4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x61e4e4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x61e4e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e4e8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x61e4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x61e4ec: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x61e4ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x61e4f0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x61e4f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x61e4f4: 0xc187750  jal         func_61DD40
    ctx->pc = 0x61E4F4u;
    SET_GPR_U32(ctx, 31, 0x61E4FCu);
    ctx->pc = 0x61E4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E4F4u;
    // 0x61e4f8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x61E4F4u, 0x61E4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E4FCu;
label_61e4fc:
    // 0x61e4fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x61e4fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e500: 0x12000064  beqz        $s0, . + 4 + (0x64 << 2)
    ctx->pc = 0x61E500u;
    {
        const bool branch_taken_0x61e500 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x61E504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E500u;
        // 0x61e504: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e500) {
            ctx->pc = 0x61E694u;
            goto label_61e694;
        }
    }
    ctx->pc = 0x61E508u;
    // 0x61e508: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x61E508u;
    SET_GPR_U32(ctx, 31, 0x61E510u);
    ctx->pc = 0x61E50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E508u;
    // 0x61e50c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x61E508u, 0x61E510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E510u;
label_61e510:
    // 0x61e510: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x61e510u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x61e514: 0x2605ffff  addiu       $a1, $s0, -0x1
    ctx->pc = 0x61e514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x61e518: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x61e518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x61e51c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x61e51cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x61e520: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x61e520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x61e524: 0x2ca40005  sltiu       $a0, $a1, 0x5
    ctx->pc = 0x61e524u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x61e528: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x61e528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x61e52c: 0x10800050  beqz        $a0, . + 4 + (0x50 << 2)
    ctx->pc = 0x61E52Cu;
    {
        const bool branch_taken_0x61e52c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x61E530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E52Cu;
        // 0x61e530: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e52c) {
            ctx->pc = 0x61E670u;
            goto label_61e670;
        }
    }
    ctx->pc = 0x61E534u;
    // 0x61e534: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x61e534u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x61e538: 0x24421330  addiu       $v0, $v0, 0x1330
    ctx->pc = 0x61e538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4912));
    // 0x61e53c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x61e53cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x61e540: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x61e540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x61e544: 0x800008  jr          $a0
    ctx->pc = 0x61E544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x61E54Cu: goto label_61e54c;
            case 0x61E560u: goto label_61e560;
            case 0x61E670u: goto label_61e670;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61E544u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x61E54Cu;
label_61e54c:
    // 0x61e54c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x61e54cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61e550: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x61e550u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x61e554: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61e554u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61e558: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x61E558u;
    {
        const bool branch_taken_0x61e558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61E55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E558u;
        // 0x61e55c: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e558) {
            ctx->pc = 0x61E66Cu;
            goto label_61e66c;
        }
    }
    ctx->pc = 0x61E560u;
label_61e560:
    // 0x61e560: 0xc187908  jal         func_61E420
    ctx->pc = 0x61E560u;
    SET_GPR_U32(ctx, 31, 0x61E568u);
    ctx->pc = 0x61E420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61E420u, 0x61E560u, 0x61E568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E568u;
label_61e568:
    // 0x61e568: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x61e568u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e56c: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x61e56cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e570: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x61E570u;
    SET_GPR_U32(ctx, 31, 0x61E578u);
    ctx->pc = 0x61E574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E570u;
    // 0x61e574: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x61E570u, 0x61E578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E578u;
label_61e578:
    // 0x61e578: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x61e578u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x61e57c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x61e57cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61e580: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x61E580u;
    {
        const bool branch_taken_0x61e580 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x61e580) {
            ctx->pc = 0x61E5A8u;
            goto label_61e5a8;
        }
    }
    ctx->pc = 0x61E588u;
    // 0x61e588: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x61E588u;
    SET_GPR_U32(ctx, 31, 0x61E590u);
    ctx->pc = 0x61E58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E588u;
    // 0x61e58c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x61E588u, 0x61E590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E590u;
label_61e590:
    // 0x61e590: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x61e590u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x61e594: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x61e594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e598: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x61E598u;
    SET_GPR_U32(ctx, 31, 0x61E5A0u);
    ctx->pc = 0x61E59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E598u;
    // 0x61e59c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x61E598u, 0x61E5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E5A0u;
label_61e5a0:
    // 0x61e5a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x61E5A0u;
    {
        const bool branch_taken_0x61e5a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61E5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E5A0u;
        // 0x61e5a4: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e5a0) {
            ctx->pc = 0x61E5C0u;
            goto label_61e5c0;
        }
    }
    ctx->pc = 0x61E5A8u;
label_61e5a8:
    // 0x61e5a8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x61E5A8u;
    SET_GPR_U32(ctx, 31, 0x61E5B0u);
    ctx->pc = 0x61E5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E5A8u;
    // 0x61e5ac: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x61E5A8u, 0x61E5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E5B0u;
label_61e5b0:
    // 0x61e5b0: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x61e5b0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x61e5b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x61e5b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e5b8: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x61E5B8u;
    SET_GPR_U32(ctx, 31, 0x61E5C0u);
    ctx->pc = 0x61E5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E5B8u;
    // 0x61e5bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x61E5B8u, 0x61E5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E5C0u;
label_61e5c0:
    // 0x61e5c0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x61e5c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61e5c4: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x61e5c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x61e5c8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x61E5C8u;
    SET_GPR_U32(ctx, 31, 0x61E5D0u);
    ctx->pc = 0x61E5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E5C8u;
    // 0x61e5cc: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x61E5C8u, 0x61E5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E5D0u;
label_61e5d0:
    // 0x61e5d0: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x61e5d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x61e5d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x61e5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61e5d8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x61E5D8u;
    {
        const bool branch_taken_0x61e5d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x61e5d8) {
            ctx->pc = 0x61E600u;
            goto label_61e600;
        }
    }
    ctx->pc = 0x61E5E0u;
    // 0x61e5e0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x61E5E0u;
    SET_GPR_U32(ctx, 31, 0x61E5E8u);
    ctx->pc = 0x61E5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E5E0u;
    // 0x61e5e4: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x61E5E0u, 0x61E5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E5E8u;
label_61e5e8:
    // 0x61e5e8: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x61e5e8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x61e5ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x61e5ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e5f0: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x61E5F0u;
    SET_GPR_U32(ctx, 31, 0x61E5F8u);
    ctx->pc = 0x61E5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E5F0u;
    // 0x61e5f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x61E5F0u, 0x61E5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E5F8u;
label_61e5f8:
    // 0x61e5f8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x61E5F8u;
    {
        const bool branch_taken_0x61e5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61E5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E5F8u;
        // 0x61e5fc: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e5f8) {
            ctx->pc = 0x61E618u;
            goto label_61e618;
        }
    }
    ctx->pc = 0x61E600u;
label_61e600:
    // 0x61e600: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x61E600u;
    SET_GPR_U32(ctx, 31, 0x61E608u);
    ctx->pc = 0x61E604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E600u;
    // 0x61e604: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x61E600u, 0x61E608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E608u;
label_61e608:
    // 0x61e608: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x61e608u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x61e60c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x61e60cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e610: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x61E610u;
    SET_GPR_U32(ctx, 31, 0x61E618u);
    ctx->pc = 0x61E614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E610u;
    // 0x61e614: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x61E610u, 0x61E618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E618u;
label_61e618:
    // 0x61e618: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x61e618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61e61c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x61E61Cu;
    SET_GPR_U32(ctx, 31, 0x61E624u);
    ctx->pc = 0x61E620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E61Cu;
    // 0x61e620: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x61E61Cu, 0x61E624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E624u;
label_61e624:
    // 0x61e624: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x61e624u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x61e628: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x61e628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e62c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x61e62cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x61e630: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x61e630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x61e634: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x61e634u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x61e638: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x61e638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e63c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x61e63cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x61e640: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x61e640u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x61e644: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x61e644u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x61e648: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x61e648u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x61e64c: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x61e64cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x61e650: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x61E650u;
    SET_GPR_U32(ctx, 31, 0x61E658u);
    ctx->pc = 0x61E654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E650u;
    // 0x61e654: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x61E650u, 0x61E658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E658u;
label_61e658:
    // 0x61e658: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x61e658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61e65c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x61e65cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x61e660: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61e660u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61e664: 0x0  nop
    ctx->pc = 0x61e664u;
    // NOP
    // 0x61e668: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x61e668u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_61e66c:
    // 0x61e66c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x61e66cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_61e670:
    // 0x61e670: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x61e670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61e674: 0x3c01c260  lui         $at, 0xC260
    ctx->pc = 0x61e674u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49760 << 16));
    // 0x61e678: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61e678u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61e67c: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x61e67cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x61e680: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x61e680u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x61e684: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x61e684u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x61e688: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x61e688u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x61e68c: 0xe6420000  swc1        $f2, 0x0($s2)
    ctx->pc = 0x61e68cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x61e690: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x61e690u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_61e694:
    // 0x61e694: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x61e694u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x61e698: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x61e698u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x61e69c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x61e69cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x61e6a0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x61e6a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x61e6a4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x61e6a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x61e6a8: 0x3e00008  jr          $ra
    ctx->pc = 0x61E6A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61E6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E6A8u;
        // 0x61e6ac: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61E6A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61E6B0u;
}
