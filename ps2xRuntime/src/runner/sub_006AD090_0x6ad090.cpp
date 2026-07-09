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

// Function: sub_006AD090
// Address: 0x6ad090 - 0x6ad180
void sub_006AD090_0x6ad090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AD090_0x6ad090");
#endif

    switch (ctx->pc) {
        case 0x6ad0e4u: goto label_6ad0e4;
        case 0x6ad0f0u: goto label_6ad0f0;
        case 0x6ad104u: goto label_6ad104;
        case 0x6ad120u: goto label_6ad120;
        case 0x6ad13cu: goto label_6ad13c;
        default: break;
    }

    ctx->pc = 0x6ad090u;

    // 0x6ad090: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6ad090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6ad094: 0x8f82b6ec  lw          $v0, -0x4914($gp)
    ctx->pc = 0x6ad094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948588)));
    // 0x6ad098: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6ad098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6ad09c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6ad09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6ad0a0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6ad0a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ad0a4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6ad0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6ad0a8: 0x82202b  sltu        $a0, $a0, $v0
    ctx->pc = 0x6ad0a8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ad0ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ad0acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ad0b0: 0x10800024  beqz        $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x6AD0B0u;
    {
        const bool branch_taken_0x6ad0b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD0B0u;
        // 0x6ad0b4: 0x100902d  daddu       $s2, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad0b0) {
            ctx->pc = 0x6AD144u;
            goto label_6ad144;
        }
    }
    ctx->pc = 0x6AD0B8u;
    // 0x6ad0b8: 0x2e020006  sltiu       $v0, $s0, 0x6
    ctx->pc = 0x6ad0b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6ad0bc: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x6AD0BCu;
    {
        const bool branch_taken_0x6ad0bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD0BCu;
        // 0x6ad0c0: 0x8f82b6fc  lw          $v0, -0x4904($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948604)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad0bc) {
            ctx->pc = 0x6AD144u;
            goto label_6ad144;
        }
    }
    ctx->pc = 0x6AD0C4u;
    // 0x6ad0c4: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x6ad0c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ad0c8: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6AD0C8u;
    {
        const bool branch_taken_0x6ad0c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD0C8u;
        // 0x6ad0cc: 0x8f82b700  lw          $v0, -0x4900($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad0c8) {
            ctx->pc = 0x6AD144u;
            goto label_6ad144;
        }
    }
    ctx->pc = 0x6AD0D0u;
    // 0x6ad0d0: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x6ad0d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ad0d4: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x6AD0D4u;
    {
        const bool branch_taken_0x6ad0d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD0D4u;
        // 0x6ad0d8: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad0d4) {
            ctx->pc = 0x6AD148u;
            goto label_6ad148;
        }
    }
    ctx->pc = 0x6AD0DCu;
    // 0x6ad0dc: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6AD0DCu;
    SET_GPR_U32(ctx, 31, 0x6AD0E4u);
    ctx->pc = 0x6AD0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD0DCu;
    // 0x6ad0e0: 0x2e020003  sltiu       $v0, $s0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6AD0DCu, 0x6AD0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD0E4u;
label_6ad0e4:
    // 0x6ad0e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6ad0e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ad0e8: 0xc1ab404  jal         func_6AD010
    ctx->pc = 0x6AD0E8u;
    SET_GPR_U32(ctx, 31, 0x6AD0F0u);
    ctx->pc = 0x6AD0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD0E8u;
    // 0x6ad0ec: 0x8f90b6f8  lw          $s0, -0x4908($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948600)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AD010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AD010u, 0x6AD0E8u, 0x6AD0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD0F0u;
label_6ad0f0:
    // 0x6ad0f0: 0x261115a8  addiu       $s1, $s0, 0x15A8
    ctx->pc = 0x6ad0f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 5544));
    // 0x6ad0f4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6ad0f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6ad0f8: 0x24a58f68  addiu       $a1, $a1, -0x7098
    ctx->pc = 0x6ad0f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938472));
    // 0x6ad0fc: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6AD0FCu;
    SET_GPR_U32(ctx, 31, 0x6AD104u);
    ctx->pc = 0x6AD100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD0FCu;
    // 0x6ad100: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6AD0FCu, 0x6AD104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD104u;
label_6ad104:
    // 0x6ad104: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6AD104u;
    {
        const bool branch_taken_0x6ad104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD104u;
        // 0x6ad108: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad104) {
            ctx->pc = 0x6AD128u;
            goto label_6ad128;
        }
    }
    ctx->pc = 0x6AD10Cu;
    // 0x6ad10c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6ad10cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ad110: 0x24a58f70  addiu       $a1, $a1, -0x7090
    ctx->pc = 0x6ad110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938480));
    // 0x6ad114: 0x260615cc  addiu       $a2, $s0, 0x15CC
    ctx->pc = 0x6ad114u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 5580));
    // 0x6ad118: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6AD118u;
    SET_GPR_U32(ctx, 31, 0x6AD120u);
    ctx->pc = 0x6AD11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD118u;
    // 0x6ad11c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6AD118u, 0x6AD120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD120u;
label_6ad120:
    // 0x6ad120: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6AD120u;
    {
        const bool branch_taken_0x6ad120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD120u;
        // 0x6ad124: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad120) {
            ctx->pc = 0x6AD168u;
            goto label_6ad168;
        }
    }
    ctx->pc = 0x6AD128u;
label_6ad128:
    // 0x6ad128: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6ad128u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6ad12c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6ad12cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ad130: 0x24a58f78  addiu       $a1, $a1, -0x7088
    ctx->pc = 0x6ad130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938488));
    // 0x6ad134: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6AD134u;
    SET_GPR_U32(ctx, 31, 0x6AD13Cu);
    ctx->pc = 0x6AD138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD134u;
    // 0x6ad138: 0x260615cc  addiu       $a2, $s0, 0x15CC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 5580));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6AD134u, 0x6AD13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD13Cu;
label_6ad13c:
    // 0x6ad13c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6AD13Cu;
    {
        const bool branch_taken_0x6ad13c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD13Cu;
        // 0x6ad140: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad13c) {
            ctx->pc = 0x6AD168u;
            goto label_6ad168;
        }
    }
    ctx->pc = 0x6AD144u;
label_6ad144:
    // 0x6ad144: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6ad144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_6ad148:
    // 0x6ad148: 0x24468f58  addiu       $a2, $v0, -0x70A8
    ctx->pc = 0x6ad148u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938456));
    // 0x6ad14c: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x6ad14cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x6ad150: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x6ad150u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x6ad154: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x6ad154u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6ad158: 0xaa430003  swl         $v1, 0x3($s2)
    ctx->pc = 0x6ad158u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6ad15c: 0xba430000  swr         $v1, 0x0($s2)
    ctx->pc = 0x6ad15cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6ad160: 0xa2440004  sb          $a0, 0x4($s2)
    ctx->pc = 0x6ad160u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x6ad164: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6ad164u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6ad168:
    // 0x6ad168: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6ad168u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ad16c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6ad16cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ad170: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ad170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ad174: 0x3e00008  jr          $ra
    ctx->pc = 0x6AD174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AD178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD174u;
        // 0x6ad178: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AD174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AD17Cu;
    // 0x6ad17c: 0x0  nop
    ctx->pc = 0x6ad17cu;
    // NOP
}
