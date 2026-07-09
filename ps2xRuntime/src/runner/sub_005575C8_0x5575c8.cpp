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

// Function: sub_005575C8
// Address: 0x5575c8 - 0x557700
void sub_005575C8_0x5575c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005575C8_0x5575c8");
#endif

    switch (ctx->pc) {
        case 0x5575e0u: goto label_5575e0;
        case 0x557614u: goto label_557614;
        case 0x557624u: goto label_557624;
        case 0x55762cu: goto label_55762c;
        case 0x55763cu: goto label_55763c;
        case 0x557650u: goto label_557650;
        case 0x557660u: goto label_557660;
        case 0x557668u: goto label_557668;
        case 0x557684u: goto label_557684;
        case 0x5576b0u: goto label_5576b0;
        case 0x5576e4u: goto label_5576e4;
        default: break;
    }

    ctx->pc = 0x5575c8u;

    // 0x5575c8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5575c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5575cc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5575ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5575d0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5575d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5575d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5575d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5575d8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5575D8u;
    SET_GPR_U32(ctx, 31, 0x5575E0u);
    ctx->pc = 0x5575DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5575D8u;
    // 0x5575dc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5575D8u, 0x5575E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5575E0u;
label_5575e0:
    // 0x5575e0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5575e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5575e4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x5575e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5575e8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5575e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5575ec: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5575ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5575f0: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x5575f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x5575f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5575f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5575f8: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5575f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5575fc: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x5575fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x557600: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x557600u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x557604: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x557604u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x557608: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x557608u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x55760c: 0xc155694  jal         func_555A50
    ctx->pc = 0x55760Cu;
    SET_GPR_U32(ctx, 31, 0x557614u);
    ctx->pc = 0x555A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x555A50u, 0x55760Cu, 0x557614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557614u;
label_557614:
    // 0x557614: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x557614u;
    {
        const bool branch_taken_0x557614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x557618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557614u;
        // 0x557618: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557614) {
            ctx->pc = 0x5576E8u;
            goto label_5576e8;
        }
    }
    ctx->pc = 0x55761Cu;
    // 0x55761c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x55761Cu;
    SET_GPR_U32(ctx, 31, 0x557624u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x55761Cu, 0x557624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557624u;
label_557624:
    // 0x557624: 0xc147690  jal         func_51DA40
    ctx->pc = 0x557624u;
    SET_GPR_U32(ctx, 31, 0x55762Cu);
    ctx->pc = 0x557628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557624u;
    // 0x557628: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x557624u, 0x55762Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55762Cu;
label_55762c:
    // 0x55762c: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x55762Cu;
    {
        const bool branch_taken_0x55762c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x557630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55762Cu;
        // 0x557630: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55762c) {
            ctx->pc = 0x5576E8u;
            goto label_5576e8;
        }
    }
    ctx->pc = 0x557634u;
    // 0x557634: 0xc16dc1a  jal         func_5B7068
    ctx->pc = 0x557634u;
    SET_GPR_U32(ctx, 31, 0x55763Cu);
    ctx->pc = 0x5B7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7068u, 0x557634u, 0x55763Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55763Cu;
label_55763c:
    // 0x55763c: 0x80430016  lb          $v1, 0x16($v0)
    ctx->pc = 0x55763cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x557640: 0x5060001d  beql        $v1, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x557640u;
    {
        const bool branch_taken_0x557640 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x557640) {
            ctx->pc = 0x557644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x557640u;
            // 0x557644: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5576B8u;
            goto label_5576b8;
        }
    }
    ctx->pc = 0x557648u;
    // 0x557648: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x557648u;
    SET_GPR_U32(ctx, 31, 0x557650u);
    ctx->pc = 0x55764Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557648u;
    // 0x55764c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x557648u, 0x557650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557650u;
