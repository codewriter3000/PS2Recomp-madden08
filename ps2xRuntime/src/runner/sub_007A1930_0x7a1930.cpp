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

// Function: sub_007A1930
// Address: 0x7a1930 - 0x7a1a18
void sub_007A1930_0x7a1930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A1930_0x7a1930");
#endif

    switch (ctx->pc) {
        case 0x7a1990u: goto label_7a1990;
        case 0x7a19b0u: goto label_7a19b0;
        case 0x7a19d4u: goto label_7a19d4;
        case 0x7a19e8u: goto label_7a19e8;
        default: break;
    }

    ctx->pc = 0x7a1930u;

    // 0x7a1930: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x7a1930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x7a1934: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7a1934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7a1938: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7a1938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7a193c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7a193cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1940: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7a1940u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1944: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7a1944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7a1948: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x7a1948u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x7a194c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7a194cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7a1950: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7a1950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7a1954: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x7a1954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x7a1958: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a1958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a195c: 0x27b100a0  addiu       $s1, $sp, 0xA0
    ctx->pc = 0x7a195cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x7a1960: 0xffa600a0  sd          $a2, 0xA0($sp)
    ctx->pc = 0x7a1960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 6));
    // 0x7a1964: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7a1964u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1968: 0xffa700a8  sd          $a3, 0xA8($sp)
    ctx->pc = 0x7a1968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 7));
    // 0x7a196c: 0xffa800b0  sd          $t0, 0xB0($sp)
    ctx->pc = 0x7a196cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 8));
    // 0x7a1970: 0xffa900b8  sd          $t1, 0xB8($sp)
    ctx->pc = 0x7a1970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 9));
    // 0x7a1974: 0xffaa00c0  sd          $t2, 0xC0($sp)
    ctx->pc = 0x7a1974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 10));
    // 0x7a1978: 0xffab00c8  sd          $t3, 0xC8($sp)
    ctx->pc = 0x7a1978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 11));
    // 0x7a197c: 0xe7ac0090  swc1        $f12, 0x90($sp)
    ctx->pc = 0x7a197cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x7a1980: 0xe7ae0094  swc1        $f14, 0x94($sp)
    ctx->pc = 0x7a1980u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x7a1984: 0xe7b00098  swc1        $f16, 0x98($sp)
    ctx->pc = 0x7a1984u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x7a1988: 0xc1e88d2  jal         func_7A2348
    ctx->pc = 0x7A1988u;
    SET_GPR_U32(ctx, 31, 0x7A1990u);
    ctx->pc = 0x7A198Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A1988u;
    // 0x7a198c: 0xe7b2009c  swc1        $f18, 0x9C($sp) (Delay Slot)
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 156), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A2348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2348u, 0x7A1988u, 0x7A1990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A1990u;
label_7a1990:
    // 0x7a1990: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7a1990u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1994: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7A1994u;
    {
        const bool branch_taken_0x7a1994 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A1998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1994u;
        // 0x7a1998: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1994) {
            ctx->pc = 0x7A19ECu;
            goto label_7a19ec;
        }
    }
    ctx->pc = 0x7A199Cu;
    // 0x7a199c: 0x1a40000b  blez        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x7A199Cu;
    {
        const bool branch_taken_0x7a199c = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x7A19A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A199Cu;
        // 0x7a19a0: 0xae140000  sw          $s4, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a199c) {
            ctx->pc = 0x7A19CCu;
            goto label_7a19cc;
        }
    }
    ctx->pc = 0x7A19A4u;
    // 0x7a19a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7a19a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a19a8: 0x26030004  addiu       $v1, $s0, 0x4
    ctx->pc = 0x7a19a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x7a19ac: 0x0  nop
    ctx->pc = 0x7a19acu;
    // NOP
label_7a19b0:
    // 0x7a19b0: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x7a19b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x7a19b4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x7a19b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x7a19b8: 0x8e22fff8  lw          $v0, -0x8($s1)
    ctx->pc = 0x7a19b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967288)));
    // 0x7a19bc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7a19bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x7a19c0: 0x0  nop
    ctx->pc = 0x7a19c0u;
    // NOP
    // 0x7a19c4: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7A19C4u;
    {
        const bool branch_taken_0x7a19c4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A19C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A19C4u;
        // 0x7a19c8: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a19c4) {
            ctx->pc = 0x7A19B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a19b0;
        }
    }
    ctx->pc = 0x7A19CCu;
label_7a19cc:
    // 0x7a19cc: 0xc1e85dc  jal         func_7A1770
    ctx->pc = 0x7A19CCu;
    SET_GPR_U32(ctx, 31, 0x7A19D4u);
    ctx->pc = 0x7A19D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A19CCu;
    // 0x7a19d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1770u, 0x7A19CCu, 0x7A19D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A19D4u;
label_7a19d4:
    // 0x7a19d4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7a19d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a19d8: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A19D8u;
    {
        const bool branch_taken_0x7a19d8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A19DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A19D8u;
        // 0x7a19dc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a19d8) {
            ctx->pc = 0x7A19ECu;
            goto label_7a19ec;
        }
    }
    ctx->pc = 0x7A19E0u;
    // 0x7a19e0: 0xc1e88de  jal         func_7A2378
    ctx->pc = 0x7A19E0u;
    SET_GPR_U32(ctx, 31, 0x7A19E8u);
    ctx->pc = 0x7A19E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A19E0u;
    // 0x7a19e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A2378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2378u, 0x7A19E0u, 0x7A19E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A19E8u;
label_7a19e8:
    // 0x7a19e8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x7a19e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7a19ec:
    // 0x7a19ec: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7a19ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a19f0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7a19f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a19f4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7a19f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a19f8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7a19f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a19fc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7a19fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a1a00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a1a00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a1a04: 0x3e00008  jr          $ra
    ctx->pc = 0x7A1A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A1A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1A04u;
        // 0x7a1a08: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A1A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A1A0Cu;
    // 0x7a1a0c: 0x0  nop
    ctx->pc = 0x7a1a0cu;
    // NOP
    // 0x7a1a10: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x7a1a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x7a1a14: 0x0  nop
    ctx->pc = 0x7a1a14u;
    // NOP
}
