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

// Function: FUN_002a40f0
// Address: 0x2a40f0 - 0x2a41a0
void FUN_002a40f0_0x2a40f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a40f0_0x2a40f0");
#endif

    switch (ctx->pc) {
        case 0x2a4124u: goto label_2a4124;
        case 0x2a4130u: goto label_2a4130;
        case 0x2a4160u: goto label_2a4160;
        case 0x2a4174u: goto label_2a4174;
        default: break;
    }

    ctx->pc = 0x2a40f0u;

    // 0x2a40f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2a40f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2a40f4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a40f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a40f8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2a40f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2a40fc: 0x24a5ceb0  addiu       $a1, $a1, -0x3150
    ctx->pc = 0x2a40fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954672));
    // 0x2a4100: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2a4100u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4104: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2a4104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2a4108: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2a4108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x2a410c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a410cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4110: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2a4110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2a4114: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2a4114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2a4118: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a4118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a411c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A411Cu;
    SET_GPR_U32(ctx, 31, 0x2A4124u);
    ctx->pc = 0x2A4120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A411Cu;
    // 0x2a4120: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A411Cu, 0x2A4124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4124u;
label_2a4124:
    // 0x2a4124: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a4124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a4128: 0x2454e5e0  addiu       $s4, $v0, -0x1A20
    ctx->pc = 0x2a4128u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960608));
    // 0x2a412c: 0x1280c0  sll         $s0, $s2, 3
    ctx->pc = 0x2a412cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
label_2a4130:
    // 0x2a4130: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a4130u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4134: 0x2148021  addu        $s0, $s0, $s4
    ctx->pc = 0x2a4134u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x2a4138: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a4138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a413c: 0x6a020007  ldl         $v0, 0x7($s0)
    ctx->pc = 0x2a413cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x2a4140: 0x6e020000  ldr         $v0, 0x0($s0)
    ctx->pc = 0x2a4140u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x2a4144: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x2a4144u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2a4148: 0x325100ff  andi        $s1, $s2, 0xFF
    ctx->pc = 0x2a4148u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2a414c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x2a414cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2a4150: 0x26320001  addiu       $s2, $s1, 0x1
    ctx->pc = 0x2a4150u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2a4154: 0xdfa70000  ld          $a3, 0x0($sp)
    ctx->pc = 0x2a4154u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a4158: 0xc0a9068  jal         func_2A41A0
    ctx->pc = 0x2A4158u;
    SET_GPR_U32(ctx, 31, 0x2A4160u);
    ctx->pc = 0x2A415Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4158u;
    // 0x2a415c: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A41A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A41A0u, 0x2A4158u, 0x2A4160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4160u;
label_2a4160:
    // 0x2a4160: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2a4160u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2a4164: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2a4164u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4168: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a4168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a416c: 0xc0a90cc  jal         func_2A4330
    ctx->pc = 0x2A416Cu;
    SET_GPR_U32(ctx, 31, 0x2A4174u);
    ctx->pc = 0x2A4170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A416Cu;
    // 0x2a4170: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A4330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A4330u, 0x2A416Cu, 0x2A4174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4174u;
label_2a4174:
    // 0x2a4174: 0x2a420018  slti        $v0, $s2, 0x18
    ctx->pc = 0x2a4174u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x2a4178: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x2A4178u;
    {
        const bool branch_taken_0x2a4178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A417Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4178u;
        // 0x2a417c: 0x1280c0  sll         $s0, $s2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4178) {
            ctx->pc = 0x2A4130u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a4130;
        }
    }
    ctx->pc = 0x2A4180u;
    // 0x2a4180: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2a4180u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a4184: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2a4184u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a4188: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2a4188u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a418c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2a418cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a4190: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2a4190u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a4194: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a4194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a4198: 0x3e00008  jr          $ra
    ctx->pc = 0x2A4198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A419Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4198u;
        // 0x2a419c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A4198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A41A0u;
}
