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

// Function: FUN_003fa220
// Address: 0x3fa220 - 0x3fa310
void FUN_003fa220_0x3fa220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fa220_0x3fa220");
#endif

    switch (ctx->pc) {
        case 0x3fa288u: goto label_3fa288;
        case 0x3fa2b8u: goto label_3fa2b8;
        case 0x3fa2ecu: goto label_3fa2ec;
        default: break;
    }

    ctx->pc = 0x3fa220u;

    // 0x3fa220: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3fa220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3fa224: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3fa224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3fa228: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3fa228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3fa22c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3fa22cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa230: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3fa230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3fa234: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3fa234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa238: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3fa238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3fa23c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3fa23cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa240: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x3fa240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3fa244: 0x18400013  blez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x3FA244u;
    {
        const bool branch_taken_0x3fa244 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3FA248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA244u;
        // 0x3fa248: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fa244) {
            ctx->pc = 0x3FA294u;
            goto label_3fa294;
        }
    }
    ctx->pc = 0x3FA24Cu;
    // 0x3fa24c: 0x50e0000b  beql        $a3, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x3FA24Cu;
    {
        const bool branch_taken_0x3fa24c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x3fa24c) {
            ctx->pc = 0x3FA250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FA24Cu;
            // 0x3fa250: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FA27Cu;
            goto label_3fa27c;
        }
    }
    ctx->pc = 0x3FA254u;
    // 0x3fa254: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3fa254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3fa258: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x3fa258u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x3fa25c: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x3fa25cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x3fa260: 0x6845000f  ldl         $a1, 0xF($v0)
    ctx->pc = 0x3fa260u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3fa264: 0x6c450008  ldr         $a1, 0x8($v0)
    ctx->pc = 0x3fa264u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3fa268: 0xb0e30007  sdl         $v1, 0x7($a3)
    ctx->pc = 0x3fa268u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fa26c: 0xb4e30000  sdr         $v1, 0x0($a3)
    ctx->pc = 0x3fa26cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fa270: 0xb0e5000f  sdl         $a1, 0xF($a3)
    ctx->pc = 0x3fa270u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fa274: 0xb4e50008  sdr         $a1, 0x8($a3)
    ctx->pc = 0x3fa274u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fa278: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x3fa278u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3fa27c:
    // 0x3fa27c: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3fa27cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3fa280: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x3FA280u;
    SET_GPR_U32(ctx, 31, 0x3FA288u);
    ctx->pc = 0x3FA284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA280u;
    // 0x3fa284: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3FA280u, 0x3FA288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA288u;
label_3fa288:
    // 0x3fa288: 0x8e12000c  lw          $s2, 0xC($s0)
    ctx->pc = 0x3fa288u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3fa28c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3fa28cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x3fa290: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x3fa290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3fa294:
    // 0x3fa294: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x3FA294u;
    {
        const bool branch_taken_0x3fa294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FA298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA294u;
        // 0x3fa298: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fa294) {
            ctx->pc = 0x3FA2F8u;
            goto label_3fa2f8;
        }
    }
    ctx->pc = 0x3FA29Cu;
    // 0x3fa29c: 0x3c057075  lui         $a1, 0x7075
    ctx->pc = 0x3fa29cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28789 << 16));
    // 0x3fa2a0: 0x3c067265  lui         $a2, 0x7265
    ctx->pc = 0x3fa2a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29285 << 16));
    // 0x3fa2a4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3fa2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3fa2a8: 0x34a56470  ori         $a1, $a1, 0x6470
    ctx->pc = 0x3fa2a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25712);
    // 0x3fa2ac: 0x34c66376  ori         $a2, $a2, 0x6376
    ctx->pc = 0x3fa2acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25462);
    // 0x3fa2b0: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3FA2B0u;
    SET_GPR_U32(ctx, 31, 0x3FA2B8u);
    ctx->pc = 0x3FA2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA2B0u;
    // 0x3fa2b4: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3FA2B0u, 0x3FA2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA2B8u;
label_3fa2b8:
    // 0x3fa2b8: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x3fa2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x3fa2bc: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x3fa2bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3fa2c0: 0x24639e48  addiu       $v1, $v1, -0x61B8
    ctx->pc = 0x3fa2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942280));
    // 0x3fa2c4: 0x8e0a0004  lw          $t2, 0x4($s0)
    ctx->pc = 0x3fa2c4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3fa2c8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x3fa2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x3fa2cc: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x3fa2ccu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa2d0: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x3fa2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x3fa2d4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3fa2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3fa2d8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3fa2d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fa2dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3fa2dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa2e0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3fa2e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa2e4: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3FA2E4u;
    SET_GPR_U32(ctx, 31, 0x3FA2ECu);
    ctx->pc = 0x3FA2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA2E4u;
    // 0x3fa2e8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3FA2E4u, 0x3FA2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA2ECu;
label_3fa2ec:
    // 0x3fa2ec: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3fa2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3fa2f0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x3fa2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x3fa2f4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3fa2f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3fa2f8:
    // 0x3fa2f8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3fa2f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3fa2fc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3fa2fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3fa300: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3fa300u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3fa304: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3fa304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fa308: 0x3e00008  jr          $ra
    ctx->pc = 0x3FA308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FA30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA308u;
        // 0x3fa30c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FA308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FA310u;
}
