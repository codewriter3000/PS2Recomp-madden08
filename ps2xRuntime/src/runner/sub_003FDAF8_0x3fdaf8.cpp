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

// Function: sub_003FDAF8
// Address: 0x3fdaf8 - 0x3fdce8
void sub_003FDAF8_0x3fdaf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FDAF8_0x3fdaf8");
#endif

    switch (ctx->pc) {
        case 0x3fdb4cu: goto label_3fdb4c;
        case 0x3fdb68u: goto label_3fdb68;
        case 0x3fdbbcu: goto label_3fdbbc;
        case 0x3fdc34u: goto label_3fdc34;
        case 0x3fdc54u: goto label_3fdc54;
        case 0x3fdc70u: goto label_3fdc70;
        case 0x3fdc78u: goto label_3fdc78;
        case 0x3fdc94u: goto label_3fdc94;
        case 0x3fdca8u: goto label_3fdca8;
        default: break;
    }

    ctx->pc = 0x3fdaf8u;

    // 0x3fdaf8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3fdaf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x3fdafc: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x3fdafcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x3fdb00: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3fdb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x3fdb04: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3fdb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x3fdb08: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3fdb08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fdb0c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3fdb0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x3fdb10: 0x2028821  addu        $s1, $s0, $v0
    ctx->pc = 0x3fdb10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3fdb14: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3fdb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x3fdb18: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3fdb18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fdb1c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3fdb1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x3fdb20: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3fdb20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fdb24: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x3fdb24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x3fdb28: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x3fdb28u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fdb2c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x3fdb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x3fdb30: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x3fdb30u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fdb34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fdb34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fdb38: 0x8e224ebc  lw          $v0, 0x4EBC($s1)
    ctx->pc = 0x3fdb38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20156)));
    // 0x3fdb3c: 0x1440005f  bnez        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x3FDB3Cu;
    {
        const bool branch_taken_0x3fdb3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FDB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FDB3Cu;
        // 0x3fdb40: 0xe0b02d  daddu       $s6, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fdb3c) {
            ctx->pc = 0x3FDCBCu;
            goto label_3fdcbc;
        }
    }
    ctx->pc = 0x3FDB44u;
    // 0x3fdb44: 0xc0ff19c  jal         func_3FC670
    ctx->pc = 0x3FDB44u;
    SET_GPR_U32(ctx, 31, 0x3FDB4Cu);
    ctx->pc = 0x3FDB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FDB44u;
    // 0x3fdb48: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC670u, 0x3FDB44u, 0x3FDB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FDB4Cu;
label_3fdb4c:
    // 0x3fdb4c: 0x1040005b  beqz        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x3FDB4Cu;
    {
        const bool branch_taken_0x3fdb4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FDB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FDB4Cu;
        // 0x3fdb50: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fdb4c) {
            ctx->pc = 0x3FDCBCu;
            goto label_3fdcbc;
        }
    }
    ctx->pc = 0x3FDB54u;
    // 0x3fdb54: 0x26254cac  addiu       $a1, $s1, 0x4CAC
    ctx->pc = 0x3fdb54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 19628));
    // 0x3fdb58: 0x651025  or          $v0, $v1, $a1
    ctx->pc = 0x3fdb58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x3fdb5c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3fdb5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3fdb60: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3FDB60u;
    {
        const bool branch_taken_0x3fdb60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FDB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FDB60u;
        // 0x3fdb64: 0x24620180  addiu       $v0, $v1, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fdb60) {
            ctx->pc = 0x3FDBBCu;
            goto label_3fdbbc;
        }
    }
    ctx->pc = 0x3FDB68u;
