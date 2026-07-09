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

// Function: sub_0056FBE0
// Address: 0x56fbe0 - 0x56fcd8
void sub_0056FBE0_0x56fbe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0056FBE0_0x56fbe0");
#endif

    switch (ctx->pc) {
        case 0x56fbf8u: goto label_56fbf8;
        case 0x56fc00u: goto label_56fc00;
        case 0x56fc08u: goto label_56fc08;
        case 0x56fc10u: goto label_56fc10;
        case 0x56fc2cu: goto label_56fc2c;
        case 0x56fc38u: goto label_56fc38;
        case 0x56fc40u: goto label_56fc40;
        case 0x56fc48u: goto label_56fc48;
        case 0x56fca8u: goto label_56fca8;
        case 0x56fcbcu: goto label_56fcbc;
        default: break;
    }

    ctx->pc = 0x56fbe0u;

    // 0x56fbe0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x56fbe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x56fbe4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x56fbe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x56fbe8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x56fbe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x56fbec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56fbecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x56fbf0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x56FBF0u;
    SET_GPR_U32(ctx, 31, 0x56FBF8u);
    ctx->pc = 0x56FBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FBF0u;
    // 0x56fbf4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x56FBF0u, 0x56FBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FBF8u;
label_56fbf8:
    // 0x56fbf8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x56fbf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56fbfc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x56fbfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_56fc00:
    // 0x56fc00: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x56FC00u;
    SET_GPR_U32(ctx, 31, 0x56FC08u);
    ctx->pc = 0x56FC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FC00u;
    // 0x56fc04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x56FC00u, 0x56FC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FC08u;
label_56fc08:
    // 0x56fc08: 0xc1408f4  jal         func_5023D0
    ctx->pc = 0x56FC08u;
    SET_GPR_U32(ctx, 31, 0x56FC10u);
    ctx->pc = 0x56FC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FC08u;
    // 0x56fc0c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5023D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5023D0u, 0x56FC08u, 0x56FC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FC10u;
label_56fc10:
    // 0x56fc10: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x56fc10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x56fc14: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x56fc14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x56fc18: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x56fc18u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x56fc1c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x56FC1Cu;
    {
        const bool branch_taken_0x56fc1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x56FC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FC1Cu;
        // 0x56fc20: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56fc1c) {
            ctx->pc = 0x56FC00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_56fc00;
        }
    }
    ctx->pc = 0x56FC24u;
    // 0x56fc24: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x56FC24u;
    SET_GPR_U32(ctx, 31, 0x56FC2Cu);
    ctx->pc = 0x56FC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FC24u;
    // 0x56fc28: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x56FC24u, 0x56FC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FC2Cu;
label_56fc2c:
    // 0x56fc2c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x56fc2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56fc30: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x56fc30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56fc34: 0x0  nop
    ctx->pc = 0x56fc34u;
    // NOP
label_56fc38:
    // 0x56fc38: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x56FC38u;
    SET_GPR_U32(ctx, 31, 0x56FC40u);
    ctx->pc = 0x56FC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FC38u;
    // 0x56fc3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x56FC38u, 0x56FC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FC40u;
label_56fc40:
    // 0x56fc40: 0xc1337d0  jal         func_4CDF40
    ctx->pc = 0x56FC40u;
    SET_GPR_U32(ctx, 31, 0x56FC48u);
    ctx->pc = 0x56FC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FC40u;
    // 0x56fc44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CDF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CDF40u, 0x56FC40u, 0x56FC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FC48u;
label_56fc48:
    // 0x56fc48: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x56fc48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x56fc4c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x56fc4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x56fc50: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x56fc50u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x56fc54: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x56FC54u;
    {
        const bool branch_taken_0x56fc54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x56FC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FC54u;
        // 0x56fc58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56fc54) {
            ctx->pc = 0x56FC38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_56fc38;
        }
    }
    ctx->pc = 0x56FC5Cu;
    // 0x56fc5c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x56fc5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x56fc60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x56fc60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x56fc64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56fc64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56fc68: 0x3e00008  jr          $ra
    ctx->pc = 0x56FC68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56FC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FC68u;
        // 0x56fc6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56FC68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56FC70u;
    // 0x56fc70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x56fc70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x56fc74: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x56fc74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x56fc78: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x56fc78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x56fc7c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x56fc7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56fc80: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x56fc80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x56fc84: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x56fc84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56fc88: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x56FC88u;
    {
        const bool branch_taken_0x56fc88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x56FC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FC88u;
        // 0x56fc8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56fc88) {
            ctx->pc = 0x56FC98u;
            goto label_56fc98;
        }
    }
    ctx->pc = 0x56FC90u;
    // 0x56fc90: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x56FC90u;
    {
        const bool branch_taken_0x56fc90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56FC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FC90u;
        // 0x56fc94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56fc90) {
            ctx->pc = 0x56FCC0u;
            goto label_56fcc0;
        }
    }
    ctx->pc = 0x56FC98u;
label_56fc98:
    // 0x56fc98: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x56fc98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56fc9c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x56fc9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56fca0: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x56FCA0u;
    SET_GPR_U32(ctx, 31, 0x56FCA8u);
    ctx->pc = 0x56FCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FCA0u;
    // 0x56fca4: 0x2406016c  addiu       $a2, $zero, 0x16C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x56FCA0u, 0x56FCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FCA8u;
label_56fca8:
    // 0x56fca8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x56fca8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56fcac: 0x2644025a  addiu       $a0, $s2, 0x25A
    ctx->pc = 0x56fcacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 602));
    // 0x56fcb0: 0x2625025a  addiu       $a1, $s1, 0x25A
    ctx->pc = 0x56fcb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 602));
    // 0x56fcb4: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x56FCB4u;
    SET_GPR_U32(ctx, 31, 0x56FCBCu);
    ctx->pc = 0x56FCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FCB4u;
    // 0x56fcb8: 0x24060042  addiu       $a2, $zero, 0x42 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x56FCB4u, 0x56FCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FCBCu;
label_56fcbc:
    // 0x56fcbc: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x56fcbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_56fcc0:
    // 0x56fcc0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x56fcc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x56fcc4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x56fcc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x56fcc8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x56fcc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x56fccc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56fcccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56fcd0: 0x3e00008  jr          $ra
    ctx->pc = 0x56FCD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56FCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FCD0u;
        // 0x56fcd4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56FCD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56FCD8u;
}
