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

// Function: sub_00466DF0
// Address: 0x466df0 - 0x466fd0
void sub_00466DF0_0x466df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00466DF0_0x466df0");
#endif

    switch (ctx->pc) {
        case 0x466e24u: goto label_466e24;
        case 0x466e30u: goto label_466e30;
        case 0x466e3cu: goto label_466e3c;
        case 0x466e50u: goto label_466e50;
        case 0x466e9cu: goto label_466e9c;
        case 0x466ea8u: goto label_466ea8;
        case 0x466eb4u: goto label_466eb4;
        case 0x466ec8u: goto label_466ec8;
        case 0x466f14u: goto label_466f14;
        case 0x466f20u: goto label_466f20;
        case 0x466f2cu: goto label_466f2c;
        case 0x466f40u: goto label_466f40;
        case 0x466f8cu: goto label_466f8c;
        case 0x466f98u: goto label_466f98;
        case 0x466fa4u: goto label_466fa4;
        case 0x466fb8u: goto label_466fb8;
        default: break;
    }

    ctx->pc = 0x466df0u;

    // 0x466df0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x466df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x466df4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x466df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x466df8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x466df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x466dfc: 0x24425cf0  addiu       $v0, $v0, 0x5CF0
    ctx->pc = 0x466dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23792));
    // 0x466e00: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x466e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x466e04: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x466e04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466e08: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x466e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x466e0c: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x466e0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x466e10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x466e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x466e14: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x466e14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466e18: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x466e18u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x466e1c: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x466E1Cu;
    SET_GPR_U32(ctx, 31, 0x466E24u);
    ctx->pc = 0x466E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466E1Cu;
    // 0x466e20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x466E1Cu, 0x466E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466E24u;
label_466e24:
    // 0x466e24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x466e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466e28: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x466E28u;
    SET_GPR_U32(ctx, 31, 0x466E30u);
    ctx->pc = 0x466E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466E28u;
    // 0x466e2c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x466E28u, 0x466E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466E30u;
label_466e30:
    // 0x466e30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x466e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466e34: 0xc115cda  jal         func_457368
    ctx->pc = 0x466E34u;
    SET_GPR_U32(ctx, 31, 0x466E3Cu);
    ctx->pc = 0x466E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466E34u;
    // 0x466e38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x466E34u, 0x466E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466E3Cu;
label_466e3c:
    // 0x466e3c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x466e3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x466e40: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x466E40u;
    {
        const bool branch_taken_0x466e40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x466E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466E40u;
        // 0x466e44: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x466e40) {
            ctx->pc = 0x466E54u;
            goto label_466e54;
        }
    }
    ctx->pc = 0x466E48u;
    // 0x466e48: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x466E48u;
    SET_GPR_U32(ctx, 31, 0x466E50u);
    ctx->pc = 0x466E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466E48u;
    // 0x466e4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x466E48u, 0x466E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466E50u;
label_466e50:
    // 0x466e50: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x466e50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_466e54:
    // 0x466e54: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x466e54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x466e58: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x466e58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x466e5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x466e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x466e60: 0x3e00008  jr          $ra
    ctx->pc = 0x466E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x466E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466E60u;
        // 0x466e64: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466E68u;
    // 0x466e68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x466e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x466e6c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x466e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x466e70: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x466e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x466e74: 0x24425ac8  addiu       $v0, $v0, 0x5AC8
    ctx->pc = 0x466e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23240));
    // 0x466e78: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x466e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x466e7c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x466e7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466e80: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x466e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x466e84: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x466e84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x466e88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x466e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x466e8c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x466e8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466e90: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x466e90u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x466e94: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x466E94u;
    SET_GPR_U32(ctx, 31, 0x466E9Cu);
    ctx->pc = 0x466E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466E94u;
    // 0x466e98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x466E94u, 0x466E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466E9Cu;
label_466e9c:
    // 0x466e9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x466e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466ea0: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x466EA0u;
    SET_GPR_U32(ctx, 31, 0x466EA8u);
    ctx->pc = 0x466EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466EA0u;
    // 0x466ea4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x466EA0u, 0x466EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466EA8u;
label_466ea8:
    // 0x466ea8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x466ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466eac: 0xc115cda  jal         func_457368
    ctx->pc = 0x466EACu;
    SET_GPR_U32(ctx, 31, 0x466EB4u);
    ctx->pc = 0x466EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466EACu;
    // 0x466eb0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x466EACu, 0x466EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466EB4u;
label_466eb4:
    // 0x466eb4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x466eb4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x466eb8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x466EB8u;
    {
        const bool branch_taken_0x466eb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x466EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466EB8u;
        // 0x466ebc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x466eb8) {
            ctx->pc = 0x466ECCu;
            goto label_466ecc;
        }
    }
    ctx->pc = 0x466EC0u;
    // 0x466ec0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x466EC0u;
    SET_GPR_U32(ctx, 31, 0x466EC8u);
    ctx->pc = 0x466EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466EC0u;
    // 0x466ec4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x466EC0u, 0x466EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466EC8u;