label_3fdb68:
    // 0x3fdb68: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x3fdb68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3fdb6c: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x3fdb6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3fdb70: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x3fdb70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3fdb74: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x3fdb74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3fdb78: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x3fdb78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x3fdb7c: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x3fdb7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x3fdb80: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x3fdb80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3fdb84: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x3fdb84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3fdb88: 0xb0a40007  sdl         $a0, 0x7($a1)
    ctx->pc = 0x3fdb88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fdb8c: 0xb4a40000  sdr         $a0, 0x0($a1)
    ctx->pc = 0x3fdb8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fdb90: 0xb0a6000f  sdl         $a2, 0xF($a1)
    ctx->pc = 0x3fdb90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fdb94: 0xb4a60008  sdr         $a2, 0x8($a1)
    ctx->pc = 0x3fdb94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fdb98: 0xb0a70017  sdl         $a3, 0x17($a1)
    ctx->pc = 0x3fdb98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fdb9c: 0xb4a70010  sdr         $a3, 0x10($a1)
    ctx->pc = 0x3fdb9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fdba0: 0xb0a8001f  sdl         $t0, 0x1F($a1)
    ctx->pc = 0x3fdba0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fdba4: 0xb4a80018  sdr         $t0, 0x18($a1)
    ctx->pc = 0x3fdba4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fdba8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3fdba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3fdbac: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3FDBACu;
    {
        const bool branch_taken_0x3fdbac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FDBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FDBACu;
        // 0x3fdbb0: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fdbac) {
            ctx->pc = 0x3FDB68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fdb68;
        }
    }
    ctx->pc = 0x3FDBB4u;
    // 0x3fdbb4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3FDBB4u;
    {
        const bool branch_taken_0x3fdbb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FDBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FDBB4u;
        // 0x3fdbb8: 0x34028000  ori         $v0, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fdbb4) {
            ctx->pc = 0x3FDBECu;
            goto label_3fdbec;
        }
    }
    ctx->pc = 0x3FDBBCu;
label_3fdbbc:
    // 0x3fdbbc: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x3fdbbcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3fdbc0: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x3fdbc0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3fdbc4: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x3fdbc4u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3fdbc8: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x3fdbc8u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3fdbcc: 0xfca40000  sd          $a0, 0x0($a1)
    ctx->pc = 0x3fdbccu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 4));
    // 0x3fdbd0: 0xfca60008  sd          $a2, 0x8($a1)
    ctx->pc = 0x3fdbd0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 6));
    // 0x3fdbd4: 0xfca70010  sd          $a3, 0x10($a1)
    ctx->pc = 0x3fdbd4u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 7));
    // 0x3fdbd8: 0xfca80018  sd          $t0, 0x18($a1)
    ctx->pc = 0x3fdbd8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 8));
    // 0x3fdbdc: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3fdbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3fdbe0: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3FDBE0u;
    {
        const bool branch_taken_0x3fdbe0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FDBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FDBE0u;
        // 0x3fdbe4: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fdbe0) {
            ctx->pc = 0x3FDBBCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fdbbc;
        }
    }
    ctx->pc = 0x3FDBE8u;
    // 0x3fdbe8: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x3fdbe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_3fdbec:
    // 0x3fdbec: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x3fdbecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x3fdbf0: 0x2028821  addu        $s1, $s0, $v0
    ctx->pc = 0x3fdbf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3fdbf4: 0x34843ec0  ori         $a0, $a0, 0x3EC0
    ctx->pc = 0x3fdbf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16064);
    // 0x3fdbf8: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x3fdbf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3fdbfc: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x3fdbfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3fdc00: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x3fdc00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3fdc04: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x3fdc04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3fdc08: 0x8c670010  lw          $a3, 0x10($v1)
    ctx->pc = 0x3fdc08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3fdc0c: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x3fdc0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fdc10: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x3fdc10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fdc14: 0xb0a6000f  sdl         $a2, 0xF($a1)
    ctx->pc = 0x3fdc14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fdc18: 0xb4a60008  sdr         $a2, 0x8($a1)
    ctx->pc = 0x3fdc18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fdc1c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x3fdc1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x3fdc20: 0xaca70010  sw          $a3, 0x10($a1)
    ctx->pc = 0x3fdc20u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 7));
    // 0x3fdc24: 0xae334e40  sw          $s3, 0x4E40($s1)
    ctx->pc = 0x3fdc24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20032), GPR_U32(ctx, 19));
    // 0x3fdc28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3fdc28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fdc2c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3FDC2Cu;
    SET_GPR_U32(ctx, 31, 0x3FDC34u);
    ctx->pc = 0x3FDC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FDC2Cu;
    // 0x3fdc30: 0x24060800  addiu       $a2, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3FDC2Cu, 0x3FDC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FDC34u;
label_3fdc34:
    // 0x3fdc34: 0x12800007  beqz        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x3FDC34u;
    {
        const bool branch_taken_0x3fdc34 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FDC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FDC34u;
        // 0x3fdc38: 0xae354e30  sw          $s5, 0x4E30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20016), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fdc34) {
            ctx->pc = 0x3FDC54u;
            goto label_3fdc54;
        }
    }
    ctx->pc = 0x3FDC3Cu;
    // 0x3fdc3c: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x3fdc3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x3fdc40: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3fdc40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fdc44: 0x34843ec0  ori         $a0, $a0, 0x3EC0
    ctx->pc = 0x3fdc44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16064);
    // 0x3fdc48: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x3fdc48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x3fdc4c: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3FDC4Cu;
    SET_GPR_U32(ctx, 31, 0x3FDC54u);
    ctx->pc = 0x3FDC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FDC4Cu;
    // 0x3fdc50: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3FDC4Cu, 0x3FDC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FDC54u;
