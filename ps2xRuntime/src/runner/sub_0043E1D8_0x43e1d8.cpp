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

// Function: sub_0043E1D8
// Address: 0x43e1d8 - 0x43e508
void sub_0043E1D8_0x43e1d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043E1D8_0x43e1d8");
#endif

    switch (ctx->pc) {
        case 0x43e200u: goto label_43e200;
        case 0x43e208u: goto label_43e208;
        case 0x43e210u: goto label_43e210;
        case 0x43e220u: goto label_43e220;
        case 0x43e238u: goto label_43e238;
        case 0x43e364u: goto label_43e364;
        case 0x43e370u: goto label_43e370;
        case 0x43e448u: goto label_43e448;
        case 0x43e4d8u: goto label_43e4d8;
        case 0x43e4e4u: goto label_43e4e4;
        default: break;
    }

    ctx->pc = 0x43e1d8u;

    // 0x43e1d8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x43e1d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x43e1dc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x43e1dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x43e1e0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x43e1e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x43e1e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x43e1e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e1e8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x43e1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x43e1ec: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x43e1ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x43e1f0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x43e1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x43e1f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x43e1f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x43e1f8: 0xc1059c6  jal         func_416718
    ctx->pc = 0x43E1F8u;
    SET_GPR_U32(ctx, 31, 0x43E200u);
    ctx->pc = 0x43E1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E1F8u;
    // 0x43e1fc: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x43E1F8u, 0x43E200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E200u;
label_43e200:
    // 0x43e200: 0xc1059ca  jal         func_416728
    ctx->pc = 0x43E200u;
    SET_GPR_U32(ctx, 31, 0x43E208u);
    ctx->pc = 0x43E204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E200u;
    // 0x43e204: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x43E200u, 0x43E208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E208u;
label_43e208:
    // 0x43e208: 0xc10f6a2  jal         func_43DA88
    ctx->pc = 0x43E208u;
    SET_GPR_U32(ctx, 31, 0x43E210u);
    ctx->pc = 0x43E20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E208u;
    // 0x43e20c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA88u, 0x43E208u, 0x43E210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E210u;
label_43e210:
    // 0x43e210: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x43e210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e214: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x43e214u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e218: 0xc10579a  jal         func_415E68
    ctx->pc = 0x43E218u;
    SET_GPR_U32(ctx, 31, 0x43E220u);
    ctx->pc = 0x43E21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E218u;
    // 0x43e21c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415E68u, 0x43E218u, 0x43E220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E220u;
label_43e220:
    // 0x43e220: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x43e220u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x43e224: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x43e224u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e228: 0x24a5c898  addiu       $a1, $a1, -0x3768
    ctx->pc = 0x43e228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953112));
    // 0x43e22c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43e22cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e230: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43E230u;
    SET_GPR_U32(ctx, 31, 0x43E238u);
    ctx->pc = 0x43E234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E230u;
    // 0x43e234: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43E230u, 0x43E238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E238u;
label_43e238:
    // 0x43e238: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x43e238u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x43e23c: 0x9062e500  lbu         $v0, -0x1B00($v1)
    ctx->pc = 0x43e23cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90E500u));
    // 0x43e240: 0x16200040  bnez        $s1, . + 4 + (0x40 << 2)
    ctx->pc = 0x43E240u;
    {
        const bool branch_taken_0x43e240 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x43E244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E240u;
        // 0x43e244: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e240) {
            ctx->pc = 0x43E344u;
            goto label_43e344;
        }
    }
    ctx->pc = 0x43E248u;
    // 0x43e248: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43e248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43e24c: 0x12020017  beq         $s0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x43E24Cu;
    {
        const bool branch_taken_0x43e24c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x43E250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E24Cu;
        // 0x43e250: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e24c) {
            ctx->pc = 0x43E2ACu;
            goto label_43e2ac;
        }
    }
    ctx->pc = 0x43E254u;
    // 0x43e254: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x43E254u;
    {
        const bool branch_taken_0x43e254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x43e254) {
            ctx->pc = 0x43E258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43E254u;
            // 0x43e258: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43E26Cu;
            goto label_43e26c;
        }
    }
    ctx->pc = 0x43E25Cu;
    // 0x43e25c: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x43E25Cu;
    {
        const bool branch_taken_0x43e25c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E25Cu;
        // 0x43e260: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e25c) {
            ctx->pc = 0x43E284u;
            goto label_43e284;
        }
    }
    ctx->pc = 0x43E264u;
    // 0x43e264: 0x100000a1  b           . + 4 + (0xA1 << 2)
    ctx->pc = 0x43E264u;
    {
        const bool branch_taken_0x43e264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E264u;
        // 0x43e268: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e264) {
            ctx->pc = 0x43E4ECu;
            goto label_43e4ec;
        }
    }
    ctx->pc = 0x43E26Cu;
