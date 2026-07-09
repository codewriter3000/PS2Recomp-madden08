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

// Function: sub_0024B910
// Address: 0x24b910 - 0x24b9c0
void sub_0024B910_0x24b910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B910_0x24b910");
#endif

    switch (ctx->pc) {
        case 0x24b978u: goto label_24b978;
        default: break;
    }

    ctx->pc = 0x24b910u;

    // 0x24b910: 0xa780e4be  sh          $zero, -0x1B42($gp)
    ctx->pc = 0x24b910u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294960318), (uint16_t)GPR_U32(ctx, 0));
    // 0x24b914: 0x3e00008  jr          $ra
    ctx->pc = 0x24B914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B914u;
        // 0x24b918: 0xaf80e4c0  sw          $zero, -0x1B40($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294960320), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B91Cu;
    // 0x24b91c: 0x0  nop
    ctx->pc = 0x24b91cu;
    // NOP
    // 0x24b920: 0x3e00008  jr          $ra
    ctx->pc = 0x24B920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B920u;
        // 0x24b924: 0x9782e4be  lhu         $v0, -0x1B42($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294960318)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B928u;
    // 0x24b928: 0x9782e4be  lhu         $v0, -0x1B42($gp)
    ctx->pc = 0x24b928u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294960318)));
    // 0x24b92c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24b92cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24b930: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x24b930u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x24b934: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x24b934u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x24b938: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x24B938u;
    {
        const bool branch_taken_0x24b938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B938u;
        // 0x24b93c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b938) {
            ctx->pc = 0x24B980u;
            goto label_24b980;
        }
    }
    ctx->pc = 0x24B940u;
    // 0x24b940: 0x10a0000f  beqz        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x24B940u;
    {
        const bool branch_taken_0x24b940 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B940u;
        // 0x24b944: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b940) {
            ctx->pc = 0x24B980u;
            goto label_24b980;
        }
    }
    ctx->pc = 0x24B948u;
    // 0x24b948: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x24b948u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x24b94c: 0x244209a8  addiu       $v0, $v0, 0x9A8
    ctx->pc = 0x24b94cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2472));
    // 0x24b950: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x24b950u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b954: 0x434821  addu        $t1, $v0, $v1
    ctx->pc = 0x24b954u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24b958: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x24b958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24b95c: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x24b95cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b960: 0x94a40000  lhu         $a0, 0x0($a1)
    ctx->pc = 0x24b960u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24b964: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x24b964u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b968: 0x94c50002  lhu         $a1, 0x2($a2)
    ctx->pc = 0x24b968u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x24b96c: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x24b96cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24b970: 0xc092a4c  jal         func_24A930
    ctx->pc = 0x24B970u;
    SET_GPR_U32(ctx, 31, 0x24B978u);
    ctx->pc = 0x24B974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B970u;
    // 0x24b974: 0x95270006  lhu         $a3, 0x6($t1) (Delay Slot)
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A930u, 0x24B970u, 0x24B978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B978u;
label_24b978:
    // 0x24b978: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x24B978u;
    {
        const bool branch_taken_0x24b978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B978u;
        // 0x24b97c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b978) {
            ctx->pc = 0x24B9B4u;
            goto label_24b9b4;
        }
    }
    ctx->pc = 0x24B980u;
label_24b980:
    // 0x24b980: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24b980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24b984: 0x24471458  addiu       $a3, $v0, 0x1458
    ctx->pc = 0x24b984u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 5208));
    // 0x24b988: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x24b988u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x24b98c: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x24b98cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x24b990: 0x80e40008  lb          $a0, 0x8($a3)
    ctx->pc = 0x24b990u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x151460u));
    // 0x24b994: 0x80e60009  lb          $a2, 0x9($a3)
    ctx->pc = 0x24b994u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x151461u));
    // 0x24b998: 0xb0a30007  sdl         $v1, 0x7($a1)
    ctx->pc = 0x24b998u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24b99c: 0xb4a30000  sdr         $v1, 0x0($a1)
    ctx->pc = 0x24b99cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24b9a0: 0xa0a40008  sb          $a0, 0x8($a1)
    ctx->pc = 0x24b9a0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x24b9a4: 0xa0a60009  sb          $a2, 0x9($a1)
    ctx->pc = 0x24b9a4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 9), (uint8_t)GPR_U32(ctx, 6));
    // 0x24b9a8: 0x80e3000a  lb          $v1, 0xA($a3)
    ctx->pc = 0x24b9a8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x151462u));
    // 0x24b9ac: 0xa0a3000a  sb          $v1, 0xA($a1)
    ctx->pc = 0x24b9acu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x24b9b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24b9b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24b9b4:
    // 0x24b9b4: 0x3e00008  jr          $ra
    ctx->pc = 0x24B9B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B9B4u;
        // 0x24b9b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B9B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B9BCu;
    // 0x24b9bc: 0x0  nop
    ctx->pc = 0x24b9bcu;
    // NOP
}
