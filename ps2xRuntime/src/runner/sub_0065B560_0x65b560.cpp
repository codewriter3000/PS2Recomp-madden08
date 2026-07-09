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

// Function: sub_0065B560
// Address: 0x65b560 - 0x65bb58
void sub_0065B560_0x65b560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0065B560_0x65b560");
#endif

    switch (ctx->pc) {
        case 0x65b5dcu: goto label_65b5dc;
        case 0x65b5f8u: goto label_65b5f8;
        case 0x65b60cu: goto label_65b60c;
        case 0x65b628u: goto label_65b628;
        case 0x65b638u: goto label_65b638;
        case 0x65b688u: goto label_65b688;
        case 0x65b6d4u: goto label_65b6d4;
        case 0x65b6e8u: goto label_65b6e8;
        case 0x65b6f4u: goto label_65b6f4;
        case 0x65b714u: goto label_65b714;
        case 0x65b778u: goto label_65b778;
        case 0x65b794u: goto label_65b794;
        case 0x65b7f4u: goto label_65b7f4;
        case 0x65b800u: goto label_65b800;
        case 0x65b808u: goto label_65b808;
        case 0x65b824u: goto label_65b824;
        case 0x65b848u: goto label_65b848;
        case 0x65b8a4u: goto label_65b8a4;
        case 0x65b8d8u: goto label_65b8d8;
        case 0x65b8f4u: goto label_65b8f4;
        case 0x65b90cu: goto label_65b90c;
        case 0x65b940u: goto label_65b940;
        case 0x65b958u: goto label_65b958;
        case 0x65b974u: goto label_65b974;
        case 0x65b998u: goto label_65b998;
        case 0x65ba20u: goto label_65ba20;
        case 0x65ba44u: goto label_65ba44;
        case 0x65ba60u: goto label_65ba60;
        case 0x65ba6cu: goto label_65ba6c;
        case 0x65baa0u: goto label_65baa0;
        case 0x65bb04u: goto label_65bb04;
        case 0x65bb28u: goto label_65bb28;
        default: break;
    }

    ctx->pc = 0x65b560u;

    // 0x65b560: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x65b560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x65b564: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65b564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65b568: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x65b568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x65b56c: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x65b56cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x65b570: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x65b570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x65b574: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65b574u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65b578: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x65b578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x65b57c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x65b57cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b580: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x65b580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x65b584: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x65b584u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b588: 0x244a9ed0  addiu       $t2, $v0, -0x6130
    ctx->pc = 0x65b588u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x65b58c: 0x69440007  ldl         $a0, 0x7($t2)
    ctx->pc = 0x65b58cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x65b590: 0x6d440000  ldr         $a0, 0x0($t2)
    ctx->pc = 0x65b590u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x65b594: 0x6946000f  ldl         $a2, 0xF($t2)
    ctx->pc = 0x65b594u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x65b598: 0x6d460008  ldr         $a2, 0x8($t2)
    ctx->pc = 0x65b598u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x65b59c: 0x69490017  ldl         $t1, 0x17($t2)
    ctx->pc = 0x65b59cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x65b5a0: 0x6d490010  ldr         $t1, 0x10($t2)
    ctx->pc = 0x65b5a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x65b5a4: 0xb3a40007  sdl         $a0, 0x7($sp)
    ctx->pc = 0x65b5a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b5a8: 0xb7a40000  sdr         $a0, 0x0($sp)
    ctx->pc = 0x65b5a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b5ac: 0xb3a6000f  sdl         $a2, 0xF($sp)
    ctx->pc = 0x65b5acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b5b0: 0xb7a60008  sdr         $a2, 0x8($sp)
    ctx->pc = 0x65b5b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b5b4: 0xb3a90017  sdl         $t1, 0x17($sp)
    ctx->pc = 0x65b5b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b5b8: 0xb7a90010  sdr         $t1, 0x10($sp)
    ctx->pc = 0x65b5b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b5bc: 0x8d440018  lw          $a0, 0x18($t2)
    ctx->pc = 0x65b5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x65b5c0: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x65b5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x65b5c4: 0x24a5b740  addiu       $a1, $a1, -0x48C0
    ctx->pc = 0x65b5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948672));
    // 0x65b5c8: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x65b5c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65b5cc: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x65b5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x65b5d0: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x65b5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x65b5d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65B5D4u;
    SET_GPR_U32(ctx, 31, 0x65B5DCu);
    ctx->pc = 0x65B5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B5D4u;
    // 0x65b5d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65B5D4u, 0x65B5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B5DCu;
