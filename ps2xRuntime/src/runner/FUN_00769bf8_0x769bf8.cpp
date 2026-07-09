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

// Function: FUN_00769bf8
// Address: 0x769bf8 - 0x769e18
void FUN_00769bf8_0x769bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00769bf8_0x769bf8");
#endif

    switch (ctx->pc) {
        case 0x769c48u: goto label_769c48;
        case 0x769c50u: goto label_769c50;
        case 0x769c5cu: goto label_769c5c;
        case 0x769d6cu: goto label_769d6c;
        case 0x769dacu: goto label_769dac;
        case 0x769dc4u: goto label_769dc4;
        case 0x769dd8u: goto label_769dd8;
        case 0x769de4u: goto label_769de4;
        case 0x769decu: goto label_769dec;
        case 0x769df4u: goto label_769df4;
        case 0x769dfcu: goto label_769dfc;
        case 0x769e04u: goto label_769e04;
        default: break;
    }

    ctx->pc = 0x769bf8u;

    // 0x769bf8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x769bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x769bfc: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x769bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x769c00: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x769c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x769c04: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x769c04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x769c08: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x769c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x769c0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x769c0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x769c10: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x769c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x769c14: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x769c14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x769c18: 0x2449e170  addiu       $t1, $v0, -0x1E90
    ctx->pc = 0x769c18u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959472));
    // 0x769c1c: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x769c1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x769c20: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x769c20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x769c24: 0x6927000f  ldl         $a3, 0xF($t1)
    ctx->pc = 0x769c24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x769c28: 0x6d270008  ldr         $a3, 0x8($t1)
    ctx->pc = 0x769c28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x769c2c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x769c2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x769c30: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x769c30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x769c34: 0xb3a7000f  sdl         $a3, 0xF($sp)
    ctx->pc = 0x769c34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x769c38: 0xb7a70008  sdr         $a3, 0x8($sp)
    ctx->pc = 0x769c38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x769c3c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x769c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x769c40: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x769C40u;
    SET_GPR_U32(ctx, 31, 0x769C48u);
    ctx->pc = 0x769C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x769C40u;
    // 0x769c44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x769C40u, 0x769C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x769C48u;
label_769c48:
    // 0x769c48: 0xc1f032c  jal         func_7C0CB0
    ctx->pc = 0x769C48u;
    SET_GPR_U32(ctx, 31, 0x769C50u);
    ctx->pc = 0x769C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x769C48u;
    // 0x769c4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x769C48u, 0x769C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x769C50u;
label_769c50:
    // 0x769c50: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x769c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x769c54: 0xc1f0332  jal         func_7C0CC8
    ctx->pc = 0x769C54u;
    SET_GPR_U32(ctx, 31, 0x769C5Cu);
    ctx->pc = 0x769C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x769C54u;
    // 0x769c58: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x769C54u, 0x769C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x769C5Cu;
