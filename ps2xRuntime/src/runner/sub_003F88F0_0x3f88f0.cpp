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

// Function: sub_003F88F0
// Address: 0x3f88f0 - 0x3f8a80
void sub_003F88F0_0x3f88f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F88F0_0x3f88f0");
#endif

    switch (ctx->pc) {
        case 0x3f8930u: goto label_3f8930;
        case 0x3f8960u: goto label_3f8960;
        case 0x3f89b4u: goto label_3f89b4;
        case 0x3f8a08u: goto label_3f8a08;
        default: break;
    }

    ctx->pc = 0x3f88f0u;

    // 0x3f88f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3f88f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3f88f4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3f88f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3f88f8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3f88f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3f88fc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3f88fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8900: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3f8900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3f8904: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3f8904u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8908: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3f8908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3f890c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f890cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8910: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3f8910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3f8914: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x3f8914u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8918: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f8918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f891c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x3f891cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8920: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x3f8920u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8924: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f8924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8928: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3F8928u;
    SET_GPR_U32(ctx, 31, 0x3F8930u);
    ctx->pc = 0x3F892Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F8928u;
    // 0x3f892c: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F8928u, 0x3F8930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F8930u;
label_3f8930:
    // 0x3f8930: 0x3c056d69  lui         $a1, 0x6D69
    ctx->pc = 0x3f8930u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28009 << 16));
    // 0x3f8934: 0x12000047  beqz        $s0, . + 4 + (0x47 << 2)
    ctx->pc = 0x3F8934u;
    {
        const bool branch_taken_0x3f8934 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F8938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8934u;
        // 0x3f8938: 0x34a57373  ori         $a1, $a1, 0x7373 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29555);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8934) {
            ctx->pc = 0x3F8A54u;
            goto label_3f8a54;
        }
    }
    ctx->pc = 0x3F893Cu;
    // 0x3f893c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3f893cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3f8940: 0x3c056e66  lui         $a1, 0x6E66
    ctx->pc = 0x3f8940u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28262 << 16));
    // 0x3f8944: 0x34a56e64  ori         $a1, $a1, 0x6E64
    ctx->pc = 0x3f8944u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28260);
    // 0x3f8948: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x3f8948u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f894c: 0x18400041  blez        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x3F894Cu;
    {
        const bool branch_taken_0x3f894c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3F8950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F894Cu;
        // 0x3f8950: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f894c) {
            ctx->pc = 0x3F8A54u;
            goto label_3f8a54;
        }
    }
    ctx->pc = 0x3F8954u;
    // 0x3f8954: 0x24080060  addiu       $t0, $zero, 0x60
    ctx->pc = 0x3f8954u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x3f8958: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3f8958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3f895c: 0x0  nop
    ctx->pc = 0x3f895cu;
    // NOP
label_3f8960:
    // 0x3f8960: 0x682018  mult        $a0, $v1, $t0
    ctx->pc = 0x3f8960u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x3f8964: 0x24670001  addiu       $a3, $v1, 0x1
    ctx->pc = 0x3f8964u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3f8968: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x3f8968u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x3f896c: 0x24420114  addiu       $v0, $v0, 0x114
    ctx->pc = 0x3f896cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 276));
    // 0x3f8970: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x3f8970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3f8974: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x3f8974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3f8978: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x3f8978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3f897c: 0x14730030  bne         $v1, $s3, . + 4 + (0x30 << 2)
    ctx->pc = 0x3F897Cu;
    {
        const bool branch_taken_0x3f897c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x3F8980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F897Cu;
        // 0x3f8980: 0xe0182d  daddu       $v1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f897c) {
            ctx->pc = 0x3F8A40u;
            goto label_3f8a40;
        }
    }
    ctx->pc = 0x3F8984u;
    // 0x3f8984: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x3f8984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x3f8988: 0x1454002e  bne         $v0, $s4, . + 4 + (0x2E << 2)
    ctx->pc = 0x3F8988u;
    {
        const bool branch_taken_0x3f8988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x3F898Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8988u;
        // 0x3f898c: 0x66102a  slt         $v0, $v1, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8988) {
            ctx->pc = 0x3F8A44u;
            goto label_3f8a44;
        }
    }
    ctx->pc = 0x3F8990u;
    // 0x3f8990: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x3f8990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x3f8994: 0x1452002b  bne         $v0, $s2, . + 4 + (0x2B << 2)
    ctx->pc = 0x3F8994u;
    {
        const bool branch_taken_0x3f8994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x3F8998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8994u;
        // 0x3f8998: 0x66102a  slt         $v0, $v1, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8994) {
            ctx->pc = 0x3F8A44u;
            goto label_3f8a44;
        }
    }
    ctx->pc = 0x3F899Cu;
    // 0x3f899c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x3f899cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f89a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f89a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f89a4: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x3f89a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x3f89a8: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3f89a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3f89ac: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3F89ACu;
    {
        const bool branch_taken_0x3f89ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F89B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F89ACu;
        // 0x3f89b0: 0x24620060  addiu       $v0, $v1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f89ac) {
            ctx->pc = 0x3F8A08u;
            goto label_3f8a08;
        }
    }
    ctx->pc = 0x3F89B4u;
