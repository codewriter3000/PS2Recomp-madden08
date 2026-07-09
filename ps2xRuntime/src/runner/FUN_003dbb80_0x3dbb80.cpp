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

// Function: FUN_003dbb80
// Address: 0x3dbb80 - 0x3dbcd0
void FUN_003dbb80_0x3dbb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003dbb80_0x3dbb80");
#endif

    switch (ctx->pc) {
        case 0x3dbbb0u: goto label_3dbbb0;
        case 0x3dbbf4u: goto label_3dbbf4;
        case 0x3dbca8u: goto label_3dbca8;
        case 0x3dbcb0u: goto label_3dbcb0;
        default: break;
    }

    ctx->pc = 0x3dbb80u;

    // 0x3dbb80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3dbb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3dbb84: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3dbb84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3dbb88: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3dbb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3dbb8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3dbb8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dbb90: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3dbb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3dbb94: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3dbb94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dbb98: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3dbb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3dbb9c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3dbb9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3dbba0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3dbba0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dbba4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3dbba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3dbba8: 0xc0f6d72  jal         func_3DB5C8
    ctx->pc = 0x3DBBA8u;
    SET_GPR_U32(ctx, 31, 0x3DBBB0u);
    ctx->pc = 0x3DBBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DBBA8u;
    // 0x3dbbac: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB5C8u, 0x3DBBA8u, 0x3DBBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DBBB0u;
label_3dbbb0:
    // 0x3dbbb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3dbbb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dbbb4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3dbbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3dbbb8: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3DBBB8u;
    {
        const bool branch_taken_0x3dbbb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3DBBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBBB8u;
        // 0x3dbbbc: 0x2402004c  addiu       $v0, $zero, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dbbb8) {
            ctx->pc = 0x3DBBDCu;
            goto label_3dbbdc;
        }
    }
    ctx->pc = 0x3DBBC0u;
    // 0x3dbbc0: 0x9223000c  lbu         $v1, 0xC($s1)
    ctx->pc = 0x3dbbc0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3dbbc4: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x3dbbc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3dbbc8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x3dbbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x3dbbcc: 0x24420024  addiu       $v0, $v0, 0x24
    ctx->pc = 0x3dbbccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x3dbbd0: 0x2228021  addu        $s0, $s1, $v0
    ctx->pc = 0x3dbbd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x3dbbd4: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x3DBBD4u;
    {
        const bool branch_taken_0x3dbbd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DBBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBBD4u;
        // 0x3dbbd8: 0xa2030043  sb          $v1, 0x43($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 67), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dbbd4) {
            ctx->pc = 0x3DBCA8u;
            goto label_3dbca8;
        }
    }
    ctx->pc = 0x3DBBDCu;
label_3dbbdc:
    // 0x3dbbdc: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3dbbdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3dbbe0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x3dbbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x3dbbe4: 0x54820006  bnel        $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3DBBE4u;
    {
        const bool branch_taken_0x3dbbe4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x3dbbe4) {
            ctx->pc = 0x3DBBE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DBBE4u;
            // 0x3dbbe8: 0x2402004c  addiu       $v0, $zero, 0x4C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DBC00u;
            goto label_3dbc00;
        }
    }
    ctx->pc = 0x3DBBECu;
    // 0x3dbbec: 0xc0f6d92  jal         func_3DB648
    ctx->pc = 0x3DBBECu;
    SET_GPR_U32(ctx, 31, 0x3DBBF4u);
    ctx->pc = 0x3DBBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DBBECu;
    // 0x3dbbf0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB648u, 0x3DBBECu, 0x3DBBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DBBF4u;
label_3dbbf4:
    // 0x3dbbf4: 0x2403004c  addiu       $v1, $zero, 0x4C
    ctx->pc = 0x3dbbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x3dbbf8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3DBBF8u;
    {
        const bool branch_taken_0x3dbbf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DBBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBBF8u;
        // 0x3dbbfc: 0x431018  mult        $v0, $v0, $v1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dbbf8) {
            ctx->pc = 0x3DBC0Cu;
            goto label_3dbc0c;
        }
    }
    ctx->pc = 0x3DBC00u;
