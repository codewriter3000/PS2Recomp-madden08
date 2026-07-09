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

// Function: sub_006BD940
// Address: 0x6bd940 - 0x6bda70
void sub_006BD940_0x6bd940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BD940_0x6bd940");
#endif

    switch (ctx->pc) {
        case 0x6bd990u: goto label_6bd990;
        case 0x6bd9d8u: goto label_6bd9d8;
        case 0x6bd9e0u: goto label_6bd9e0;
        default: break;
    }

    ctx->pc = 0x6bd940u;

    // 0x6bd940: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6bd940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6bd944: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bd944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bd948: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6bd948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6bd94c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x6bd94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x6bd950: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6bd950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd954: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6bd954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6bd958: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6bd958u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd95c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6bd95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6bd960: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6bd960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6bd964: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x6bd964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x6bd968: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6bd968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6bd96c: 0x9042208c  lbu         $v0, 0x208C($v0)
    ctx->pc = 0x6bd96cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8332)));
    // 0x6bd970: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6BD970u;
    {
        const bool branch_taken_0x6bd970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BD974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD970u;
        // 0x6bd974: 0x3c150091  lui         $s5, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd970) {
            ctx->pc = 0x6BD9B0u;
            goto label_6bd9b0;
        }
    }
    ctx->pc = 0x6BD978u;
    // 0x6bd978: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x6bd978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x6bd97c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6BD97Cu;
    {
        const bool branch_taken_0x6bd97c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BD980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD97Cu;
        // 0x6bd980: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd97c) {
            ctx->pc = 0x6BD9B4u;
            goto label_6bd9b4;
        }
    }
    ctx->pc = 0x6BD984u;
    // 0x6bd984: 0x2483208c  addiu       $v1, $a0, 0x208C
    ctx->pc = 0x6bd984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 8332));
    // 0x6bd988: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6bd988u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6bd98c: 0x0  nop
    ctx->pc = 0x6bd98cu;
    // NOP
label_6bd990:
    // 0x6bd990: 0x2a220005  slti        $v0, $s1, 0x5
    ctx->pc = 0x6bd990u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x6bd994: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6BD994u;
    {
        const bool branch_taken_0x6bd994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BD998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD994u;
        // 0x6bd998: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd994) {
            ctx->pc = 0x6BD9B0u;
            goto label_6bd9b0;
        }
    }
    ctx->pc = 0x6BD99Cu;
    // 0x6bd99c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x6bd99cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6bd9a0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6BD9A0u;
    {
        const bool branch_taken_0x6bd9a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BD9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD9A0u;
        // 0x6bd9a4: 0x30420080  andi        $v0, $v0, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd9a0) {
            ctx->pc = 0x6BD9B0u;
            goto label_6bd9b0;
        }
    }
    ctx->pc = 0x6BD9A8u;
    // 0x6bd9a8: 0x5040fff9  beql        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x6BD9A8u;
    {
        const bool branch_taken_0x6bd9a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6bd9a8) {
            ctx->pc = 0x6BD9ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BD9A8u;
            // 0x6bd9ac: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BD990u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bd990;
        }
    }
    ctx->pc = 0x6BD9B0u;
label_6bd9b0:
    // 0x6bd9b0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6bd9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6bd9b4:
    // 0x6bd9b4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x6bd9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6bd9b8: 0x2450c740  addiu       $s0, $v0, -0x38C0
    ctx->pc = 0x6bd9b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952768));
    // 0x6bd9bc: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x6bd9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x6bd9c0: 0x2614009c  addiu       $s4, $s0, 0x9C
    ctx->pc = 0x6bd9c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 156));
    // 0x6bd9c4: 0x718823  subu        $s1, $v1, $s1
    ctx->pc = 0x6bd9c4u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x6bd9c8: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x6bd9c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6bd9cc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6bd9ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6bd9d0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x6bd9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6bd9d4: 0x0  nop
    ctx->pc = 0x6bd9d4u;
    // NOP
label_6bd9d8:
    // 0x6bd9d8: 0xc1eb982  jal         func_7AE608
    ctx->pc = 0x6BD9D8u;
    SET_GPR_U32(ctx, 31, 0x6BD9E0u);
    ctx->pc = 0x6BD9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD9D8u;
    // 0x6bd9dc: 0x26a591c0  addiu       $a1, $s5, -0x6E40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294939072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE608u, 0x6BD9D8u, 0x6BD9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD9E0u;
label_6bd9e0:
    // 0x6bd9e0: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x6bd9e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6bd9e4: 0x92020009  lbu         $v0, 0x9($s0)
    ctx->pc = 0x6bd9e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x6bd9e8: 0x10510003  beq         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6BD9E8u;
    {
        const bool branch_taken_0x6bd9e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x6BD9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD9E8u;
        // 0x6bd9ec: 0x51102a  slt         $v0, $v0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd9e8) {
            ctx->pc = 0x6BD9F8u;
            goto label_6bd9f8;
        }
    }
    ctx->pc = 0x6BD9F0u;
    // 0x6bd9f0: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x6bd9f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd9f4: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x6bd9f4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_6bd9f8:
    // 0x6bd9f8: 0x54720010  bnel        $v1, $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x6BD9F8u;
    {
        const bool branch_taken_0x6bd9f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x6bd9f8) {
            ctx->pc = 0x6BD9FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BD9F8u;
            // 0x6bd9fc: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BDA3Cu;
            goto label_6bda3c;
        }
    }
    ctx->pc = 0x6BDA00u;
    // 0x6bda00: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bda00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bda04: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x6bda04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x6bda08: 0x532018  mult        $a0, $v0, $s3
    ctx->pc = 0x6bda08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6bda0c: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x6bda0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6bda10: 0x6a050007  ldl         $a1, 0x7($s0)
    ctx->pc = 0x6bda10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6bda14: 0x6e050000  ldr         $a1, 0x0($s0)
    ctx->pc = 0x6bda14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6bda18: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x6bda18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6bda1c: 0xb0451ff7  sdl         $a1, 0x1FF7($v0)
    ctx->pc = 0x6bda1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8183); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bda20: 0xb4451ff0  sdr         $a1, 0x1FF0($v0)
    ctx->pc = 0x6bda20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8176); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bda24: 0xac461ff8  sw          $a2, 0x1FF8($v0)
    ctx->pc = 0x6bda24u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8184), GPR_U32(ctx, 6));
    // 0x6bda28: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bda28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bda2c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x6bda2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x6bda30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6bda30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6bda34: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x6bda34u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    // 0x6bda38: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x6bda38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_6bda3c:
    // 0x6bda3c: 0x214102b  sltu        $v0, $s0, $s4
    ctx->pc = 0x6bda3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x6bda40: 0x5440ffe5  bnel        $v0, $zero, . + 4 + (-0x1B << 2)
    ctx->pc = 0x6BDA40u;
    {
        const bool branch_taken_0x6bda40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6bda40) {
            ctx->pc = 0x6BDA44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BDA40u;
            // 0x6bda44: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BD9D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bd9d8;
        }
    }
    ctx->pc = 0x6BDA48u;
    // 0x6bda48: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6bda48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6bda4c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6bda4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6bda50: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6bda50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6bda54: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6bda54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6bda58: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6bda58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bda5c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x6bda5cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6bda60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bda60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bda64: 0x3e00008  jr          $ra
    ctx->pc = 0x6BDA64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BDA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BDA64u;
        // 0x6bda68: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BDA64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BDA6Cu;
    // 0x6bda6c: 0x0  nop
    ctx->pc = 0x6bda6cu;
    // NOP
}
