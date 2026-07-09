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

// Function: sub_002388B0
// Address: 0x2388b0 - 0x238b08
void sub_002388B0_0x2388b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002388B0_0x2388b0");
#endif

    switch (ctx->pc) {
        case 0x2388c4u: goto label_2388c4;
        case 0x2388ccu: goto label_2388cc;
        case 0x2388d4u: goto label_2388d4;
        case 0x2388f8u: goto label_2388f8;
        case 0x238918u: goto label_238918;
        case 0x238928u: goto label_238928;
        case 0x238944u: goto label_238944;
        case 0x23894cu: goto label_23894c;
        case 0x2389a0u: goto label_2389a0;
        case 0x2389b4u: goto label_2389b4;
        case 0x2389c0u: goto label_2389c0;
        case 0x2389c8u: goto label_2389c8;
        case 0x2389dcu: goto label_2389dc;
        case 0x2389ecu: goto label_2389ec;
        case 0x2389f8u: goto label_2389f8;
        case 0x238a50u: goto label_238a50;
        case 0x238a6cu: goto label_238a6c;
        case 0x238a88u: goto label_238a88;
        case 0x238ac0u: goto label_238ac0;
        default: break;
    }

    ctx->pc = 0x2388b0u;

    // 0x2388b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2388b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2388b4: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2388b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2388b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2388b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2388bc: 0xc1a800a  jal         func_6A0028
    ctx->pc = 0x2388BCu;
    SET_GPR_U32(ctx, 31, 0x2388C4u);
    ctx->pc = 0x2388C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2388BCu;
    // 0x2388c0: 0x24844940  addiu       $a0, $a0, 0x4940 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A0028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0028u, 0x2388BCu, 0x2388C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2388C4u;
label_2388c4:
    // 0x2388c4: 0xc1f2976  jal         func_7CA5D8
    ctx->pc = 0x2388C4u;
    SET_GPR_U32(ctx, 31, 0x2388CCu);
    ctx->pc = 0x2388C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2388C4u;
    // 0x2388c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA5D8u, 0x2388C4u, 0x2388CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2388CCu;
label_2388cc:
    // 0x2388cc: 0xc1f2960  jal         func_7CA580
    ctx->pc = 0x2388CCu;
    SET_GPR_U32(ctx, 31, 0x2388D4u);
    ctx->pc = 0x2388D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2388CCu;
    // 0x2388d0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA580u, 0x2388CCu, 0x2388D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2388D4u;
label_2388d4:
    // 0x2388d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2388d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2388d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2388D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2388DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2388D8u;
        // 0x2388dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2388D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2388E0u;
    // 0x2388e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2388e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2388e4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2388e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2388e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2388e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2388ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2388ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2388f0: 0xc1f2a0a  jal         func_7CA828
    ctx->pc = 0x2388F0u;
    SET_GPR_U32(ctx, 31, 0x2388F8u);
    ctx->pc = 0x2388F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2388F0u;
    // 0x2388f4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA828u, 0x2388F0u, 0x2388F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2388F8u;
label_2388f8:
    // 0x2388f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2388f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2388fc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2388fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x238900: 0x1622000a  bne         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x238900u;
    {
        const bool branch_taken_0x238900 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x238904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238900u;
        // 0x238904: 0x2622fffa  addiu       $v0, $s1, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967290));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238900) {
            ctx->pc = 0x23892Cu;
            goto label_23892c;
        }
    }
    ctx->pc = 0x238908u;
    // 0x238908: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x238908u;
    {
        const bool branch_taken_0x238908 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x238908) {
            ctx->pc = 0x238920u;
            goto label_238920;
        }
    }
    ctx->pc = 0x238910u;
    // 0x238910: 0xc1b0d3e  jal         func_6C34F8
    ctx->pc = 0x238910u;
    SET_GPR_U32(ctx, 31, 0x238918u);
    ctx->pc = 0x238914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238910u;
    // 0x238914: 0x8f84571c  lw          $a0, 0x571C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22300)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34F8u, 0x238910u, 0x238918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238918u;
