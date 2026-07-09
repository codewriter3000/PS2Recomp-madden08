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

// Function: sub_0028E1E8
// Address: 0x28e1e8 - 0x28e4e8
void sub_0028E1E8_0x28e1e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028E1E8_0x28e1e8");
#endif

    switch (ctx->pc) {
        case 0x28e248u: goto label_28e248;
        case 0x28e2acu: goto label_28e2ac;
        case 0x28e2b4u: goto label_28e2b4;
        case 0x28e2ccu: goto label_28e2cc;
        case 0x28e388u: goto label_28e388;
        case 0x28e3a8u: goto label_28e3a8;
        case 0x28e3ecu: goto label_28e3ec;
        case 0x28e408u: goto label_28e408;
        case 0x28e428u: goto label_28e428;
        case 0x28e43cu: goto label_28e43c;
        case 0x28e44cu: goto label_28e44c;
        case 0x28e464u: goto label_28e464;
        case 0x28e480u: goto label_28e480;
        case 0x28e4b0u: goto label_28e4b0;
        default: break;
    }

    ctx->pc = 0x28e1e8u;

    // 0x28e1e8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x28e1e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x28e1ec: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x28e1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x28e1f0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x28e1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x28e1f4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x28e1f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x28e1f8: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x28e1f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28e1fc: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x28e1fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x28e200: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x28e200u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28e204: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x28e204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x28e208: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x28e208u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e20c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x28e20cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x28e210: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x28e210u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e214: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x28e214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x28e218: 0x37a40008  ori         $a0, $sp, 0x8
    ctx->pc = 0x28e218u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x28e21c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x28e21cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x28e220: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28e220u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e224: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x28e224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x28e228: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x28e228u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x28e22c: 0x2449cf10  addiu       $t1, $v0, -0x30F0
    ctx->pc = 0x28e22cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954768));
    // 0x28e230: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x28e230u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x28e234: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x28e234u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x28e238: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x28e238u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x28e23c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x28e23cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x28e240: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x28E240u;
    SET_GPR_U32(ctx, 31, 0x28E248u);
    ctx->pc = 0x28E244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E240u;
    // 0x28e244: 0x24130014  addiu       $s3, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x28E240u, 0x28E248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E248u;
label_28e248:
    // 0x28e248: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x28e248u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e24c: 0x9783f8ba  lhu         $v1, -0x746($gp)
    ctx->pc = 0x28e24cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965434)));
    // 0x28e250: 0x2a820014  slti        $v0, $s4, 0x14
    ctx->pc = 0x28e250u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x28e254: 0x282980b  movn        $s3, $s4, $v0
    ctx->pc = 0x28e254u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 20));
    // 0x28e258: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x28e258u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x28e25c: 0x203182b  sltu        $v1, $s0, $v1
    ctx->pc = 0x28e25cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x28e260: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x28e260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x28e264: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x28e264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x28e268: 0x10600087  beqz        $v1, . + 4 + (0x87 << 2)
    ctx->pc = 0x28E268u;
    {
        const bool branch_taken_0x28e268 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E268u;
        // 0x28e26c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e268) {
            ctx->pc = 0x28E488u;
            goto label_28e488;
        }
    }
    ctx->pc = 0x28E270u;
    // 0x28e270: 0x2e22001c  sltiu       $v0, $s1, 0x1C
    ctx->pc = 0x28e270u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x28e274: 0x10400084  beqz        $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x28E274u;
    {
        const bool branch_taken_0x28e274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E274u;
        // 0x28e278: 0x9783f8c0  lhu         $v1, -0x740($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965440)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e274) {
            ctx->pc = 0x28E488u;
            goto label_28e488;
        }
    }
    ctx->pc = 0x28E27Cu;
    // 0x28e27c: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x28e27cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x28e280: 0x1462004b  bne         $v1, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x28E280u;
    {
        const bool branch_taken_0x28e280 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28E284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E280u;
        // 0x28e284: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e280) {
            ctx->pc = 0x28E3B0u;
            goto label_28e3b0;
        }
    }
    ctx->pc = 0x28E288u;
    // 0x28e288: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28e288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28e28c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28e28cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28e290: 0x24425c40  addiu       $v0, $v0, 0x5C40
    ctx->pc = 0x28e290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23616));
    // 0x28e294: 0x24a56510  addiu       $a1, $a1, 0x6510
    ctx->pc = 0x28e294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25872));
    // 0x28e298: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x28e298u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e29c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28e29cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e2a0: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x28e2a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x28e2a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28E2A4u;
    SET_GPR_U32(ctx, 31, 0x28E2ACu);
    ctx->pc = 0x28E2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E2A4u;
    // 0x28e2a8: 0xa4500004  sh          $s0, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28E2A4u, 0x28E2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E2ACu;