label_65b5dc:
    // 0x65b5dc: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x65b5dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x65b5e0: 0x2404003a  addiu       $a0, $zero, 0x3A
    ctx->pc = 0x65b5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x65b5e4: 0x8fa90020  lw          $t1, 0x20($sp)
    ctx->pc = 0x65b5e4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65b5e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x65b5e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b5ec: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x65b5ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x65b5f0: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x65B5F0u;
    SET_GPR_U32(ctx, 31, 0x65B5F8u);
    ctx->pc = 0x65B5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B5F0u;
    // 0x65b5f4: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x65B5F0u, 0x65B5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B5F8u;
label_65b5f8:
    // 0x65b5f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65b5f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b5fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65b5fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b600: 0x27a50024  addiu       $a1, $sp, 0x24
    ctx->pc = 0x65b600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x65b604: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x65B604u;
    SET_GPR_U32(ctx, 31, 0x65B60Cu);
    ctx->pc = 0x65B608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B604u;
    // 0x65b608: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x65B604u, 0x65B60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B60Cu;
label_65b60c:
    // 0x65b60c: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x65B60Cu;
    {
        const bool branch_taken_0x65b60c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B60Cu;
        // 0x65b610: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b60c) {
            ctx->pc = 0x65B638u;
            goto label_65b638;
        }
    }
    ctx->pc = 0x65B614u;
    // 0x65b614: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65b614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b618: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x65b618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x65b61c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x65b61cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x65b620: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x65B620u;
    SET_GPR_U32(ctx, 31, 0x65B628u);
    ctx->pc = 0x65B624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B620u;
    // 0x65b624: 0xafb00018  sw          $s0, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x65B620u, 0x65B628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B628u;
label_65b628:
    // 0x65b628: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x65b628u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x65b62c: 0x2404003a  addiu       $a0, $zero, 0x3A
    ctx->pc = 0x65b62cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x65b630: 0xc197db4  jal         func_65F6D0
    ctx->pc = 0x65B630u;
    SET_GPR_U32(ctx, 31, 0x65B638u);
    ctx->pc = 0x65B634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B630u;
    // 0x65b634: 0x24057fff  addiu       $a1, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F6D0u, 0x65B630u, 0x65B638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B638u;
label_65b638:
    // 0x65b638: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x65b638u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65b63c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x65b63cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65b640: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x65b640u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65b644: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x65b644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65b648: 0x3e00008  jr          $ra
    ctx->pc = 0x65B648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65B64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B648u;
        // 0x65b64c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65B648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65B650u;
    // 0x65b650: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x65b650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x65b654: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x65b654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x65b658: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x65b658u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b65c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x65b65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x65b660: 0x2622fff6  addiu       $v0, $s1, -0xA
    ctx->pc = 0x65b660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967286));
    // 0x65b664: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x65b664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x65b668: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x65b668u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x65b66c: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x65B66Cu;
    {
        const bool branch_taken_0x65b66c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B66Cu;
        // 0x65b670: 0xffbf0070  sd          $ra, 0x70($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b66c) {
            ctx->pc = 0x65B794u;
            goto label_65b794;
        }
    }
    ctx->pc = 0x65B674u;
    // 0x65b674: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x65b674u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65b678: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65b678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b67c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65b67cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b680: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65B680u;
    SET_GPR_U32(ctx, 31, 0x65B688u);
    ctx->pc = 0x65B684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B680u;
    // 0x65b684: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65B680u, 0x65B688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B688u;
