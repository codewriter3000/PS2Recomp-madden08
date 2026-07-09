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

// Function: FUN_006b7bb8
// Address: 0x6b7bb8 - 0x6b7ce0
void FUN_006b7bb8_0x6b7bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b7bb8_0x6b7bb8");
#endif

    switch (ctx->pc) {
        case 0x6b7c04u: goto label_6b7c04;
        case 0x6b7c24u: goto label_6b7c24;
        case 0x6b7c7cu: goto label_6b7c7c;
        case 0x6b7cbcu: goto label_6b7cbc;
        case 0x6b7cc8u: goto label_6b7cc8;
        default: break;
    }

    ctx->pc = 0x6b7bb8u;

    // 0x6b7bb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6b7bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6b7bbc: 0x8f82b908  lw          $v0, -0x46F8($gp)
    ctx->pc = 0x6b7bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b7bc0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6b7bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6b7bc4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6b7bc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7bc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6b7bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6b7bcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b7bccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b7bd0: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x6b7bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x6b7bd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6b7bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6b7bd8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6b7bd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7bdc: 0xc4403130  lwc1        $f0, 0x3130($v0)
    ctx->pc = 0x6b7bdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12592)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6b7be0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6b7be0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x6b7be4: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x6b7be4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x6b7be8: 0x8f82b908  lw          $v0, -0x46F8($gp)
    ctx->pc = 0x6b7be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b7bec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6b7becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6b7bf0: 0xc4403134  lwc1        $f0, 0x3134($v0)
    ctx->pc = 0x6b7bf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12596)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6b7bf4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6b7bf4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x6b7bf8: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x6b7bf8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x6b7bfc: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x6B7BFCu;
    SET_GPR_U32(ctx, 31, 0x6B7C04u);
    ctx->pc = 0x6B7C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7BFCu;
    // 0x6b7c00: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x6B7BFCu, 0x6B7C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7C04u;
label_6b7c04:
    // 0x6b7c04: 0x8f85b908  lw          $a1, -0x46F8($gp)
    ctx->pc = 0x6b7c04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b7c08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6b7c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7c0c: 0x24a318f8  addiu       $v1, $a1, 0x18F8
    ctx->pc = 0x6b7c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 6392));
    // 0x6b7c10: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x6b7c10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x6b7c14: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x6b7c14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x6b7c18: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6B7C18u;
    {
        const bool branch_taken_0x6b7c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B7C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7C18u;
        // 0x6b7c1c: 0x24a22eb8  addiu       $v0, $a1, 0x2EB8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 11960));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7c18) {
            ctx->pc = 0x6B7C78u;
            goto label_6b7c78;
        }
    }
    ctx->pc = 0x6B7C20u;
    // 0x6b7c20: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x6b7c20u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_6b7c24:
    // 0x6b7c24: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x6b7c24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6b7c28: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x6b7c28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6b7c2c: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x6b7c2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6b7c30: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x6b7c30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6b7c34: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x6b7c34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6b7c38: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x6b7c38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6b7c3c: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x6b7c3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6b7c40: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x6b7c40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6b7c44: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x6b7c44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b7c48: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x6b7c48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b7c4c: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x6b7c4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b7c50: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x6b7c50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b7c54: 0xb0870017  sdl         $a3, 0x17($a0)
    ctx->pc = 0x6b7c54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b7c58: 0xb4870010  sdr         $a3, 0x10($a0)
    ctx->pc = 0x6b7c58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b7c5c: 0xb088001f  sdl         $t0, 0x1F($a0)
    ctx->pc = 0x6b7c5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b7c60: 0xb4880018  sdr         $t0, 0x18($a0)
    ctx->pc = 0x6b7c60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b7c64: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x6b7c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x6b7c68: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6B7C68u;
    {
        const bool branch_taken_0x6b7c68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6B7C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7C68u;
        // 0x6b7c6c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7c68) {
            ctx->pc = 0x6B7C24u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b7c24;
        }
    }
    ctx->pc = 0x6B7C70u;
    // 0x6b7c70: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6B7C70u;
    {
        const bool branch_taken_0x6b7c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b7c70) {
            ctx->pc = 0x6B7CA8u;
            goto label_6b7ca8;
        }
    }
    ctx->pc = 0x6B7C78u;
label_6b7c78:
    // 0x6b7c78: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x6b7c78u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_6b7c7c:
    // 0x6b7c7c: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x6b7c7cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b7c80: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x6b7c80u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6b7c84: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x6b7c84u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6b7c88: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x6b7c88u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6b7c8c: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x6b7c8cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
    // 0x6b7c90: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x6b7c90u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
    // 0x6b7c94: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x6b7c94u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
    // 0x6b7c98: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x6b7c98u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x6b7c9c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x6b7c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x6b7ca0: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6B7CA0u;
    {
        const bool branch_taken_0x6b7ca0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6B7CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7CA0u;
        // 0x6b7ca4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7ca0) {
            ctx->pc = 0x6B7C7Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b7c7c;
        }
    }
    ctx->pc = 0x6B7CA8u;
label_6b7ca8:
    // 0x6b7ca8: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x6b7ca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6b7cac: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x6b7cacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6b7cb0: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x6b7cb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b7cb4: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6B7CB4u;
    SET_GPR_U32(ctx, 31, 0x6B7CBCu);
    ctx->pc = 0x6B7CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7CB4u;
    // 0x6b7cb8: 0xb4820000  sdr         $v0, 0x0($a0) (Delay Slot)
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6B7CB4u, 0x6B7CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7CBCu;
label_6b7cbc:
    // 0x6b7cbc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6b7cbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7cc0: 0xc1a5526  jal         func_695498
    ctx->pc = 0x6B7CC0u;
    SET_GPR_U32(ctx, 31, 0x6B7CC8u);
    ctx->pc = 0x6B7CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7CC0u;
    // 0x6b7cc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695498u, 0x6B7CC0u, 0x6B7CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7CC8u;
label_6b7cc8:
    // 0x6b7cc8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x6b7cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x6b7ccc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6b7cccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b7cd0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6b7cd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b7cd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b7cd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b7cd8: 0x3e00008  jr          $ra
    ctx->pc = 0x6B7CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B7CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7CD8u;
        // 0x6b7cdc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B7CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B7CE0u;
}
