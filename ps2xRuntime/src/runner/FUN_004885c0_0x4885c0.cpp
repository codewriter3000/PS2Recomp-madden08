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

// Function: FUN_004885c0
// Address: 0x4885c0 - 0x4886f4
void FUN_004885c0_0x4885c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004885c0_0x4885c0");
#endif

    switch (ctx->pc) {
        case 0x4885e4u: goto label_4885e4;
        case 0x4885ecu: goto label_4885ec;
        case 0x488614u: goto label_488614;
        case 0x488624u: goto label_488624;
        case 0x48862cu: goto label_48862c;
        case 0x488634u: goto label_488634;
        case 0x488678u: goto label_488678;
        case 0x48868cu: goto label_48868c;
        case 0x488698u: goto label_488698;
        case 0x4886a8u: goto label_4886a8;
        case 0x4886b0u: goto label_4886b0;
        case 0x4886b8u: goto label_4886b8;
        case 0x4886c8u: goto label_4886c8;
        case 0x4886d8u: goto label_4886d8;
        default: break;
    }

    ctx->pc = 0x4885c0u;

    // 0x4885c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4885c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4885c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4885c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4885c8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4885c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4885cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4885ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4885d0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4885d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4885d4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4885d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4885d8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4885d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4885dc: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x4885DCu;
    SET_GPR_U32(ctx, 31, 0x4885E4u);
    ctx->pc = 0x4885E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4885DCu;
    // 0x4885e0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x4885DCu, 0x4885E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4885E4u;
label_4885e4:
    // 0x4885e4: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x4885E4u;
    SET_GPR_U32(ctx, 31, 0x4885ECu);
    ctx->pc = 0x4885E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4885E4u;
    // 0x4885e8: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x4885E4u, 0x4885ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4885ECu;
label_4885ec:
    // 0x4885ec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4885ECu;
    {
        const bool branch_taken_0x4885ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4885F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4885ECu;
        // 0x4885f0: 0x3c100001  lui         $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4885ec) {
            ctx->pc = 0x4885FCu;
            goto label_4885fc;
        }
    }
    ctx->pc = 0x4885F4u;
    // 0x4885f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4885F4u;
    {
        const bool branch_taken_0x4885f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4885F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4885F4u;
        // 0x4885f8: 0x24120034  addiu       $s2, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4885f4) {
            ctx->pc = 0x488604u;
            goto label_488604;
        }
    }
    ctx->pc = 0x4885FCu;
label_4885fc:
    // 0x4885fc: 0x3c100006  lui         $s0, 0x6
    ctx->pc = 0x4885fcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)6 << 16));
    // 0x488600: 0x2412003c  addiu       $s2, $zero, 0x3C
    ctx->pc = 0x488600u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_488604:
    // 0x488604: 0x36106c00  ori         $s0, $s0, 0x6C00
    ctx->pc = 0x488604u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)27648);
    // 0x488608: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x488608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48860c: 0xc11b7bc  jal         func_46DEF0
    ctx->pc = 0x48860Cu;
    SET_GPR_U32(ctx, 31, 0x488614u);
    ctx->pc = 0x488610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48860Cu;
    // 0x488610: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DEF0u, 0x48860Cu, 0x488614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488614u;
label_488614:
    // 0x488614: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x488614u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x488618: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x488618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48861c: 0xc1f1f04  jal         func_7C7C10
    ctx->pc = 0x48861Cu;
    SET_GPR_U32(ctx, 31, 0x488624u);
    ctx->pc = 0x488620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48861Cu;
    // 0x488620: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7C10u, 0x48861Cu, 0x488624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488624u;
label_488624:
    // 0x488624: 0xc206752  jal         func_819D48
    ctx->pc = 0x488624u;
    SET_GPR_U32(ctx, 31, 0x48862Cu);
    ctx->pc = 0x488628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488624u;
    // 0x488628: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819D48u, 0x488624u, 0x48862Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48862Cu;
label_48862c:
    // 0x48862c: 0xc11aed6  jal         func_46BB58
    ctx->pc = 0x48862Cu;
    SET_GPR_U32(ctx, 31, 0x488634u);
    ctx->pc = 0x488630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48862Cu;
    // 0x488630: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB58u, 0x48862Cu, 0x488634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488634u;
