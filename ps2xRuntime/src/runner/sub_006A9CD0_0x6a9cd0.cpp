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

// Function: sub_006A9CD0
// Address: 0x6a9cd0 - 0x6a9e20
void sub_006A9CD0_0x6a9cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A9CD0_0x6a9cd0");
#endif

    switch (ctx->pc) {
        case 0x6a9d28u: goto label_6a9d28;
        case 0x6a9d44u: goto label_6a9d44;
        case 0x6a9da8u: goto label_6a9da8;
        case 0x6a9dc4u: goto label_6a9dc4;
        case 0x6a9df0u: goto label_6a9df0;
        case 0x6a9e0cu: goto label_6a9e0c;
        default: break;
    }

    ctx->pc = 0x6a9cd0u;

    // 0x6a9cd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6a9cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6a9cd4: 0x8f83b5bc  lw          $v1, -0x4A44($gp)
    ctx->pc = 0x6a9cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948284)));
    // 0x6a9cd8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6a9cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6a9cdc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6a9cdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9ce0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6a9ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6a9ce4: 0x2c62001a  sltiu       $v0, $v1, 0x1A
    ctx->pc = 0x6a9ce4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x6a9ce8: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x6A9CE8u;
    {
        const bool branch_taken_0x6a9ce8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9CE8u;
        // 0x6a9cec: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9ce8) {
            ctx->pc = 0x6A9E0Cu;
            goto label_6a9e0c;
        }
    }
    ctx->pc = 0x6A9CF0u;
    // 0x6a9cf0: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a9cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a9cf4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6a9cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6a9cf8: 0x24422260  addiu       $v0, $v0, 0x2260
    ctx->pc = 0x6a9cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8800));
    // 0x6a9cfc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a9cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a9d00: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a9d00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a9d04: 0x800008  jr          $a0
    ctx->pc = 0x6A9D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A9D0Cu: goto label_6a9d0c;
            case 0x6A9D58u: goto label_6a9d58;
            case 0x6A9E0Cu: goto label_6a9e0c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A9D04u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A9D0Cu;
label_6a9d0c:
    // 0x6a9d0c: 0x14c00008  bnez        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x6A9D0Cu;
    {
        const bool branch_taken_0x6a9d0c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A9D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9D0Cu;
        // 0x6a9d10: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9d0c) {
            ctx->pc = 0x6A9D30u;
            goto label_6a9d30;
        }
    }
    ctx->pc = 0x6A9D14u;
    // 0x6a9d14: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a9d14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a9d18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a9d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9d1c: 0x24a51f58  addiu       $a1, $a1, 0x1F58
    ctx->pc = 0x6a9d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8024));
    // 0x6a9d20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A9D20u;
    SET_GPR_U32(ctx, 31, 0x6A9D28u);
    ctx->pc = 0x6A9D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9D20u;
    // 0x6a9d24: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A9D20u, 0x6A9D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9D28u;
label_6a9d28:
    // 0x6a9d28: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6A9D28u;
    {
        const bool branch_taken_0x6a9d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9D28u;
        // 0x6a9d2c: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9d28) {
            ctx->pc = 0x6A9D48u;
            goto label_6a9d48;
        }
    }
    ctx->pc = 0x6A9D30u;
label_6a9d30:
    // 0x6a9d30: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a9d30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a9d34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a9d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9d38: 0x24a51f30  addiu       $a1, $a1, 0x1F30
    ctx->pc = 0x6a9d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7984));
    // 0x6a9d3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A9D3Cu;
    SET_GPR_U32(ctx, 31, 0x6A9D44u);
    ctx->pc = 0x6A9D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9D3Cu;
    // 0x6a9d40: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A9D3Cu, 0x6A9D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9D44u;
label_6a9d44:
    // 0x6a9d44: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a9d44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
label_6a9d48:
    // 0x6a9d48: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6a9d48u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a9d4c: 0x24a51f98  addiu       $a1, $a1, 0x1F98
    ctx->pc = 0x6a9d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8088));
    // 0x6a9d50: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x6A9D50u;
    {
        const bool branch_taken_0x6a9d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9D50u;
        // 0x6a9d54: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9d50) {
            ctx->pc = 0x6A9DBCu;
            goto label_6a9dbc;
        }
    }
    ctx->pc = 0x6A9D58u;
