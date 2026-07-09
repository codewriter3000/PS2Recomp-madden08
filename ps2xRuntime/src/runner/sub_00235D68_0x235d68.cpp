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

// Function: sub_00235D68
// Address: 0x235d68 - 0x235e80
void sub_00235D68_0x235d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00235D68_0x235d68");
#endif

    switch (ctx->pc) {
        case 0x235d84u: goto label_235d84;
        case 0x235d8cu: goto label_235d8c;
        case 0x235d94u: goto label_235d94;
        case 0x235e44u: goto label_235e44;
        case 0x235e5cu: goto label_235e5c;
        case 0x235e64u: goto label_235e64;
        default: break;
    }

    ctx->pc = 0x235d68u;

    // 0x235d68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x235d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x235d6c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x235d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x235d70: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x235d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x235d74: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x235d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x235d78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x235d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x235d7c: 0xc08d948  jal         func_236520
    ctx->pc = 0x235D7Cu;
    SET_GPR_U32(ctx, 31, 0x235D84u);
    ctx->pc = 0x235D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235D7Cu;
    // 0x235d80: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x236520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236520u, 0x235D7Cu, 0x235D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235D84u;
label_235d84:
    // 0x235d84: 0xc08d92a  jal         func_2364A8
    ctx->pc = 0x235D84u;
    SET_GPR_U32(ctx, 31, 0x235D8Cu);
    ctx->pc = 0x235D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235D84u;
    // 0x235d88: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2364A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2364A8u, 0x235D84u, 0x235D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235D8Cu;
label_235d8c:
    // 0x235d8c: 0xc08d92c  jal         func_2364B0
    ctx->pc = 0x235D8Cu;
    SET_GPR_U32(ctx, 31, 0x235D94u);
    ctx->pc = 0x235D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235D8Cu;
    // 0x235d90: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2364B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2364B0u, 0x235D8Cu, 0x235D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235D94u;
label_235d94:
    // 0x235d94: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x235d94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x235d98: 0x26310003  addiu       $s1, $s1, 0x3
    ctx->pc = 0x235d98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x235d9c: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x235d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x235da0: 0x2e240007  sltiu       $a0, $s1, 0x7
    ctx->pc = 0x235da0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x235da4: 0x1080001f  beqz        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x235DA4u;
    {
        const bool branch_taken_0x235da4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x235DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235DA4u;
        // 0x235da8: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235da4) {
            ctx->pc = 0x235E24u;
            goto label_235e24;
        }
    }
    ctx->pc = 0x235DACu;
    // 0x235dac: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x235dacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x235db0: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x235db0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x235db4: 0x24429830  addiu       $v0, $v0, -0x67D0
    ctx->pc = 0x235db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940720));
    // 0x235db8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x235db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x235dbc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x235dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x235dc0: 0x800008  jr          $a0
    ctx->pc = 0x235DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x235DC8u: goto label_235dc8;
            case 0x235DD4u: goto label_235dd4;
            case 0x235DDCu: goto label_235ddc;
            case 0x235DF4u: goto label_235df4;
            case 0x235DFCu: goto label_235dfc;
            case 0x235E14u: goto label_235e14;
            case 0x235E24u: goto label_235e24;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235DC0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x235DC8u;
label_235dc8:
    // 0x235dc8: 0x250800a  movz        $s0, $s2, $s0
    ctx->pc = 0x235dc8u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 18));
    // 0x235dcc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x235DCCu;
    {
        const bool branch_taken_0x235dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235DCCu;
        // 0x235dd0: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235dcc) {
            ctx->pc = 0x235E24u;
            goto label_235e24;
        }
    }
    ctx->pc = 0x235DD4u;
label_235dd4:
    // 0x235dd4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x235DD4u;
    {
        const bool branch_taken_0x235dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235DD4u;
        // 0x235dd8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235dd4) {
            ctx->pc = 0x235E18u;
            goto label_235e18;
        }
    }
    ctx->pc = 0x235DDCu;