label_28e2ac:
    // 0x28e2ac: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x28E2ACu;
    SET_GPR_U32(ctx, 31, 0x28E2B4u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x28E2ACu, 0x28E2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E2B4u;
label_28e2b4:
    // 0x28e2b4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28e2b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28e2b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28e2b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e2bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x28e2bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e2c0: 0x24a56530  addiu       $a1, $a1, 0x6530
    ctx->pc = 0x28e2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25904));
    // 0x28e2c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28E2C4u;
    SET_GPR_U32(ctx, 31, 0x28E2CCu);
    ctx->pc = 0x28E2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E2C4u;
    // 0x28e2c8: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28E2C4u, 0x28E2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E2CCu;
label_28e2cc:
    // 0x28e2cc: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x28e2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x28e2d0: 0x38620096  xori        $v0, $v1, 0x96
    ctx->pc = 0x28e2d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)150);
    // 0x28e2d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28E2D4u;
    {
        const bool branch_taken_0x28e2d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E2D4u;
        // 0x28e2d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e2d4) {
            ctx->pc = 0x28E2ECu;
            goto label_28e2ec;
        }
    }
    ctx->pc = 0x28E2DCu;
    // 0x28e2dc: 0x386200af  xori        $v0, $v1, 0xAF
    ctx->pc = 0x28e2dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)175);
    // 0x28e2e0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x28e2e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x28e2e4: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28E2E4u;
    {
        const bool branch_taken_0x28e2e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x28E2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E2E4u;
        // 0x28e2e8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e2e4) {
            ctx->pc = 0x28E2F4u;
            goto label_28e2f4;
        }
    }
    ctx->pc = 0x28E2ECu;
label_28e2ec:
    // 0x28e2ec: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x28e2ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28e2f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x28e2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28e2f4:
    // 0x28e2f4: 0x12230018  beq         $s1, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x28E2F4u;
    {
        const bool branch_taken_0x28e2f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x28E2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E2F4u;
        // 0x28e2f8: 0x2a220002  slti        $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e2f4) {
            ctx->pc = 0x28E358u;
            goto label_28e358;
        }
    }
    ctx->pc = 0x28E2FCu;
    // 0x28e2fc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28E2FCu;
    {
        const bool branch_taken_0x28e2fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E2FCu;
        // 0x28e300: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e2fc) {
            ctx->pc = 0x28E314u;
            goto label_28e314;
        }
    }
    ctx->pc = 0x28E304u;
    // 0x28e304: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x28E304u;
    {
        const bool branch_taken_0x28e304 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E304u;
        // 0x28e308: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e304) {
            ctx->pc = 0x28E338u;
            goto label_28e338;
        }
    }
    ctx->pc = 0x28E30Cu;
    // 0x28e30c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x28E30Cu;
    {
        const bool branch_taken_0x28e30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E30Cu;
        // 0x28e310: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e30c) {
            ctx->pc = 0x28E39Cu;
            goto label_28e39c;
        }
    }
    ctx->pc = 0x28E314u;
