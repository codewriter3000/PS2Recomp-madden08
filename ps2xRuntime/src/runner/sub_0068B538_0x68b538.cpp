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

// Function: sub_0068B538
// Address: 0x68b538 - 0x68b788
void sub_0068B538_0x68b538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068B538_0x68b538");
#endif

    switch (ctx->pc) {
        case 0x68b594u: goto label_68b594;
        case 0x68b5b0u: goto label_68b5b0;
        case 0x68b5e0u: goto label_68b5e0;
        default: break;
    }

    ctx->pc = 0x68b538u;

    // 0x68b538: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x68b538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x68b53c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68b53cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68b540: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x68b540u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b544: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x68b544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x68b548: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x68b548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x68b54c: 0x2442b5e0  addiu       $v0, $v0, -0x4A20
    ctx->pc = 0x68b54cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948320));
    // 0x68b550: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x68b550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x68b554: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x68b554u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b558: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x68b558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x68b55c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x68b55cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b560: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x68b560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x68b564: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x68b564u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b568: 0xa4440024  sh          $a0, 0x24($v0)
    ctx->pc = 0x68b568u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86B604u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86B604u, _value); } while (0);
    // 0x68b56c: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x68b56cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b570: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68b570u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68b574: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x68b574u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b578: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x68b578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b57c: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x68b57cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x68b580: 0x27a90014  addiu       $t1, $sp, 0x14
    ctx->pc = 0x68b580u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x68b584: 0x24a5c740  addiu       $a1, $a1, -0x38C0
    ctx->pc = 0x68b584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952768));
    // 0x68b588: 0x27aa0018  addiu       $t2, $sp, 0x18
    ctx->pc = 0x68b588u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x68b58c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68B58Cu;
    SET_GPR_U32(ctx, 31, 0x68B594u);
    ctx->pc = 0x68B590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68B58Cu;
    // 0x68b590: 0x24460020  addiu       $a2, $v0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68B58Cu, 0x68B594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B594u;
label_68b594:
    // 0x68b594: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x68b594u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68b598: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68b598u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68b59c: 0x24a5c798  addiu       $a1, $a1, -0x3868
    ctx->pc = 0x68b59cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952856));
    // 0x68b5a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x68b5a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b5a4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x68b5a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b5a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68B5A8u;
    SET_GPR_U32(ctx, 31, 0x68B5B0u);
    ctx->pc = 0x68B5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68B5A8u;
    // 0x68b5ac: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68B5A8u, 0x68B5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B5B0u;
label_68b5b0:
    // 0x68b5b0: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x68b5b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x68b5b4: 0x240203e8  addiu       $v0, $zero, 0x3E8
    ctx->pc = 0x68b5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x68b5b8: 0x240303e8  addiu       $v1, $zero, 0x3E8
    ctx->pc = 0x68b5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x68b5bc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x68B5BCu;
    {
        const bool branch_taken_0x68b5bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x68b5bc) {
            ctx->pc = 0x68B5C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68B5BCu;
            // 0x68b5c0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x68B5C4u;
            goto label_68b5c4;
        }
    }
    ctx->pc = 0x68B5C4u;
label_68b5c4:
    // 0x68b5c4: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x68b5c4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x68b5c8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x68b5c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x68b5cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x68b5ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b5d0: 0x3012  mflo        $a2
    ctx->pc = 0x68b5d0u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x68b5d4: 0x3810  mfhi        $a3
    ctx->pc = 0x68b5d4u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x68b5d8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x68B5D8u;
    SET_GPR_U32(ctx, 31, 0x68B5E0u);
    ctx->pc = 0x68B5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68B5D8u;
    // 0x68b5dc: 0x24a585d0  addiu       $a1, $a1, -0x7A30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x68B5D8u, 0x68B5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B5E0u;
label_68b5e0:
    // 0x68b5e0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x68b5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x68b5e4: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x68b5e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x68b5e8: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x68B5E8u;
    {
        const bool branch_taken_0x68b5e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68B5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B5E8u;
        // 0x68b5ec: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68b5e8) {
            ctx->pc = 0x68B750u;
            goto label_68b750;
        }
    }
    ctx->pc = 0x68B5F0u;
    // 0x68b5f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x68b5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x68b5f4: 0x2442c800  addiu       $v0, $v0, -0x3800
    ctx->pc = 0x68b5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952960));
    // 0x68b5f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x68b5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x68b5fc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x68b5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x68b600: 0x800008  jr          $a0
    ctx->pc = 0x68B600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x68B608u: goto label_68b608;
            case 0x68B638u: goto label_68b638;
            case 0x68B660u: goto label_68b660;
            case 0x68B690u: goto label_68b690;
            case 0x68B6B0u: goto label_68b6b0;
            case 0x68B6E0u: goto label_68b6e0;
            case 0x68B718u: goto label_68b718;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68B600u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x68B608u;