label_65b688:
    // 0x65b688: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x65b688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x65b68c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x65b68cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x65b690: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x65b690u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x65b694: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65b694u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65b698: 0x240203e0  addiu       $v0, $zero, 0x3E0
    ctx->pc = 0x65b698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x65b69c: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x65b69cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x65b6a0: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x65b6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x65b6a4: 0x24a5b768  addiu       $a1, $a1, -0x4898
    ctx->pc = 0x65b6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948712));
    // 0x65b6a8: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x65b6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x65b6ac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x65b6acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b6b0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x65b6b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x65b6b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65b6b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b6b8: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x65b6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x65b6bc: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x65b6bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x65b6c0: 0x27a80064  addiu       $t0, $sp, 0x64
    ctx->pc = 0x65b6c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x65b6c4: 0x27a90030  addiu       $t1, $sp, 0x30
    ctx->pc = 0x65b6c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x65b6c8: 0x27aa0068  addiu       $t2, $sp, 0x68
    ctx->pc = 0x65b6c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x65b6cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65B6CCu;
    SET_GPR_U32(ctx, 31, 0x65B6D4u);
    ctx->pc = 0x65B6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B6CCu;
    // 0x65b6d0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65B6CCu, 0x65B6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B6D4u;
label_65b6d4:
    // 0x65b6d4: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x65B6D4u;
    {
        const bool branch_taken_0x65b6d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65B6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B6D4u;
        // 0x65b6d8: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b6d4) {
            ctx->pc = 0x65B784u;
            goto label_65b784;
        }
    }
    ctx->pc = 0x65B6DCu;
    // 0x65b6dc: 0x3c12008c  lui         $s2, 0x8C
    ctx->pc = 0x65b6dcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)140 << 16));
    // 0x65b6e0: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x65b6e0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x65b6e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65b6e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65b6e8:
    // 0x65b6e8: 0x26454d78  addiu       $a1, $s2, 0x4D78
    ctx->pc = 0x65b6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 19832));
    // 0x65b6ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65B6ECu;
    SET_GPR_U32(ctx, 31, 0x65B6F4u);
    ctx->pc = 0x65B6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B6ECu;
    // 0x65b6f0: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65B6ECu, 0x65B6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B6F4u;
label_65b6f4:
    // 0x65b6f4: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x65B6F4u;
    {
        const bool branch_taken_0x65b6f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65B6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B6F4u;
        // 0x65b6f8: 0x8fa60064  lw          $a2, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b6f4) {
            ctx->pc = 0x65B780u;
            goto label_65b780;
        }
    }
    ctx->pc = 0x65B6FCu;
    // 0x65b6fc: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x65b6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x65b700: 0x93a70030  lbu         $a3, 0x30($sp)
    ctx->pc = 0x65b700u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65b704: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x65b704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b708: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x65b708u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x65b70c: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x65B70Cu;
    SET_GPR_U32(ctx, 31, 0x65B714u);
    ctx->pc = 0x65B710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B70Cu;
    // 0x65b710: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x65B70Cu, 0x65B714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B714u;
label_65b714:
    // 0x65b714: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x65B714u;
    {
        const bool branch_taken_0x65b714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B714u;
        // 0x65b718: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b714) {
            ctx->pc = 0x65B6E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65b6e8;
        }
    }
    ctx->pc = 0x65B71Cu;
    // 0x65b71c: 0x26069ed0  addiu       $a2, $s0, -0x6130
    ctx->pc = 0x65b71cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942416));
    // 0x65b720: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x65b720u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x65b724: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x65b724u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x65b728: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x65b728u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x65b72c: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x65b72cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x65b730: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x65b730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x65b734: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x65b734u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x65b738: 0xb3a30047  sdl         $v1, 0x47($sp)
    ctx->pc = 0x65b738u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b73c: 0xb7a30040  sdr         $v1, 0x40($sp)
    ctx->pc = 0x65b73cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b740: 0xb3a4004f  sdl         $a0, 0x4F($sp)
    ctx->pc = 0x65b740u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b744: 0xb7a40048  sdr         $a0, 0x48($sp)
    ctx->pc = 0x65b744u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b748: 0xb3a50057  sdl         $a1, 0x57($sp)
    ctx->pc = 0x65b748u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b74c: 0xb7a50050  sdr         $a1, 0x50($sp)
    ctx->pc = 0x65b74cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b750: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x65b750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x65b754: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x65b754u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
    // 0x65b758: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x65b758u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x65b75c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x65b75cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x65b760: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x65b760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x65b764: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x65b764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65b768: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x65b768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x65b76c: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x65b76cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x65b770: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x65B770u;
    SET_GPR_U32(ctx, 31, 0x65B778u);
    ctx->pc = 0x65B774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B770u;
    // 0x65b774: 0xafb10040  sw          $s1, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x65B770u, 0x65B778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B778u;