label_43e26c:
    // 0x43e26c: 0x1202001d  beq         $s0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x43E26Cu;
    {
        const bool branch_taken_0x43e26c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x43E270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E26Cu;
        // 0x43e270: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e26c) {
            ctx->pc = 0x43E2E4u;
            goto label_43e2e4;
        }
    }
    ctx->pc = 0x43E274u;
    // 0x43e274: 0x12020029  beq         $s0, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x43E274u;
    {
        const bool branch_taken_0x43e274 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x43E278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E274u;
        // 0x43e278: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e274) {
            ctx->pc = 0x43E31Cu;
            goto label_43e31c;
        }
    }
    ctx->pc = 0x43E27Cu;
    // 0x43e27c: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x43E27Cu;
    {
        const bool branch_taken_0x43e27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E27Cu;
        // 0x43e280: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e27c) {
            ctx->pc = 0x43E4ECu;
            goto label_43e4ec;
        }
    }
    ctx->pc = 0x43E284u;
label_43e284:
    // 0x43e284: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x43e284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x43e288: 0x2446e538  addiu       $a2, $v0, -0x1AC8
    ctx->pc = 0x43e288u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960440));
    // 0x43e28c: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x43e28cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90E538u));
    // 0x43e290: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x43e290u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90E539u));
    // 0x43e294: 0x80c50002  lb          $a1, 0x2($a2)
    ctx->pc = 0x43e294u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90E53Au));
    // 0x43e298: 0xa2830000  sb          $v1, 0x0($s4)
    ctx->pc = 0x43e298u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x43e29c: 0xa2840001  sb          $a0, 0x1($s4)
    ctx->pc = 0x43e29cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x43e2a0: 0xa2850002  sb          $a1, 0x2($s4)
    ctx->pc = 0x43e2a0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x43e2a4: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x43E2A4u;
    {
        const bool branch_taken_0x43e2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E2A4u;
        // 0x43e2a8: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e2a4) {
            ctx->pc = 0x43E4ECu;
            goto label_43e4ec;
        }
    }
    ctx->pc = 0x43E2ACu;
label_43e2ac:
    // 0x43e2ac: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x43e2acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x43e2b0: 0x2446e540  addiu       $a2, $v0, -0x1AC0
    ctx->pc = 0x43e2b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960448));
    // 0x43e2b4: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x43e2b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x43e2b8: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x43e2b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x43e2bc: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x43e2bcu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90E544u));
    // 0x43e2c0: 0x80c50005  lb          $a1, 0x5($a2)
    ctx->pc = 0x43e2c0u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90E545u));
    // 0x43e2c4: 0xaa830003  swl         $v1, 0x3($s4)
    ctx->pc = 0x43e2c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x43e2c8: 0xba830000  swr         $v1, 0x0($s4)
    ctx->pc = 0x43e2c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x43e2cc: 0xa2840004  sb          $a0, 0x4($s4)
    ctx->pc = 0x43e2ccu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x43e2d0: 0xa2850005  sb          $a1, 0x5($s4)
    ctx->pc = 0x43e2d0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x43e2d4: 0x80c30006  lb          $v1, 0x6($a2)
    ctx->pc = 0x43e2d4u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90E546u));
    // 0x43e2d8: 0xa2830006  sb          $v1, 0x6($s4)
    ctx->pc = 0x43e2d8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x43e2dc: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x43E2DCu;
    {
        const bool branch_taken_0x43e2dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E2DCu;
        // 0x43e2e0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e2dc) {
            ctx->pc = 0x43E4E8u;
            goto label_43e4e8;
        }
    }
    ctx->pc = 0x43E2E4u;