label_6a9d58:
    // 0x6a9d58: 0x8f83b5a8  lw          $v1, -0x4A58($gp)
    ctx->pc = 0x6a9d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948264)));
    // 0x6a9d5c: 0xc3102b  sltu        $v0, $a2, $v1
    ctx->pc = 0x6a9d5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6a9d60: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6A9D60u;
    {
        const bool branch_taken_0x6a9d60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9D60u;
        // 0x6a9d64: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9d60) {
            ctx->pc = 0x6A9D84u;
            goto label_6a9d84;
        }
    }
    ctx->pc = 0x6A9D68u;
    // 0x6a9d68: 0x24468d48  addiu       $a2, $v0, -0x72B8
    ctx->pc = 0x6a9d68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937928));
    // 0x6a9d6c: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x6a9d6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x6a9d70: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x6a9d70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x6a9d74: 0xaa030003  swl         $v1, 0x3($s0)
    ctx->pc = 0x6a9d74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6a9d78: 0xba030000  swr         $v1, 0x0($s0)
    ctx->pc = 0x6a9d78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6a9d7c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x6A9D7Cu;
    {
        const bool branch_taken_0x6a9d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9D7Cu;
        // 0x6a9d80: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9d7c) {
            ctx->pc = 0x6A9E10u;
            goto label_6a9e10;
        }
    }
    ctx->pc = 0x6A9D84u;
label_6a9d84:
    // 0x6a9d84: 0x8f82b5ac  lw          $v0, -0x4A54($gp)
    ctx->pc = 0x6a9d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948268)));
    // 0x6a9d88: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x6a9d88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a9d8c: 0xc4182b  sltu        $v1, $a2, $a0
    ctx->pc = 0x6a9d8cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6a9d90: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x6A9D90u;
    {
        const bool branch_taken_0x6a9d90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9D90u;
        // 0x6a9d94: 0x8f82b5b0  lw          $v0, -0x4A50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9d90) {
            ctx->pc = 0x6A9DCCu;
            goto label_6a9dcc;
        }
    }
    ctx->pc = 0x6A9D98u;
    // 0x6a9d98: 0x9784b5a8  lhu         $a0, -0x4A58($gp)
    ctx->pc = 0x6a9d98u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294948264)));
    // 0x6a9d9c: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x6a9d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x6a9da0: 0xc194668  jal         func_6519A0
    ctx->pc = 0x6A9DA0u;
    SET_GPR_U32(ctx, 31, 0x6A9DA8u);
    ctx->pc = 0x6A9DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9DA0u;
    // 0x6a9da4: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x6A9DA0u, 0x6A9DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9DA8u;
label_6a9da8:
    // 0x6a9da8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a9da8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a9dac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6a9dacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9db0: 0x24a521e8  addiu       $a1, $a1, 0x21E8
    ctx->pc = 0x6a9db0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8680));
    // 0x6a9db4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6a9db4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9db8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6a9db8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_6a9dbc:
    // 0x6a9dbc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A9DBCu;
    SET_GPR_U32(ctx, 31, 0x6A9DC4u);
    ctx->pc = 0x6A9DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9DBCu;
    // 0x6a9dc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A9DBCu, 0x6A9DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9DC4u;
label_6a9dc4:
    // 0x6a9dc4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6A9DC4u;
    {
        const bool branch_taken_0x6a9dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9DC4u;
        // 0x6a9dc8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9dc4) {
            ctx->pc = 0x6A9E10u;
            goto label_6a9e10;
        }
    }
    ctx->pc = 0x6A9DCCu;
label_6a9dcc:
    // 0x6a9dcc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x6a9dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a9dd0: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x6a9dd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6a9dd4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6A9DD4u;
    {
        const bool branch_taken_0x6a9dd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9DD4u;
        // 0x6a9dd8: 0x9782b5ac  lhu         $v0, -0x4A54($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294948268)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9dd4) {
            ctx->pc = 0x6A9E0Cu;
            goto label_6a9e0c;
        }
    }
    ctx->pc = 0x6A9DDCu;
    // 0x6a9ddc: 0x9784b5a8  lhu         $a0, -0x4A58($gp)
    ctx->pc = 0x6a9ddcu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294948264)));
    // 0x6a9de0: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x6a9de0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x6a9de4: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x6a9de4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a9de8: 0xc1946c4  jal         func_651B10
    ctx->pc = 0x6A9DE8u;
    SET_GPR_U32(ctx, 31, 0x6A9DF0u);
    ctx->pc = 0x6A9DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9DE8u;
    // 0x6a9dec: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651B10u, 0x6A9DE8u, 0x6A9DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9DF0u;
label_6a9df0:
    // 0x6a9df0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a9df0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a9df4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6a9df4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9df8: 0x24a52220  addiu       $a1, $a1, 0x2220
    ctx->pc = 0x6a9df8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8736));
    // 0x6a9dfc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6a9dfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9e00: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6a9e00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6a9e04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A9E04u;
    SET_GPR_U32(ctx, 31, 0x6A9E0Cu);
    ctx->pc = 0x6A9E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9E04u;
    // 0x6a9e08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A9E04u, 0x6A9E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9E0Cu;
label_6a9e0c:
    // 0x6a9e0c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6a9e0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6a9e10:
    // 0x6a9e10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a9e10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a9e14: 0x3e00008  jr          $ra
    ctx->pc = 0x6A9E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A9E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9E14u;
        // 0x6a9e18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A9E14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A9E1Cu;
    // 0x6a9e1c: 0x0  nop
    ctx->pc = 0x6a9e1cu;
    // NOP
}