label_466ec8:
    // 0x466ec8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x466ec8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_466ecc:
    // 0x466ecc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x466eccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x466ed0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x466ed0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x466ed4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x466ed4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x466ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x466ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x466EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466ED8u;
        // 0x466edc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466EE0u;
    // 0x466ee0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x466ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x466ee4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x466ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x466ee8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x466ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x466eec: 0x24425ab0  addiu       $v0, $v0, 0x5AB0
    ctx->pc = 0x466eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23216));
    // 0x466ef0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x466ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x466ef4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x466ef4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466ef8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x466ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x466efc: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x466efcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x466f00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x466f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x466f04: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x466f04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466f08: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x466f08u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x466f0c: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x466F0Cu;
    SET_GPR_U32(ctx, 31, 0x466F14u);
    ctx->pc = 0x466F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466F0Cu;
    // 0x466f10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x466F0Cu, 0x466F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466F14u;
label_466f14:
    // 0x466f14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x466f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466f18: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x466F18u;
    SET_GPR_U32(ctx, 31, 0x466F20u);
    ctx->pc = 0x466F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466F18u;
    // 0x466f1c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x466F18u, 0x466F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466F20u;
label_466f20:
    // 0x466f20: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x466f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466f24: 0xc115cda  jal         func_457368
    ctx->pc = 0x466F24u;
    SET_GPR_U32(ctx, 31, 0x466F2Cu);
    ctx->pc = 0x466F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466F24u;
    // 0x466f28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x466F24u, 0x466F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466F2Cu;
label_466f2c:
    // 0x466f2c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x466f2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x466f30: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x466F30u;
    {
        const bool branch_taken_0x466f30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x466F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466F30u;
        // 0x466f34: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x466f30) {
            ctx->pc = 0x466F44u;
            goto label_466f44;
        }
    }
    ctx->pc = 0x466F38u;
    // 0x466f38: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x466F38u;
    SET_GPR_U32(ctx, 31, 0x466F40u);
    ctx->pc = 0x466F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466F38u;
    // 0x466f3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x466F38u, 0x466F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466F40u;
label_466f40:
    // 0x466f40: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x466f40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_466f44:
    // 0x466f44: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x466f44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x466f48: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x466f48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x466f4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x466f4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x466f50: 0x3e00008  jr          $ra
    ctx->pc = 0x466F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x466F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466F50u;
        // 0x466f54: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466F58u;
    // 0x466f58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x466f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x466f5c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x466f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x466f60: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x466f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x466f64: 0x24425a98  addiu       $v0, $v0, 0x5A98
    ctx->pc = 0x466f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23192));
    // 0x466f68: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x466f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x466f6c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x466f6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466f70: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x466f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x466f74: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x466f74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x466f78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x466f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x466f7c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x466f7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466f80: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x466f80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x466f84: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x466F84u;
    SET_GPR_U32(ctx, 31, 0x466F8Cu);
    ctx->pc = 0x466F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466F84u;
    // 0x466f88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x466F84u, 0x466F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466F8Cu;
label_466f8c:
    // 0x466f8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x466f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466f90: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x466F90u;
    SET_GPR_U32(ctx, 31, 0x466F98u);
    ctx->pc = 0x466F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466F90u;
    // 0x466f94: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x466F90u, 0x466F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466F98u;
label_466f98:
    // 0x466f98: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x466f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466f9c: 0xc115cda  jal         func_457368
    ctx->pc = 0x466F9Cu;
    SET_GPR_U32(ctx, 31, 0x466FA4u);
    ctx->pc = 0x466FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466F9Cu;
    // 0x466fa0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x466F9Cu, 0x466FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466FA4u;
label_466fa4:
    // 0x466fa4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x466fa4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x466fa8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x466FA8u;
    {
        const bool branch_taken_0x466fa8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x466FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466FA8u;
        // 0x466fac: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x466fa8) {
            ctx->pc = 0x466FBCu;
            goto label_466fbc;
        }
    }
    ctx->pc = 0x466FB0u;
    // 0x466fb0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x466FB0u;
    SET_GPR_U32(ctx, 31, 0x466FB8u);
    ctx->pc = 0x466FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466FB0u;
    // 0x466fb4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x466FB0u, 0x466FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466FB8u;
label_466fb8:
    // 0x466fb8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x466fb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_466fbc:
    // 0x466fbc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x466fbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x466fc0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x466fc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x466fc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x466fc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x466fc8: 0x3e00008  jr          $ra
    ctx->pc = 0x466FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x466FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466FC8u;
        // 0x466fcc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466FD0u;
}
