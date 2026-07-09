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

// Function: sub_00538970
// Address: 0x538970 - 0x538a40
void sub_00538970_0x538970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00538970_0x538970");
#endif

    switch (ctx->pc) {
        case 0x5389bcu: goto label_5389bc;
        case 0x538a10u: goto label_538a10;
        default: break;
    }

    ctx->pc = 0x538970u;

    // 0x538970: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x538970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x538974: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x538974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x538978: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x538978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x53897c: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x53897cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538980: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x538980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x538984: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x538984u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538988: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x538988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x53898c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x53898cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538990: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x538990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x538994: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x538994u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538998: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x538998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x53899c: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x53899cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5389a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5389a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5389a4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x5389a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5389a8: 0x140402d  daddu       $t0, $t2, $zero
    ctx->pc = 0x5389a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5389ac: 0x8e260028  lw          $a2, 0x28($s1)
    ctx->pc = 0x5389acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x5389b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5389b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5389b4: 0xc123be2  jal         func_48EF88
    ctx->pc = 0x5389B4u;
    SET_GPR_U32(ctx, 31, 0x5389BCu);
    ctx->pc = 0x5389B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5389B4u;
    // 0x5389b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48EF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48EF88u, 0x5389B4u, 0x5389BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5389BCu;
label_5389bc:
    // 0x5389bc: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x5389bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x5389c0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5389c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5389c4: 0xa6300006  sh          $s0, 0x6($s1)
    ctx->pc = 0x5389c4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 16));
    // 0x5389c8: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x5389c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5389cc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x5389ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5389d0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5389d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5389d4: 0xa6220004  sh          $v0, 0x4($s1)
    ctx->pc = 0x5389d4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x5389d8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x5389d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5389dc: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x5389dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5389e0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x5389e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5389e4: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x5389e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5389e8: 0x2038018  mult        $s0, $s0, $v1
    ctx->pc = 0x5389e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x5389ec: 0x2610002c  addiu       $s0, $s0, 0x2C
    ctx->pc = 0x5389ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x5389f0: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x5389f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x5389f4: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x5389f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x5389f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5389f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5389fc: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x5389fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x538a00: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x538a00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x538a04: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x538a04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x538a08: 0xc14e23c  jal         func_5388F0
    ctx->pc = 0x538A08u;
    SET_GPR_U32(ctx, 31, 0x538A10u);
    ctx->pc = 0x538A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538A08u;
    // 0x538a0c: 0xe601000c  swc1        $f1, 0xC($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5388F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5388F0u, 0x538A08u, 0x538A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538A10u;
label_538a10:
    // 0x538a10: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x538a10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x538a14: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x538a14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538a18: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x538a18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x538a1c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x538a1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x538a20: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x538a20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x538a24: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x538a24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x538a28: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x538a28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x538a2c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x538a2cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x538a30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x538a30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x538a34: 0x3e00008  jr          $ra
    ctx->pc = 0x538A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x538A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538A34u;
        // 0x538a38: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x538A34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x538A3Cu;
    // 0x538a3c: 0x0  nop
    ctx->pc = 0x538a3cu;
    // NOP
}
