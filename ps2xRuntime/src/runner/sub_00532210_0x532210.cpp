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

// Function: sub_00532210
// Address: 0x532210 - 0x5323f8
void sub_00532210_0x532210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00532210_0x532210");
#endif

    switch (ctx->pc) {
        case 0x532268u: goto label_532268;
        case 0x532284u: goto label_532284;
        case 0x5322d8u: goto label_5322d8;
        case 0x532328u: goto label_532328;
        case 0x532338u: goto label_532338;
        case 0x53235cu: goto label_53235c;
        case 0x5323b0u: goto label_5323b0;
        default: break;
    }

    ctx->pc = 0x532210u;

    // 0x532210: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x532210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x532214: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x532214u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x532218: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x532218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x53221c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x53221cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x532220: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x532220u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532224: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x532224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x532228: 0x1080006c  beqz        $a0, . + 4 + (0x6C << 2)
    ctx->pc = 0x532228u;
    {
        const bool branch_taken_0x532228 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x53222Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532228u;
        // 0x53222c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532228) {
            ctx->pc = 0x5323DCu;
            goto label_5323dc;
        }
    }
    ctx->pc = 0x532230u;
    // 0x532230: 0x10a0006b  beqz        $a1, . + 4 + (0x6B << 2)
    ctx->pc = 0x532230u;
    {
        const bool branch_taken_0x532230 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x532234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532230u;
        // 0x532234: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532230) {
            ctx->pc = 0x5323E0u;
            goto label_5323e0;
        }
    }
    ctx->pc = 0x532238u;
    // 0x532238: 0x86230000  lh          $v1, 0x0($s1)
    ctx->pc = 0x532238u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x53223c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x53223cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x532240: 0x54620068  bnel        $v1, $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x532240u;
    {
        const bool branch_taken_0x532240 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x532240) {
            ctx->pc = 0x532244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x532240u;
            // 0x532244: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5323E4u;
            goto label_5323e4;
        }
    }
    ctx->pc = 0x532248u;
    // 0x532248: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x532248u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x53224c: 0x2470bb48  addiu       $s0, $v1, -0x44B8
    ctx->pc = 0x53224cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949704));
    // 0x532250: 0x96020060  lhu         $v0, 0x60($s0)
    ctx->pc = 0x532250u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x91BBA8u));
    // 0x532254: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x532254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x532258: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x532258u;
    {
        const bool branch_taken_0x532258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53225Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532258u;
        // 0x53225c: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532258) {
            ctx->pc = 0x53230Cu;
            goto label_53230c;
        }
    }
    ctx->pc = 0x532260u;
    // 0x532260: 0xc1bde74  jal         func_6F79D0
    ctx->pc = 0x532260u;
    SET_GPR_U32(ctx, 31, 0x532268u);
    ctx->pc = 0x6F79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F79D0u, 0x532260u, 0x532268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532268u;
label_532268:
    // 0x532268: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x532268u;
    {
        const bool branch_taken_0x532268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53226Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532268u;
        // 0x53226c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532268) {
            ctx->pc = 0x53230Cu;
            goto label_53230c;
        }
    }
    ctx->pc = 0x532270u;
    // 0x532270: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x532270u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532274: 0xc31025  or          $v0, $a2, $v1
    ctx->pc = 0x532274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x532278: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x532278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x53227c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x53227Cu;
    {
        const bool branch_taken_0x53227c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x532280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53227Cu;
        // 0x532280: 0x24620140  addiu       $v0, $v1, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53227c) {
            ctx->pc = 0x5322D8u;
            goto label_5322d8;
        }
    }
    ctx->pc = 0x532284u;