label_43e2e4:
    // 0x43e2e4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x43e2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x43e2e8: 0x2446e548  addiu       $a2, $v0, -0x1AB8
    ctx->pc = 0x43e2e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960456));
    // 0x43e2ec: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x43e2ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x43e2f0: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x43e2f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x43e2f4: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x43e2f4u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90E54Cu));
    // 0x43e2f8: 0x80c50005  lb          $a1, 0x5($a2)
    ctx->pc = 0x43e2f8u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90E54Du));
    // 0x43e2fc: 0xaa830003  swl         $v1, 0x3($s4)
    ctx->pc = 0x43e2fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x43e300: 0xba830000  swr         $v1, 0x0($s4)
    ctx->pc = 0x43e300u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x43e304: 0xa2840004  sb          $a0, 0x4($s4)
    ctx->pc = 0x43e304u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x43e308: 0xa2850005  sb          $a1, 0x5($s4)
    ctx->pc = 0x43e308u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x43e30c: 0x80c30006  lb          $v1, 0x6($a2)
    ctx->pc = 0x43e30cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90E54Eu));
    // 0x43e310: 0xa2830006  sb          $v1, 0x6($s4)
    ctx->pc = 0x43e310u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x43e314: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x43E314u;
    {
        const bool branch_taken_0x43e314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E314u;
        // 0x43e318: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e314) {
            ctx->pc = 0x43E4E8u;
            goto label_43e4e8;
        }
    }
    ctx->pc = 0x43E31Cu;
label_43e31c:
    // 0x43e31c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x43e31cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x43e320: 0x2446e550  addiu       $a2, $v0, -0x1AB0
    ctx->pc = 0x43e320u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960464));
    // 0x43e324: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x43e324u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x43e328: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x43e328u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x43e32c: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x43e32cu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90E554u));
    // 0x43e330: 0xaa830003  swl         $v1, 0x3($s4)
    ctx->pc = 0x43e330u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x43e334: 0xba830000  swr         $v1, 0x0($s4)
    ctx->pc = 0x43e334u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x43e338: 0xa2840004  sb          $a0, 0x4($s4)
    ctx->pc = 0x43e338u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x43e33c: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x43E33Cu;
    {
        const bool branch_taken_0x43e33c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E33Cu;
        // 0x43e340: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e33c) {
            ctx->pc = 0x43E4ECu;
            goto label_43e4ec;
        }
    }
    ctx->pc = 0x43E344u;
label_43e344:
    // 0x43e344: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x43e344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43e348: 0x1623000b  bne         $s1, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x43E348u;
    {
        const bool branch_taken_0x43e348 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        ctx->pc = 0x43E34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E348u;
        // 0x43e34c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e348) {
            ctx->pc = 0x43E378u;
            goto label_43e378;
        }
    }
    ctx->pc = 0x43E350u;
    // 0x43e350: 0x97a70000  lhu         $a3, 0x0($sp)
    ctx->pc = 0x43e350u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43e354: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x43e354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e358: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x43e358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e35c: 0xc10e6ee  jal         func_439BB8
    ctx->pc = 0x43E35Cu;
    SET_GPR_U32(ctx, 31, 0x43E364u);
    ctx->pc = 0x43E360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E35Cu;
    // 0x43e360: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x439BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439BB8u, 0x43E35Cu, 0x43E364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E364u;
label_43e364:
    // 0x43e364: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x43e364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e368: 0xc10f85e  jal         func_43E178
    ctx->pc = 0x43E368u;
    SET_GPR_U32(ctx, 31, 0x43E370u);
    ctx->pc = 0x43E36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E368u;
    // 0x43e36c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43E178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43E178u, 0x43E368u, 0x43E370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E370u;
