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

// Function: FUN_005cc620
// Address: 0x5cc620 - 0x5cc6f0
void FUN_005cc620_0x5cc620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005cc620_0x5cc620");
#endif

    switch (ctx->pc) {
        case 0x5cc638u: goto label_5cc638;
        case 0x5cc640u: goto label_5cc640;
        case 0x5cc66cu: goto label_5cc66c;
        case 0x5cc690u: goto label_5cc690;
        case 0x5cc6a4u: goto label_5cc6a4;
        case 0x5cc6b0u: goto label_5cc6b0;
        case 0x5cc6c8u: goto label_5cc6c8;
        case 0x5cc6d4u: goto label_5cc6d4;
        case 0x5cc6dcu: goto label_5cc6dc;
        default: break;
    }

    ctx->pc = 0x5cc620u;

    // 0x5cc620: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5cc620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5cc624: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5cc624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5cc628: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5cc628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5cc62c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5cc62cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5cc630: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CC630u;
    SET_GPR_U32(ctx, 31, 0x5CC638u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CC630u, 0x5CC638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC638u;
label_5cc638:
    // 0x5cc638: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5CC638u;
    SET_GPR_U32(ctx, 31, 0x5CC640u);
    ctx->pc = 0x5CC63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC638u;
    // 0x5cc63c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5CC638u, 0x5CC640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC640u;
label_5cc640:
    // 0x5cc640: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5cc640u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5cc644: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5cc644u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5cc648: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5cc648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5cc64c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5cc64cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5cc650: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5cc650u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5cc654: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x5cc654u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5cc658: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x5cc658u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5cc65c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5cc65cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5cc660: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5cc660u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5cc664: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5CC664u;
    SET_GPR_U32(ctx, 31, 0x5CC66Cu);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5CC664u, 0x5CC66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC66Cu;
label_5cc66c:
    // 0x5cc66c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5cc66cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc670: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5cc670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5cc674: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x5cc674u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x5cc678: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5cc678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cc67c: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x5cc67cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x5cc680: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5cc680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cc684: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x5cc684u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x5cc688: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5CC688u;
    SET_GPR_U32(ctx, 31, 0x5CC690u);
    ctx->pc = 0x5CC68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC688u;
    // 0x5cc68c: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5CC688u, 0x5CC690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC690u;
label_5cc690:
    // 0x5cc690: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5CC690u;
    {
        const bool branch_taken_0x5cc690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CC694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC690u;
        // 0x5cc694: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc690) {
            ctx->pc = 0x5CC6D4u;
            goto label_5cc6d4;
        }
    }
    ctx->pc = 0x5CC698u;
    // 0x5cc698: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x5cc698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5cc69c: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x5CC69Cu;
    SET_GPR_U32(ctx, 31, 0x5CC6A4u);
    ctx->pc = 0x5CC6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC69Cu;
    // 0x5cc6a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x5CC69Cu, 0x5CC6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC6A4u;
label_5cc6a4:
    // 0x5cc6a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5cc6a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc6a8: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5CC6A8u;
    SET_GPR_U32(ctx, 31, 0x5CC6B0u);
    ctx->pc = 0x5CC6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC6A8u;
    // 0x5cc6ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5CC6A8u, 0x5CC6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC6B0u;
label_5cc6b0:
    // 0x5cc6b0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5cc6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5cc6b4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5CC6B4u;
    {
        const bool branch_taken_0x5cc6b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CC6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC6B4u;
        // 0x5cc6b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc6b4) {
            ctx->pc = 0x5CC6D4u;
            goto label_5cc6d4;
        }
    }
    ctx->pc = 0x5CC6BCu;
    // 0x5cc6bc: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x5cc6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5cc6c0: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x5CC6C0u;
    SET_GPR_U32(ctx, 31, 0x5CC6C8u);
    ctx->pc = 0x5CC6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC6C0u;
    // 0x5cc6c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x5CC6C0u, 0x5CC6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC6C8u;
label_5cc6c8:
    // 0x5cc6c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5cc6c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc6cc: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5CC6CCu;
    SET_GPR_U32(ctx, 31, 0x5CC6D4u);
    ctx->pc = 0x5CC6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC6CCu;
    // 0x5cc6d0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5CC6CCu, 0x5CC6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC6D4u;
label_5cc6d4:
    // 0x5cc6d4: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5CC6D4u;
    SET_GPR_U32(ctx, 31, 0x5CC6DCu);
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5CC6D4u, 0x5CC6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC6DCu;
label_5cc6dc:
    // 0x5cc6dc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5cc6dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5cc6e0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5cc6e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5cc6e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5cc6e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5cc6e8: 0x3e00008  jr          $ra
    ctx->pc = 0x5CC6E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CC6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC6E8u;
        // 0x5cc6ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CC6E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CC6F0u;
}