label_3dbc00:
    // 0x3dbc00: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x3dbc00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x3dbc04: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x3dbc04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3dbc08: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x3dbc08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_3dbc0c:
    // 0x3dbc0c: 0x24420024  addiu       $v0, $v0, 0x24
    ctx->pc = 0x3dbc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x3dbc10: 0x2228021  addu        $s0, $s1, $v0
    ctx->pc = 0x3dbc10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x3dbc14: 0x6a420007  ldl         $v0, 0x7($s2)
    ctx->pc = 0x3dbc14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3dbc18: 0x6e420000  ldr         $v0, 0x0($s2)
    ctx->pc = 0x3dbc18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3dbc1c: 0x6a43000f  ldl         $v1, 0xF($s2)
    ctx->pc = 0x3dbc1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x3dbc20: 0x6e430008  ldr         $v1, 0x8($s2)
    ctx->pc = 0x3dbc20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x3dbc24: 0x6a440017  ldl         $a0, 0x17($s2)
    ctx->pc = 0x3dbc24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3dbc28: 0x6e440010  ldr         $a0, 0x10($s2)
    ctx->pc = 0x3dbc28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3dbc2c: 0x6a45001f  ldl         $a1, 0x1F($s2)
    ctx->pc = 0x3dbc2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3dbc30: 0x6e450018  ldr         $a1, 0x18($s2)
    ctx->pc = 0x3dbc30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3dbc34: 0xb2020007  sdl         $v0, 0x7($s0)
    ctx->pc = 0x3dbc34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3dbc38: 0xb6020000  sdr         $v0, 0x0($s0)
    ctx->pc = 0x3dbc38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3dbc3c: 0xb203000f  sdl         $v1, 0xF($s0)
    ctx->pc = 0x3dbc3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3dbc40: 0xb6030008  sdr         $v1, 0x8($s0)
    ctx->pc = 0x3dbc40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3dbc44: 0xb2040017  sdl         $a0, 0x17($s0)
    ctx->pc = 0x3dbc44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3dbc48: 0xb6040010  sdr         $a0, 0x10($s0)
    ctx->pc = 0x3dbc48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3dbc4c: 0xb205001f  sdl         $a1, 0x1F($s0)
    ctx->pc = 0x3dbc4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3dbc50: 0xb6050018  sdr         $a1, 0x18($s0)
    ctx->pc = 0x3dbc50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3dbc54: 0x6a420027  ldl         $v0, 0x27($s2)
    ctx->pc = 0x3dbc54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3dbc58: 0x6e420020  ldr         $v0, 0x20($s2)
    ctx->pc = 0x3dbc58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3dbc5c: 0x6a43002f  ldl         $v1, 0x2F($s2)
    ctx->pc = 0x3dbc5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x3dbc60: 0x6e430028  ldr         $v1, 0x28($s2)
    ctx->pc = 0x3dbc60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x3dbc64: 0x6a440037  ldl         $a0, 0x37($s2)
    ctx->pc = 0x3dbc64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3dbc68: 0x6e440030  ldr         $a0, 0x30($s2)
    ctx->pc = 0x3dbc68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3dbc6c: 0x6a45003f  ldl         $a1, 0x3F($s2)
    ctx->pc = 0x3dbc6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3dbc70: 0x6e450038  ldr         $a1, 0x38($s2)
    ctx->pc = 0x3dbc70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3dbc74: 0xb2020027  sdl         $v0, 0x27($s0)
    ctx->pc = 0x3dbc74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3dbc78: 0xb6020020  sdr         $v0, 0x20($s0)
    ctx->pc = 0x3dbc78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3dbc7c: 0xb203002f  sdl         $v1, 0x2F($s0)
    ctx->pc = 0x3dbc7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3dbc80: 0xb6030028  sdr         $v1, 0x28($s0)
    ctx->pc = 0x3dbc80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3dbc84: 0xb2040037  sdl         $a0, 0x37($s0)
    ctx->pc = 0x3dbc84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3dbc88: 0xb6040030  sdr         $a0, 0x30($s0)
    ctx->pc = 0x3dbc88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3dbc8c: 0xb205003f  sdl         $a1, 0x3F($s0)
    ctx->pc = 0x3dbc8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3dbc90: 0xb6050038  sdr         $a1, 0x38($s0)
    ctx->pc = 0x3dbc90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3dbc94: 0xae130044  sw          $s3, 0x44($s0)
    ctx->pc = 0x3dbc94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 19));
    // 0x3dbc98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3dbc98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dbc9c: 0xae140048  sw          $s4, 0x48($s0)
    ctx->pc = 0x3dbc9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 20));
    // 0x3dbca0: 0xc0f6da8  jal         func_3DB6A0
    ctx->pc = 0x3DBCA0u;
    SET_GPR_U32(ctx, 31, 0x3DBCA8u);
    ctx->pc = 0x3DBCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DBCA0u;
    // 0x3dbca4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB6A0u, 0x3DBCA0u, 0x3DBCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DBCA8u;
label_3dbca8:
    // 0x3dbca8: 0xc0f6dc0  jal         func_3DB700
    ctx->pc = 0x3DBCA8u;
    SET_GPR_U32(ctx, 31, 0x3DBCB0u);
    ctx->pc = 0x3DBCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DBCA8u;
    // 0x3dbcac: 0x96040040  lhu         $a0, 0x40($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB700u, 0x3DBCA8u, 0x3DBCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DBCB0u;
label_3dbcb0:
    // 0x3dbcb0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3dbcb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3dbcb4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3dbcb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3dbcb8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3dbcb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3dbcbc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3dbcbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3dbcc0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3dbcc0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3dbcc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3dbcc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3dbcc8: 0x3e00008  jr          $ra
    ctx->pc = 0x3DBCC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DBCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBCC8u;
        // 0x3dbccc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DBCC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DBCD0u;
}