label_65b778:
    // 0x65b778: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x65B778u;
    {
        const bool branch_taken_0x65b778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B778u;
        // 0x65b77c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b778) {
            ctx->pc = 0x65B6E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65b6e8;
        }
    }
    ctx->pc = 0x65B780u;
label_65b780:
    // 0x65b780: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x65b780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_65b784:
    // 0x65b784: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x65B784u;
    {
        const bool branch_taken_0x65b784 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B784u;
        // 0x65b788: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b784) {
            ctx->pc = 0x65B798u;
            goto label_65b798;
        }
    }
    ctx->pc = 0x65B78Cu;
    // 0x65b78c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x65B78Cu;
    SET_GPR_U32(ctx, 31, 0x65B794u);
    ctx->pc = 0x65B790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B78Cu;
    // 0x65b790: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x65B78Cu, 0x65B794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B794u;
label_65b794:
    // 0x65b794: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x65b794u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_65b798:
    // 0x65b798: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x65b798u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65b79c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x65b79cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65b7a0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x65b7a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65b7a4: 0x3e00008  jr          $ra
    ctx->pc = 0x65B7A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65B7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B7A4u;
        // 0x65b7a8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65B7A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65B7ACu;
    // 0x65b7ac: 0x0  nop
    ctx->pc = 0x65b7acu;
    // NOP
    // 0x65b7b0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x65b7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x65b7b4: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x65b7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x65b7b8: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x65b7b8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b7bc: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x65b7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x65b7c0: 0x26c2ffef  addiu       $v0, $s6, -0x11
    ctx->pc = 0x65b7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967279));
    // 0x65b7c4: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x65b7c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x65b7c8: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x65b7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x65b7cc: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x65b7ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x65b7d0: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x65b7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x65b7d4: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x65b7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x65b7d8: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x65b7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x65b7dc: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x65b7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x65b7e0: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x65b7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x65b7e4: 0x10400070  beqz        $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x65B7E4u;
    {
        const bool branch_taken_0x65b7e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B7E4u;
        // 0x65b7e8: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b7e4) {
            ctx->pc = 0x65B9A8u;
            goto label_65b9a8;
        }
    }
    ctx->pc = 0x65B7ECu;
    // 0x65b7ec: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x65B7ECu;
    SET_GPR_U32(ctx, 31, 0x65B7F4u);
    ctx->pc = 0x65B7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B7ECu;
    // 0x65b7f0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x65B7ECu, 0x65B7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B7F4u;
label_65b7f4:
    // 0x65b7f4: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x65b7f4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b7f8: 0x12e0006b  beqz        $s7, . + 4 + (0x6B << 2)
    ctx->pc = 0x65B7F8u;
    {
        const bool branch_taken_0x65b7f8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B7F8u;
        // 0x65b7fc: 0x3c1e008c  lui         $fp, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b7f8) {
            ctx->pc = 0x65B9A8u;
            goto label_65b9a8;
        }
    }
    ctx->pc = 0x65B800u;
label_65b800:
    // 0x65b800: 0xc194700  jal         func_651C00
    ctx->pc = 0x65B800u;
    SET_GPR_U32(ctx, 31, 0x65B808u);
    ctx->pc = 0x65B804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B800u;
    // 0x65b804: 0x3284ffff  andi        $a0, $s4, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x65B800u, 0x65B808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B808u;
label_65b808:
    // 0x65b808: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x65b808u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b80c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65b80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b810: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65b810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65b814: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x65b814u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x65b818: 0x2445b828  addiu       $a1, $v0, -0x47D8
    ctx->pc = 0x65b818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948904));
    // 0x65b81c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65B81Cu;
    SET_GPR_U32(ctx, 31, 0x65B824u);
    ctx->pc = 0x65B820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B81Cu;
    // 0x65b820: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65B81Cu, 0x65B824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B824u;
label_65b824:
    // 0x65b824: 0x5440005d  bnel        $v0, $zero, . + 4 + (0x5D << 2)
    ctx->pc = 0x65B824u;
    {
        const bool branch_taken_0x65b824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x65b824) {
            ctx->pc = 0x65B828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65B824u;
            // 0x65b828: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65B99Cu;
            goto label_65b99c;
        }
    }
    ctx->pc = 0x65B82Cu;
    // 0x65b82c: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x65b82cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65b830: 0x24040035  addiu       $a0, $zero, 0x35
    ctx->pc = 0x65b830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x65b834: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x65b834u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b838: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x65b838u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x65b83c: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x65b83cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x65b840: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x65B840u;
    SET_GPR_U32(ctx, 31, 0x65B848u);
    ctx->pc = 0x65B844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B840u;
    // 0x65b844: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x65B840u, 0x65B848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B848u;
