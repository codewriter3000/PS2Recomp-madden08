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

// Function: sub_00770030
// Address: 0x770030 - 0x770130
void sub_00770030_0x770030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00770030_0x770030");
#endif

    switch (ctx->pc) {
        case 0x770050u: goto label_770050;
        case 0x770060u: goto label_770060;
        case 0x770074u: goto label_770074;
        case 0x77008cu: goto label_77008c;
        case 0x7700e4u: goto label_7700e4;
        default: break;
    }

    ctx->pc = 0x770030u;

    // 0x770030: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x770030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x770034: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x770034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x770038: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x770038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x77003c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x77003cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770040: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x770040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x770044: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x770044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x770048: 0xc1dbffa  jal         func_76FFE8
    ctx->pc = 0x770048u;
    SET_GPR_U32(ctx, 31, 0x770050u);
    ctx->pc = 0x77004Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770048u;
    // 0x77004c: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76FFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76FFE8u, 0x770048u, 0x770050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770050u;
label_770050:
    // 0x770050: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x770050u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770054: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x770054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770058: 0xc1f88d2  jal         func_7E2348
    ctx->pc = 0x770058u;
    SET_GPR_U32(ctx, 31, 0x770060u);
    ctx->pc = 0x77005Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770058u;
    // 0x77005c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2348u, 0x770058u, 0x770060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770060u;
label_770060:
    // 0x770060: 0x94450008  lhu         $a1, 0x8($v0)
    ctx->pc = 0x770060u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x770064: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x770064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770068: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x770068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x77006c: 0xc1f891c  jal         func_7E2470
    ctx->pc = 0x77006Cu;
    SET_GPR_U32(ctx, 31, 0x770074u);
    ctx->pc = 0x770070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77006Cu;
    // 0x770070: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2470u, 0x77006Cu, 0x770074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770074u;
label_770074:
    // 0x770074: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x770074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x770078: 0x721025  or          $v0, $v1, $s2
    ctx->pc = 0x770078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 18));
    // 0x77007c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x77007cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x770080: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x770080u;
    {
        const bool branch_taken_0x770080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x770084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770080u;
        // 0x770084: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770080) {
            ctx->pc = 0x7700E0u;
            goto label_7700e0;
        }
    }
    ctx->pc = 0x770088u;
    // 0x770088: 0x24620400  addiu       $v0, $v1, 0x400
    ctx->pc = 0x770088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1024));
label_77008c:
    // 0x77008c: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x77008cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x770090: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x770090u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x770094: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x770094u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x770098: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x770098u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x77009c: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x77009cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x7700a0: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x7700a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x7700a4: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x7700a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x7700a8: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x7700a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x7700ac: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x7700acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7700b0: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x7700b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7700b4: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x7700b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7700b8: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x7700b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7700bc: 0xb0870017  sdl         $a3, 0x17($a0)
    ctx->pc = 0x7700bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7700c0: 0xb4870010  sdr         $a3, 0x10($a0)
    ctx->pc = 0x7700c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7700c4: 0xb088001f  sdl         $t0, 0x1F($a0)
    ctx->pc = 0x7700c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7700c8: 0xb4880018  sdr         $t0, 0x18($a0)
    ctx->pc = 0x7700c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7700cc: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x7700ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x7700d0: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x7700D0u;
    {
        const bool branch_taken_0x7700d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7700D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7700D0u;
        // 0x7700d4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7700d0) {
            ctx->pc = 0x77008Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77008c;
        }
    }
    ctx->pc = 0x7700D8u;
    // 0x7700d8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7700D8u;
    {
        const bool branch_taken_0x7700d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7700DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7700D8u;
        // 0x7700dc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7700d8) {
            ctx->pc = 0x770114u;
            goto label_770114;
        }
    }
    ctx->pc = 0x7700E0u;
label_7700e0:
    // 0x7700e0: 0x24620400  addiu       $v0, $v1, 0x400
    ctx->pc = 0x7700e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1024));
label_7700e4:
    // 0x7700e4: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x7700e4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7700e8: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x7700e8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7700ec: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x7700ecu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7700f0: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x7700f0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x7700f4: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x7700f4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
    // 0x7700f8: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x7700f8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
    // 0x7700fc: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x7700fcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
    // 0x770100: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x770100u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x770104: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x770104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x770108: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x770108u;
    {
        const bool branch_taken_0x770108 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x77010Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770108u;
        // 0x77010c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770108) {
            ctx->pc = 0x7700E4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7700e4;
        }
    }
    ctx->pc = 0x770110u;
    // 0x770110: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x770110u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_770114:
    // 0x770114: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x770114u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x770118: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x770118u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77011c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x77011cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x770120: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x770120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x770124: 0x3e00008  jr          $ra
    ctx->pc = 0x770124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x770128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770124u;
        // 0x770128: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x770124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77012Cu;
    // 0x77012c: 0x0  nop
    ctx->pc = 0x77012cu;
    // NOP
}
