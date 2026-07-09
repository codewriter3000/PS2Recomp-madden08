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

// Function: sub_005B70E8
// Address: 0x5b70e8 - 0x5b7270
void sub_005B70E8_0x5b70e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B70E8_0x5b70e8");
#endif

    switch (ctx->pc) {
        case 0x5b7118u: goto label_5b7118;
        case 0x5b7128u: goto label_5b7128;
        case 0x5b7140u: goto label_5b7140;
        case 0x5b7160u: goto label_5b7160;
        case 0x5b7188u: goto label_5b7188;
        case 0x5b71d4u: goto label_5b71d4;
        case 0x5b71dcu: goto label_5b71dc;
        case 0x5b71ecu: goto label_5b71ec;
        case 0x5b7200u: goto label_5b7200;
        case 0x5b7240u: goto label_5b7240;
        default: break;
    }

    ctx->pc = 0x5b70e8u;

    // 0x5b70e8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5b70e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5b70ec: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5b70ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5b70f0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5b70f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5b70f4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5b70f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5b70f8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5b70f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b70fc: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5b70fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5b7100: 0x3413ffff  ori         $s3, $zero, 0xFFFF
    ctx->pc = 0x5b7100u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5b7104: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5b7104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5b7108: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5b7108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5b710c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5b710cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5b7110: 0xc16dc2a  jal         func_5B70A8
    ctx->pc = 0x5B7110u;
    SET_GPR_U32(ctx, 31, 0x5B7118u);
    ctx->pc = 0x5B7114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7110u;
    // 0x5b7114: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B70A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B70A8u, 0x5B7110u, 0x5B7118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7118u;
label_5b7118:
    // 0x5b7118: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5b7118u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b711c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5b711cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5b7120: 0xc168916  jal         func_5A2458
    ctx->pc = 0x5B7120u;
    SET_GPR_U32(ctx, 31, 0x5B7128u);
    ctx->pc = 0x5B7124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7120u;
    // 0x5b7124: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x5B7120u, 0x5B7128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7128u;
label_5b7128:
    // 0x5b7128: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5b7128u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b712c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5b712cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7130: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5b7130u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7134: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x5b7134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x5b7138: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5B7138u;
    SET_GPR_U32(ctx, 31, 0x5B7140u);
    ctx->pc = 0x5B713Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7138u;
    // 0x5b713c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5B7138u, 0x5B7140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7140u;
label_5b7140:
    // 0x5b7140: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5b7140u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7144: 0x14b3001d  bne         $a1, $s3, . + 4 + (0x1D << 2)
    ctx->pc = 0x5B7144u;
    {
        const bool branch_taken_0x5b7144 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 19));
        ctx->pc = 0x5B7148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7144u;
        // 0x5b7148: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7144) {
            ctx->pc = 0x5B71BCu;
            goto label_5b71bc;
        }
    }
    ctx->pc = 0x5B714Cu;
    // 0x5b714c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5b714cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7150: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5b7150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7154: 0x24060061  addiu       $a2, $zero, 0x61
    ctx->pc = 0x5b7154u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x5b7158: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5B7158u;
    SET_GPR_U32(ctx, 31, 0x5B7160u);
    ctx->pc = 0x5B715Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7158u;
    // 0x5b715c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5B7158u, 0x5B7160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7160u;
label_5b7160:
    // 0x5b7160: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5b7160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7164: 0x38a2ffff  xori        $v0, $a1, 0xFFFF
    ctx->pc = 0x5b7164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)65535);
    // 0x5b7168: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5b7168u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b716c: 0x14b30012  bne         $a1, $s3, . + 4 + (0x12 << 2)
    ctx->pc = 0x5B716Cu;
    {
        const bool branch_taken_0x5b716c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 19));
        ctx->pc = 0x5B7170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B716Cu;
        // 0x5b7170: 0x2902b  sltu        $s2, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b716c) {
            ctx->pc = 0x5B71B8u;
            goto label_5b71b8;
        }
    }
    ctx->pc = 0x5B7174u;
    // 0x5b7174: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5b7174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7178: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5b7178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b717c: 0x24060062  addiu       $a2, $zero, 0x62
    ctx->pc = 0x5b717cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x5b7180: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5B7180u;
    SET_GPR_U32(ctx, 31, 0x5B7188u);
    ctx->pc = 0x5B7184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7180u;
    // 0x5b7184: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5B7180u, 0x5B7188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7188u;
label_5b7188:
    // 0x5b7188: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5b7188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b718c: 0x10b1002d  beq         $a1, $s1, . + 4 + (0x2D << 2)
    ctx->pc = 0x5B718Cu;
    {
        const bool branch_taken_0x5b718c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 17));
        ctx->pc = 0x5B7190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B718Cu;
        // 0x5b7190: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b718c) {
            ctx->pc = 0x5B7244u;
            goto label_5b7244;
        }
    }
    ctx->pc = 0x5B7194u;
    // 0x5b7194: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x5b7194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5b7198: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x5b7198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5b719c: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x5b719cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x5b71a0: 0x54640002  bnel        $v1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5B71A0u;
    {
        const bool branch_taken_0x5b71a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x5b71a0) {
            ctx->pc = 0x5B71A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B71A0u;
            // 0x5b71a4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B71ACu;
            goto label_5b71ac;
        }
    }
    ctx->pc = 0x5B71A8u;
    // 0x5b71a8: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x5b71a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_5b71ac:
    // 0x5b71ac: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5b71acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5b71b0: 0x10a20025  beq         $a1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x5B71B0u;
    {
        const bool branch_taken_0x5b71b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B71B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B71B0u;
        // 0x5b71b4: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b71b0) {
            ctx->pc = 0x5B7248u;
            goto label_5b7248;
        }
    }
    ctx->pc = 0x5B71B8u;