label_532284:
    // 0x532284: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x532284u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x532288: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x532288u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x53228c: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x53228cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x532290: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x532290u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x532294: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x532294u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x532298: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x532298u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x53229c: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x53229cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x5322a0: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x5322a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x5322a4: 0xb0c40007  sdl         $a0, 0x7($a2)
    ctx->pc = 0x5322a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5322a8: 0xb4c40000  sdr         $a0, 0x0($a2)
    ctx->pc = 0x5322a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5322ac: 0xb0c5000f  sdl         $a1, 0xF($a2)
    ctx->pc = 0x5322acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5322b0: 0xb4c50008  sdr         $a1, 0x8($a2)
    ctx->pc = 0x5322b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5322b4: 0xb0c70017  sdl         $a3, 0x17($a2)
    ctx->pc = 0x5322b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5322b8: 0xb4c70010  sdr         $a3, 0x10($a2)
    ctx->pc = 0x5322b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5322bc: 0xb0c8001f  sdl         $t0, 0x1F($a2)
    ctx->pc = 0x5322bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5322c0: 0xb4c80018  sdr         $t0, 0x18($a2)
    ctx->pc = 0x5322c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5322c4: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x5322c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x5322c8: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5322C8u;
    {
        const bool branch_taken_0x5322c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5322CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5322C8u;
        // 0x5322cc: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5322c8) {
            ctx->pc = 0x532284u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_532284;
        }
    }
    ctx->pc = 0x5322D0u;
    // 0x5322d0: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x5322D0u;
    {
        const bool branch_taken_0x5322d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5322D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5322D0u;
        // 0x5322d4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5322d0) {
            ctx->pc = 0x5323E0u;
            goto label_5323e0;
        }
    }
    ctx->pc = 0x5322D8u;
label_5322d8:
    // 0x5322d8: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x5322d8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5322dc: 0xdc650008  ld          $a1, 0x8($v1)
    ctx->pc = 0x5322dcu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x5322e0: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x5322e0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x5322e4: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x5322e4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x5322e8: 0xfcc40000  sd          $a0, 0x0($a2)
    ctx->pc = 0x5322e8u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 4));
    // 0x5322ec: 0xfcc50008  sd          $a1, 0x8($a2)
    ctx->pc = 0x5322ecu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 5));
    // 0x5322f0: 0xfcc70010  sd          $a3, 0x10($a2)
    ctx->pc = 0x5322f0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 7));
    // 0x5322f4: 0xfcc80018  sd          $t0, 0x18($a2)
    ctx->pc = 0x5322f4u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 8));
    // 0x5322f8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x5322f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x5322fc: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x5322FCu;
    {
        const bool branch_taken_0x5322fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x532300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5322FCu;
        // 0x532300: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5322fc) {
            ctx->pc = 0x5322D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5322d8;
        }
    }
    ctx->pc = 0x532304u;
    // 0x532304: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x532304u;
    {
        const bool branch_taken_0x532304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x532308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532304u;
        // 0x532308: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532304) {
            ctx->pc = 0x5323E0u;
            goto label_5323e0;
        }
    }
    ctx->pc = 0x53230Cu;
label_53230c:
    // 0x53230c: 0x2650bb48  addiu       $s0, $s2, -0x44B8
    ctx->pc = 0x53230cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294949704));
    // 0x532310: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x532310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x532314: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x532314u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x532318: 0x50430031  beql        $v0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x532318u;
    {
        const bool branch_taken_0x532318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x532318) {
            ctx->pc = 0x53231Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x532318u;
            // 0x53231c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5323E0u;
            goto label_5323e0;
        }
    }
    ctx->pc = 0x532320u;
    // 0x532320: 0xc1293a4  jal         func_4A4E90
    ctx->pc = 0x532320u;
    SET_GPR_U32(ctx, 31, 0x532328u);
    ctx->pc = 0x532324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532320u;
    // 0x532324: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4E90u, 0x532320u, 0x532328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532328u;
label_532328:
    // 0x532328: 0x5040002d  beql        $v0, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x532328u;
    {
        const bool branch_taken_0x532328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x532328) {
            ctx->pc = 0x53232Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x532328u;
            // 0x53232c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5323E0u;
            goto label_5323e0;
        }
    }
    ctx->pc = 0x532330u;
    // 0x532330: 0xc129ade  jal         func_4A6B78
    ctx->pc = 0x532330u;
    SET_GPR_U32(ctx, 31, 0x532338u);
    ctx->pc = 0x532334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532330u;
    // 0x532334: 0x92040004  lbu         $a0, 0x4($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6B78u, 0x532330u, 0x532338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532338u;