label_3fdc54:
    // 0x3fdc54: 0xae364e44  sw          $s6, 0x4E44($s1)
    ctx->pc = 0x3fdc54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20036), GPR_U32(ctx, 22));
    // 0x3fdc58: 0x16400009  bnez        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x3FDC58u;
    {
        const bool branch_taken_0x3fdc58 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FDC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FDC58u;
        // 0x3fdc5c: 0xae204e78  sw          $zero, 0x4E78($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20088), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fdc58) {
            ctx->pc = 0x3FDC80u;
            goto label_3fdc80;
        }
    }
    ctx->pc = 0x3FDC60u;
    // 0x3fdc60: 0x26244d2c  addiu       $a0, $s1, 0x4D2C
    ctx->pc = 0x3fdc60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 19756));
    // 0x3fdc64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3fdc64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fdc68: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3FDC68u;
    SET_GPR_U32(ctx, 31, 0x3FDC70u);
    ctx->pc = 0x3FDC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FDC68u;
    // 0x3fdc6c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3FDC68u, 0x3FDC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FDC70u;
label_3fdc70:
    // 0x3fdc70: 0xc0ff31a  jal         func_3FCC68
    ctx->pc = 0x3FDC70u;
    SET_GPR_U32(ctx, 31, 0x3FDC78u);
    ctx->pc = 0x3FDC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FDC70u;
    // 0x3fdc74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FCC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FCC68u, 0x3FDC70u, 0x3FDC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FDC78u;
label_3fdc78:
    // 0x3fdc78: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x3FDC78u;
    {
        const bool branch_taken_0x3fdc78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FDC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FDC78u;
        // 0x3fdc7c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fdc78) {
            ctx->pc = 0x3FDCC0u;
            goto label_3fdcc0;
        }
    }
    ctx->pc = 0x3FDC80u;
label_3fdc80:
    // 0x3fdc80: 0x3404cd2c  ori         $a0, $zero, 0xCD2C
    ctx->pc = 0x3fdc80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52524);
    // 0x3fdc84: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x3fdc84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x3fdc88: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3fdc88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fdc8c: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3FDC8Cu;
    SET_GPR_U32(ctx, 31, 0x3FDC94u);
    ctx->pc = 0x3FDC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FDC8Cu;
    // 0x3fdc90: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3FDC8Cu, 0x3FDC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FDC94u;
label_3fdc94:
    // 0x3fdc94: 0x3406ce4c  ori         $a2, $zero, 0xCE4C
    ctx->pc = 0x3fdc94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52812);
    // 0x3fdc98: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3fdc98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3fdc9c: 0x2063021  addu        $a2, $s0, $a2
    ctx->pc = 0x3fdc9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x3fdca0: 0xc0fe306  jal         func_3F8C18
    ctx->pc = 0x3FDCA0u;
    SET_GPR_U32(ctx, 31, 0x3FDCA8u);
    ctx->pc = 0x3FDCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FDCA0u;
    // 0x3fdca4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8C18u, 0x3FDCA0u, 0x3FDCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FDCA8u;
label_3fdca8:
    // 0x3fdca8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3fdca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3fdcac: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3FDCACu;
    {
        const bool branch_taken_0x3fdcac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3FDCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FDCACu;
        // 0x3fdcb0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fdcac) {
            ctx->pc = 0x3FDCC0u;
            goto label_3fdcc0;
        }
    }
    ctx->pc = 0x3FDCB4u;
    // 0x3fdcb4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3fdcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3fdcb8: 0xae224ebc  sw          $v0, 0x4EBC($s1)
    ctx->pc = 0x3fdcb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20156), GPR_U32(ctx, 2));
label_3fdcbc:
    // 0x3fdcbc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3fdcbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3fdcc0:
    // 0x3fdcc0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3fdcc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3fdcc4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3fdcc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3fdcc8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3fdcc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3fdccc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3fdcccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3fdcd0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3fdcd0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fdcd4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x3fdcd4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fdcd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fdcd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fdcdc: 0x3e00008  jr          $ra
    ctx->pc = 0x3FDCDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FDCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FDCDCu;
        // 0x3fdce0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FDCDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FDCE4u;
    // 0x3fdce4: 0x0  nop
    ctx->pc = 0x3fdce4u;
    // NOP
}