label_65b848:
    // 0x65b848: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x65b848u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b84c: 0x12a00052  beqz        $s5, . + 4 + (0x52 << 2)
    ctx->pc = 0x65B84Cu;
    {
        const bool branch_taken_0x65b84c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B84Cu;
        // 0x65b850: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b84c) {
            ctx->pc = 0x65B998u;
            goto label_65b998;
        }
    }
    ctx->pc = 0x65B854u;
    // 0x65b854: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x65b854u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65b858: 0x24499ed0  addiu       $t1, $v0, -0x6130
    ctx->pc = 0x65b858u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x65b85c: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x65b85cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x65b860: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x65b860u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x65b864: 0x6927000f  ldl         $a3, 0xF($t1)
    ctx->pc = 0x65b864u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x65b868: 0x6d270008  ldr         $a3, 0x8($t1)
    ctx->pc = 0x65b868u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x65b86c: 0x69280017  ldl         $t0, 0x17($t1)
    ctx->pc = 0x65b86cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x65b870: 0x6d280010  ldr         $t0, 0x10($t1)
    ctx->pc = 0x65b870u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x65b874: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x65b874u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b878: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x65b878u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b87c: 0xb3a7000f  sdl         $a3, 0xF($sp)
    ctx->pc = 0x65b87cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b880: 0xb7a70008  sdr         $a3, 0x8($sp)
    ctx->pc = 0x65b880u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b884: 0xb3a80017  sdl         $t0, 0x17($sp)
    ctx->pc = 0x65b884u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b888: 0xb7a80010  sdr         $t0, 0x10($sp)
    ctx->pc = 0x65b888u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b88c: 0x8d230018  lw          $v1, 0x18($t1)
    ctx->pc = 0x65b88cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x65b890: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x65b890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x65b894: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65b894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b898: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65b898u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b89c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65B89Cu;
    SET_GPR_U32(ctx, 31, 0x65B8A4u);
    ctx->pc = 0x65B8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B89Cu;
    // 0x65b8a0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65B89Cu, 0x65B8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B8A4u;
label_65b8a4:
    // 0x65b8a4: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x65b8a4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x65b8a8: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x65b8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x65b8ac: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x65b8acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x65b8b0: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x65b8b0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x65b8b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65b8b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b8b8: 0xafb20028  sw          $s2, 0x28($sp)
    ctx->pc = 0x65b8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 18));
    // 0x65b8bc: 0x2465b860  addiu       $a1, $v1, -0x47A0
    ctx->pc = 0x65b8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948960));
    // 0x65b8c0: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x65b8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x65b8c4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x65b8c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b8c8: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x65b8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x65b8cc: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x65b8ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x65b8d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65B8D0u;
    SET_GPR_U32(ctx, 31, 0x65B8D8u);
    ctx->pc = 0x65B8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B8D0u;
    // 0x65b8d4: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65B8D0u, 0x65B8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B8D8u;
label_65b8d8:
    // 0x65b8d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65b8d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b8dc: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x65B8DCu;
    {
        const bool branch_taken_0x65b8dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x65B8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B8DCu;
        // 0x65b8e0: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b8dc) {
            ctx->pc = 0x65B8FCu;
            goto label_65b8fc;
        }
    }
    ctx->pc = 0x65B8E4u;
    // 0x65b8e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65b8e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b8e8: 0x27c54d78  addiu       $a1, $fp, 0x4D78
    ctx->pc = 0x65b8e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 19832));
    // 0x65b8ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65B8ECu;
    SET_GPR_U32(ctx, 31, 0x65B8F4u);
    ctx->pc = 0x65B8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B8ECu;
    // 0x65b8f0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65B8ECu, 0x65B8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B8F4u;