label_43e370:
    // 0x43e370: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x43E370u;
    {
        const bool branch_taken_0x43e370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E370u;
        // 0x43e374: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e370) {
            ctx->pc = 0x43E4E8u;
            goto label_43e4e8;
        }
    }
    ctx->pc = 0x43E378u;
label_43e378:
    // 0x43e378: 0x1622002c  bne         $s1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x43E378u;
    {
        const bool branch_taken_0x43e378 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x43E37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E378u;
        // 0x43e37c: 0x2622fffd  addiu       $v0, $s1, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e378) {
            ctx->pc = 0x43E42Cu;
            goto label_43e42c;
        }
    }
    ctx->pc = 0x43E380u;
    // 0x43e380: 0x26450001  addiu       $a1, $s2, 0x1
    ctx->pc = 0x43e380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x43e384: 0x10b10013  beq         $a1, $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x43E384u;
    {
        const bool branch_taken_0x43e384 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 17));
        ctx->pc = 0x43E388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E384u;
        // 0x43e388: 0x28a20003  slti        $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e384) {
            ctx->pc = 0x43E3D4u;
            goto label_43e3d4;
        }
    }
    ctx->pc = 0x43E38Cu;
    // 0x43e38c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x43E38Cu;
    {
        const bool branch_taken_0x43e38c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x43e38c) {
            ctx->pc = 0x43E390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43E38Cu;
            // 0x43e390: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43E3A4u;
            goto label_43e3a4;
        }
    }
    ctx->pc = 0x43E394u;
    // 0x43e394: 0x10a30007  beq         $a1, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x43E394u;
    {
        const bool branch_taken_0x43e394 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x43E398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E394u;
        // 0x43e398: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e394) {
            ctx->pc = 0x43E3B4u;
            goto label_43e3b4;
        }
    }
    ctx->pc = 0x43E39Cu;
    // 0x43e39c: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x43E39Cu;
    {
        const bool branch_taken_0x43e39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E39Cu;
        // 0x43e3a0: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e39c) {
            ctx->pc = 0x43E4ECu;
            goto label_43e4ec;
        }
    }
    ctx->pc = 0x43E3A4u;
label_43e3a4:
    // 0x43e3a4: 0x10a20013  beq         $a1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x43E3A4u;
    {
        const bool branch_taken_0x43e3a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x43E3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E3A4u;
        // 0x43e3a8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e3a4) {
            ctx->pc = 0x43E3F4u;
            goto label_43e3f4;
        }
    }
    ctx->pc = 0x43E3ACu;
    // 0x43e3ac: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x43E3ACu;
    {
        const bool branch_taken_0x43e3ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E3ACu;
        // 0x43e3b0: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e3ac) {
            ctx->pc = 0x43E4ECu;
            goto label_43e4ec;
        }
    }
    ctx->pc = 0x43E3B4u;
label_43e3b4:
    // 0x43e3b4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x43e3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x43e3b8: 0x2446e558  addiu       $a2, $v0, -0x1AA8
    ctx->pc = 0x43e3b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960472));
    // 0x43e3bc: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x43e3bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x43e3c0: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x43e3c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x43e3c4: 0xaa830003  swl         $v1, 0x3($s4)
    ctx->pc = 0x43e3c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x43e3c8: 0xba830000  swr         $v1, 0x0($s4)
    ctx->pc = 0x43e3c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x43e3cc: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x43E3CCu;
    {
        const bool branch_taken_0x43e3cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E3CCu;
        // 0x43e3d0: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e3cc) {
            ctx->pc = 0x43E4ECu;
            goto label_43e4ec;
        }
    }
    ctx->pc = 0x43E3D4u;