label_28e314:
    // 0x28e314: 0x16220021  bne         $s1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x28E314u;
    {
        const bool branch_taken_0x28e314 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x28E318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E314u;
        // 0x28e318: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e314) {
            ctx->pc = 0x28E39Cu;
            goto label_28e39c;
        }
    }
    ctx->pc = 0x28E31Cu;
    // 0x28e31c: 0x1643001c  bne         $s2, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x28E31Cu;
    {
        const bool branch_taken_0x28e31c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        ctx->pc = 0x28E320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E31Cu;
        // 0x28e320: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e31c) {
            ctx->pc = 0x28E390u;
            goto label_28e390;
        }
    }
    ctx->pc = 0x28E324u;
    // 0x28e324: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x28e324u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28e328: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x28e328u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x28e32c: 0x24a5cf28  addiu       $a1, $a1, -0x30D8
    ctx->pc = 0x28e32cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954792));
    // 0x28e330: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x28E330u;
    {
        const bool branch_taken_0x28e330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E330u;
        // 0x28e334: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e330) {
            ctx->pc = 0x28E380u;
            goto label_28e380;
        }
    }
    ctx->pc = 0x28E338u;
label_28e338:
    // 0x28e338: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x28e338u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x28e33c: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x28E33Cu;
    {
        const bool branch_taken_0x28e33c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x28e33c) {
            ctx->pc = 0x28E340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28E33Cu;
            // 0x28e340: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x28E344u;
            goto label_28e344;
        }
    }
    ctx->pc = 0x28E344u;
label_28e344:
    // 0x28e344: 0x24a5cf28  addiu       $a1, $a1, -0x30D8
    ctx->pc = 0x28e344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954792));
    // 0x28e348: 0xd0001a  div         $zero, $a2, $s0
    ctx->pc = 0x28e348u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28e34c: 0x3012  mflo        $a2
    ctx->pc = 0x28e34cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x28e350: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x28E350u;
    {
        const bool branch_taken_0x28e350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E350u;
        // 0x28e354: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e350) {
            ctx->pc = 0x28E380u;
            goto label_28e380;
        }
    }
    ctx->pc = 0x28E358u;
label_28e358:
    // 0x28e358: 0x1651000d  bne         $s2, $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x28E358u;
    {
        const bool branch_taken_0x28e358 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 17));
        ctx->pc = 0x28E35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E358u;
        // 0x28e35c: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e358) {
            ctx->pc = 0x28E390u;
            goto label_28e390;
        }
    }
    ctx->pc = 0x28E360u;
    // 0x28e360: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x28e360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28e364: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x28e364u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x28e368: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x28E368u;
    {
        const bool branch_taken_0x28e368 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x28e368) {
            ctx->pc = 0x28E36Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28E368u;
            // 0x28e36c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x28E370u;
            goto label_28e370;
        }
    }
    ctx->pc = 0x28E370u;
label_28e370:
    // 0x28e370: 0x24a5cf28  addiu       $a1, $a1, -0x30D8
    ctx->pc = 0x28e370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954792));
    // 0x28e374: 0x50001a  div         $zero, $v0, $s0
    ctx->pc = 0x28e374u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28e378: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x28e378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e37c: 0x3010  mfhi        $a2
    ctx->pc = 0x28e37cu;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_28e380:
    // 0x28e380: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28E380u;
    SET_GPR_U32(ctx, 31, 0x28E388u);
    ctx->pc = 0x28E384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E380u;
    // 0x28e384: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28E380u, 0x28E388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E388u;
label_28e388:
    // 0x28e388: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x28E388u;
    {
        const bool branch_taken_0x28e388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E388u;
        // 0x28e38c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e388) {
            ctx->pc = 0x28E4A4u;
            goto label_28e4a4;
        }
    }
    ctx->pc = 0x28E390u;
label_28e390:
    // 0x28e390: 0x8c43d008  lw          $v1, -0x2FF8($v0)
    ctx->pc = 0x28e390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955016)));
    // 0x28e394: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x28E394u;
    {
        const bool branch_taken_0x28e394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E394u;
        // 0x28e398: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e394) {
            ctx->pc = 0x28E4A0u;
            goto label_28e4a0;
        }
    }
    ctx->pc = 0x28E39Cu;
label_28e39c:
    // 0x28e39c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x28e39cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e3a0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28E3A0u;
    SET_GPR_U32(ctx, 31, 0x28E3A8u);
    ctx->pc = 0x28E3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E3A0u;
    // 0x28e3a4: 0x24a5cf18  addiu       $a1, $a1, -0x30E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28E3A0u, 0x28E3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E3A8u;
