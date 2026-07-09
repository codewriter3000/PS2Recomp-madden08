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

// Function: sub_002B9870
// Address: 0x2b9870 - 0x2b9970
void sub_002B9870_0x2b9870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B9870_0x2b9870");
#endif

    switch (ctx->pc) {
        case 0x2b98f4u: goto label_2b98f4;
        case 0x2b9928u: goto label_2b9928;
        case 0x2b9940u: goto label_2b9940;
        case 0x2b9960u: goto label_2b9960;
        default: break;
    }

    ctx->pc = 0x2b9870u;

    // 0x2b9870: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b9870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b9874: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b9874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b9878: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b9878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b987c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x2b987cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9880: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x2b9880u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9884: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2b9884u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b9888: 0x244a4038  addiu       $t2, $v0, 0x4038
    ctx->pc = 0x2b9888u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 16440));
    // 0x2b988c: 0x69450007  ldl         $a1, 0x7($t2)
    ctx->pc = 0x2b988cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x2b9890: 0x6d450000  ldr         $a1, 0x0($t2)
    ctx->pc = 0x2b9890u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x2b9894: 0x6946000f  ldl         $a2, 0xF($t2)
    ctx->pc = 0x2b9894u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x2b9898: 0x6d460008  ldr         $a2, 0x8($t2)
    ctx->pc = 0x2b9898u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x2b989c: 0xb3a50007  sdl         $a1, 0x7($sp)
    ctx->pc = 0x2b989cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2b98a0: 0xb7a50000  sdr         $a1, 0x0($sp)
    ctx->pc = 0x2b98a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2b98a4: 0xb3a6000f  sdl         $a2, 0xF($sp)
    ctx->pc = 0x2b98a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2b98a8: 0xb7a60008  sdr         $a2, 0x8($sp)
    ctx->pc = 0x2b98a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2b98ac: 0x10880013  beq         $a0, $t0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2B98ACu;
    {
        const bool branch_taken_0x2b98ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 8));
        ctx->pc = 0x2B98B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B98ACu;
        // 0x2b98b0: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b98ac) {
            ctx->pc = 0x2B98FCu;
            goto label_2b98fc;
        }
    }
    ctx->pc = 0x2B98B4u;
    // 0x2b98b4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B98B4u;
    {
        const bool branch_taken_0x2b98b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b98b4) {
            ctx->pc = 0x2B98B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B98B4u;
            // 0x2b98b8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B98CCu;
            goto label_2b98cc;
        }
    }
    ctx->pc = 0x2B98BCu;
    // 0x2b98bc: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B98BCu;
    {
        const bool branch_taken_0x2b98bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B98C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B98BCu;
        // 0x2b98c0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b98bc) {
            ctx->pc = 0x2B98DCu;
            goto label_2b98dc;
        }
    }
    ctx->pc = 0x2B98C4u;
    // 0x2b98c4: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2B98C4u;
    {
        const bool branch_taken_0x2b98c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b98c4) {
            ctx->pc = 0x2B9964u;
            goto label_2b9964;
        }
    }
    ctx->pc = 0x2B98CCu;
label_2b98cc:
    // 0x2b98cc: 0x1082001e  beq         $a0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2B98CCu;
    {
        const bool branch_taken_0x2b98cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B98D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B98CCu;
        // 0x2b98d0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b98cc) {
            ctx->pc = 0x2B9948u;
            goto label_2b9948;
        }
    }
    ctx->pc = 0x2B98D4u;
    // 0x2b98d4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2B98D4u;
    {
        const bool branch_taken_0x2b98d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b98d4) {
            ctx->pc = 0x2B9964u;
            goto label_2b9964;
        }
    }
    ctx->pc = 0x2B98DCu;
label_2b98dc:
    // 0x2b98dc: 0x978203b0  lhu         $v0, 0x3B0($gp)
    ctx->pc = 0x2b98dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 944)));
    // 0x2b98e0: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2b98e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b98e4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2b98e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2b98e8: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x2b98e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x2b98ec: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x2B98ECu;
    SET_GPR_U32(ctx, 31, 0x2B98F4u);
    ctx->pc = 0x2B98F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B98ECu;
    // 0x2b98f0: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x2B98ECu, 0x2B98F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B98F4u;