label_43e3d4:
    // 0x43e3d4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x43e3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x43e3d8: 0x2446e560  addiu       $a2, $v0, -0x1AA0
    ctx->pc = 0x43e3d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960480));
    // 0x43e3dc: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x43e3dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x43e3e0: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x43e3e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x43e3e4: 0xb2830007  sdl         $v1, 0x7($s4)
    ctx->pc = 0x43e3e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x43e3e8: 0xb6830000  sdr         $v1, 0x0($s4)
    ctx->pc = 0x43e3e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x43e3ec: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x43E3ECu;
    {
        const bool branch_taken_0x43e3ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E3ECu;
        // 0x43e3f0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e3ec) {
            ctx->pc = 0x43E4E8u;
            goto label_43e4e8;
        }
    }
    ctx->pc = 0x43E3F4u;
label_43e3f4:
    // 0x43e3f4: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x43e3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x43e3f8: 0x2446c8e8  addiu       $a2, $v0, -0x3718
    ctx->pc = 0x43e3f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953192));
    // 0x43e3fc: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x43e3fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x43e400: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x43e400u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x43e404: 0x80c40008  lb          $a0, 0x8($a2)
    ctx->pc = 0x43e404u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x10C8F0u));
    // 0x43e408: 0x80c50009  lb          $a1, 0x9($a2)
    ctx->pc = 0x43e408u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x10C8F1u));
    // 0x43e40c: 0xb2830007  sdl         $v1, 0x7($s4)
    ctx->pc = 0x43e40cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x43e410: 0xb6830000  sdr         $v1, 0x0($s4)
    ctx->pc = 0x43e410u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x43e414: 0xa2840008  sb          $a0, 0x8($s4)
    ctx->pc = 0x43e414u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x43e418: 0xa2850009  sb          $a1, 0x9($s4)
    ctx->pc = 0x43e418u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 9), (uint8_t)GPR_U32(ctx, 5));
    // 0x43e41c: 0x80c3000a  lb          $v1, 0xA($a2)
    ctx->pc = 0x43e41cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x10C8F2u));
    // 0x43e420: 0xa283000a  sb          $v1, 0xA($s4)
    ctx->pc = 0x43e420u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x43e424: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x43E424u;
    {
        const bool branch_taken_0x43e424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E424u;
        // 0x43e428: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e424) {
            ctx->pc = 0x43E4ECu;
            goto label_43e4ec;
        }
    }
    ctx->pc = 0x43E42Cu;
label_43e42c:
    // 0x43e42c: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x43e42cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x43e430: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x43E430u;
    {
        const bool branch_taken_0x43e430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E430u;
        // 0x43e434: 0x97a70000  lhu         $a3, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e430) {
            ctx->pc = 0x43E4E4u;
            goto label_43e4e4;
        }
    }
    ctx->pc = 0x43E438u;
    // 0x43e438: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x43e438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e43c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x43e43cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e440: 0xc10e6ee  jal         func_439BB8
    ctx->pc = 0x43E440u;
    SET_GPR_U32(ctx, 31, 0x43E448u);
    ctx->pc = 0x43E444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E440u;
    // 0x43e444: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x439BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439BB8u, 0x43E440u, 0x43E448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E448u;
label_43e448:
    // 0x43e448: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x43e448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e44c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x43e44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x43e450: 0x12220012  beq         $s1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x43E450u;
    {
        const bool branch_taken_0x43e450 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x43E454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E450u;
        // 0x43e454: 0x2a220005  slti        $v0, $s1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e450) {
            ctx->pc = 0x43E49Cu;
            goto label_43e49c;
        }
    }
    ctx->pc = 0x43E458u;
    // 0x43e458: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x43E458u;
    {
        const bool branch_taken_0x43e458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E458u;
        // 0x43e45c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e458) {
            ctx->pc = 0x43E470u;
            goto label_43e470;
        }
    }
    ctx->pc = 0x43E460u;
    // 0x43e460: 0x1222000a  beq         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x43E460u;
    {
        const bool branch_taken_0x43e460 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x43E464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E460u;
        // 0x43e464: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e460) {
            ctx->pc = 0x43E48Cu;
            goto label_43e48c;
        }
    }
    ctx->pc = 0x43E468u;
    // 0x43e468: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x43E468u;
    {
        const bool branch_taken_0x43e468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x43e468) {
            ctx->pc = 0x43E4DCu;
            goto label_43e4dc;
        }
    }
    ctx->pc = 0x43E470u;
