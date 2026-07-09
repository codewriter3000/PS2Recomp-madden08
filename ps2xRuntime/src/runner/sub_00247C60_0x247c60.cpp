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

// Function: sub_00247C60
// Address: 0x247c60 - 0x247ee8
void sub_00247C60_0x247c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247C60_0x247c60");
#endif

    switch (ctx->pc) {
        case 0x247cd4u: goto label_247cd4;
        case 0x247cecu: goto label_247cec;
        case 0x247d28u: goto label_247d28;
        case 0x247d48u: goto label_247d48;
        case 0x247d6cu: goto label_247d6c;
        case 0x247d74u: goto label_247d74;
        case 0x247d7cu: goto label_247d7c;
        case 0x247d90u: goto label_247d90;
        case 0x247db4u: goto label_247db4;
        case 0x247dd8u: goto label_247dd8;
        case 0x247e2cu: goto label_247e2c;
        case 0x247e3cu: goto label_247e3c;
        case 0x247e60u: goto label_247e60;
        case 0x247e68u: goto label_247e68;
        case 0x247e90u: goto label_247e90;
        case 0x247eacu: goto label_247eac;
        case 0x247eccu: goto label_247ecc;
        default: break;
    }

    ctx->pc = 0x247c60u;

    // 0x247c60: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x247c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x247c64: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x247c64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x247c68: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x247c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x247c6c: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x247c6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x247c70: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x247c70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247c74: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x247c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x247c78: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x247c78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247c7c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x247c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x247c80: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x247c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x247c84: 0x24424ce0  addiu       $v0, $v0, 0x4CE0
    ctx->pc = 0x247c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19680));
    // 0x247c88: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x247c88u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x884CE4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884CE4u, _value); } while (0);
    // 0x247c8c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x247c8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247c90: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x247c90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x247c94: 0x1040008d  beqz        $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x247C94u;
    {
        const bool branch_taken_0x247c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x247C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247C94u;
        // 0x247c98: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247c94) {
            ctx->pc = 0x247ECCu;
            goto label_247ecc;
        }
    }
    ctx->pc = 0x247C9Cu;
    // 0x247c9c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x247c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x247ca0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x247ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x247ca4: 0x244200f0  addiu       $v0, $v0, 0xF0
    ctx->pc = 0x247ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 240));
    // 0x247ca8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x247ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x247cac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x247cacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x247cb0: 0x800008  jr          $a0
    ctx->pc = 0x247CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x247CB8u: goto label_247cb8;
            case 0x247D50u: goto label_247d50;
            case 0x247E14u: goto label_247e14;
            case 0x247E44u: goto label_247e44;
            case 0x247EB4u: goto label_247eb4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247CB0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x247CB8u;
label_247cb8:
    // 0x247cb8: 0x8f87e32c  lw          $a3, -0x1CD4($gp)
    ctx->pc = 0x247cb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959916)));
    // 0x247cbc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x247cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x247cc0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x247cc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247cc4: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x247cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x247cc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x247cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247ccc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x247CCCu;
    SET_GPR_U32(ctx, 31, 0x247CD4u);
    ctx->pc = 0x247CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247CCCu;
    // 0x247cd0: 0x24110007  addiu       $s1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x247CCCu, 0x247CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247CD4u;
label_247cd4:
    // 0x247cd4: 0x8f84e32c  lw          $a0, -0x1CD4($gp)
    ctx->pc = 0x247cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959916)));
    // 0x247cd8: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x247cd8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x247cdc: 0x8f85e330  lw          $a1, -0x1CD0($gp)
    ctx->pc = 0x247cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959920)));
    // 0x247ce0: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x247ce0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x247ce4: 0xc073608  jal         func_1CD820
    ctx->pc = 0x247CE4u;
    SET_GPR_U32(ctx, 31, 0x247CECu);
    ctx->pc = 0x247CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247CE4u;
    // 0x247ce8: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD820u, 0x247CE4u, 0x247CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247CECu;
