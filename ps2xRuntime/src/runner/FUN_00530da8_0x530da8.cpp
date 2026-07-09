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

// Function: FUN_00530da8
// Address: 0x530da8 - 0x530eb8
void FUN_00530da8_0x530da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00530da8_0x530da8");
#endif

    switch (ctx->pc) {
        case 0x530dfcu: goto label_530dfc;
        case 0x530e18u: goto label_530e18;
        case 0x530e2cu: goto label_530e2c;
        case 0x530e40u: goto label_530e40;
        case 0x530e50u: goto label_530e50;
        case 0x530e60u: goto label_530e60;
        case 0x530e88u: goto label_530e88;
        case 0x530ea0u: goto label_530ea0;
        default: break;
    }

    ctx->pc = 0x530da8u;

    // 0x530da8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x530da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x530dac: 0x2ca2000d  sltiu       $v0, $a1, 0xD
    ctx->pc = 0x530dacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x530db0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x530db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x530db4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x530db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x530db8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x530db8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530dbc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x530dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x530dc0: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x530DC0u;
    {
        const bool branch_taken_0x530dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x530DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530DC0u;
        // 0x530dc4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x530dc0) {
            ctx->pc = 0x530EA0u;
            goto label_530ea0;
        }
    }
    ctx->pc = 0x530DC8u;
    // 0x530dc8: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x530dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x530dcc: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x530dccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x530dd0: 0x24422b80  addiu       $v0, $v0, 0x2B80
    ctx->pc = 0x530dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11136));
    // 0x530dd4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x530dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x530dd8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x530dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x530ddc: 0x800008  jr          $a0
    ctx->pc = 0x530DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x530DE4u: goto label_530de4;
            case 0x530E48u: goto label_530e48;
            case 0x530E58u: goto label_530e58;
            case 0x530E68u: goto label_530e68;
            case 0x530EA0u: goto label_530ea0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x530DDCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x530DE4u;
label_530de4:
    // 0x530de4: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x530de4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x530de8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x530de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x530dec: 0x1082002d  beq         $a0, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x530DECu;
    {
        const bool branch_taken_0x530dec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x530DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530DECu;
        // 0x530df0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x530dec) {
            ctx->pc = 0x530EA4u;
            goto label_530ea4;
        }
    }
    ctx->pc = 0x530DF4u;
    // 0x530df4: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x530DF4u;
    SET_GPR_U32(ctx, 31, 0x530DFCu);
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x530DF4u, 0x530DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530DFCu;
label_530dfc:
    // 0x530dfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x530dfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530e00: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x530e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530e04: 0x26020004  addiu       $v0, $s0, 0x4
    ctx->pc = 0x530e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x530e08: 0xc60c0004  lwc1        $f12, 0x4($s0)
    ctx->pc = 0x530e08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x530e0c: 0xc44e0008  lwc1        $f14, 0x8($v0)
    ctx->pc = 0x530e0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x530e10: 0xc1ebe14  jal         func_7AF850
    ctx->pc = 0x530E10u;
    SET_GPR_U32(ctx, 31, 0x530E18u);
    ctx->pc = 0x530E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530E10u;
    // 0x530e14: 0xc44d0004  lwc1        $f13, 0x4($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF850u, 0x530E10u, 0x530E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530E18u;
label_530e18:
    // 0x530e18: 0x8e07001c  lw          $a3, 0x1C($s0)
    ctx->pc = 0x530e18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x530e1c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x530e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530e20: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x530e20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x530e24: 0xc1ebe20  jal         func_7AF880
    ctx->pc = 0x530E24u;
    SET_GPR_U32(ctx, 31, 0x530E2Cu);
    ctx->pc = 0x530E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530E24u;
    // 0x530e28: 0x8e060018  lw          $a2, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF880u, 0x530E24u, 0x530E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530E2Cu;
label_530e2c:
    // 0x530e2c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x530e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530e30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x530e30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530e34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x530e34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530e38: 0xc148b0a  jal         func_522C28
    ctx->pc = 0x530E38u;
    SET_GPR_U32(ctx, 31, 0x530E40u);
    ctx->pc = 0x530E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530E38u;
    // 0x530e3c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522C28u, 0x530E38u, 0x530E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530E40u;
label_530e40:
    // 0x530e40: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x530E40u;
    {
        const bool branch_taken_0x530e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x530E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530E40u;
        // 0x530e44: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x530e40) {
            ctx->pc = 0x530EA4u;
            goto label_530ea4;
        }
    }
    ctx->pc = 0x530E48u;
label_530e48:
    // 0x530e48: 0xc14c296  jal         func_530A58
    ctx->pc = 0x530E48u;
    SET_GPR_U32(ctx, 31, 0x530E50u);
    ctx->pc = 0x530E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530E48u;
    // 0x530e4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x530A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x530A58u, 0x530E48u, 0x530E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530E50u;
label_530e50:
    // 0x530e50: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x530E50u;
    {
        const bool branch_taken_0x530e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x530E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530E50u;
        // 0x530e54: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x530e50) {
            ctx->pc = 0x530EA4u;
            goto label_530ea4;
        }
    }
    ctx->pc = 0x530E58u;
label_530e58:
    // 0x530e58: 0xc14c2e4  jal         func_530B90
    ctx->pc = 0x530E58u;
    SET_GPR_U32(ctx, 31, 0x530E60u);
    ctx->pc = 0x530E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530E58u;
    // 0x530e5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x530B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x530B90u, 0x530E58u, 0x530E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530E60u;
label_530e60:
    // 0x530e60: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x530E60u;
    {
        const bool branch_taken_0x530e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x530E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530E60u;
        // 0x530e64: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x530e60) {
            ctx->pc = 0x530EA4u;
            goto label_530ea4;
        }
    }
    ctx->pc = 0x530E68u;
label_530e68:
    // 0x530e68: 0x24b1fffa  addiu       $s1, $a1, -0x6
    ctx->pc = 0x530e68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967290));
    // 0x530e6c: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x530e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x530e70: 0x2228818  mult        $s1, $s1, $v0
    ctx->pc = 0x530e70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x530e74: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x530e74u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    // 0x530e78: 0x2610cc80  addiu       $s0, $s0, -0x3380
    ctx->pc = 0x530e78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954112));
    // 0x530e7c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x530e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530e80: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x530E80u;
    SET_GPR_U32(ctx, 31, 0x530E88u);
    ctx->pc = 0x530E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530E80u;
    // 0x530e84: 0x2302821  addu        $a1, $s1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x530E80u, 0x530E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530E88u;
label_530e88:
    // 0x530e88: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x530e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x530e8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x530e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530e90: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x530e90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x530e94: 0x8c460018  lw          $a2, 0x18($v0)
    ctx->pc = 0x530e94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x530e98: 0xc148b44  jal         func_522D10
    ctx->pc = 0x530E98u;
    SET_GPR_U32(ctx, 31, 0x530EA0u);
    ctx->pc = 0x530E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530E98u;
    // 0x530e9c: 0x2302821  addu        $a1, $s1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x530E98u, 0x530EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530EA0u;
label_530ea0:
    // 0x530ea0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x530ea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_530ea4:
    // 0x530ea4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x530ea4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x530ea8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x530ea8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x530eac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x530eacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x530eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x530EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x530EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530EB0u;
        // 0x530eb4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x530EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x530EB8u;
}
