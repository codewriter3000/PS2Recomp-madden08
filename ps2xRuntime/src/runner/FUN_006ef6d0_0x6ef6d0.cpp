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

// Function: FUN_006ef6d0
// Address: 0x6ef6d0 - 0x6ef800
void FUN_006ef6d0_0x6ef6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ef6d0_0x6ef6d0");
#endif

    switch (ctx->pc) {
        case 0x6ef718u: goto label_6ef718;
        case 0x6ef72cu: goto label_6ef72c;
        case 0x6ef740u: goto label_6ef740;
        case 0x6ef750u: goto label_6ef750;
        case 0x6ef764u: goto label_6ef764;
        case 0x6ef778u: goto label_6ef778;
        case 0x6ef7b4u: goto label_6ef7b4;
        case 0x6ef7c4u: goto label_6ef7c4;
        case 0x6ef7ccu: goto label_6ef7cc;
        case 0x6ef7d4u: goto label_6ef7d4;
        default: break;
    }

    ctx->pc = 0x6ef6d0u;

    // 0x6ef6d0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6ef6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6ef6d4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6ef6d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6ef6d8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6ef6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6ef6dc: 0x313000ff  andi        $s0, $t1, 0xFF
    ctx->pc = 0x6ef6dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x6ef6e0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6ef6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6ef6e4: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x6ef6e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef6e8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6ef6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x6ef6ec: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6ef6ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef6f0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x6ef6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x6ef6f4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6ef6f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef6f8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x6ef6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x6ef6fc: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x6ef6fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef700: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x6ef700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x6ef704: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x6ef704u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef708: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x6ef708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x6ef70c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ef70cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ef710: 0xc16a7b2  jal         func_5A9EC8
    ctx->pc = 0x6EF710u;
    SET_GPR_U32(ctx, 31, 0x6EF718u);
    ctx->pc = 0x6EF714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF710u;
    // 0x6ef714: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EC8u, 0x6EF710u, 0x6EF718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF718u;
label_6ef718:
    // 0x6ef718: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x6ef718u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef71c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6ef71cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef720: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6ef720u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef724: 0xc1bcdd4  jal         func_6F3750
    ctx->pc = 0x6EF724u;
    SET_GPR_U32(ctx, 31, 0x6EF72Cu);
    ctx->pc = 0x6EF728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF724u;
    // 0x6ef728: 0x262617e4  addiu       $a2, $s1, 0x17E4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 6116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3750u, 0x6EF724u, 0x6EF72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF72Cu;
label_6ef72c:
    // 0x6ef72c: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6EF72Cu;
    {
        const bool branch_taken_0x6ef72c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ef72c) {
            ctx->pc = 0x6EF748u;
            goto label_6ef748;
        }
    }
    ctx->pc = 0x6EF734u;
    // 0x6ef734: 0x24170003  addiu       $s7, $zero, 0x3
    ctx->pc = 0x6ef734u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6ef738: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6EF738u;
    SET_GPR_U32(ctx, 31, 0x6EF740u);
    ctx->pc = 0x6EF73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF738u;
    // 0x6ef73c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6EF738u, 0x6EF740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF740u;
label_6ef740:
    // 0x6ef740: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6EF740u;
    {
        const bool branch_taken_0x6ef740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EF744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF740u;
        // 0x6ef744: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef740) {
            ctx->pc = 0x6EF754u;
            goto label_6ef754;
        }
    }
    ctx->pc = 0x6EF748u;
label_6ef748:
    // 0x6ef748: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6EF748u;
    SET_GPR_U32(ctx, 31, 0x6EF750u);
    ctx->pc = 0x6EF74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF748u;
    // 0x6ef74c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6EF748u, 0x6EF750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF750u;
label_6ef750:
    // 0x6ef750: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6ef750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6ef754:
    // 0x6ef754: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6ef754u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef758: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6ef758u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef75c: 0xc1bce24  jal         func_6F3890
    ctx->pc = 0x6EF75Cu;
    SET_GPR_U32(ctx, 31, 0x6EF764u);
    ctx->pc = 0x6EF760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF75Cu;
    // 0x6ef760: 0x26270004  addiu       $a3, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3890u, 0x6EF75Cu, 0x6EF764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF764u;