label_65b8f4:
    // 0x65b8f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65b8f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b8f8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x65b8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_65b8fc:
    // 0x65b8fc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x65B8FCu;
    {
        const bool branch_taken_0x65b8fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x65b8fc) {
            ctx->pc = 0x65B90Cu;
            goto label_65b90c;
        }
    }
    ctx->pc = 0x65B904u;
    // 0x65b904: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x65B904u;
    SET_GPR_U32(ctx, 31, 0x65B90Cu);
    ctx->pc = 0x65B908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B904u;
    // 0x65b908: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x65B904u, 0x65B90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B90Cu;
label_65b90c:
    // 0x65b90c: 0x56000023  bnel        $s0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x65B90Cu;
    {
        const bool branch_taken_0x65b90c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x65b90c) {
            ctx->pc = 0x65B910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65B90Cu;
            // 0x65b910: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65B99Cu;
            goto label_65b99c;
        }
    }
    ctx->pc = 0x65B914u;
    // 0x65b914: 0x3c07008d  lui         $a3, 0x8D
    ctx->pc = 0x65b914u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)141 << 16));
    // 0x65b918: 0xafb20028  sw          $s2, 0x28($sp)
    ctx->pc = 0x65b918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 18));
    // 0x65b91c: 0x24e5b8c0  addiu       $a1, $a3, -0x4740
    ctx->pc = 0x65b91cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294949056));
    // 0x65b920: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65b920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b924: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x65b924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x65b928: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x65b928u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b92c: 0xa7a00024  sh          $zero, 0x24($sp)
    ctx->pc = 0x65b92cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x65b930: 0x27a70038  addiu       $a3, $sp, 0x38
    ctx->pc = 0x65b930u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x65b934: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x65b934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x65b938: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65B938u;
    SET_GPR_U32(ctx, 31, 0x65B940u);
    ctx->pc = 0x65B93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B938u;
    // 0x65b93c: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65B938u, 0x65B940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B940u;
label_65b940:
    // 0x65b940: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x65B940u;
    {
        const bool branch_taken_0x65b940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x65b940) {
            ctx->pc = 0x65B944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65B940u;
            // 0x65b944: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65B99Cu;
            goto label_65b99c;
        }
    }
    ctx->pc = 0x65B948u;
    // 0x65b948: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65b948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b94c: 0x27c54d78  addiu       $a1, $fp, 0x4D78
    ctx->pc = 0x65b94cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 19832));
    // 0x65b950: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65B950u;
    SET_GPR_U32(ctx, 31, 0x65B958u);
    ctx->pc = 0x65B954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B950u;
    // 0x65b954: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65B950u, 0x65B958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B958u;
label_65b958:
    // 0x65b958: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x65B958u;
    {
        const bool branch_taken_0x65b958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x65b958) {
            ctx->pc = 0x65B95Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65B958u;
            // 0x65b95c: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65B99Cu;
            goto label_65b99c;
        }
    }
    ctx->pc = 0x65B960u;
    // 0x65b960: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x65b960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65b964: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x65B964u;
    {
        const bool branch_taken_0x65b964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B964u;
        // 0x65b968: 0x8fa30034  lw          $v1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b964) {
            ctx->pc = 0x65B978u;
            goto label_65b978;
        }
    }
    ctx->pc = 0x65B96Cu;
    // 0x65b96c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x65B96Cu;
    SET_GPR_U32(ctx, 31, 0x65B974u);
    ctx->pc = 0x65B970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B96Cu;
    // 0x65b970: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x65B96Cu, 0x65B974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B974u;
label_65b974:
    // 0x65b974: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x65b974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_65b978:
    // 0x65b978: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65b978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b97c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x65b97cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x65b980: 0xafb30004  sw          $s3, 0x4($sp)
    ctx->pc = 0x65b980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
    // 0x65b984: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x65b984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x65b988: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x65b988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x65b98c: 0xafb50018  sw          $s5, 0x18($sp)
    ctx->pc = 0x65b98cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 21));
    // 0x65b990: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x65B990u;
    SET_GPR_U32(ctx, 31, 0x65B998u);
    ctx->pc = 0x65B994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B990u;
    // 0x65b994: 0xafb60000  sw          $s6, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x65B990u, 0x65B998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B998u;
