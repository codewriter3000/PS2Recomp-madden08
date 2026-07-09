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

// Function: sub_003EE2A8
// Address: 0x3ee2a8 - 0x3ee3b0
void sub_003EE2A8_0x3ee2a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EE2A8_0x3ee2a8");
#endif

    switch (ctx->pc) {
        case 0x3ee2f8u: goto label_3ee2f8;
        case 0x3ee32cu: goto label_3ee32c;
        default: break;
    }

    ctx->pc = 0x3ee2a8u;

    // 0x3ee2a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3ee2a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3ee2ac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3ee2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3ee2b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3ee2b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3ee2b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ee2b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee2b8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3ee2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3ee2bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ee2bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ee2c0: 0x8e020064  lw          $v0, 0x64($s0)
    ctx->pc = 0x3ee2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x3ee2c4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3ee2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3ee2c8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x3ee2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3ee2cc: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3ee2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x3ee2d0: 0x14a30030  bne         $a1, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x3EE2D0u;
    {
        const bool branch_taken_0x3ee2d0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x3EE2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE2D0u;
        // 0x3ee2d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee2d0) {
            ctx->pc = 0x3EE394u;
            goto label_3ee394;
        }
    }
    ctx->pc = 0x3EE2D8u;
    // 0x3ee2d8: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x3ee2d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x3ee2dc: 0x8e030190  lw          $v1, 0x190($s0)
    ctx->pc = 0x3ee2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 400)));
    // 0x3ee2e0: 0x8ca24e78  lw          $v0, 0x4E78($a1)
    ctx->pc = 0x3ee2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x894E78u));
    // 0x3ee2e4: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3EE2E4u;
    {
        const bool branch_taken_0x3ee2e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EE2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE2E4u;
        // 0x3ee2e8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee2e4) {
            ctx->pc = 0x3EE310u;
            goto label_3ee310;
        }
    }
    ctx->pc = 0x3EE2ECu;
    // 0x3ee2ec: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x3ee2ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee2f0: 0x24a34e78  addiu       $v1, $a1, 0x4E78
    ctx->pc = 0x3ee2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 20088));
    // 0x3ee2f4: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x3ee2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_3ee2f8:
    // 0x3ee2f8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3ee2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3ee2fc: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3EE2FCu;
    {
        const bool branch_taken_0x3ee2fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EE300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE2FCu;
        // 0x3ee300: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee2fc) {
            ctx->pc = 0x3EE310u;
            goto label_3ee310;
        }
    }
    ctx->pc = 0x3EE304u;
    // 0x3ee304: 0x2e220010  sltiu       $v0, $s1, 0x10
    ctx->pc = 0x3ee304u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x3ee308: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x3EE308u;
    {
        const bool branch_taken_0x3ee308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EE30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE308u;
        // 0x3ee30c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee308) {
            ctx->pc = 0x3EE2F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ee2f8;
        }
    }
    ctx->pc = 0x3EE310u;
label_3ee310:
    // 0x3ee310: 0x8e05006c  lw          $a1, 0x6C($s0)
    ctx->pc = 0x3ee310u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x3ee314: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x3ee314u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3ee318: 0x10b20005  beq         $a1, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x3EE318u;
    {
        const bool branch_taken_0x3ee318 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 18));
        ctx->pc = 0x3EE31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE318u;
        // 0x3ee31c: 0xae000068  sw          $zero, 0x68($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee318) {
            ctx->pc = 0x3EE330u;
            goto label_3ee330;
        }
    }
    ctx->pc = 0x3EE320u;
    // 0x3ee320: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ee320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee324: 0xc0fb4f0  jal         func_3ED3C0
    ctx->pc = 0x3EE324u;
    SET_GPR_U32(ctx, 31, 0x3EE32Cu);
    ctx->pc = 0x3EE328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE324u;
    // 0x3ee328: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED3C0u, 0x3EE324u, 0x3EE32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE32Cu;
label_3ee32c:
    // 0x3ee32c: 0xae12006c  sw          $s2, 0x6C($s0)
    ctx->pc = 0x3ee32cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 18));
label_3ee330:
    // 0x3ee330: 0x2e220010  sltiu       $v0, $s1, 0x10
    ctx->pc = 0x3ee330u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x3ee334: 0x3c03646f  lui         $v1, 0x646F
    ctx->pc = 0x3ee334u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25711 << 16));
    // 0x3ee338: 0x8e040190  lw          $a0, 0x190($s0)
    ctx->pc = 0x3ee338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 400)));
    // 0x3ee33c: 0x3463776e  ori         $v1, $v1, 0x776E
    ctx->pc = 0x3ee33cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)30574);
    // 0x3ee340: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3EE340u;
    {
        const bool branch_taken_0x3ee340 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x3EE344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE340u;
        // 0x3ee344: 0x2880a  movz        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee340) {
            ctx->pc = 0x3EE358u;
            goto label_3ee358;
        }
    }
    ctx->pc = 0x3EE348u;
    // 0x3ee348: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x3ee348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3ee34c: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x3ee34cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x3ee350: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x3EE350u;
    {
        const bool branch_taken_0x3ee350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE350u;
        // 0x3ee354: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee350) {
            ctx->pc = 0x3EE394u;
            goto label_3ee394;
        }
    }
    ctx->pc = 0x3EE358u;
label_3ee358:
    // 0x3ee358: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x3ee358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3ee35c: 0x112100  sll         $a0, $s1, 4
    ctx->pc = 0x3ee35cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x3ee360: 0x26050194  addiu       $a1, $s0, 0x194
    ctx->pc = 0x3ee360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 404));
    // 0x3ee364: 0x26020014  addiu       $v0, $s0, 0x14
    ctx->pc = 0x3ee364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x3ee368: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x3ee368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x3ee36c: 0x68830007  ldl         $v1, 0x7($a0)
    ctx->pc = 0x3ee36cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x3ee370: 0x6c830000  ldr         $v1, 0x0($a0)
    ctx->pc = 0x3ee370u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x3ee374: 0x6886000f  ldl         $a2, 0xF($a0)
    ctx->pc = 0x3ee374u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3ee378: 0x6c860008  ldr         $a2, 0x8($a0)
    ctx->pc = 0x3ee378u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3ee37c: 0xb203001b  sdl         $v1, 0x1B($s0)
    ctx->pc = 0x3ee37cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 27); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3ee380: 0xb6030014  sdr         $v1, 0x14($s0)
    ctx->pc = 0x3ee380u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 20); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3ee384: 0xb2060023  sdl         $a2, 0x23($s0)
    ctx->pc = 0x3ee384u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 35); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3ee388: 0xb606001c  sdr         $a2, 0x1C($s0)
    ctx->pc = 0x3ee388u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 28); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3ee38c: 0xae120014  sw          $s2, 0x14($s0)
    ctx->pc = 0x3ee38cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 18));
    // 0x3ee390: 0xae05001c  sw          $a1, 0x1C($s0)
    ctx->pc = 0x3ee390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 5));
label_3ee394:
    // 0x3ee394: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3ee394u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3ee398: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3ee398u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ee39c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3ee39cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ee3a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ee3a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ee3a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3EE3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EE3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE3A4u;
        // 0x3ee3a8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EE3A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EE3ACu;
    // 0x3ee3ac: 0x0  nop
    ctx->pc = 0x3ee3acu;
    // NOP
}