label_28e3a8:
    // 0x28e3a8: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x28E3A8u;
    {
        const bool branch_taken_0x28e3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E3A8u;
        // 0x28e3ac: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e3a8) {
            ctx->pc = 0x28E4A4u;
            goto label_28e4a4;
        }
    }
    ctx->pc = 0x28E3B0u;
label_28e3b0:
    // 0x28e3b0: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x28e3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x28e3b4: 0x24427320  addiu       $v0, $v0, 0x7320
    ctx->pc = 0x28e3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29472));
    // 0x28e3b8: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x28e3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x28e3bc: 0x829021  addu        $s2, $a0, $v0
    ctx->pc = 0x28e3bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x28e3c0: 0x24635c40  addiu       $v1, $v1, 0x5C40
    ctx->pc = 0x28e3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23616));
    // 0x28e3c4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28e3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28e3c8: 0x8e490000  lw          $t1, 0x0($s2)
    ctx->pc = 0x28e3c8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x28e3cc: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x28e3ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e3d0: 0xa4700004  sh          $s0, 0x4($v1)
    ctx->pc = 0x28e3d0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x885C44u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885C44u, _value); } while (0);
    // 0x28e3d4: 0x24a56558  addiu       $a1, $a1, 0x6558
    ctx->pc = 0x28e3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25944));
    // 0x28e3d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28e3d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e3dc: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x28e3dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x28e3e0: 0x27a8002c  addiu       $t0, $sp, 0x2C
    ctx->pc = 0x28e3e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x28e3e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28E3E4u;
    SET_GPR_U32(ctx, 31, 0x28E3ECu);
    ctx->pc = 0x28E3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E3E4u;
    // 0x28e3e8: 0x27aa0030  addiu       $t2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28E3E4u, 0x28E3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E3ECu;
label_28e3ec:
    // 0x28e3ec: 0x2623fffd  addiu       $v1, $s1, -0x3
    ctx->pc = 0x28e3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967293));
    // 0x28e3f0: 0x2c630003  sltiu       $v1, $v1, 0x3
    ctx->pc = 0x28e3f0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x28e3f4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x28E3F4u;
    {
        const bool branch_taken_0x28e3f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E3F4u;
        // 0x28e3f8: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e3f4) {
            ctx->pc = 0x28E410u;
            goto label_28e410;
        }
    }
    ctx->pc = 0x28E3FCu;
    // 0x28e3fc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x28e3fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e400: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x28E400u;
    SET_GPR_U32(ctx, 31, 0x28E408u);
    ctx->pc = 0x28E404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E400u;
    // 0x28e404: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x28E400u, 0x28E408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E408u;
label_28e408:
    // 0x28e408: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x28E408u;
    {
        const bool branch_taken_0x28e408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E408u;
        // 0x28e40c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e408) {
            ctx->pc = 0x28E4A4u;
            goto label_28e4a4;
        }
    }
    ctx->pc = 0x28E410u;
label_28e410:
    // 0x28e410: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x28E410u;
    {
        const bool branch_taken_0x28e410 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x28E414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E410u;
        // 0x28e414: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e410) {
            ctx->pc = 0x28E434u;
            goto label_28e434;
        }
    }
    ctx->pc = 0x28E418u;
    // 0x28e418: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x28e418u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28e41c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x28e41cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e420: 0xc0a45cc  jal         func_291730
    ctx->pc = 0x28E420u;
    SET_GPR_U32(ctx, 31, 0x28E428u);
    ctx->pc = 0x28E424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E420u;
    // 0x28e424: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x291730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x291730u, 0x28E420u, 0x28E428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E428u;
label_28e428:
    // 0x28e428: 0x27d1021  addu        $v0, $s3, $sp
    ctx->pc = 0x28e428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
    // 0x28e42c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x28E42Cu;
    {
        const bool branch_taken_0x28e42c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E42Cu;
        // 0x28e430: 0xa040ffff  sb          $zero, -0x1($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294967295), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e42c) {
            ctx->pc = 0x28E4A0u;
            goto label_28e4a0;
        }
    }
    ctx->pc = 0x28E434u;