label_68b608:
    // 0x68b608: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x68b608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x68b60c: 0x244685d8  addiu       $a2, $v0, -0x7A28
    ctx->pc = 0x68b60cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936024));
    // 0x68b610: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x68b610u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x68b614: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x68b614u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x68b618: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x68b618u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x9085DCu));
    // 0x68b61c: 0x80c50005  lb          $a1, 0x5($a2)
    ctx->pc = 0x68b61cu;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x9085DDu));
    // 0x68b620: 0xaa630003  swl         $v1, 0x3($s3)
    ctx->pc = 0x68b620u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x68b624: 0xba630000  swr         $v1, 0x0($s3)
    ctx->pc = 0x68b624u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x68b628: 0xa2640004  sb          $a0, 0x4($s3)
    ctx->pc = 0x68b628u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x68b62c: 0xa2650005  sb          $a1, 0x5($s3)
    ctx->pc = 0x68b62cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x68b630: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x68B630u;
    {
        const bool branch_taken_0x68b630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68B634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B630u;
        // 0x68b634: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68b630) {
            ctx->pc = 0x68B76Cu;
            goto label_68b76c;
        }
    }
    ctx->pc = 0x68B638u;
label_68b638:
    // 0x68b638: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x68b638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x68b63c: 0x244685e0  addiu       $a2, $v0, -0x7A20
    ctx->pc = 0x68b63cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936032));
    // 0x68b640: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x68b640u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x68b644: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x68b644u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x68b648: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x68b648u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x9085E4u));
    // 0x68b64c: 0xaa630003  swl         $v1, 0x3($s3)
    ctx->pc = 0x68b64cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x68b650: 0xba630000  swr         $v1, 0x0($s3)
    ctx->pc = 0x68b650u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x68b654: 0xa2640004  sb          $a0, 0x4($s3)
    ctx->pc = 0x68b654u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x68b658: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x68B658u;
    {
        const bool branch_taken_0x68b658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68B65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B658u;
        // 0x68b65c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68b658) {
            ctx->pc = 0x68B76Cu;
            goto label_68b76c;
        }
    }
    ctx->pc = 0x68B660u;
label_68b660:
    // 0x68b660: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x68b660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x68b664: 0x2446c7e0  addiu       $a2, $v0, -0x3820
    ctx->pc = 0x68b664u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952928));
    // 0x68b668: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x68b668u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x68b66c: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x68b66cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x68b670: 0x88c4000b  lwl         $a0, 0xB($a2)
    ctx->pc = 0x68b670u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x68b674: 0x98c40008  lwr         $a0, 0x8($a2)
    ctx->pc = 0x68b674u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x68b678: 0xb2630007  sdl         $v1, 0x7($s3)
    ctx->pc = 0x68b678u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x68b67c: 0xb6630000  sdr         $v1, 0x0($s3)
    ctx->pc = 0x68b67cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x68b680: 0xaa64000b  swl         $a0, 0xB($s3)
    ctx->pc = 0x68b680u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x68b684: 0xba640008  swr         $a0, 0x8($s3)
    ctx->pc = 0x68b684u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x68b688: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x68B688u;
    {
        const bool branch_taken_0x68b688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68B68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B688u;
        // 0x68b68c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68b688) {
            ctx->pc = 0x68B76Cu;
            goto label_68b76c;
        }
    }
    ctx->pc = 0x68B690u;
label_68b690:
    // 0x68b690: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x68b690u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x68b694: 0x244685e8  addiu       $a2, $v0, -0x7A18
    ctx->pc = 0x68b694u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936040));
    // 0x68b698: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x68b698u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x68b69c: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x68b69cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x68b6a0: 0xb2630007  sdl         $v1, 0x7($s3)
    ctx->pc = 0x68b6a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x68b6a4: 0xb6630000  sdr         $v1, 0x0($s3)
    ctx->pc = 0x68b6a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x68b6a8: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x68B6A8u;
    {
        const bool branch_taken_0x68b6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68B6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B6A8u;
        // 0x68b6ac: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68b6a8) {
            ctx->pc = 0x68B76Cu;
            goto label_68b76c;
        }
    }
    ctx->pc = 0x68B6B0u;