label_5b71b8:
    // 0x5b71b8: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x5b71b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_5b71bc:
    // 0x5b71bc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x5b71bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5b71c0: 0x88430003  lwl         $v1, 0x3($v0)
    ctx->pc = 0x5b71c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x5b71c4: 0x98430000  lwr         $v1, 0x0($v0)
    ctx->pc = 0x5b71c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x5b71c8: 0xaba30003  swl         $v1, 0x3($sp)
    ctx->pc = 0x5b71c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5b71cc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B71CCu;
    SET_GPR_U32(ctx, 31, 0x5B71D4u);
    ctx->pc = 0x5B71D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B71CCu;
    // 0x5b71d0: 0xbba30000  swr         $v1, 0x0($sp) (Delay Slot)
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B71CCu, 0x5B71D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B71D4u;
label_5b71d4:
    // 0x5b71d4: 0xc16895c  jal         func_5A2570
    ctx->pc = 0x5B71D4u;
    SET_GPR_U32(ctx, 31, 0x5B71DCu);
    ctx->pc = 0x5B71D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B71D4u;
    // 0x5b71d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2570u, 0x5B71D4u, 0x5B71DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B71DCu;
label_5b71dc:
    // 0x5b71dc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5B71DCu;
    {
        const bool branch_taken_0x5b71dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B71E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B71DCu;
        // 0x5b71e0: 0x93a30002  lbu         $v1, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b71dc) {
            ctx->pc = 0x5B7204u;
            goto label_5b7204;
        }
    }
    ctx->pc = 0x5B71E4u;
    // 0x5b71e4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5B71E4u;
    SET_GPR_U32(ctx, 31, 0x5B71ECu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5B71E4u, 0x5B71ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B71ECu;
label_5b71ec:
    // 0x5b71ec: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5b71ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5b71f0: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B71F0u;
    {
        const bool branch_taken_0x5b71f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5B71F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B71F0u;
        // 0x5b71f4: 0x93a30002  lbu         $v1, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b71f0) {
            ctx->pc = 0x5B7204u;
            goto label_5b7204;
        }
    }
    ctx->pc = 0x5B71F8u;
    // 0x5b71f8: 0xc141622  jal         func_505888
    ctx->pc = 0x5B71F8u;
    SET_GPR_U32(ctx, 31, 0x5B7200u);
    ctx->pc = 0x5B71FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B71F8u;
    // 0x5b71fc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x505888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x505888u, 0x5B71F8u, 0x5B7200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7200u;
label_5b7200:
    // 0x5b7200: 0x93a30002  lbu         $v1, 0x2($sp)
    ctx->pc = 0x5b7200u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
label_5b7204:
    // 0x5b7204: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b7204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b7208: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5B7208u;
    {
        const bool branch_taken_0x5b7208 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B720Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7208u;
        // 0x5b720c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7208) {
            ctx->pc = 0x5B7248u;
            goto label_5b7248;
        }
    }
    ctx->pc = 0x5B7210u;
    // 0x5b7210: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B7210u;
    {
        const bool branch_taken_0x5b7210 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B7214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7210u;
        // 0x5b7214: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7210) {
            ctx->pc = 0x5B7230u;
            goto label_5b7230;
        }
    }
    ctx->pc = 0x5B7218u;
    // 0x5b7218: 0x2c420010  sltiu       $v0, $v0, 0x10
    ctx->pc = 0x5b7218u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x5b721c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B721Cu;
    {
        const bool branch_taken_0x5b721c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B7220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B721Cu;
        // 0x5b7220: 0x93a30001  lbu         $v1, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b721c) {
            ctx->pc = 0x5B7234u;
            goto label_5b7234;
        }
    }
    ctx->pc = 0x5B7224u;
    // 0x5b7224: 0x306200f0  andi        $v0, $v1, 0xF0
    ctx->pc = 0x5b7224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
    // 0x5b7228: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5B7228u;
    {
        const bool branch_taken_0x5b7228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B722Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7228u;
        // 0x5b722c: 0x621823  subu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7228) {
            ctx->pc = 0x5B7234u;
            goto label_5b7234;
        }
    }
    ctx->pc = 0x5B7230u;
label_5b7230:
    // 0x5b7230: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x5b7230u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
label_5b7234:
    // 0x5b7234: 0x92840001  lbu         $a0, 0x1($s4)
    ctx->pc = 0x5b7234u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x5b7238: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5B7238u;
    SET_GPR_U32(ctx, 31, 0x5B7240u);
    ctx->pc = 0x5B723Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7238u;
    // 0x5b723c: 0x3065ffff  andi        $a1, $v1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5B7238u, 0x5B7240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7240u;
label_5b7240:
    // 0x5b7240: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5b7240u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5b7244:
    // 0x5b7244: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x5b7244u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_5b7248:
    // 0x5b7248: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5b7248u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5b724c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5b724cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5b7250: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5b7250u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5b7254: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5b7254u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b7258: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5b7258u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b725c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5b725cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b7260: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5b7260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b7264: 0x3e00008  jr          $ra
    ctx->pc = 0x5B7264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B7268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7264u;
        // 0x5b7268: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B7264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B726Cu;
    // 0x5b726c: 0x0  nop
    ctx->pc = 0x5b726cu;
    // NOP
}
