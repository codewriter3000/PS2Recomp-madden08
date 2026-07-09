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

// Function: sub_006998F0
// Address: 0x6998f0 - 0x699988
void sub_006998F0_0x6998f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006998F0_0x6998f0");
#endif

    switch (ctx->pc) {
        case 0x699910u: goto label_699910;
        case 0x699948u: goto label_699948;
        case 0x699950u: goto label_699950;
        case 0x699970u: goto label_699970;
        default: break;
    }

    ctx->pc = 0x6998f0u;

    // 0x6998f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6998f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6998f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6998f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6998f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6998f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6998fc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6998fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699900: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x699900u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x699904: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x699904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x699908: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x699908u;
    SET_GPR_U32(ctx, 31, 0x699910u);
    ctx->pc = 0x69990Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699908u;
    // 0x69990c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x699908u, 0x699910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699910u;
label_699910:
    // 0x699910: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x699910u;
    {
        const bool branch_taken_0x699910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x699910) {
            ctx->pc = 0x699914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x699910u;
            // 0x699914: 0x3c040087  lui         $a0, 0x87 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69993Cu;
            goto label_69993c;
        }
    }
    ctx->pc = 0x699918u;
    // 0x699918: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x699918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x69991c: 0x2446f358  addiu       $a2, $v0, -0xCA8
    ctx->pc = 0x69991cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964056));
    // 0x699920: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x699920u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x699924: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x699924u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x699928: 0x80c40008  lb          $a0, 0x8($a2)
    ctx->pc = 0x699928u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x8DF360u));
    // 0x69992c: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x69992cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x699930: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x699930u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x699934: 0xa2040008  sb          $a0, 0x8($s0)
    ctx->pc = 0x699934u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x699938: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x699938u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
label_69993c:
    // 0x69993c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x69993cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699940: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x699940u;
    SET_GPR_U32(ctx, 31, 0x699948u);
    ctx->pc = 0x699944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699940u;
    // 0x699944: 0x2484ba88  addiu       $a0, $a0, -0x4578 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x699940u, 0x699948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699948u;
label_699948:
    // 0x699948: 0xc11d3a0  jal         func_474E80
    ctx->pc = 0x699948u;
    SET_GPR_U32(ctx, 31, 0x699950u);
    ctx->pc = 0x69994Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699948u;
    // 0x69994c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474E80u, 0x699948u, 0x699950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699950u;
label_699950:
    // 0x699950: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x699950u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699954: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x699954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699958: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x699958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69995c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x69995cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699960: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x699960u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699964: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x699964u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699968: 0xc11cfee  jal         func_473FB8
    ctx->pc = 0x699968u;
    SET_GPR_U32(ctx, 31, 0x699970u);
    ctx->pc = 0x69996Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699968u;
    // 0x69996c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473FB8u, 0x699968u, 0x699970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699970u;
label_699970:
    // 0x699970: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x699970u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x699974: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x699974u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x699978: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x699978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69997c: 0x3e00008  jr          $ra
    ctx->pc = 0x69997Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x699980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69997Cu;
        // 0x699980: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69997Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x699984u;
    // 0x699984: 0x0  nop
    ctx->pc = 0x699984u;
    // NOP
}
