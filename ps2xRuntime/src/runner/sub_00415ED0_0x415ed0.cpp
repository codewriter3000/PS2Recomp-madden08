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

// Function: sub_00415ED0
// Address: 0x415ed0 - 0x415f50
void sub_00415ED0_0x415ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00415ED0_0x415ed0");
#endif

    switch (ctx->pc) {
        case 0x415ed0u: goto label_415ed0;
        case 0x415ed4u: goto label_415ed4;
        case 0x415ed8u: goto label_415ed8;
        case 0x415edcu: goto label_415edc;
        case 0x415ee0u: goto label_415ee0;
        case 0x415ee4u: goto label_415ee4;
        case 0x415ee8u: goto label_415ee8;
        case 0x415eecu: goto label_415eec;
        case 0x415ef0u: goto label_415ef0;
        case 0x415ef4u: goto label_415ef4;
        case 0x415ef8u: goto label_415ef8;
        case 0x415efcu: goto label_415efc;
        case 0x415f00u: goto label_415f00;
        case 0x415f04u: goto label_415f04;
        case 0x415f08u: goto label_415f08;
        case 0x415f0cu: goto label_415f0c;
        case 0x415f10u: goto label_415f10;
        case 0x415f14u: goto label_415f14;
        case 0x415f18u: goto label_415f18;
        case 0x415f1cu: goto label_415f1c;
        case 0x415f20u: goto label_415f20;
        case 0x415f24u: goto label_415f24;
        case 0x415f28u: goto label_415f28;
        case 0x415f2cu: goto label_415f2c;
        case 0x415f30u: goto label_415f30;
        case 0x415f34u: goto label_415f34;
        case 0x415f38u: goto label_415f38;
        case 0x415f3cu: goto label_415f3c;
        case 0x415f40u: goto label_415f40;
        case 0x415f44u: goto label_415f44;
        case 0x415f48u: goto label_415f48;
        case 0x415f4cu: goto label_415f4c;
        default: break;
    }

    ctx->pc = 0x415ed0u;

label_415ed0:
    // 0x415ed0: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x415ed0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_415ed4:
    // 0x415ed4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x415ed4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_415ed8:
    // 0x415ed8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x415ed8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_415edc:
    // 0x415edc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x415edcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_415ee0:
    // 0x415ee0: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x415ee0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_415ee4:
    // 0x415ee4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x415ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_415ee8:
    // 0x415ee8: 0x14c20009  bne         $a2, $v0, . + 4 + (0x9 << 2)
label_415eec:
    if (ctx->pc == 0x415EECu) {
        ctx->pc = 0x415EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415EE8u;
        // 0x415eec: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x415EF0u;
        goto label_415ef0;
    }
    ctx->pc = 0x415EE8u;
    {
        const bool branch_taken_0x415ee8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x415EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415EE8u;
        // 0x415eec: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415ee8) {
            ctx->pc = 0x415F10u;
            goto label_415f10;
        }
    }
    ctx->pc = 0x415EF0u;
label_415ef0:
    // 0x415ef0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x415ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_415ef4:
    // 0x415ef4: 0x2446e200  addiu       $a2, $v0, -0x1E00
    ctx->pc = 0x415ef4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959616));
label_415ef8:
    // 0x415ef8: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x415ef8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_415efc:
    // 0x415efc: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x415efcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_415f00:
    // 0x415f00: 0xa8e30003  swl         $v1, 0x3($a3)
    ctx->pc = 0x415f00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_415f04:
    // 0x415f04: 0xb8e30000  swr         $v1, 0x0($a3)
    ctx->pc = 0x415f04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_415f08:
    // 0x415f08: 0x1000000e  b           . + 4 + (0xE << 2)
label_415f0c:
    if (ctx->pc == 0x415F0Cu) {
        ctx->pc = 0x415F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415F08u;
        // 0x415f0c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x415F10u;
        goto label_415f10;
    }
    ctx->pc = 0x415F08u;
    {
        const bool branch_taken_0x415f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x415F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415F08u;
        // 0x415f0c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415f08) {
            ctx->pc = 0x415F44u;
            goto label_415f44;
        }
    }
    ctx->pc = 0x415F10u;
label_415f10:
    // 0x415f10: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x415f10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_415f14:
    // 0x415f14: 0x24447d30  addiu       $a0, $v0, 0x7D30
    ctx->pc = 0x415f14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 32048));
label_415f18:
    // 0x415f18: 0x8c82019c  lw          $v0, 0x19C($a0)
    ctx->pc = 0x415f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 412)));
label_415f1c:
    // 0x415f1c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_415f20:
    if (ctx->pc == 0x415F20u) {
        ctx->pc = 0x415F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415F1Cu;
        // 0x415f20: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x415F24u;
        goto label_415f24;
    }
    ctx->pc = 0x415F1Cu;
    {
        const bool branch_taken_0x415f1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x415f1c) {
            ctx->pc = 0x415F20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x415F1Cu;
            // 0x415f20: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x415F38u;
            goto label_415f38;
        }
    }
    ctx->pc = 0x415F24u;
label_415f24:
    // 0x415f24: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x415f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_415f28:
    // 0x415f28: 0x624018  mult        $t0, $v1, $v0
    ctx->pc = 0x415f28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
label_415f2c:
    // 0x415f2c: 0x1041021  addu        $v0, $t0, $a0
    ctx->pc = 0x415f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
label_415f30:
    // 0x415f30: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x415f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_415f34:
    // 0x415f34: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x415f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_415f38:
    // 0x415f38: 0x40f809  jalr        $v0
label_415f3c:
    if (ctx->pc == 0x415F3Cu) {
        ctx->pc = 0x415F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415F38u;
        // 0x415f3c: 0x120282d  daddu       $a1, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x415F40u;
        goto label_415f40;
    }
    ctx->pc = 0x415F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x415F40u);
        ctx->pc = 0x415F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415F38u;
        // 0x415f3c: 0x120282d  daddu       $a1, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x415F38u, 0x415F40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x415F40u;
label_415f40:
    // 0x415f40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x415f40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_415f44:
    // 0x415f44: 0x3e00008  jr          $ra
label_415f48:
    if (ctx->pc == 0x415F48u) {
        ctx->pc = 0x415F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415F44u;
        // 0x415f48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x415F4Cu;
        goto label_415f4c;
    }
    ctx->pc = 0x415F44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x415F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415F44u;
        // 0x415f48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x415F44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x415F4Cu;
label_415f4c:
    // 0x415f4c: 0x0  nop
    ctx->pc = 0x415f4cu;
    // NOP
}