label_769c5c:
    // 0x769c5c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x769c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x769c60: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x769c60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x769c64: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x769c64u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    // 0x769c68: 0x3c041100  lui         $a0, 0x1100
    ctx->pc = 0x769c68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4352 << 16));
    // 0x769c6c: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x769c6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x769c70: 0x6337c  dsll32      $a2, $a2, 13
    ctx->pc = 0x769c70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 13));
    // 0x769c74: 0x2407000e  addiu       $a3, $zero, 0xE
    ctx->pc = 0x769c74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x769c78: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x769c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x769c7c: 0x2408001a  addiu       $t0, $zero, 0x1A
    ctx->pc = 0x769c7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x769c80: 0x24090050  addiu       $t1, $zero, 0x50
    ctx->pc = 0x769c80u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x769c84: 0x240a001b  addiu       $t2, $zero, 0x1B
    ctx->pc = 0x769c84u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x769c88: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x769c88u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x769c8c: 0x240b0004  addiu       $t3, $zero, 0x4
    ctx->pc = 0x769c8cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x769c90: 0x240c0020  addiu       $t4, $zero, 0x20
    ctx->pc = 0x769c90u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x769c94: 0x240d0014  addiu       $t5, $zero, 0x14
    ctx->pc = 0x769c94u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x769c98: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x769c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x769c9c: 0x240e0008  addiu       $t6, $zero, 0x8
    ctx->pc = 0x769c9cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x769ca0: 0x240f0048  addiu       $t7, $zero, 0x48
    ctx->pc = 0x769ca0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x769ca4: 0x24110042  addiu       $s1, $zero, 0x42
    ctx->pc = 0x769ca4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x769ca8: 0xac44000c  sw          $a0, 0xC($v0)
    ctx->pc = 0x769ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 4));
    // 0x769cac: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x769cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x769cb0: 0x24650010  addiu       $a1, $v1, 0x10
    ctx->pc = 0x769cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x769cb4: 0x24620020  addiu       $v0, $v1, 0x20
    ctx->pc = 0x769cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x769cb8: 0x24640030  addiu       $a0, $v1, 0x30
    ctx->pc = 0x769cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x769cbc: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x769cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x769cc0: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x769cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x769cc4: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x769cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
    // 0x769cc8: 0xfc660020  sd          $a2, 0x20($v1)
    ctx->pc = 0x769cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 32), GPR_U64(ctx, 6));
    // 0x769ccc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x769cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x769cd0: 0xfc470008  sd          $a3, 0x8($v0)
    ctx->pc = 0x769cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 7));
    // 0x769cd4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x769cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x769cd8: 0xfc600000  sd          $zero, 0x0($v1)
    ctx->pc = 0x769cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 0));
    // 0x769cdc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x769cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x769ce0: 0xfc480008  sd          $t0, 0x8($v0)
    ctx->pc = 0x769ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 8));
    // 0x769ce4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x769ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x769ce8: 0x24620010  addiu       $v0, $v1, 0x10
    ctx->pc = 0x769ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x769cec: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x769cecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x769cf0: 0xfc690010  sd          $t1, 0x10($v1)
    ctx->pc = 0x769cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 9));
    // 0x769cf4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x769cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x769cf8: 0xfc4a0008  sd          $t2, 0x8($v0)
    ctx->pc = 0x769cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 10));
    // 0x769cfc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x769cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x769d00: 0x24620010  addiu       $v0, $v1, 0x10
    ctx->pc = 0x769d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x769d04: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x769d04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x769d08: 0xfc6b0010  sd          $t3, 0x10($v1)
    ctx->pc = 0x769d08u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 11));
    // 0x769d0c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x769d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x769d10: 0xfc400008  sd          $zero, 0x8($v0)
    ctx->pc = 0x769d10u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 0));
    // 0x769d14: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x769d14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x769d18: 0x24620010  addiu       $v0, $v1, 0x10
    ctx->pc = 0x769d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x769d1c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x769d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x769d20: 0xfc6c0010  sd          $t4, 0x10($v1)
    ctx->pc = 0x769d20u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 12));
    // 0x769d24: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x769d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x769d28: 0xfc4d0008  sd          $t5, 0x8($v0)
    ctx->pc = 0x769d28u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 13));
    // 0x769d2c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x769d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x769d30: 0x24620010  addiu       $v0, $v1, 0x10
    ctx->pc = 0x769d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x769d34: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x769d34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x769d38: 0xfc600010  sd          $zero, 0x10($v1)
    ctx->pc = 0x769d38u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 0));
    // 0x769d3c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x769d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x769d40: 0xfc4e0008  sd          $t6, 0x8($v0)
    ctx->pc = 0x769d40u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 14));
    // 0x769d44: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x769d44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x769d48: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x769d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x769d4c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x769d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x769d50: 0xfc8f0010  sd          $t7, 0x10($a0)
    ctx->pc = 0x769d50u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 15));
    // 0x769d54: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x769d54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x769d58: 0xfc710008  sd          $s1, 0x8($v1)
    ctx->pc = 0x769d58u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 17));
    // 0x769d5c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x769d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x769d60: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x769d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x769d64: 0xc1f00a4  jal         func_7C0290
    ctx->pc = 0x769D64u;
    SET_GPR_U32(ctx, 31, 0x769D6Cu);
    ctx->pc = 0x769D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x769D64u;
    // 0x769d68: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0290u, 0x769D64u, 0x769D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x769D6Cu;