label_247cec:
    // 0x247cec: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x247cecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x247cf0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x247cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x247cf4: 0x2447bad8  addiu       $a3, $v0, -0x4528
    ctx->pc = 0x247cf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x247cf8: 0x88e30003  lwl         $v1, 0x3($a3)
    ctx->pc = 0x247cf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x247cfc: 0x98e30000  lwr         $v1, 0x0($a3)
    ctx->pc = 0x247cfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x247d00: 0x80e40004  lb          $a0, 0x4($a3)
    ctx->pc = 0x247d00u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90BADCu));
    // 0x247d04: 0xaa030003  swl         $v1, 0x3($s0)
    ctx->pc = 0x247d04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x247d08: 0xba030000  swr         $v1, 0x0($s0)
    ctx->pc = 0x247d08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x247d0c: 0xa2040004  sb          $a0, 0x4($s0)
    ctx->pc = 0x247d0cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x247d10: 0x10d10005  beq         $a2, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x247D10u;
    {
        const bool branch_taken_0x247d10 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 17));
        ctx->pc = 0x247D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247D10u;
        // 0x247d14: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247d10) {
            ctx->pc = 0x247D28u;
            goto label_247d28;
        }
    }
    ctx->pc = 0x247D18u;
    // 0x247d18: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x247d18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x247d1c: 0x24a5bae0  addiu       $a1, $a1, -0x4520
    ctx->pc = 0x247d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949600));
    // 0x247d20: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x247D20u;
    SET_GPR_U32(ctx, 31, 0x247D28u);
    ctx->pc = 0x247D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247D20u;
    // 0x247d24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x247D20u, 0x247D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247D28u;
label_247d28:
    // 0x247d28: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x247d28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x247d2c: 0x10f10067  beq         $a3, $s1, . + 4 + (0x67 << 2)
    ctx->pc = 0x247D2Cu;
    {
        const bool branch_taken_0x247d2c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 17));
        ctx->pc = 0x247D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247D2Cu;
        // 0x247d30: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247d2c) {
            ctx->pc = 0x247ECCu;
            goto label_247ecc;
        }
    }
    ctx->pc = 0x247D34u;
    // 0x247d34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x247d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247d38: 0x24a5bae8  addiu       $a1, $a1, -0x4518
    ctx->pc = 0x247d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949608));
    // 0x247d3c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x247d3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x247d40: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x247D40u;
    SET_GPR_U32(ctx, 31, 0x247D48u);
    ctx->pc = 0x247D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247D40u;
    // 0x247d44: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x247D40u, 0x247D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247D48u;
label_247d48:
    // 0x247d48: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x247D48u;
    {
        const bool branch_taken_0x247d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247D48u;
        // 0x247d4c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247d48) {
            ctx->pc = 0x247ED0u;
            goto label_247ed0;
        }
    }
    ctx->pc = 0x247D50u;
label_247d50:
    // 0x247d50: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x247d50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x247d54: 0x24c64ce0  addiu       $a2, $a2, 0x4CE0
    ctx->pc = 0x247d54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 19680));
    // 0x247d58: 0x24a50058  addiu       $a1, $a1, 0x58
    ctx->pc = 0x247d58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 88));
    // 0x247d5c: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x247d5cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x247d60: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x247d60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x247d64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x247D64u;
    SET_GPR_U32(ctx, 31, 0x247D6Cu);
    ctx->pc = 0x247D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247D64u;
    // 0x247d68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x247D64u, 0x247D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247D6Cu;
label_247d6c:
    // 0x247d6c: 0xc091e8c  jal         func_247A30
    ctx->pc = 0x247D6Cu;
    SET_GPR_U32(ctx, 31, 0x247D74u);
    ctx->pc = 0x247D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247D6Cu;
    // 0x247d70: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247A30u, 0x247D6Cu, 0x247D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247D74u;
label_247d74:
    // 0x247d74: 0xc1b711a  jal         func_6DC468
    ctx->pc = 0x247D74u;
    SET_GPR_U32(ctx, 31, 0x247D7Cu);
    ctx->pc = 0x247D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247D74u;
    // 0x247d78: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC468u, 0x247D74u, 0x247D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247D7Cu;
label_247d7c:
    // 0x247d7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x247d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x247d80: 0x14430017  bne         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x247D80u;
    {
        const bool branch_taken_0x247d80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x247D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247D80u;
        // 0x247d84: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247d80) {
            ctx->pc = 0x247DE0u;
            goto label_247de0;
        }
    }
    ctx->pc = 0x247D88u;
    // 0x247d88: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x247D88u;
    SET_GPR_U32(ctx, 31, 0x247D90u);
    ctx->pc = 0x247D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247D88u;
    // 0x247d8c: 0x27a40014  addiu       $a0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x247D88u, 0x247D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247D90u;