label_235ddc:
    // 0x235ddc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x235ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x235de0: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x235de0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x235de4: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x235de4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x235de8: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x235de8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x235dec: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x235DECu;
    {
        const bool branch_taken_0x235dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235DECu;
        // 0x235df0: 0x2610fffb  addiu       $s0, $s0, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235dec) {
            ctx->pc = 0x235E24u;
            goto label_235e24;
        }
    }
    ctx->pc = 0x235DF4u;
label_235df4:
    // 0x235df4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x235DF4u;
    {
        const bool branch_taken_0x235df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235DF4u;
        // 0x235df8: 0x26100005  addiu       $s0, $s0, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235df4) {
            ctx->pc = 0x235E18u;
            goto label_235e18;
        }
    }
    ctx->pc = 0x235DFCu;
label_235dfc:
    // 0x235dfc: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x235dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x235e00: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x235e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x235e04: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x235e04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x235e08: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x235e08u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x235e0c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x235E0Cu;
    {
        const bool branch_taken_0x235e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235E0Cu;
        // 0x235e10: 0x2610fff1  addiu       $s0, $s0, -0xF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967281));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235e0c) {
            ctx->pc = 0x235E24u;
            goto label_235e24;
        }
    }
    ctx->pc = 0x235E14u;
label_235e14:
    // 0x235e14: 0x2610000f  addiu       $s0, $s0, 0xF
    ctx->pc = 0x235e14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15));
label_235e18:
    // 0x235e18: 0x2121823  subu        $v1, $s0, $s2
    ctx->pc = 0x235e18u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x235e1c: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x235e1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x235e20: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x235e20u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_235e24:
    // 0x235e24: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x235e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x235e28: 0x202001b  divu        $zero, $s0, $v0
    ctx->pc = 0x235e28u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x235e2c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x235E2Cu;
    {
        const bool branch_taken_0x235e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x235e2c) {
            ctx->pc = 0x235E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235E2Cu;
            // 0x235e30: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x235E34u;
            goto label_235e34;
        }
    }
    ctx->pc = 0x235E34u;
label_235e34:
    // 0x235e34: 0x8012  mflo        $s0
    ctx->pc = 0x235e34u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x235e38: 0x2010  mfhi        $a0
    ctx->pc = 0x235e38u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x235e3c: 0xc08d932  jal         func_2364C8
    ctx->pc = 0x235E3Cu;
    SET_GPR_U32(ctx, 31, 0x235E44u);
    ctx->pc = 0x2364C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2364C8u, 0x235E3Cu, 0x235E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235E44u;
label_235e44:
    // 0x235e44: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x235e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x235e48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x235e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235e4c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x235E4Cu;
    {
        const bool branch_taken_0x235e4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x235e4c) {
            ctx->pc = 0x235E50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235E4Cu;
            // 0x235e50: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x235E54u;
            goto label_235e54;
        }
    }
    ctx->pc = 0x235E54u;
label_235e54:
    // 0x235e54: 0xc08d930  jal         func_2364C0
    ctx->pc = 0x235E54u;
    SET_GPR_U32(ctx, 31, 0x235E5Cu);
    ctx->pc = 0x2364C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2364C0u, 0x235E54u, 0x235E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235E5Cu;
label_235e5c:
    // 0x235e5c: 0xc08d92c  jal         func_2364B0
    ctx->pc = 0x235E5Cu;
    SET_GPR_U32(ctx, 31, 0x235E64u);
    ctx->pc = 0x2364B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2364B0u, 0x235E5Cu, 0x235E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235E64u;
label_235e64:
    // 0x235e64: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x235e64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x235e68: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x235e68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x235e6c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x235e6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x235e70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x235e70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x235e74: 0x3e00008  jr          $ra
    ctx->pc = 0x235E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x235E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235E74u;
        // 0x235e78: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x235E7Cu;
    // 0x235e7c: 0x0  nop
    ctx->pc = 0x235e7cu;
    // NOP
}