label_769d6c:
    // 0x769d6c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x769d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x769d70: 0x2405004e  addiu       $a1, $zero, 0x4E
    ctx->pc = 0x769d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x769d74: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x769d74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x769d78: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x769d78u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x769d7c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x769d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x769d80: 0xfc450008  sd          $a1, 0x8($v0)
    ctx->pc = 0x769d80u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 5));
    // 0x769d84: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x769d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x769d88: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x769d88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x769d8c: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x769d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x769d90: 0x651023  subu        $v0, $v1, $a1
    ctx->pc = 0x769d90u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x769d94: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x769d94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x769d98: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x769d98u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x769d9c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x769d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x769da0: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x769da0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x769da4: 0xc1f07f4  jal         func_7C1FD0
    ctx->pc = 0x769DA4u;
    SET_GPR_U32(ctx, 31, 0x769DACu);
    ctx->pc = 0x769DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x769DA4u;
    // 0x769da8: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD0u, 0x769DA4u, 0x769DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x769DACu;
label_769dac:
    // 0x769dac: 0xdbb30000  lqc2        $vf19, 0x0($sp)
    ctx->pc = 0x769dacu;
    ctx->vu0_vf[19] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x769db0: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x769db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x769db4: 0xd8540000  lqc2        $vf20, 0x0($v0)
    ctx->pc = 0x769db4u;
    ctx->vu0_vf[20] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x769db8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x769db8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x769dbc: 0xc1f06a8  jal         func_7C1AA0
    ctx->pc = 0x769DBCu;
    SET_GPR_U32(ctx, 31, 0x769DC4u);
    ctx->pc = 0x769DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x769DBCu;
    // 0x769dc0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1AA0u, 0x769DBCu, 0x769DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x769DC4u;
label_769dc4:
    // 0x769dc4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x769dc4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x769dc8: 0x0  nop
    ctx->pc = 0x769dc8u;
    // NOP
    // 0x769dcc: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x769dccu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x769dd0: 0xc1f07e6  jal         func_7C1F98
    ctx->pc = 0x769DD0u;
    SET_GPR_U32(ctx, 31, 0x769DD8u);
    ctx->pc = 0x769DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x769DD0u;
    // 0x769dd4: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1F98u, 0x769DD0u, 0x769DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x769DD8u;
label_769dd8:
    // 0x769dd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x769dd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x769ddc: 0xc1f0674  jal         func_7C19D0
    ctx->pc = 0x769DDCu;
    SET_GPR_U32(ctx, 31, 0x769DE4u);
    ctx->pc = 0x769DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x769DDCu;
    // 0x769de0: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C19D0u, 0x769DDCu, 0x769DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x769DE4u;
label_769de4:
    // 0x769de4: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x769DE4u;
    SET_GPR_U32(ctx, 31, 0x769DECu);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x769DE4u, 0x769DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x769DECu;
label_769dec:
    // 0x769dec: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x769DECu;
    SET_GPR_U32(ctx, 31, 0x769DF4u);
    ctx->pc = 0x769DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x769DECu;
    // 0x769df0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x769DECu, 0x769DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x769DF4u;
label_769df4:
    // 0x769df4: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x769DF4u;
    SET_GPR_U32(ctx, 31, 0x769DFCu);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x769DF4u, 0x769DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x769DFCu;
label_769dfc:
    // 0x769dfc: 0xc1f138a  jal         func_7C4E28
    ctx->pc = 0x769DFCu;
    SET_GPR_U32(ctx, 31, 0x769E04u);
    ctx->pc = 0x769E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x769DFCu;
    // 0x769e00: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4E28u, 0x769DFCu, 0x769E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x769E04u;
label_769e04:
    // 0x769e04: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x769e04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x769e08: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x769e08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x769e0c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x769e0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x769e10: 0x3e00008  jr          $ra
    ctx->pc = 0x769E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x769E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769E10u;
        // 0x769e14: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x769E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x769E18u;
}