label_65b998:
    // 0x65b998: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x65b998u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_65b99c:
    // 0x65b99c: 0x297102b  sltu        $v0, $s4, $s7
    ctx->pc = 0x65b99cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x65b9a0: 0x1440ff97  bnez        $v0, . + 4 + (-0x69 << 2)
    ctx->pc = 0x65B9A0u;
    {
        const bool branch_taken_0x65b9a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x65b9a0) {
            ctx->pc = 0x65B800u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65b800;
        }
    }
    ctx->pc = 0x65B9A8u;
label_65b9a8:
    // 0x65b9a8: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x65b9a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x65b9ac: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x65b9acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x65b9b0: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x65b9b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x65b9b4: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x65b9b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65b9b8: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x65b9b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65b9bc: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x65b9bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65b9c0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x65b9c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65b9c4: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x65b9c4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65b9c8: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x65b9c8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65b9cc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x65b9ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65b9d0: 0x3e00008  jr          $ra
    ctx->pc = 0x65B9D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65B9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B9D0u;
        // 0x65b9d4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65B9D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65B9D8u;
    // 0x65b9d8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x65b9d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x65b9dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65b9dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b9e0: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x65b9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x65b9e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65b9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b9e8: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x65b9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x65b9ec: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x65b9ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b9f0: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x65b9f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x65b9f4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x65b9f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x65b9f8: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x65b9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x65b9fc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x65b9fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ba00: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x65ba00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x65ba04: 0x2414001f  addiu       $s4, $zero, 0x1F
    ctx->pc = 0x65ba04u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x65ba08: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x65ba08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x65ba0c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x65ba0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x65ba10: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x65ba10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x65ba14: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x65ba14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x65ba18: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65BA18u;
    SET_GPR_U32(ctx, 31, 0x65BA20u);
    ctx->pc = 0x65BA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BA18u;
    // 0x65ba1c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65BA18u, 0x65BA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BA20u;
label_65ba20:
    // 0x65ba20: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x65ba20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x65ba24: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65ba24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65ba28: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x65ba28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x65ba2c: 0x24a5b928  addiu       $a1, $a1, -0x46D8
    ctx->pc = 0x65ba2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949160));
    // 0x65ba30: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x65ba30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x65ba34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65ba34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ba38: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x65ba38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ba3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65BA3Cu;
    SET_GPR_U32(ctx, 31, 0x65BA44u);
    ctx->pc = 0x65BA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BA3Cu;
    // 0x65ba40: 0x27a70030  addiu       $a3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65BA3Cu, 0x65BA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BA44u;
label_65ba44:
    // 0x65ba44: 0x14400034  bnez        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x65BA44u;
    {
        const bool branch_taken_0x65ba44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65BA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BA44u;
        // 0x65ba48: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ba44) {
            ctx->pc = 0x65BB18u;
            goto label_65bb18;
        }
    }
    ctx->pc = 0x65BA4Cu;
    // 0x65ba4c: 0x3c17008c  lui         $s7, 0x8C
    ctx->pc = 0x65ba4cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)140 << 16));
    // 0x65ba50: 0x3c16008d  lui         $s6, 0x8D
    ctx->pc = 0x65ba50u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)141 << 16));
    // 0x65ba54: 0x241503ff  addiu       $s5, $zero, 0x3FF
    ctx->pc = 0x65ba54u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x65ba58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65ba58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ba5c: 0x0  nop
    ctx->pc = 0x65ba5cu;
    // NOP
label_65ba60:
    // 0x65ba60: 0x26e54d78  addiu       $a1, $s7, 0x4D78
    ctx->pc = 0x65ba60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 19832));
    // 0x65ba64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65BA64u;
    SET_GPR_U32(ctx, 31, 0x65BA6Cu);
    ctx->pc = 0x65BA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BA64u;
    // 0x65ba68: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65BA64u, 0x65BA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BA6Cu;
label_65ba6c:
    // 0x65ba6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65ba6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ba70: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x65ba70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65ba74: 0x10540003  beq         $v0, $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x65BA74u;
    {
        const bool branch_taken_0x65ba74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x65BA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BA74u;
        // 0x65ba78: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ba74) {
            ctx->pc = 0x65BA84u;
            goto label_65ba84;
        }
    }
    ctx->pc = 0x65BA7Cu;
    // 0x65ba7c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x65ba7cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ba80: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x65ba80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_65ba84:
    // 0x65ba84: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x65ba84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65ba88: 0x24040037  addiu       $a0, $zero, 0x37
    ctx->pc = 0x65ba88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x65ba8c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x65ba8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ba90: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x65ba90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ba94: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x65ba94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x65ba98: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x65BA98u;
    SET_GPR_U32(ctx, 31, 0x65BAA0u);
    ctx->pc = 0x65BA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BA98u;
    // 0x65ba9c: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x65BA98u, 0x65BAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BAA0u;