label_3f89b4:
    // 0x3f89b4: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x3f89b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3f89b8: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x3f89b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3f89bc: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x3f89bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3f89c0: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x3f89c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3f89c4: 0x68690017  ldl         $t1, 0x17($v1)
    ctx->pc = 0x3f89c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x3f89c8: 0x6c690010  ldr         $t1, 0x10($v1)
    ctx->pc = 0x3f89c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x3f89cc: 0x686a001f  ldl         $t2, 0x1F($v1)
    ctx->pc = 0x3f89ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x3f89d0: 0x6c6a0018  ldr         $t2, 0x18($v1)
    ctx->pc = 0x3f89d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x3f89d4: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x3f89d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f89d8: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x3f89d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f89dc: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x3f89dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f89e0: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x3f89e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f89e4: 0xb0890017  sdl         $t1, 0x17($a0)
    ctx->pc = 0x3f89e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f89e8: 0xb4890010  sdr         $t1, 0x10($a0)
    ctx->pc = 0x3f89e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f89ec: 0xb08a001f  sdl         $t2, 0x1F($a0)
    ctx->pc = 0x3f89ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f89f0: 0xb48a0018  sdr         $t2, 0x18($a0)
    ctx->pc = 0x3f89f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f89f4: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3f89f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3f89f8: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3F89F8u;
    {
        const bool branch_taken_0x3f89f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F89FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F89F8u;
        // 0x3f89fc: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f89f8) {
            ctx->pc = 0x3F89B4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f89b4;
        }
    }
    ctx->pc = 0x3F8A00u;
    // 0x3f8a00: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3F8A00u;
    {
        const bool branch_taken_0x3f8a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F8A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8A00u;
        // 0x3f8a04: 0x8e060008  lw          $a2, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8a00) {
            ctx->pc = 0x3F8A38u;
            goto label_3f8a38;
        }
    }
    ctx->pc = 0x3F8A08u;
label_3f8a08:
    // 0x3f8a08: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x3f8a08u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3f8a0c: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x3f8a0cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3f8a10: 0xdc690010  ld          $t1, 0x10($v1)
    ctx->pc = 0x3f8a10u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3f8a14: 0xdc6a0018  ld          $t2, 0x18($v1)
    ctx->pc = 0x3f8a14u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3f8a18: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x3f8a18u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
    // 0x3f8a1c: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x3f8a1cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
    // 0x3f8a20: 0xfc890010  sd          $t1, 0x10($a0)
    ctx->pc = 0x3f8a20u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 9));
    // 0x3f8a24: 0xfc8a0018  sd          $t2, 0x18($a0)
    ctx->pc = 0x3f8a24u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 10));
    // 0x3f8a28: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3f8a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3f8a2c: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3F8A2Cu;
    {
        const bool branch_taken_0x3f8a2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F8A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8A2Cu;
        // 0x3f8a30: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8a2c) {
            ctx->pc = 0x3F8A08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f8a08;
        }
    }
    ctx->pc = 0x3F8A34u;
    // 0x3f8a34: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x3f8a34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3f8a38:
    // 0x3f8a38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f8a38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8a3c: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x3f8a3cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3f8a40:
    // 0x3f8a40: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x3f8a40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_3f8a44:
    // 0x3f8a44: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F8A44u;
    {
        const bool branch_taken_0x3f8a44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f8a44) {
            ctx->pc = 0x3F8A48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F8A44u;
            // 0x3f8a48: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F8A58u;
            goto label_3f8a58;
        }
    }
    ctx->pc = 0x3F8A4Cu;
    // 0x3f8a4c: 0x54a0ffc4  bnel        $a1, $zero, . + 4 + (-0x3C << 2)
    ctx->pc = 0x3F8A4Cu;
    {
        const bool branch_taken_0x3f8a4c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f8a4c) {
            ctx->pc = 0x3F8A50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F8A4Cu;
            // 0x3f8a50: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F8960u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f8960;
        }
    }
    ctx->pc = 0x3F8A54u;
label_3f8a54:
    // 0x3f8a54: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3f8a54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3f8a58:
    // 0x3f8a58: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x3f8a58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8a5c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3f8a5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f8a60: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3f8a60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f8a64: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3f8a64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f8a68: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3f8a68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f8a6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f8a6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f8a70: 0x3e00008  jr          $ra
    ctx->pc = 0x3F8A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F8A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8A70u;
        // 0x3f8a74: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F8A70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F8A78u;
    // 0x3f8a78: 0x0  nop
    ctx->pc = 0x3f8a78u;
    // NOP
    // 0x3f8a7c: 0x0  nop
    ctx->pc = 0x3f8a7cu;
    // NOP
}