label_6ef764:
    // 0x6ef764: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6ef764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6ef768: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ef768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef76c: 0x34421fec  ori         $v0, $v0, 0x1FEC
    ctx->pc = 0x6ef76cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8172);
    // 0x6ef770: 0x2623183c  addiu       $v1, $s1, 0x183C
    ctx->pc = 0x6ef770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 6204));
    // 0x6ef774: 0x2823021  addu        $a2, $s4, $v0
    ctx->pc = 0x6ef774u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_6ef778:
    // 0x6ef778: 0x68c20007  ldl         $v0, 0x7($a2)
    ctx->pc = 0x6ef778u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6ef77c: 0x6cc20000  ldr         $v0, 0x0($a2)
    ctx->pc = 0x6ef77cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6ef780: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6ef780u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ef784: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x6ef784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x6ef788: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6ef788u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ef78c: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x6ef78cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x6ef790: 0x2c82000b  sltiu       $v0, $a0, 0xB
    ctx->pc = 0x6ef790u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6ef794: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x6EF794u;
    {
        const bool branch_taken_0x6ef794 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EF798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF794u;
        // 0x6ef798: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef794) {
            ctx->pc = 0x6EF778u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ef778;
        }
    }
    ctx->pc = 0x6EF79Cu;
    // 0x6ef79c: 0x6a0000d  bltz        $s5, . + 4 + (0xD << 2)
    ctx->pc = 0x6EF79Cu;
    {
        const bool branch_taken_0x6ef79c = (GPR_S32(ctx, 21) < 0);
        ctx->pc = 0x6EF7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF79Cu;
        // 0x6ef7a0: 0x262715cc  addiu       $a3, $s1, 0x15CC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 5580));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef79c) {
            ctx->pc = 0x6EF7D4u;
            goto label_6ef7d4;
        }
    }
    ctx->pc = 0x6EF7A4u;
    // 0x6ef7a4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6ef7a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef7a8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x6ef7a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef7ac: 0xc1bcc96  jal         func_6F3258
    ctx->pc = 0x6EF7ACu;
    SET_GPR_U32(ctx, 31, 0x6EF7B4u);
    ctx->pc = 0x6EF7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF7ACu;
    // 0x6ef7b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3258u, 0x6EF7ACu, 0x6EF7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF7B4u;
label_6ef7b4:
    // 0x6ef7b4: 0x8e2517b0  lw          $a1, 0x17B0($s1)
    ctx->pc = 0x6ef7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6064)));
    // 0x6ef7b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6ef7b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef7bc: 0xc169578  jal         func_5A55E0
    ctx->pc = 0x6EF7BCu;
    SET_GPR_U32(ctx, 31, 0x6EF7C4u);
    ctx->pc = 0x6EF7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF7BCu;
    // 0x6ef7c0: 0x26261894  addiu       $a2, $s1, 0x1894 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 6292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A55E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A55E0u, 0x6EF7BCu, 0x6EF7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF7C4u;
label_6ef7c4:
    // 0x6ef7c4: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x6EF7C4u;
    SET_GPR_U32(ctx, 31, 0x6EF7CCu);
    ctx->pc = 0x6EF7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF7C4u;
    // 0x6ef7c8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x6EF7C4u, 0x6EF7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF7CCu;
label_6ef7cc:
    // 0x6ef7cc: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6EF7CCu;
    SET_GPR_U32(ctx, 31, 0x6EF7D4u);
    ctx->pc = 0x6EF7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF7CCu;
    // 0x6ef7d0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6EF7CCu, 0x6EF7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF7D4u;
label_6ef7d4:
    // 0x6ef7d4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6ef7d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6ef7d8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6ef7d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6ef7dc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6ef7dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6ef7e0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6ef7e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ef7e4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x6ef7e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ef7e8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x6ef7e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ef7ec: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x6ef7ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ef7f0: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x6ef7f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ef7f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ef7f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ef7f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6EF7F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EF7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF7F8u;
        // 0x6ef7fc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EF7F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EF800u;
}