label_65baa0:
    // 0x65baa0: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x65BAA0u;
    {
        const bool branch_taken_0x65baa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x65baa0) {
            ctx->pc = 0x65BB04u;
            goto label_65bb04;
        }
    }
    ctx->pc = 0x65BAA8u;
    // 0x65baa8: 0x26c69ed0  addiu       $a2, $s6, -0x6130
    ctx->pc = 0x65baa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 4294942416));
    // 0x65baac: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x65baacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x65bab0: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x65bab0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x65bab4: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x65bab4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x65bab8: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x65bab8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x65babc: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x65babcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x65bac0: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x65bac0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x65bac4: 0xb3a30017  sdl         $v1, 0x17($sp)
    ctx->pc = 0x65bac4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65bac8: 0xb7a30010  sdr         $v1, 0x10($sp)
    ctx->pc = 0x65bac8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65bacc: 0xb3a4001f  sdl         $a0, 0x1F($sp)
    ctx->pc = 0x65baccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65bad0: 0xb7a40018  sdr         $a0, 0x18($sp)
    ctx->pc = 0x65bad0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65bad4: 0xb3a50027  sdl         $a1, 0x27($sp)
    ctx->pc = 0x65bad4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65bad8: 0xb7a50020  sdr         $a1, 0x20($sp)
    ctx->pc = 0x65bad8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65badc: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x65badcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x65bae0: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x65bae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x65bae4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x65bae4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65bae8: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x65bae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x65baec: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x65baecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65baf0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x65baf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65baf4: 0xafb20010  sw          $s2, 0x10($sp)
    ctx->pc = 0x65baf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
    // 0x65baf8: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x65baf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x65bafc: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x65BAFCu;
    SET_GPR_U32(ctx, 31, 0x65BB04u);
    ctx->pc = 0x65BB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BAFCu;
    // 0x65bb00: 0xafb50014  sw          $s5, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x65BAFCu, 0x65BB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BB04u;
label_65bb04:
    // 0x65bb04: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x65BB04u;
    {
        const bool branch_taken_0x65bb04 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x65BB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BB04u;
        // 0x65bb08: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65bb04) {
            ctx->pc = 0x65BB18u;
            goto label_65bb18;
        }
    }
    ctx->pc = 0x65BB0Cu;
    // 0x65bb0c: 0x1200ffd4  beqz        $s0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x65BB0Cu;
    {
        const bool branch_taken_0x65bb0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x65BB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BB0Cu;
        // 0x65bb10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65bb0c) {
            ctx->pc = 0x65BA60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65ba60;
        }
    }
    ctx->pc = 0x65BB14u;
    // 0x65bb14: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x65bb14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_65bb18:
    // 0x65bb18: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x65BB18u;
    {
        const bool branch_taken_0x65bb18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65BB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BB18u;
        // 0x65bb1c: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65bb18) {
            ctx->pc = 0x65BB2Cu;
            goto label_65bb2c;
        }
    }
    ctx->pc = 0x65BB20u;
    // 0x65bb20: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x65BB20u;
    SET_GPR_U32(ctx, 31, 0x65BB28u);
    ctx->pc = 0x65BB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BB20u;
    // 0x65bb24: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x65BB20u, 0x65BB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BB28u;
label_65bb28:
    // 0x65bb28: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x65bb28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_65bb2c:
    // 0x65bb2c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x65bb2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x65bb30: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x65bb30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65bb34: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x65bb34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65bb38: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x65bb38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65bb3c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x65bb3cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65bb40: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x65bb40u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65bb44: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x65bb44u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65bb48: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x65bb48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65bb4c: 0x3e00008  jr          $ra
    ctx->pc = 0x65BB4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65BB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BB4Cu;
        // 0x65bb50: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65BB4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65BB54u;
    // 0x65bb54: 0x0  nop
    ctx->pc = 0x65bb54u;
    // NOP
}