label_488634:
    // 0x488634: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x488634u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x488638: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x488638u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x48863c: 0x6848000f  ldl         $t0, 0xF($v0)
    ctx->pc = 0x48863cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x488640: 0x6c480008  ldr         $t0, 0x8($v0)
    ctx->pc = 0x488640u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x488644: 0x68490017  ldl         $t1, 0x17($v0)
    ctx->pc = 0x488644u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x488648: 0x6c490010  ldr         $t1, 0x10($v0)
    ctx->pc = 0x488648u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x48864c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x48864cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x488650: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x488650u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x488654: 0xb3a8000f  sdl         $t0, 0xF($sp)
    ctx->pc = 0x488654u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x488658: 0xb7a80008  sdr         $t0, 0x8($sp)
    ctx->pc = 0x488658u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x48865c: 0xb3a90017  sdl         $t1, 0x17($sp)
    ctx->pc = 0x48865cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x488660: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x488660u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x488664: 0xb7a90010  sdr         $t1, 0x10($sp)
    ctx->pc = 0x488664u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x488668: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x488668u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48866c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x48866cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x488670: 0xc20677c  jal         func_819DF0
    ctx->pc = 0x488670u;
    SET_GPR_U32(ctx, 31, 0x488678u);
    ctx->pc = 0x488674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488670u;
    // 0x488674: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819DF0u, 0x488670u, 0x488678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488678u;
label_488678:
    // 0x488678: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x488678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x48867c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x48867cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x488680: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x488680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x488684: 0xc2067ba  jal         func_819EE8
    ctx->pc = 0x488684u;
    SET_GPR_U32(ctx, 31, 0x48868Cu);
    ctx->pc = 0x488688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488684u;
    // 0x488688: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819EE8u, 0x488684u, 0x48868Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48868Cu;
label_48868c:
    // 0x48868c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x48868cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x488690: 0xc11b7bc  jal         func_46DEF0
    ctx->pc = 0x488690u;
    SET_GPR_U32(ctx, 31, 0x488698u);
    ctx->pc = 0x488694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488690u;
    // 0x488694: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DEF0u, 0x488690u, 0x488698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488698u;
label_488698:
    // 0x488698: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x488698u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x48869c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x48869cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4886a0: 0xc1f1f04  jal         func_7C7C10
    ctx->pc = 0x4886A0u;
    SET_GPR_U32(ctx, 31, 0x4886A8u);
    ctx->pc = 0x4886A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4886A0u;
    // 0x4886a4: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7C10u, 0x4886A0u, 0x4886A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4886A8u;
label_4886a8:
    // 0x4886a8: 0xc2069c6  jal         func_81A718
    ctx->pc = 0x4886A8u;
    SET_GPR_U32(ctx, 31, 0x4886B0u);
    ctx->pc = 0x4886ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4886A8u;
    // 0x4886ac: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A718u, 0x4886A8u, 0x4886B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4886B0u;
label_4886b0:
    // 0x4886b0: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x4886B0u;
    SET_GPR_U32(ctx, 31, 0x4886B8u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x4886B0u, 0x4886B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4886B8u;
label_4886b8:
    // 0x4886b8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4886B8u;
    {
        const bool branch_taken_0x4886b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4886b8) {
            ctx->pc = 0x4886BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4886B8u;
            // 0x4886bc: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4886CCu;
            goto label_4886cc;
        }
    }
    ctx->pc = 0x4886C0u;
    // 0x4886c0: 0xc123c92  jal         func_48F248
    ctx->pc = 0x4886C0u;
    SET_GPR_U32(ctx, 31, 0x4886C8u);
    ctx->pc = 0x48F248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F248u, 0x4886C0u, 0x4886C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4886C8u;
label_4886c8:
    // 0x4886c8: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x4886c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_4886cc:
    // 0x4886cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4886ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4886d0: 0xc1c3dca  jal         func_70F728
    ctx->pc = 0x4886D0u;
    SET_GPR_U32(ctx, 31, 0x4886D8u);
    ctx->pc = 0x4886D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4886D0u;
    // 0x4886d4: 0xa0620004  sb          $v0, 0x4($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F728u, 0x4886D0u, 0x4886D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4886D8u;
label_4886d8:
    // 0x4886d8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4886d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4886dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4886dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4886e0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4886e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4886e4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4886e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4886e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4886e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4886ec: 0x3e00008  jr          $ra
    ctx->pc = 0x4886ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4886F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4886ECu;
        // 0x4886f0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4886ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4886F4u;
}