label_247d90:
    // 0x247d90: 0x8f84e330  lw          $a0, -0x1CD0($gp)
    ctx->pc = 0x247d90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959920)));
    // 0x247d94: 0x27a90018  addiu       $t1, $sp, 0x18
    ctx->pc = 0x247d94u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x247d98: 0x8f85e32c  lw          $a1, -0x1CD4($gp)
    ctx->pc = 0x247d98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959916)));
    // 0x247d9c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x247d9cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247da0: 0x8f86e334  lw          $a2, -0x1CCC($gp)
    ctx->pc = 0x247da0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959924)));
    // 0x247da4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x247da4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247da8: 0x8f87e340  lw          $a3, -0x1CC0($gp)
    ctx->pc = 0x247da8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959936)));
    // 0x247dac: 0xc06a850  jal         func_1AA140
    ctx->pc = 0x247DACu;
    SET_GPR_U32(ctx, 31, 0x247DB4u);
    ctx->pc = 0x247DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247DACu;
    // 0x247db0: 0x8f88e350  lw          $t0, -0x1CB0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959952)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AA140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AA140u, 0x247DACu, 0x247DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247DB4u;
label_247db4:
    // 0x247db4: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x247db4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x247db8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x247db8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247dbc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x247dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247dc0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x247dc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247dc4: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x247dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x247dc8: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x247dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x247dcc: 0x912023  subu        $a0, $a0, $s1
    ctx->pc = 0x247dccu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x247dd0: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x247DD0u;
    SET_GPR_U32(ctx, 31, 0x247DD8u);
    ctx->pc = 0x247DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247DD0u;
    // 0x247dd4: 0x832023  subu        $a0, $a0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x247DD0u, 0x247DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247DD8u;
label_247dd8:
    // 0x247dd8: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x247DD8u;
    {
        const bool branch_taken_0x247dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247DD8u;
        // 0x247ddc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247dd8) {
            ctx->pc = 0x247ED0u;
            goto label_247ed0;
        }
    }
    ctx->pc = 0x247DE0u;
label_247de0:
    // 0x247de0: 0x2446baf0  addiu       $a2, $v0, -0x4510
    ctx->pc = 0x247de0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949616));
    // 0x247de4: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x247de4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x247de8: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x247de8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x247dec: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x247decu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x247df0: 0x80c50005  lb          $a1, 0x5($a2)
    ctx->pc = 0x247df0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 5)));
    // 0x247df4: 0xaa030003  swl         $v1, 0x3($s0)
    ctx->pc = 0x247df4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x247df8: 0xba030000  swr         $v1, 0x0($s0)
    ctx->pc = 0x247df8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x247dfc: 0xa2040004  sb          $a0, 0x4($s0)
    ctx->pc = 0x247dfcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x247e00: 0xa2050005  sb          $a1, 0x5($s0)
    ctx->pc = 0x247e00u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x247e04: 0x80c30006  lb          $v1, 0x6($a2)
    ctx->pc = 0x247e04u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x247e08: 0xa2030006  sb          $v1, 0x6($s0)
    ctx->pc = 0x247e08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x247e0c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x247E0Cu;
    {
        const bool branch_taken_0x247e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247E0Cu;
        // 0x247e10: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247e0c) {
            ctx->pc = 0x247ED0u;
            goto label_247ed0;
        }
    }
    ctx->pc = 0x247E14u;
label_247e14:
    // 0x247e14: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x247e14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x247e18: 0x24c64ce0  addiu       $a2, $a2, 0x4CE0
    ctx->pc = 0x247e18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 19680));
    // 0x247e1c: 0x24a50098  addiu       $a1, $a1, 0x98
    ctx->pc = 0x247e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 152));
    // 0x247e20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x247e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247e24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x247E24u;
    SET_GPR_U32(ctx, 31, 0x247E2Cu);
    ctx->pc = 0x247E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247E24u;
    // 0x247e28: 0x27a7001c  addiu       $a3, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x247E24u, 0x247E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247E2Cu;