label_238918:
    // 0x238918: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x238918u;
    {
        const bool branch_taken_0x238918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23891Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238918u;
        // 0x23891c: 0x2622fffa  addiu       $v0, $s1, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967290));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238918) {
            ctx->pc = 0x23892Cu;
            goto label_23892c;
        }
    }
    ctx->pc = 0x238920u;
label_238920:
    // 0x238920: 0xc09aa72  jal         func_26A9C8
    ctx->pc = 0x238920u;
    SET_GPR_U32(ctx, 31, 0x238928u);
    ctx->pc = 0x26A9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A9C8u, 0x238920u, 0x238928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238928u;
label_238928:
    // 0x238928: 0x2622fffa  addiu       $v0, $s1, -0x6
    ctx->pc = 0x238928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967290));
label_23892c:
    // 0x23892c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x23892cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x238930: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x238930u;
    {
        const bool branch_taken_0x238930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x238934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238930u;
        // 0x238934: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238930) {
            ctx->pc = 0x23894Cu;
            goto label_23894c;
        }
    }
    ctx->pc = 0x238938u;
    // 0x238938: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x238938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23893c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x23893Cu;
    SET_GPR_U32(ctx, 31, 0x238944u);
    ctx->pc = 0x238940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23893Cu;
    // 0x238940: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x23893Cu, 0x238944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238944u;
label_238944:
    // 0x238944: 0xc070bf4  jal         func_1C2FD0
    ctx->pc = 0x238944u;
    SET_GPR_U32(ctx, 31, 0x23894Cu);
    ctx->pc = 0x238948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238944u;
    // 0x238948: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2FD0u, 0x238944u, 0x23894Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23894Cu;
label_23894c:
    // 0x23894c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x23894cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x238950: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x238950u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x238954: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x238954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238958: 0x3e00008  jr          $ra
    ctx->pc = 0x238958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23895Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238958u;
        // 0x23895c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238960u;
    // 0x238960: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x238960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x238964: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x238964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x238968: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x238968u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23896c: 0x2602fffa  addiu       $v0, $s0, -0x6
    ctx->pc = 0x23896cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967290));
    // 0x238970: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x238970u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x238974: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x238974u;
    {
        const bool branch_taken_0x238974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x238978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238974u;
        // 0x238978: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238974) {
            ctx->pc = 0x2389ECu;
            goto label_2389ec;
        }
    }
    ctx->pc = 0x23897Cu;
    // 0x23897c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x23897cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x238980: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x238980u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x238984: 0x2447b590  addiu       $a3, $v0, -0x4A70
    ctx->pc = 0x238984u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948240));
    // 0x238988: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x238988u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x23898c: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x23898cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x238990: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x238990u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x238994: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x238994u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x238998: 0xc18ea24  jal         func_63A890
    ctx->pc = 0x238998u;
    SET_GPR_U32(ctx, 31, 0x2389A0u);
    ctx->pc = 0x23899Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238998u;
    // 0x23899c: 0x24848830  addiu       $a0, $a0, -0x77D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A890u, 0x238998u, 0x2389A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2389A0u;
label_2389a0:
    // 0x2389a0: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x2389a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2389a4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2389a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2389a8: 0x24842e8c  addiu       $a0, $a0, 0x2E8C
    ctx->pc = 0x2389a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11916));
    // 0x2389ac: 0xc1c1526  jal         func_705498
    ctx->pc = 0x2389ACu;
    SET_GPR_U32(ctx, 31, 0x2389B4u);
    ctx->pc = 0x2389B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2389ACu;
    // 0x2389b0: 0xaf83571c  sw          $v1, 0x571C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22300), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x705498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x705498u, 0x2389ACu, 0x2389B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2389B4u;
label_2389b4:
    // 0x2389b4: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x2389b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x2389b8: 0xc1c1528  jal         func_7054A0
    ctx->pc = 0x2389B8u;
    SET_GPR_U32(ctx, 31, 0x2389C0u);
    ctx->pc = 0x2389BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2389B8u;
    // 0x2389bc: 0x248488e0  addiu       $a0, $a0, -0x7720 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7054A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7054A0u, 0x2389B8u, 0x2389C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2389C0u;
