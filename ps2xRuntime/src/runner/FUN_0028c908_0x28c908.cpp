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

// Function: FUN_0028c908
// Address: 0x28c908 - 0x28c9c8
void FUN_0028c908_0x28c908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028c908_0x28c908");
#endif

    switch (ctx->pc) {
        case 0x28c92cu: goto label_28c92c;
        case 0x28c940u: goto label_28c940;
        case 0x28c964u: goto label_28c964;
        case 0x28c97cu: goto label_28c97c;
        default: break;
    }

    ctx->pc = 0x28c908u;

    // 0x28c908: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x28c908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x28c90c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x28c90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x28c910: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x28c910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x28c914: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x28c914u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28c918: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x28c918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x28c91c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x28c91cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c920: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28c920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28c924: 0xc1b711a  jal         func_6DC468
    ctx->pc = 0x28C924u;
    SET_GPR_U32(ctx, 31, 0x28C92Cu);
    ctx->pc = 0x28C928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C924u;
    // 0x28c928: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC468u, 0x28C924u, 0x28C92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C92Cu;
label_28c92c:
    // 0x28c92c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x28c92cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28c930: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x28C930u;
    {
        const bool branch_taken_0x28c930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x28C934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C930u;
        // 0x28c934: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c930) {
            ctx->pc = 0x28C984u;
            goto label_28c984;
        }
    }
    ctx->pc = 0x28C938u;
    // 0x28c938: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x28C938u;
    SET_GPR_U32(ctx, 31, 0x28C940u);
    ctx->pc = 0x28C93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C938u;
    // 0x28c93c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x28C938u, 0x28C940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C940u;
label_28c940:
    // 0x28c940: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28c940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28c944: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28c944u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28c948: 0x24425ad0  addiu       $v0, $v0, 0x5AD0
    ctx->pc = 0x28c948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23248));
    // 0x28c94c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28c94cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c950: 0x24a562a8  addiu       $a1, $a1, 0x62A8
    ctx->pc = 0x28c950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25256));
    // 0x28c954: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x28c954u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c958: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x28c958u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x28c95c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28C95Cu;
    SET_GPR_U32(ctx, 31, 0x28C964u);
    ctx->pc = 0x28C960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C95Cu;
    // 0x28c960: 0xa4500004  sh          $s0, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28C95Cu, 0x28C964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C964u;
label_28c964:
    // 0x28c964: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x28c964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28c968: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x28c968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c96c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x28c96cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x28c970: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x28c970u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c974: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x28C974u;
    SET_GPR_U32(ctx, 31, 0x28C97Cu);
    ctx->pc = 0x28C978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C974u;
    // 0x28c978: 0x642023  subu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x28C974u, 0x28C97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C97Cu;
label_28c97c:
    // 0x28c97c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x28C97Cu;
    {
        const bool branch_taken_0x28c97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C97Cu;
        // 0x28c980: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c97c) {
            ctx->pc = 0x28C9B4u;
            goto label_28c9b4;
        }
    }
    ctx->pc = 0x28C984u;
label_28c984:
    // 0x28c984: 0x2446d010  addiu       $a2, $v0, -0x2FF0
    ctx->pc = 0x28c984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955024));
    // 0x28c988: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x28c988u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x28c98c: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x28c98cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x28c990: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x28c990u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x28c994: 0x80c50005  lb          $a1, 0x5($a2)
    ctx->pc = 0x28c994u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 5)));
    // 0x28c998: 0xaa230003  swl         $v1, 0x3($s1)
    ctx->pc = 0x28c998u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x28c99c: 0xba230000  swr         $v1, 0x0($s1)
    ctx->pc = 0x28c99cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x28c9a0: 0xa2240004  sb          $a0, 0x4($s1)
    ctx->pc = 0x28c9a0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x28c9a4: 0xa2250005  sb          $a1, 0x5($s1)
    ctx->pc = 0x28c9a4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x28c9a8: 0x80c30006  lb          $v1, 0x6($a2)
    ctx->pc = 0x28c9a8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x28c9ac: 0xa2230006  sb          $v1, 0x6($s1)
    ctx->pc = 0x28c9acu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x28c9b0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x28c9b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_28c9b4:
    // 0x28c9b4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x28c9b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28c9b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x28c9b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28c9bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28c9bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28c9c0: 0x3e00008  jr          $ra
    ctx->pc = 0x28C9C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28C9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C9C0u;
        // 0x28c9c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28C9C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28C9C8u;
}