label_532338:
    // 0x532338: 0x2c420046  sltiu       $v0, $v0, 0x46
    ctx->pc = 0x532338u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
    // 0x53233c: 0x54400028  bnel        $v0, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x53233Cu;
    {
        const bool branch_taken_0x53233c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x53233c) {
            ctx->pc = 0x532340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53233Cu;
            // 0x532340: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5323E0u;
            goto label_5323e0;
        }
    }
    ctx->pc = 0x532344u;
    // 0x532344: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x532344u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532348: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x532348u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53234c: 0xc31025  or          $v0, $a2, $v1
    ctx->pc = 0x53234cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x532350: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x532350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x532354: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x532354u;
    {
        const bool branch_taken_0x532354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x532358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532354u;
        // 0x532358: 0x24620140  addiu       $v0, $v1, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532354) {
            ctx->pc = 0x5323B0u;
            goto label_5323b0;
        }
    }
    ctx->pc = 0x53235Cu;
label_53235c:
    // 0x53235c: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x53235cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x532360: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x532360u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x532364: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x532364u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x532368: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x532368u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x53236c: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x53236cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x532370: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x532370u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x532374: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x532374u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x532378: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x532378u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x53237c: 0xb0c40007  sdl         $a0, 0x7($a2)
    ctx->pc = 0x53237cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x532380: 0xb4c40000  sdr         $a0, 0x0($a2)
    ctx->pc = 0x532380u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x532384: 0xb0c5000f  sdl         $a1, 0xF($a2)
    ctx->pc = 0x532384u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x532388: 0xb4c50008  sdr         $a1, 0x8($a2)
    ctx->pc = 0x532388u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53238c: 0xb0c70017  sdl         $a3, 0x17($a2)
    ctx->pc = 0x53238cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x532390: 0xb4c70010  sdr         $a3, 0x10($a2)
    ctx->pc = 0x532390u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x532394: 0xb0c8001f  sdl         $t0, 0x1F($a2)
    ctx->pc = 0x532394u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x532398: 0xb4c80018  sdr         $t0, 0x18($a2)
    ctx->pc = 0x532398u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53239c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x53239cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x5323a0: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5323A0u;
    {
        const bool branch_taken_0x5323a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5323A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5323A0u;
        // 0x5323a4: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5323a0) {
            ctx->pc = 0x53235Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53235c;
        }
    }
    ctx->pc = 0x5323A8u;
    // 0x5323a8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5323A8u;
    {
        const bool branch_taken_0x5323a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5323ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5323A8u;
        // 0x5323ac: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5323a8) {
            ctx->pc = 0x5323E0u;
            goto label_5323e0;
        }
    }
    ctx->pc = 0x5323B0u;
label_5323b0:
    // 0x5323b0: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x5323b0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5323b4: 0xdc650008  ld          $a1, 0x8($v1)
    ctx->pc = 0x5323b4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x5323b8: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x5323b8u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x5323bc: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x5323bcu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x5323c0: 0xfcc40000  sd          $a0, 0x0($a2)
    ctx->pc = 0x5323c0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 4));
    // 0x5323c4: 0xfcc50008  sd          $a1, 0x8($a2)
    ctx->pc = 0x5323c4u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 5));
    // 0x5323c8: 0xfcc70010  sd          $a3, 0x10($a2)
    ctx->pc = 0x5323c8u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 7));
    // 0x5323cc: 0xfcc80018  sd          $t0, 0x18($a2)
    ctx->pc = 0x5323ccu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 8));
    // 0x5323d0: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x5323d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x5323d4: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x5323D4u;
    {
        const bool branch_taken_0x5323d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5323D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5323D4u;
        // 0x5323d8: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5323d4) {
            ctx->pc = 0x5323B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5323b0;
        }
    }
    ctx->pc = 0x5323DCu;
label_5323dc:
    // 0x5323dc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5323dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5323e0:
    // 0x5323e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5323e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5323e4:
    // 0x5323e4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5323e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5323e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5323e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5323ec: 0x3e00008  jr          $ra
    ctx->pc = 0x5323ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5323F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5323ECu;
        // 0x5323f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5323ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5323F4u;
    // 0x5323f4: 0x0  nop
    ctx->pc = 0x5323f4u;
    // NOP
}
