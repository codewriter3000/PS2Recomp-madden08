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

// Function: FUN_00763c80
// Address: 0x763c80 - 0x763e50
void FUN_00763c80_0x763c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00763c80_0x763c80");
#endif

    switch (ctx->pc) {
        case 0x763cc0u: goto label_763cc0;
        case 0x763ce4u: goto label_763ce4;
        case 0x763d08u: goto label_763d08;
        case 0x763d30u: goto label_763d30;
        default: break;
    }

    ctx->pc = 0x763c80u;

    // 0x763c80: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x763c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x763c84: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x763c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x763c88: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x763c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x763c8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x763c8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763c90: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x763c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x763c94: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x763c94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763c98: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x763c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x763c9c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x763c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x763ca0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x763ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x763ca4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x763ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x763ca8: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x763ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x763cac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x763cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x763cb0: 0x1040005b  beqz        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x763CB0u;
    {
        const bool branch_taken_0x763cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x763CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x763CB0u;
        // 0x763cb4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x763cb0) {
            ctx->pc = 0x763E20u;
            goto label_763e20;
        }
    }
    ctx->pc = 0x763CB8u;
    // 0x763cb8: 0x2415000c  addiu       $s5, $zero, 0xC
    ctx->pc = 0x763cb8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x763cbc: 0x2558818  mult        $s1, $s2, $s5
    ctx->pc = 0x763cbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
label_763cc0:
    // 0x763cc0: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x763cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x763cc4: 0x26540001  addiu       $s4, $s2, 0x1
    ctx->pc = 0x763cc4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x763cc8: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x763cc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x763ccc: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x763cccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x763cd0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x763cd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x763cd4: 0x2632000c  addiu       $s2, $s1, 0xC
    ctx->pc = 0x763cd4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x763cd8: 0xb12021  addu        $a0, $a1, $s1
    ctx->pc = 0x763cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x763cdc: 0xc1fced4  jal         func_7F3B50
    ctx->pc = 0x763CDCu;
    SET_GPR_U32(ctx, 31, 0x763CE4u);
    ctx->pc = 0x763CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763CDCu;
    // 0x763ce0: 0xb22821  addu        $a1, $a1, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3B50u, 0x763CDCu, 0x763CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763CE4u;
label_763ce4:
    // 0x763ce4: 0x50400048  beql        $v0, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x763CE4u;
    {
        const bool branch_taken_0x763ce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x763ce4) {
            ctx->pc = 0x763CE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x763CE4u;
            // 0x763ce8: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x763E08u;
            goto label_763e08;
        }
    }
    ctx->pc = 0x763CECu;
    // 0x763cec: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x763cecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x763cf0: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x763cf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x763cf4: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x763cf4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x763cf8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x763cf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x763cfc: 0x922821  addu        $a1, $a0, $s2
    ctx->pc = 0x763cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x763d00: 0xc1fced4  jal         func_7F3B50
    ctx->pc = 0x763D00u;
    SET_GPR_U32(ctx, 31, 0x763D08u);
    ctx->pc = 0x763D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763D00u;
    // 0x763d04: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3B50u, 0x763D00u, 0x763D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763D08u;
label_763d08:
    // 0x763d08: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x763D08u;
    {
        const bool branch_taken_0x763d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x763D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x763D08u;
        // 0x763d0c: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x763d08) {
            ctx->pc = 0x763E08u;
            goto label_763e08;
        }
    }
    ctx->pc = 0x763D10u;
    // 0x763d10: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x763d10u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x763d14: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x763d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x763d18: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x763d18u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x763d1c: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x763d1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x763d20: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x763D20u;
    {
        const bool branch_taken_0x763d20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x763D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x763D20u;
        // 0x763d24: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x763d20) {
            ctx->pc = 0x763E04u;
            goto label_763e04;
        }
    }
    ctx->pc = 0x763D28u;
    // 0x763d28: 0x2953818  mult        $a3, $s4, $s5
    ctx->pc = 0x763d28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x763d2c: 0x0  nop
    ctx->pc = 0x763d2cu;
    // NOP