label_2389c0:
    // 0x2389c0: 0xc070bf4  jal         func_1C2FD0
    ctx->pc = 0x2389C0u;
    SET_GPR_U32(ctx, 31, 0x2389C8u);
    ctx->pc = 0x2389C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2389C0u;
    // 0x2389c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2FD0u, 0x2389C0u, 0x2389C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2389C8u;
label_2389c8:
    // 0x2389c8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2389c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2389cc: 0x16030008  bne         $s0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2389CCu;
    {
        const bool branch_taken_0x2389cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x2389D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2389CCu;
        // 0x2389d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2389cc) {
            ctx->pc = 0x2389F0u;
            goto label_2389f0;
        }
    }
    ctx->pc = 0x2389D4u;
    // 0x2389d4: 0xc09aa72  jal         func_26A9C8
    ctx->pc = 0x2389D4u;
    SET_GPR_U32(ctx, 31, 0x2389DCu);
    ctx->pc = 0x26A9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A9C8u, 0x2389D4u, 0x2389DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2389DCu;
label_2389dc:
    // 0x2389dc: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x2389dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2389e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2389e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2389e4: 0xc1c2194  jal         func_708650
    ctx->pc = 0x2389E4u;
    SET_GPR_U32(ctx, 31, 0x2389ECu);
    ctx->pc = 0x2389E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2389E4u;
    // 0x2389e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708650u, 0x2389E4u, 0x2389ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2389ECu;
label_2389ec:
    // 0x2389ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2389ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2389f0:
    // 0x2389f0: 0xc1c2506  jal         func_709418
    ctx->pc = 0x2389F0u;
    SET_GPR_U32(ctx, 31, 0x2389F8u);
    ctx->pc = 0x2389F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2389F0u;
    // 0x2389f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709418u, 0x2389F0u, 0x2389F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2389F8u;
label_2389f8:
    // 0x2389f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2389f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2389fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2389fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238a00: 0x3e00008  jr          $ra
    ctx->pc = 0x238A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238A00u;
        // 0x238a04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238A00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238A08u;
    // 0x238a08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x238a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x238a0c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x238a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x238a10: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x238a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x238a14: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x238a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x238a18: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x238a18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238a1c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x238a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x238a20: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x238a20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238a24: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x238A24u;
    {
        const bool branch_taken_0x238a24 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x238A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238A24u;
        // 0x238a28: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238a24) {
            ctx->pc = 0x238A48u;
            goto label_238a48;
        }
    }
    ctx->pc = 0x238A2Cu;
    // 0x238a2c: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x238a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x238a30: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x238A30u;
    {
        const bool branch_taken_0x238a30 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x238A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238A30u;
        // 0x238a34: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238a30) {
            ctx->pc = 0x238A48u;
            goto label_238a48;
        }
    }
    ctx->pc = 0x238A38u;
    // 0x238a38: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x238A38u;
    {
        const bool branch_taken_0x238a38 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x238A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238A38u;
        // 0x238a3c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238a38) {
            ctx->pc = 0x238A48u;
            goto label_238a48;
        }
    }
    ctx->pc = 0x238A40u;
    // 0x238a40: 0x1622002a  bne         $s1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x238A40u;
    {
        const bool branch_taken_0x238a40 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x238A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238A40u;
        // 0x238a44: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238a40) {
            ctx->pc = 0x238AECu;
            goto label_238aec;
        }
    }
    ctx->pc = 0x238A48u;
label_238a48:
    // 0x238a48: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x238A48u;
    SET_GPR_U32(ctx, 31, 0x238A50u);
    ctx->pc = 0x238A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238A48u;
    // 0x238a4c: 0x24100024  addiu       $s0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x238A48u, 0x238A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238A50u;
