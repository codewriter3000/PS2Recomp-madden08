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

// Function: sub_0063B428
// Address: 0x63b428 - 0x63b558
void sub_0063B428_0x63b428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063B428_0x63b428");
#endif

    switch (ctx->pc) {
        case 0x63b490u: goto label_63b490;
        case 0x63b4a8u: goto label_63b4a8;
        case 0x63b4c8u: goto label_63b4c8;
        case 0x63b4ecu: goto label_63b4ec;
        default: break;
    }

    ctx->pc = 0x63b428u;

    // 0x63b428: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x63b428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x63b42c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x63b42cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x63b430: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x63b430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x63b434: 0x27b10018  addiu       $s1, $sp, 0x18
    ctx->pc = 0x63b434u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x63b438: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x63b438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x63b43c: 0x27b20014  addiu       $s2, $sp, 0x14
    ctx->pc = 0x63b43cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x63b440: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x63b440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x63b444: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x63b444u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x63b448: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x63b448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x63b44c: 0x3a0a02d  daddu       $s4, $sp, $zero
    ctx->pc = 0x63b44cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b450: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x63b450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x63b454: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x63b454u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b458: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x63b458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x63b45c: 0x3c16008c  lui         $s6, 0x8C
    ctx->pc = 0x63b45cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)140 << 16));
    // 0x63b460: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x63b460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x63b464: 0x3c17008c  lui         $s7, 0x8C
    ctx->pc = 0x63b464u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)140 << 16));
    // 0x63b468: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x63b468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x63b46c: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x63b46cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x63b470: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x63b470u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x63b474: 0x6883000f  ldl         $v1, 0xF($a0)
    ctx->pc = 0x63b474u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x63b478: 0x6c830008  ldr         $v1, 0x8($a0)
    ctx->pc = 0x63b478u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x63b47c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x63b47cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x63b480: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x63b480u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x63b484: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x63b484u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x63b488: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x63b488u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x63b48c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63b48cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_63b490:
    // 0x63b490: 0x26e54268  addiu       $a1, $s7, 0x4268
    ctx->pc = 0x63b490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 17000));
    // 0x63b494: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x63b494u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b498: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x63b498u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b49c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x63b49cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b4a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63B4A0u;
    SET_GPR_U32(ctx, 31, 0x63B4A8u);
    ctx->pc = 0x63B4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B4A0u;
    // 0x63b4a4: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63B4A0u, 0x63B4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B4A8u;
label_63b4a8:
    // 0x63b4a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x63b4a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b4ac: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x63B4ACu;
    {
        const bool branch_taken_0x63b4ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x63B4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B4ACu;
        // 0x63b4b0: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b4ac) {
            ctx->pc = 0x63B4F8u;
            goto label_63b4f8;
        }
    }
    ctx->pc = 0x63B4B4u;
    // 0x63b4b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x63b4b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b4b8: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x63b4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x63b4bc: 0x558024  and         $s0, $v0, $s5
    ctx->pc = 0x63b4bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 21));
    // 0x63b4c0: 0xc18dc2c  jal         func_6370B0
    ctx->pc = 0x63B4C0u;
    SET_GPR_U32(ctx, 31, 0x63B4C8u);
    ctx->pc = 0x63B4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B4C0u;
    // 0x63b4c4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6370B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6370B0u, 0x63B4C0u, 0x63B4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B4C8u;
label_63b4c8:
    // 0x63b4c8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x63b4c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b4cc: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x63B4CCu;
    {
        const bool branch_taken_0x63b4cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x63B4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B4CCu;
        // 0x63b4d0: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b4cc) {
            ctx->pc = 0x63B4F8u;
            goto label_63b4f8;
        }
    }
    ctx->pc = 0x63B4D4u;
    // 0x63b4d4: 0x103027  nor         $a2, $zero, $s0
    ctx->pc = 0x63b4d4u;
    SET_GPR_U64(ctx, 6, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 16)));
    // 0x63b4d8: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x63b4d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x63b4dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63b4dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b4e0: 0x463024  and         $a2, $v0, $a2
    ctx->pc = 0x63b4e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x63b4e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63B4E4u;
    SET_GPR_U32(ctx, 31, 0x63B4ECu);
    ctx->pc = 0x63B4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B4E4u;
    // 0x63b4e8: 0x26c542a8  addiu       $a1, $s6, 0x42A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 17064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63B4E4u, 0x63B4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B4ECu;
label_63b4ec:
    // 0x63b4ec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x63b4ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b4f0: 0x1060ffe7  beqz        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x63B4F0u;
    {
        const bool branch_taken_0x63b4f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x63B4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B4F0u;
        // 0x63b4f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b4f0) {
            ctx->pc = 0x63B490u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63b490;
        }
    }
    ctx->pc = 0x63B4F8u;
label_63b4f8:
    // 0x63b4f8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x63B4F8u;
    {
        const bool branch_taken_0x63b4f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x63B4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B4F8u;
        // 0x63b4fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b4f8) {
            ctx->pc = 0x63B51Cu;
            goto label_63b51c;
        }
    }
    ctx->pc = 0x63B500u;
    // 0x63b500: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x63b500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x63b504: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63B504u;
    {
        const bool branch_taken_0x63b504 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x63B508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B504u;
        // 0x63b508: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b504) {
            ctx->pc = 0x63B51Cu;
            goto label_63b51c;
        }
    }
    ctx->pc = 0x63B50Cu;
    // 0x63b50c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63B50Cu;
    {
        const bool branch_taken_0x63b50c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x63B510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B50Cu;
        // 0x63b510: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b50c) {
            ctx->pc = 0x63B51Cu;
            goto label_63b51c;
        }
    }
    ctx->pc = 0x63B514u;
    // 0x63b514: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63B514u;
    {
        const bool branch_taken_0x63b514 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x63B518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B514u;
        // 0x63b518: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b514) {
            ctx->pc = 0x63B524u;
            goto label_63b524;
        }
    }
    ctx->pc = 0x63B51Cu;
label_63b51c:
    // 0x63b51c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x63b51cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63b520: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x63b520u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_63b524:
    // 0x63b524: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x63b524u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x63b528: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x63b528u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x63b52c: 0x64100a  movz        $v0, $v1, $a0
    ctx->pc = 0x63b52cu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x63b530: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x63b530u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x63b534: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x63b534u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x63b538: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x63b538u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x63b53c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x63b53cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x63b540: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x63b540u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x63b544: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x63b544u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x63b548: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x63b548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x63b54c: 0x3e00008  jr          $ra
    ctx->pc = 0x63B54Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63B550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B54Cu;
        // 0x63b550: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63B54Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63B554u;
    // 0x63b554: 0x0  nop
    ctx->pc = 0x63b554u;
    // NOP
}
