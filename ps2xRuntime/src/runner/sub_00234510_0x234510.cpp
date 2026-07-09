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

// Function: sub_00234510
// Address: 0x234510 - 0x2345b8
void sub_00234510_0x234510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00234510_0x234510");
#endif

    switch (ctx->pc) {
        case 0x234558u: goto label_234558;
        case 0x234570u: goto label_234570;
        case 0x234598u: goto label_234598;
        default: break;
    }

    ctx->pc = 0x234510u;

    // 0x234510: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x234510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x234514: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x234514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x234518: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x234518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x23451c: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x23451cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x234520: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x234520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x234524: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x234524u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234528: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x234528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x23452c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x23452cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234530: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x234530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x234534: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x234534u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234538: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x234538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23453c: 0x2447b490  addiu       $a3, $v0, -0x4B70
    ctx->pc = 0x23453cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947984));
    // 0x234540: 0x88e30003  lwl         $v1, 0x3($a3)
    ctx->pc = 0x234540u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x234544: 0x98e30000  lwr         $v1, 0x0($a3)
    ctx->pc = 0x234544u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x234548: 0xaa630003  swl         $v1, 0x3($s3)
    ctx->pc = 0x234548u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x23454c: 0xba630000  swr         $v1, 0x0($s3)
    ctx->pc = 0x23454cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x234550: 0xc11be68  jal         func_46F9A0
    ctx->pc = 0x234550u;
    SET_GPR_U32(ctx, 31, 0x234558u);
    ctx->pc = 0x234554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234550u;
    // 0x234554: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9A0u, 0x234550u, 0x234558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234558u;
label_234558:
    // 0x234558: 0x112100  sll         $a0, $s1, 4
    ctx->pc = 0x234558u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x23455c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23455cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234560: 0x912023  subu        $a0, $a0, $s1
    ctx->pc = 0x234560u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x234564: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x234564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x234568: 0xc11be72  jal         func_46F9C8
    ctx->pc = 0x234568u;
    SET_GPR_U32(ctx, 31, 0x234570u);
    ctx->pc = 0x23456Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234568u;
    // 0x23456c: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9C8u, 0x234568u, 0x234570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234570u;
label_234570:
    // 0x234570: 0x108027  nor         $s0, $zero, $s0
    ctx->pc = 0x234570u;
    SET_GPR_U64(ctx, 16, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 16)));
    // 0x234574: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x234574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234578: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x234578u;
    {
        const bool branch_taken_0x234578 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x23457Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234578u;
        // 0x23457c: 0x10182b  sltu        $v1, $zero, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x234578) {
            ctx->pc = 0x234598u;
            goto label_234598;
        }
    }
    ctx->pc = 0x234580u;
    // 0x234580: 0x388201ff  xori        $v0, $a0, 0x1FF
    ctx->pc = 0x234580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)511);
    // 0x234584: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x234584u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x234588: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x234588u;
    {
        const bool branch_taken_0x234588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x23458Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234588u;
        // 0x23458c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234588) {
            ctx->pc = 0x23459Cu;
            goto label_23459c;
        }
    }
    ctx->pc = 0x234590u;
    // 0x234590: 0xc11bfdc  jal         func_46FF70
    ctx->pc = 0x234590u;
    SET_GPR_U32(ctx, 31, 0x234598u);
    ctx->pc = 0x234594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234590u;
    // 0x234594: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FF70u, 0x234590u, 0x234598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234598u;
label_234598:
    // 0x234598: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x234598u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_23459c:
    // 0x23459c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x23459cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2345a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2345a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2345a4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2345a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2345a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2345a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2345ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2345ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2345B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2345ACu;
        // 0x2345b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2345ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2345B4u;
    // 0x2345b4: 0x0  nop
    ctx->pc = 0x2345b4u;
    // NOP
}