label_238a50:
    // 0x238a50: 0x8f83de14  lw          $v1, -0x21EC($gp)
    ctx->pc = 0x238a50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958612)));
    // 0x238a54: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x238a54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x238a58: 0x8c842e88  lw          $a0, 0x2E88($a0)
    ctx->pc = 0x238a58u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912E88u));
    // 0x238a5c: 0x701818  mult        $v1, $v1, $s0
    ctx->pc = 0x238a5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x238a60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x238a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x238a64: 0xc1f2a0a  jal         func_7CA828
    ctx->pc = 0x238A64u;
    SET_GPR_U32(ctx, 31, 0x238A6Cu);
    ctx->pc = 0x238A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238A64u;
    // 0x238a68: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA828u, 0x238A64u, 0x238A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238A6Cu;
label_238a6c:
    // 0x238a6c: 0x8f83de14  lw          $v1, -0x21EC($gp)
    ctx->pc = 0x238a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958612)));
    // 0x238a70: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x238a70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x238a74: 0x8c842e88  lw          $a0, 0x2E88($a0)
    ctx->pc = 0x238a74u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912E88u));
    // 0x238a78: 0x701818  mult        $v1, $v1, $s0
    ctx->pc = 0x238a78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x238a7c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x238a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x238a80: 0xc1f2a06  jal         func_7CA818
    ctx->pc = 0x238A80u;
    SET_GPR_U32(ctx, 31, 0x238A88u);
    ctx->pc = 0x238A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238A80u;
    // 0x238a84: 0xac620018  sw          $v0, 0x18($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA818u, 0x238A80u, 0x238A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238A88u;
label_238a88:
    // 0x238a88: 0x8f86de14  lw          $a2, -0x21EC($gp)
    ctx->pc = 0x238a88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958612)));
    // 0x238a8c: 0x122400  sll         $a0, $s2, 16
    ctx->pc = 0x238a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 16));
    // 0x238a90: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x238a90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x238a94: 0x8c632e88  lw          $v1, 0x2E88($v1)
    ctx->pc = 0x238a94u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912E88u));
    // 0x238a98: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x238a98u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x238a9c: 0xd03018  mult        $a2, $a2, $s0
    ctx->pc = 0x238a9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x238aa0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x238aa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238aa4: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x238aa4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x238aa8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x238aa8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238aac: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x238aacu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238ab0: 0x3a0502d  daddu       $t2, $sp, $zero
    ctx->pc = 0x238ab0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238ab4: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x238ab4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x238ab8: 0xc1f2ade  jal         func_7CAB78
    ctx->pc = 0x238AB8u;
    SET_GPR_U32(ctx, 31, 0x238AC0u);
    ctx->pc = 0x238ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238AB8u;
    // 0x238abc: 0xacc2001c  sw          $v0, 0x1C($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB78u, 0x238AB8u, 0x238AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238AC0u;
label_238ac0:
    // 0x238ac0: 0x8f83de14  lw          $v1, -0x21EC($gp)
    ctx->pc = 0x238ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958612)));
    // 0x238ac4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x238ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x238ac8: 0x8c422e88  lw          $v0, 0x2E88($v0)
    ctx->pc = 0x238ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912E88u));
    // 0x238acc: 0x701818  mult        $v1, $v1, $s0
    ctx->pc = 0x238accu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x238ad0: 0x93a40000  lbu         $a0, 0x0($sp)
    ctx->pc = 0x238ad0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x238ad4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x238ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x238ad8: 0xa0640020  sb          $a0, 0x20($v1)
    ctx->pc = 0x238ad8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x238adc: 0x8f82de14  lw          $v0, -0x21EC($gp)
    ctx->pc = 0x238adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958612)));
    // 0x238ae0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x238ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x238ae4: 0xaf82de14  sw          $v0, -0x21EC($gp)
    ctx->pc = 0x238ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958612), GPR_U32(ctx, 2));
    // 0x238ae8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x238ae8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_238aec:
    // 0x238aec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x238aecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238af0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x238af0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x238af4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x238af4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x238af8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x238af8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238afc: 0x3e00008  jr          $ra
    ctx->pc = 0x238AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238AFCu;
        // 0x238b00: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238B04u;
    // 0x238b04: 0x0  nop
    ctx->pc = 0x238b04u;
    // NOP
}