label_43e470:
    // 0x43e470: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x43e470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x43e474: 0x1222000e  beq         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x43E474u;
    {
        const bool branch_taken_0x43e474 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x43E478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E474u;
        // 0x43e478: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e474) {
            ctx->pc = 0x43E4B0u;
            goto label_43e4b0;
        }
    }
    ctx->pc = 0x43E47Cu;
    // 0x43e47c: 0x12220011  beq         $s1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x43E47Cu;
    {
        const bool branch_taken_0x43e47c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x43E480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E47Cu;
        // 0x43e480: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e47c) {
            ctx->pc = 0x43E4C4u;
            goto label_43e4c4;
        }
    }
    ctx->pc = 0x43E484u;
    // 0x43e484: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x43E484u;
    {
        const bool branch_taken_0x43e484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x43e484) {
            ctx->pc = 0x43E4DCu;
            goto label_43e4dc;
        }
    }
    ctx->pc = 0x43E48Cu;
label_43e48c:
    // 0x43e48c: 0x26450001  addiu       $a1, $s2, 0x1
    ctx->pc = 0x43e48cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x43e490: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x43e490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e494: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x43E494u;
    {
        const bool branch_taken_0x43e494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E494u;
        // 0x43e498: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e494) {
            ctx->pc = 0x43E4D0u;
            goto label_43e4d0;
        }
    }
    ctx->pc = 0x43E49Cu;
label_43e49c:
    // 0x43e49c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x43e49cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e4a0: 0x26450001  addiu       $a1, $s2, 0x1
    ctx->pc = 0x43e4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x43e4a4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x43e4a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e4a8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x43E4A8u;
    {
        const bool branch_taken_0x43e4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E4A8u;
        // 0x43e4ac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e4a8) {
            ctx->pc = 0x43E4D0u;
            goto label_43e4d0;
        }
    }
    ctx->pc = 0x43E4B0u;
label_43e4b0:
    // 0x43e4b0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x43e4b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e4b4: 0x26450001  addiu       $a1, $s2, 0x1
    ctx->pc = 0x43e4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x43e4b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x43e4b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e4bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x43E4BCu;
    {
        const bool branch_taken_0x43e4bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E4BCu;
        // 0x43e4c0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e4bc) {
            ctx->pc = 0x43E4D0u;
            goto label_43e4d0;
        }
    }
    ctx->pc = 0x43E4C4u;
label_43e4c4:
    // 0x43e4c4: 0x26450001  addiu       $a1, $s2, 0x1
    ctx->pc = 0x43e4c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x43e4c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x43e4c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e4cc: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x43e4ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_43e4d0:
    // 0x43e4d0: 0xc10e6ee  jal         func_439BB8
    ctx->pc = 0x43E4D0u;
    SET_GPR_U32(ctx, 31, 0x43E4D8u);
    ctx->pc = 0x439BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439BB8u, 0x43E4D0u, 0x43E4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E4D8u;
label_43e4d8:
    // 0x43e4d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x43e4d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_43e4dc:
    // 0x43e4dc: 0xc10f85e  jal         func_43E178
    ctx->pc = 0x43E4DCu;
    SET_GPR_U32(ctx, 31, 0x43E4E4u);
    ctx->pc = 0x43E4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E4DCu;
    // 0x43e4e0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43E178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43E178u, 0x43E4DCu, 0x43E4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E4E4u;
label_43e4e4:
    // 0x43e4e4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x43e4e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_43e4e8:
    // 0x43e4e8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x43e4e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_43e4ec:
    // 0x43e4ec: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x43e4ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x43e4f0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x43e4f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43e4f4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x43e4f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43e4f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x43e4f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43e4fc: 0x3e00008  jr          $ra
    ctx->pc = 0x43E4FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43E500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E4FCu;
        // 0x43e500: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43E4FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43E504u;
    // 0x43e504: 0x0  nop
    ctx->pc = 0x43e504u;
    // NOP
}