label_247e2c:
    // 0x247e2c: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x247e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x247e30: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x247e30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247e34: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x247E34u;
    SET_GPR_U32(ctx, 31, 0x247E3Cu);
    ctx->pc = 0x247E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247E34u;
    // 0x247e38: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x247E34u, 0x247E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247E3Cu;
label_247e3c:
    // 0x247e3c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x247E3Cu;
    {
        const bool branch_taken_0x247e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247E3Cu;
        // 0x247e40: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247e3c) {
            ctx->pc = 0x247ED0u;
            goto label_247ed0;
        }
    }
    ctx->pc = 0x247E44u;
label_247e44:
    // 0x247e44: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x247e44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x247e48: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x247e48u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x247e4c: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x247e4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x247e50: 0x24c64ce0  addiu       $a2, $a2, 0x4CE0
    ctx->pc = 0x247e50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 19680));
    // 0x247e54: 0x24a50058  addiu       $a1, $a1, 0x58
    ctx->pc = 0x247e54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 88));
    // 0x247e58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x247E58u;
    SET_GPR_U32(ctx, 31, 0x247E60u);
    ctx->pc = 0x247E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247E58u;
    // 0x247e5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x247E58u, 0x247E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247E60u;
label_247e60:
    // 0x247e60: 0xc091e8c  jal         func_247A30
    ctx->pc = 0x247E60u;
    SET_GPR_U32(ctx, 31, 0x247E68u);
    ctx->pc = 0x247E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247E60u;
    // 0x247e64: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247A30u, 0x247E60u, 0x247E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247E68u;
label_247e68:
    // 0x247e68: 0x8f84e330  lw          $a0, -0x1CD0($gp)
    ctx->pc = 0x247e68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959920)));
    // 0x247e6c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x247e6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247e70: 0x8f85e32c  lw          $a1, -0x1CD4($gp)
    ctx->pc = 0x247e70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959916)));
    // 0x247e74: 0x27a90018  addiu       $t1, $sp, 0x18
    ctx->pc = 0x247e74u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x247e78: 0x8f86e334  lw          $a2, -0x1CCC($gp)
    ctx->pc = 0x247e78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959924)));
    // 0x247e7c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x247e7cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247e80: 0x8f87e340  lw          $a3, -0x1CC0($gp)
    ctx->pc = 0x247e80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959936)));
    // 0x247e84: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x247e84u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247e88: 0xc06a850  jal         func_1AA140
    ctx->pc = 0x247E88u;
    SET_GPR_U32(ctx, 31, 0x247E90u);
    ctx->pc = 0x247E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247E88u;
    // 0x247e8c: 0x8f88e350  lw          $t0, -0x1CB0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959952)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AA140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AA140u, 0x247E88u, 0x247E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247E90u;
label_247e90:
    // 0x247e90: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x247e90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247e94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x247e94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247e98: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x247e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x247e9c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x247e9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247ea0: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x247ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x247ea4: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x247EA4u;
    SET_GPR_U32(ctx, 31, 0x247EACu);
    ctx->pc = 0x247EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247EA4u;
    // 0x247ea8: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x247EA4u, 0x247EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247EACu;
label_247eac:
    // 0x247eac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x247EACu;
    {
        const bool branch_taken_0x247eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247EACu;
        // 0x247eb0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247eac) {
            ctx->pc = 0x247ED0u;
            goto label_247ed0;
        }
    }
    ctx->pc = 0x247EB4u;
label_247eb4:
    // 0x247eb4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x247eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x247eb8: 0x24c64ce0  addiu       $a2, $a2, 0x4CE0
    ctx->pc = 0x247eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 19680));
    // 0x247ebc: 0x24a500c0  addiu       $a1, $a1, 0xC0
    ctx->pc = 0x247ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
    // 0x247ec0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x247ec0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247ec4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x247EC4u;
    SET_GPR_U32(ctx, 31, 0x247ECCu);
    ctx->pc = 0x247EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247EC4u;
    // 0x247ec8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x247EC4u, 0x247ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247ECCu;
label_247ecc:
    // 0x247ecc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x247eccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_247ed0:
    // 0x247ed0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x247ed0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x247ed4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x247ed4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x247ed8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x247ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x247edc: 0x3e00008  jr          $ra
    ctx->pc = 0x247EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247EDCu;
        // 0x247ee0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247EE4u;
    // 0x247ee4: 0x0  nop
    ctx->pc = 0x247ee4u;
    // NOP
}