label_2b98f4:
    // 0x2b98f4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2B98F4u;
    {
        const bool branch_taken_0x2b98f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B98F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B98F4u;
        // 0x2b98f8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b98f4) {
            ctx->pc = 0x2B9964u;
            goto label_2b9964;
        }
    }
    ctx->pc = 0x2B98FCu;
label_2b98fc:
    // 0x2b98fc: 0x978203b0  lhu         $v0, 0x3B0($gp)
    ctx->pc = 0x2b98fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 944)));
    // 0x2b9900: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B9900u;
    {
        const bool branch_taken_0x2b9900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9900u;
        // 0x2b9904: 0x24660003  addiu       $a2, $v1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9900) {
            ctx->pc = 0x2B9914u;
            goto label_2b9914;
        }
    }
    ctx->pc = 0x2B9908u;
    // 0x2b9908: 0x54480009  bnel        $v0, $t0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2B9908u;
    {
        const bool branch_taken_0x2b9908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        if (branch_taken_0x2b9908) {
            ctx->pc = 0x2B990Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B9908u;
            // 0x2b990c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B9930u;
            goto label_2b9930;
        }
    }
    ctx->pc = 0x2B9910u;
    // 0x2b9910: 0x24660002  addiu       $a2, $v1, 0x2
    ctx->pc = 0x2b9910u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
label_2b9914:
    // 0x2b9914: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2b9914u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2b9918: 0xc83004  sllv        $a2, $t0, $a2
    ctx->pc = 0x2b9918u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 6) & 0x1F));
    // 0x2b991c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2b991cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9920: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2B9920u;
    SET_GPR_U32(ctx, 31, 0x2B9928u);
    ctx->pc = 0x2B9924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9920u;
    // 0x2b9924: 0x24a5db40  addiu       $a1, $a1, -0x24C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2B9920u, 0x2B9928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9928u;
label_2b9928:
    // 0x2b9928: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2B9928u;
    {
        const bool branch_taken_0x2b9928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B992Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9928u;
        // 0x2b992c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9928) {
            ctx->pc = 0x2B9964u;
            goto label_2b9964;
        }
    }
    ctx->pc = 0x2B9930u;
label_2b9930:
    // 0x2b9930: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2b9930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9934: 0x24a5db40  addiu       $a1, $a1, -0x24C0
    ctx->pc = 0x2b9934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957888));
    // 0x2b9938: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2B9938u;
    SET_GPR_U32(ctx, 31, 0x2B9940u);
    ctx->pc = 0x2B993Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9938u;
    // 0x2b993c: 0x24660004  addiu       $a2, $v1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2B9938u, 0x2B9940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9940u;
label_2b9940:
    // 0x2b9940: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2B9940u;
    {
        const bool branch_taken_0x2b9940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9940u;
        // 0x2b9944: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9940) {
            ctx->pc = 0x2B9964u;
            goto label_2b9964;
        }
    }
    ctx->pc = 0x2B9948u;
label_2b9948:
    // 0x2b9948: 0x683004  sllv        $a2, $t0, $v1
    ctx->pc = 0x2b9948u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 3) & 0x1F));
    // 0x2b994c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2b994cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2b9950: 0x3300a  movz        $a2, $zero, $v1
    ctx->pc = 0x2b9950u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
    // 0x2b9954: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2b9954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9958: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2B9958u;
    SET_GPR_U32(ctx, 31, 0x2B9960u);
    ctx->pc = 0x2B995Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9958u;
    // 0x2b995c: 0x24a5db40  addiu       $a1, $a1, -0x24C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2B9958u, 0x2B9960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9960u;
label_2b9960:
    // 0x2b9960: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b9960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2b9964:
    // 0x2b9964: 0x3e00008  jr          $ra
    ctx->pc = 0x2B9964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B9968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9964u;
        // 0x2b9968: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B996Cu;
    // 0x2b996c: 0x0  nop
    ctx->pc = 0x2b996cu;
    // NOP
}