label_28e434:
    // 0x28e434: 0xc0a3b12  jal         func_28EC48
    ctx->pc = 0x28E434u;
    SET_GPR_U32(ctx, 31, 0x28E43Cu);
    ctx->pc = 0x28E438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E434u;
    // 0x28e438: 0x8fb00030  lw          $s0, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28EC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EC48u, 0x28E434u, 0x28E43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E43Cu;
label_28e43c:
    // 0x28e43c: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x28e43cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28e440: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x28e440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e444: 0xc150678  jal         func_5419E0
    ctx->pc = 0x28E444u;
    SET_GPR_U32(ctx, 31, 0x28E44Cu);
    ctx->pc = 0x28E448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E444u;
    // 0x28e448: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5419E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5419E0u, 0x28E444u, 0x28E44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E44Cu;
label_28e44c:
    // 0x28e44c: 0x8fa5002c  lw          $a1, 0x2C($sp)
    ctx->pc = 0x28e44cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x28e450: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x28e450u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e454: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x28e454u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x28e458: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x28e458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x28e45c: 0xc15069c  jal         func_541A70
    ctx->pc = 0x28E45Cu;
    SET_GPR_U32(ctx, 31, 0x28E464u);
    ctx->pc = 0x28E460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E45Cu;
    // 0x28e460: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541A70u, 0x28E45Cu, 0x28E464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E464u;
label_28e464:
    // 0x28e464: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x28e464u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x28e468: 0x50b023  subu        $s6, $v0, $s0
    ctx->pc = 0x28e468u;
    SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x28e46c: 0x24a5cf28  addiu       $a1, $a1, -0x30D8
    ctx->pc = 0x28e46cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954792));
    // 0x28e470: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x28e470u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e474: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x28e474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x28e478: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28E478u;
    SET_GPR_U32(ctx, 31, 0x28E480u);
    ctx->pc = 0x28E47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E478u;
    // 0x28e47c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28E478u, 0x28E480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E480u;
label_28e480:
    // 0x28e480: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x28E480u;
    {
        const bool branch_taken_0x28e480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E480u;
        // 0x28e484: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e480) {
            ctx->pc = 0x28E4A4u;
            goto label_28e4a4;
        }
    }
    ctx->pc = 0x28E488u;
label_28e488:
    // 0x28e488: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x28e488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x28e48c: 0x2443d070  addiu       $v1, $v0, -0x2F90
    ctx->pc = 0x28e48cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955120));
    // 0x28e490: 0x9444d070  lhu         $a0, -0x2F90($v0)
    ctx->pc = 0x28e490u;
    SET_GPR_U32(ctx, 4, (uint16_t)FAST_READ16(0x90D070u));
    // 0x28e494: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x28e494u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x90D072u));
    // 0x28e498: 0xa7a40000  sh          $a0, 0x0($sp)
    ctx->pc = 0x28e498u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x28e49c: 0xa3a50002  sb          $a1, 0x2($sp)
    ctx->pc = 0x28e49cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 5));
label_28e4a0:
    // 0x28e4a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x28e4a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_28e4a4:
    // 0x28e4a4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x28e4a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e4a8: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x28E4A8u;
    SET_GPR_U32(ctx, 31, 0x28E4B0u);
    ctx->pc = 0x28E4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E4A8u;
    // 0x28e4ac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x28E4A8u, 0x28E4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E4B0u;
label_28e4b0:
    // 0x28e4b0: 0x2951821  addu        $v1, $s4, $s5
    ctx->pc = 0x28e4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
    // 0x28e4b4: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x28e4b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e4b8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x28e4b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x28e4bc: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x28e4bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x28e4c0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x28e4c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x28e4c4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x28e4c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x28e4c8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x28e4c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x28e4cc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x28e4ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x28e4d0: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x28e4d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x28e4d4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x28e4d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x28e4d8: 0xa060ffff  sb          $zero, -0x1($v1)
    ctx->pc = 0x28e4d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294967295), (uint8_t)GPR_U32(ctx, 0));
    // 0x28e4dc: 0x3e00008  jr          $ra
    ctx->pc = 0x28E4DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28E4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E4DCu;
        // 0x28e4e0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28E4DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28E4E4u;
    // 0x28e4e4: 0x0  nop
    ctx->pc = 0x28e4e4u;
    // NOP
}