label_763d30:
    // 0x763d30: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x763d30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x763d34: 0x82900  sll         $a1, $t0, 4
    ctx->pc = 0x763d34u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x763d38: 0x83080  sll         $a2, $t0, 2
    ctx->pc = 0x763d38u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x763d3c: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x763d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x763d40: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x763d40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x763d44: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x763d44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x763d48: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x763d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x763d4c: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x763d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x763d50: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x763d50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x763d54: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x763d54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x763d58: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x763d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x763d5c: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x763d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x763d60: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x763d60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x763d64: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x763d64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x763d68: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x763d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x763d6c: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x763d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x763d70: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x763d70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x763d74: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x763d74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x763d78: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x763d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x763d7c: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x763d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x763d80: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x763d80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x763d84: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x763d84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x763d88: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x763d88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x763d8c: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x763d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x763d90: 0xc4800014  lwc1        $f0, 0x14($a0)
    ctx->pc = 0x763d90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x763d94: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x763d94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x763d98: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x763d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x763d9c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x763d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x763da0: 0x68a20017  ldl         $v0, 0x17($a1)
    ctx->pc = 0x763da0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x763da4: 0x6ca20010  ldr         $v0, 0x10($a1)
    ctx->pc = 0x763da4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x763da8: 0x68a3001f  ldl         $v1, 0x1F($a1)
    ctx->pc = 0x763da8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x763dac: 0x6ca30018  ldr         $v1, 0x18($a1)
    ctx->pc = 0x763dacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x763db0: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x763db0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x763db4: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x763db4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x763db8: 0xb0a3000f  sdl         $v1, 0xF($a1)
    ctx->pc = 0x763db8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x763dbc: 0xb4a30008  sdr         $v1, 0x8($a1)
    ctx->pc = 0x763dbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x763dc0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x763dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x763dc4: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x763dc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x763dc8: 0x88c20007  lwl         $v0, 0x7($a2)
    ctx->pc = 0x763dc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x763dcc: 0x98c20004  lwr         $v0, 0x4($a2)
    ctx->pc = 0x763dccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x763dd0: 0xa8c20003  swl         $v0, 0x3($a2)
    ctx->pc = 0x763dd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x763dd4: 0xb8c20000  swr         $v0, 0x0($a2)
    ctx->pc = 0x763dd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x763dd8: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x763dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x763ddc: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x763ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x763de0: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x763de0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x763de4: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x763de4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x763de8: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x763de8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x763dec: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x763decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x763df0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x763df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x763df4: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x763df4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x763df8: 0x102102b  sltu        $v0, $t0, $v0
    ctx->pc = 0x763df8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x763dfc: 0x1440ffcc  bnez        $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x763DFCu;
    {
        const bool branch_taken_0x763dfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x763E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x763DFCu;
        // 0x763e00: 0x24e7000c  addiu       $a3, $a3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x763dfc) {
            ctx->pc = 0x763D30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_763d30;
        }
    }
    ctx->pc = 0x763E04u;
label_763e04:
    // 0x763e04: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x763e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_763e08:
    // 0x763e08: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x763e08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x763e0c: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x763e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x763e10: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x763e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x763e14: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x763e14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x763e18: 0x1440ffa9  bnez        $v0, . + 4 + (-0x57 << 2)
    ctx->pc = 0x763E18u;
    {
        const bool branch_taken_0x763e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x763E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x763E18u;
        // 0x763e1c: 0x2558818  mult        $s1, $s2, $s5 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x763e18) {
            ctx->pc = 0x763CC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_763cc0;
        }
    }
    ctx->pc = 0x763E20u;
label_763e20:
    // 0x763e20: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x763e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x763e24: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x763e24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x763e28: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x763e28u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x763e2c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x763e2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x763e30: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x763e30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x763e34: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x763e34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x763e38: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x763e38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x763e3c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x763e3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x763e40: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x763e40u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x763e44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x763e44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x763e48: 0x3e00008  jr          $ra
    ctx->pc = 0x763E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x763E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x763E48u;
        // 0x763e4c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x763E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x763E50u;
}
