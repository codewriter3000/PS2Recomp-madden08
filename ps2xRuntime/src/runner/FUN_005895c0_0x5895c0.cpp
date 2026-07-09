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

// Function: FUN_005895c0
// Address: 0x5895c0 - 0x5896b0
void FUN_005895c0_0x5895c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005895c0_0x5895c0");
#endif

    switch (ctx->pc) {
        case 0x5895e0u: goto label_5895e0;
        case 0x589638u: goto label_589638;
        case 0x589678u: goto label_589678;
        default: break;
    }

    ctx->pc = 0x5895c0u;

    // 0x5895c0: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5895c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5895c4: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x5895c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x5895c8: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x5895c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5895cc: 0x24438740  addiu       $v1, $v0, -0x78C0
    ctx->pc = 0x5895ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936384));
    // 0x5895d0: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x5895d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x5895d4: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5895D4u;
    {
        const bool branch_taken_0x5895d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5895D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5895D4u;
        // 0x5895d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5895d4) {
            ctx->pc = 0x589634u;
            goto label_589634;
        }
    }
    ctx->pc = 0x5895DCu;
    // 0x5895dc: 0x24620180  addiu       $v0, $v1, 0x180
    ctx->pc = 0x5895dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 384));
label_5895e0:
    // 0x5895e0: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x5895e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5895e4: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x5895e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5895e8: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x5895e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5895ec: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x5895ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5895f0: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x5895f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x5895f4: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x5895f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x5895f8: 0x6869001f  ldl         $t1, 0x1F($v1)
    ctx->pc = 0x5895f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x5895fc: 0x6c690018  ldr         $t1, 0x18($v1)
    ctx->pc = 0x5895fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x589600: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x589600u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x589604: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x589604u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x589608: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x589608u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x58960c: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x58960cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x589610: 0xb0870017  sdl         $a3, 0x17($a0)
    ctx->pc = 0x589610u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x589614: 0xb4870010  sdr         $a3, 0x10($a0)
    ctx->pc = 0x589614u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x589618: 0xb089001f  sdl         $t1, 0x1F($a0)
    ctx->pc = 0x589618u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x58961c: 0xb4890018  sdr         $t1, 0x18($a0)
    ctx->pc = 0x58961cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x589620: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x589620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x589624: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x589624u;
    {
        const bool branch_taken_0x589624 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x589628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589624u;
        // 0x589628: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589624) {
            ctx->pc = 0x5895E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5895e0;
        }
    }
    ctx->pc = 0x58962Cu;
    // 0x58962c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x58962Cu;
    {
        const bool branch_taken_0x58962c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x589630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58962Cu;
        // 0x589630: 0x95020006  lhu         $v0, 0x6($t0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58962c) {
            ctx->pc = 0x589668u;
            goto label_589668;
        }
    }
    ctx->pc = 0x589634u;
label_589634:
    // 0x589634: 0x24620180  addiu       $v0, $v1, 0x180
    ctx->pc = 0x589634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 384));
label_589638:
    // 0x589638: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x589638u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x58963c: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x58963cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x589640: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x589640u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x589644: 0xdc690018  ld          $t1, 0x18($v1)
    ctx->pc = 0x589644u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x589648: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x589648u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
    // 0x58964c: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x58964cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
    // 0x589650: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x589650u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
    // 0x589654: 0xfc890018  sd          $t1, 0x18($a0)
    ctx->pc = 0x589654u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 9));
    // 0x589658: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x589658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x58965c: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x58965Cu;
    {
        const bool branch_taken_0x58965c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x589660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58965Cu;
        // 0x589660: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58965c) {
            ctx->pc = 0x589638u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_589638;
        }
    }
    ctx->pc = 0x589664u;
    // 0x589664: 0x95020006  lhu         $v0, 0x6($t0)
    ctx->pc = 0x589664u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 6)));
label_589668:
    // 0x589668: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x589668u;
    {
        const bool branch_taken_0x589668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58966Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589668u;
        // 0x58966c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589668) {
            ctx->pc = 0x5896A8u;
            goto label_5896a8;
        }
    }
    ctx->pc = 0x589670u;
    // 0x589670: 0x25060414  addiu       $a2, $t0, 0x414
    ctx->pc = 0x589670u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 1044));
    // 0x589674: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x589674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_589678:
    // 0x589678: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x589678u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x58967c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x58967cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x589680: 0x94a30002  lhu         $v1, 0x2($a1)
    ctx->pc = 0x589680u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x589684: 0x94a40004  lhu         $a0, 0x4($a1)
    ctx->pc = 0x589684u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x589688: 0xa4c2fffc  sh          $v0, -0x4($a2)
    ctx->pc = 0x589688u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4294967292), (uint16_t)GPR_U32(ctx, 2));
    // 0x58968c: 0x24a50006  addiu       $a1, $a1, 0x6
    ctx->pc = 0x58968cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
    // 0x589690: 0xa4c3fffe  sh          $v1, -0x2($a2)
    ctx->pc = 0x589690u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4294967294), (uint16_t)GPR_U32(ctx, 3));
    // 0x589694: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x589694u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x589698: 0x95020006  lhu         $v0, 0x6($t0)
    ctx->pc = 0x589698u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 6)));
    // 0x58969c: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x58969cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5896a0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x5896A0u;
    {
        const bool branch_taken_0x5896a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5896A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5896A0u;
        // 0x5896a4: 0x24c60006  addiu       $a2, $a2, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5896a0) {
            ctx->pc = 0x589678u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_589678;
        }
    }
    ctx->pc = 0x5896A8u;
label_5896a8:
    // 0x5896a8: 0x3e00008  jr          $ra
    ctx->pc = 0x5896A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5896ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5896A8u;
        // 0x5896ac: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5896A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5896B0u;
}