label_68b6b0:
    // 0x68b6b0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x68b6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x68b6b4: 0x244685f0  addiu       $a2, $v0, -0x7A10
    ctx->pc = 0x68b6b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936048));
    // 0x68b6b8: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x68b6b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x68b6bc: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x68b6bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x68b6c0: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x68b6c0u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x9085F4u));
    // 0x68b6c4: 0x80c50005  lb          $a1, 0x5($a2)
    ctx->pc = 0x68b6c4u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x9085F5u));
    // 0x68b6c8: 0xaa630003  swl         $v1, 0x3($s3)
    ctx->pc = 0x68b6c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x68b6cc: 0xba630000  swr         $v1, 0x0($s3)
    ctx->pc = 0x68b6ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x68b6d0: 0xa2640004  sb          $a0, 0x4($s3)
    ctx->pc = 0x68b6d0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x68b6d4: 0xa2650005  sb          $a1, 0x5($s3)
    ctx->pc = 0x68b6d4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x68b6d8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x68B6D8u;
    {
        const bool branch_taken_0x68b6d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68B6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B6D8u;
        // 0x68b6dc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68b6d8) {
            ctx->pc = 0x68B76Cu;
            goto label_68b76c;
        }
    }
    ctx->pc = 0x68B6E0u;
label_68b6e0:
    // 0x68b6e0: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x68b6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x68b6e4: 0x2446c7f0  addiu       $a2, $v0, -0x3810
    ctx->pc = 0x68b6e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952944));
    // 0x68b6e8: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x68b6e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x68b6ec: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x68b6ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x68b6f0: 0x80c40008  lb          $a0, 0x8($a2)
    ctx->pc = 0x68b6f0u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x8DC7F8u));
    // 0x68b6f4: 0x80c50009  lb          $a1, 0x9($a2)
    ctx->pc = 0x68b6f4u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8DC7F9u));
    // 0x68b6f8: 0xb2630007  sdl         $v1, 0x7($s3)
    ctx->pc = 0x68b6f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x68b6fc: 0xb6630000  sdr         $v1, 0x0($s3)
    ctx->pc = 0x68b6fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x68b700: 0xa2640008  sb          $a0, 0x8($s3)
    ctx->pc = 0x68b700u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x68b704: 0xa2650009  sb          $a1, 0x9($s3)
    ctx->pc = 0x68b704u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 9), (uint8_t)GPR_U32(ctx, 5));
    // 0x68b708: 0x80c3000a  lb          $v1, 0xA($a2)
    ctx->pc = 0x68b708u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8DC7FAu));
    // 0x68b70c: 0xa263000a  sb          $v1, 0xA($s3)
    ctx->pc = 0x68b70cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x68b710: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x68B710u;
    {
        const bool branch_taken_0x68b710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68B714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B710u;
        // 0x68b714: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68b710) {
            ctx->pc = 0x68B76Cu;
            goto label_68b76c;
        }
    }
    ctx->pc = 0x68B718u;
label_68b718:
    // 0x68b718: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x68b718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x68b71c: 0x244685f8  addiu       $a2, $v0, -0x7A08
    ctx->pc = 0x68b71cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936056));
    // 0x68b720: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x68b720u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x68b724: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x68b724u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x68b728: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x68b728u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x9085FCu));
    // 0x68b72c: 0x80c50005  lb          $a1, 0x5($a2)
    ctx->pc = 0x68b72cu;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x9085FDu));
    // 0x68b730: 0xaa630003  swl         $v1, 0x3($s3)
    ctx->pc = 0x68b730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x68b734: 0xba630000  swr         $v1, 0x0($s3)
    ctx->pc = 0x68b734u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x68b738: 0xa2640004  sb          $a0, 0x4($s3)
    ctx->pc = 0x68b738u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x68b73c: 0xa2650005  sb          $a1, 0x5($s3)
    ctx->pc = 0x68b73cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x68b740: 0x80c30006  lb          $v1, 0x6($a2)
    ctx->pc = 0x68b740u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x9085FEu));
    // 0x68b744: 0xa2630006  sb          $v1, 0x6($s3)
    ctx->pc = 0x68b744u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x68b748: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x68B748u;
    {
        const bool branch_taken_0x68b748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68B74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B748u;
        // 0x68b74c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68b748) {
            ctx->pc = 0x68B76Cu;
            goto label_68b76c;
        }
    }
    ctx->pc = 0x68B750u;
label_68b750:
    // 0x68b750: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x68b750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x68b754: 0x24468600  addiu       $a2, $v0, -0x7A00
    ctx->pc = 0x68b754u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936064));
    // 0x68b758: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x68b758u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x68b75c: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x68b75cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x68b760: 0xb2630007  sdl         $v1, 0x7($s3)
    ctx->pc = 0x68b760u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x68b764: 0xb6630000  sdr         $v1, 0x0($s3)
    ctx->pc = 0x68b764u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x68b768: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x68b768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_68b76c:
    // 0x68b76c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x68b76cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x68b770: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x68b770u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68b774: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x68b774u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68b778: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x68b778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68b77c: 0x3e00008  jr          $ra
    ctx->pc = 0x68B77Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68B780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B77Cu;
        // 0x68b780: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68B77Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68B784u;
    // 0x68b784: 0x0  nop
    ctx->pc = 0x68b784u;
    // NOP
}
