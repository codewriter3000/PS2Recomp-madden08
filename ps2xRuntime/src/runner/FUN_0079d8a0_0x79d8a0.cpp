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

// Function: FUN_0079d8a0
// Address: 0x79d8a0 - 0x79d994
void FUN_0079d8a0_0x79d8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079d8a0_0x79d8a0");
#endif

    switch (ctx->pc) {
        case 0x79d8f8u: goto label_79d8f8;
        case 0x79d900u: goto label_79d900;
        case 0x79d910u: goto label_79d910;
        case 0x79d940u: goto label_79d940;
        case 0x79d958u: goto label_79d958;
        case 0x79d968u: goto label_79d968;
        case 0x79d980u: goto label_79d980;
        default: break;
    }

    ctx->pc = 0x79d8a0u;

    // 0x79d8a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x79d8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x79d8a4: 0x3c02007a  lui         $v0, 0x7A
    ctx->pc = 0x79d8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
    // 0x79d8a8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x79d8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x79d8ac: 0x2442d7e0  addiu       $v0, $v0, -0x2820
    ctx->pc = 0x79d8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957024));
    // 0x79d8b0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x79d8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x79d8b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79d8b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d8b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x79d8b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x79d8bc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79d8bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d8c0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x79d8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x79d8c4: 0x3c05007a  lui         $a1, 0x7A
    ctx->pc = 0x79d8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)122 << 16));
    // 0x79d8c8: 0x24a5d7d8  addiu       $a1, $a1, -0x2828
    ctx->pc = 0x79d8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957016));
    // 0x79d8cc: 0x3c03007a  lui         $v1, 0x7A
    ctx->pc = 0x79d8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)122 << 16));
    // 0x79d8d0: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x79d8d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x79d8d4: 0x2463d878  addiu       $v1, $v1, -0x2788
    ctx->pc = 0x79d8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957176));
    // 0x79d8d8: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x79d8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x79d8dc: 0x24040d68  addiu       $a0, $zero, 0xD68
    ctx->pc = 0x79d8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3432));
    // 0x79d8e0: 0xae06001c  sw          $a2, 0x1C($s0)
    ctx->pc = 0x79d8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 6));
    // 0x79d8e4: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x79d8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x79d8e8: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x79d8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x79d8ec: 0xae250028  sw          $a1, 0x28($s1)
    ctx->pc = 0x79d8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 5));
    // 0x79d8f0: 0xc1e7dc4  jal         func_79F710
    ctx->pc = 0x79D8F0u;
    SET_GPR_U32(ctx, 31, 0x79D8F8u);
    ctx->pc = 0x79D8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D8F0u;
    // 0x79d8f4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F710u, 0x79D8F0u, 0x79D8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D8F8u;
label_79d8f8:
    // 0x79d8f8: 0xc1e809e  jal         func_7A0278
    ctx->pc = 0x79D8F8u;
    SET_GPR_U32(ctx, 31, 0x79D900u);
    ctx->pc = 0x79D8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D8F8u;
    // 0x79d8fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0278u, 0x79D8F8u, 0x79D900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D900u;
label_79d900:
    // 0x79d900: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x79d900u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d904: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x79d904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x79d908: 0xc1e8150  jal         func_7A0540
    ctx->pc = 0x79D908u;
    SET_GPR_U32(ctx, 31, 0x79D910u);
    ctx->pc = 0x79D90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D908u;
    // 0x79d90c: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0540u, 0x79D908u, 0x79D910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D910u;
label_79d910:
    // 0x79d910: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x79d910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x79d914: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x79d914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79d918: 0x6ba30017  ldl         $v1, 0x17($sp)
    ctx->pc = 0x79d918u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x79d91c: 0x6fa30010  ldr         $v1, 0x10($sp)
    ctx->pc = 0x79d91cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x79d920: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x79d920u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x79d924: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x79d924u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x79d928: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x79d928u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x79d92c: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x79d92cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x79d930: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x79d930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x79d934: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x79d934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d938: 0xc1e8160  jal         func_7A0580
    ctx->pc = 0x79D938u;
    SET_GPR_U32(ctx, 31, 0x79D940u);
    ctx->pc = 0x79D93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D938u;
    // 0x79d93c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0580u, 0x79D938u, 0x79D940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D940u;
label_79d940:
    // 0x79d940: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x79d940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x79d944: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x79d944u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x79d948: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x79D948u;
    {
        const bool branch_taken_0x79d948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79D94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D948u;
        // 0x79d94c: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d948) {
            ctx->pc = 0x79D960u;
            goto label_79d960;
        }
    }
    ctx->pc = 0x79D950u;
    // 0x79d950: 0xc1e8168  jal         func_7A05A0
    ctx->pc = 0x79D950u;
    SET_GPR_U32(ctx, 31, 0x79D958u);
    ctx->pc = 0x79D954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D950u;
    // 0x79d954: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A05A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A05A0u, 0x79D950u, 0x79D958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D958u;
label_79d958:
    // 0x79d958: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x79D958u;
    {
        const bool branch_taken_0x79d958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79D95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D958u;
        // 0x79d95c: 0x8e06001c  lw          $a2, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d958) {
            ctx->pc = 0x79D96Cu;
            goto label_79d96c;
        }
    }
    ctx->pc = 0x79D960u;
label_79d960:
    // 0x79d960: 0xc1e8168  jal         func_7A05A0
    ctx->pc = 0x79D960u;
    SET_GPR_U32(ctx, 31, 0x79D968u);
    ctx->pc = 0x79D964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D960u;
    // 0x79d964: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A05A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A05A0u, 0x79D960u, 0x79D968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D968u;
label_79d968:
    // 0x79d968: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x79d968u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_79d96c:
    // 0x79d96c: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x79d96cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x79d970: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x79d970u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x79d974: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x79d974u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d978: 0xc1e80aa  jal         func_7A02A8
    ctx->pc = 0x79D978u;
    SET_GPR_U32(ctx, 31, 0x79D980u);
    ctx->pc = 0x79D97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D978u;
    // 0x79d97c: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A02A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A02A8u, 0x79D978u, 0x79D980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D980u;
label_79d980:
    // 0x79d980: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x79d980u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x79d984: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x79d984u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x79d988: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x79d988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x79d98c: 0x3e00008  jr          $ra
    ctx->pc = 0x79D98Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79D990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D98Cu;
        // 0x79d990: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79D98Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79D994u;
}
