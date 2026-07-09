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

// Function: FUN_0070f960
// Address: 0x70f960 - 0x70fa18
void FUN_0070f960_0x70f960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070f960_0x70f960");
#endif

    switch (ctx->pc) {
        case 0x70f9a0u: goto label_70f9a0;
        case 0x70f9b8u: goto label_70f9b8;
        case 0x70f9f0u: goto label_70f9f0;
        default: break;
    }

    ctx->pc = 0x70f960u;

    // 0x70f960: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x70f960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x70f964: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x70f964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x70f968: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x70f968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x70f96c: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x70f96cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x70f970: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x70f970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x70f974: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x70f974u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f978: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x70f978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x70f97c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x70f97cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f980: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x70f980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x70f984: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x70f984u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f988: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x70f988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x70f98c: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x70f98cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f990: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x70f990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x70f994: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70f994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70f998: 0xc1c3dea  jal         func_70F7A8
    ctx->pc = 0x70F998u;
    SET_GPR_U32(ctx, 31, 0x70F9A0u);
    ctx->pc = 0x70F99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F998u;
    // 0x70f99c: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F7A8u, 0x70F998u, 0x70F9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F9A0u;
label_70f9a0:
    // 0x70f9a0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x70f9a0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f9a4: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x70f9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x70f9a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x70f9a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f9ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x70f9acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f9b0: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x70F9B0u;
    SET_GPR_U32(ctx, 31, 0x70F9B8u);
    ctx->pc = 0x70F9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F9B0u;
    // 0x70f9b4: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x70F9B0u, 0x70F9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F9B8u;
label_70f9b8:
    // 0x70f9b8: 0xa6b00020  sh          $s0, 0x20($s5)
    ctx->pc = 0x70f9b8u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 32), (uint16_t)GPR_U32(ctx, 16));
    // 0x70f9bc: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x70f9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
    // 0x70f9c0: 0xaeb20010  sw          $s2, 0x10($s5)
    ctx->pc = 0x70f9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 18));
    // 0x70f9c4: 0xaeb30014  sw          $s3, 0x14($s5)
    ctx->pc = 0x70f9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 20), GPR_U32(ctx, 19));
    // 0x70f9c8: 0x12c00007  beqz        $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x70F9C8u;
    {
        const bool branch_taken_0x70f9c8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x70F9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F9C8u;
        // 0x70f9cc: 0xaeb40018  sw          $s4, 0x18($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 24), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70f9c8) {
            ctx->pc = 0x70F9E8u;
            goto label_70f9e8;
        }
    }
    ctx->pc = 0x70F9D0u;
    // 0x70f9d0: 0xc6c00000  lwc1        $f0, 0x0($s6)
    ctx->pc = 0x70f9d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x70f9d4: 0xe6a00004  swc1        $f0, 0x4($s5)
    ctx->pc = 0x70f9d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 4), bits); }
    // 0x70f9d8: 0xc6c10004  lwc1        $f1, 0x4($s6)
    ctx->pc = 0x70f9d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x70f9dc: 0xe6a10008  swc1        $f1, 0x8($s5)
    ctx->pc = 0x70f9dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8), bits); }
    // 0x70f9e0: 0xc6c00008  lwc1        $f0, 0x8($s6)
    ctx->pc = 0x70f9e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x70f9e4: 0xe6a0000c  swc1        $f0, 0xC($s5)
    ctx->pc = 0x70f9e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 12), bits); }
label_70f9e8:
    // 0x70f9e8: 0xc1c3dfc  jal         func_70F7F0
    ctx->pc = 0x70F9E8u;
    SET_GPR_U32(ctx, 31, 0x70F9F0u);
    ctx->pc = 0x70F7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F7F0u, 0x70F9E8u, 0x70F9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F9F0u;
label_70f9f0:
    // 0x70f9f0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x70f9f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x70f9f4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x70f9f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x70f9f8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x70f9f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x70f9fc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x70f9fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x70fa00: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x70fa00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70fa04: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x70fa04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70fa08: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x70fa08u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70fa0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70fa0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70fa10: 0x3e00008  jr          $ra
    ctx->pc = 0x70FA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70FA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FA10u;
        // 0x70fa14: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70FA10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70FA18u;
}