label_557650:
    // 0x557650: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x557650u;
    {
        const bool branch_taken_0x557650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x557650) {
            ctx->pc = 0x557654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x557650u;
            // 0x557654: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5576B8u;
            goto label_5576b8;
        }
    }
    ctx->pc = 0x557658u;
    // 0x557658: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x557658u;
    SET_GPR_U32(ctx, 31, 0x557660u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x557658u, 0x557660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557660u;
label_557660:
    // 0x557660: 0xc147690  jal         func_51DA40
    ctx->pc = 0x557660u;
    SET_GPR_U32(ctx, 31, 0x557668u);
    ctx->pc = 0x557664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557660u;
    // 0x557664: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x557660u, 0x557668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557668u;
label_557668:
    // 0x557668: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x557668u;
    {
        const bool branch_taken_0x557668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55766Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557668u;
        // 0x55766c: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557668) {
            ctx->pc = 0x5576B8u;
            goto label_5576b8;
        }
    }
    ctx->pc = 0x557670u;
    // 0x557670: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x557670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x557674: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x557674u;
    {
        const bool branch_taken_0x557674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x557678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557674u;
        // 0x557678: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557674) {
            ctx->pc = 0x5576E4u;
            goto label_5576e4;
        }
    }
    ctx->pc = 0x55767Cu;
    // 0x55767c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x55767Cu;
    SET_GPR_U32(ctx, 31, 0x557684u);
    ctx->pc = 0x557680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55767Cu;
    // 0x557680: 0x240503e8  addiu       $a1, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x55767Cu, 0x557684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557684u;
label_557684:
    // 0x557684: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x557684u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x557688: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x557688u;
    {
        const bool branch_taken_0x557688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55768Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557688u;
        // 0x55768c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557688) {
            ctx->pc = 0x5576E4u;
            goto label_5576e4;
        }
    }
    ctx->pc = 0x557690u;
    // 0x557690: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x557690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x557694: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x557694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x557698: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x557698u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55769c: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x55769cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5576a0: 0x2404002f  addiu       $a0, $zero, 0x2F
    ctx->pc = 0x5576a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x5576a4: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x5576a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5576a8: 0xc155b70  jal         func_556DC0
    ctx->pc = 0x5576A8u;
    SET_GPR_U32(ctx, 31, 0x5576B0u);
    ctx->pc = 0x5576ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5576A8u;
    // 0x5576ac: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x556DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x556DC0u, 0x5576A8u, 0x5576B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5576B0u;
label_5576b0:
    // 0x5576b0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5576B0u;
    {
        const bool branch_taken_0x5576b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5576B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5576B0u;
        // 0x5576b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5576b0) {
            ctx->pc = 0x5576E8u;
            goto label_5576e8;
        }
    }
    ctx->pc = 0x5576B8u;
label_5576b8:
    // 0x5576b8: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x5576b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x5576bc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5576BCu;
    {
        const bool branch_taken_0x5576bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5576C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5576BCu;
        // 0x5576c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5576bc) {
            ctx->pc = 0x5576E4u;
            goto label_5576e4;
        }
    }
    ctx->pc = 0x5576C4u;
    // 0x5576c4: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x5576c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5576c8: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x5576c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5576cc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5576ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5576d0: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x5576d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5576d4: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x5576d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x5576d8: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x5576d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5576dc: 0xc155b70  jal         func_556DC0
    ctx->pc = 0x5576DCu;
    SET_GPR_U32(ctx, 31, 0x5576E4u);
    ctx->pc = 0x5576E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5576DCu;
    // 0x5576e0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x556DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x556DC0u, 0x5576DCu, 0x5576E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5576E4u;
label_5576e4:
    // 0x5576e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5576e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5576e8:
    // 0x5576e8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5576e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5576ec: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5576ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5576f0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5576f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5576f4: 0x3e00008  jr          $ra
    ctx->pc = 0x5576F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5576F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5576F4u;
        // 0x5576f8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5576F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5576FCu;
    // 0x5576fc: 0x0  nop
    ctx->pc = 0x5576fcu;
    // NOP
}
