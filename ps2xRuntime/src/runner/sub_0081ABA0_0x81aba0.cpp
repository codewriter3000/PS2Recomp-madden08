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

// Function: sub_0081ABA0
// Address: 0x81aba0 - 0x81ac88
void sub_0081ABA0_0x81aba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081ABA0_0x81aba0");
#endif

    switch (ctx->pc) {
        case 0x81abecu: goto label_81abec;
        case 0x81abfcu: goto label_81abfc;
        case 0x81ac0cu: goto label_81ac0c;
        case 0x81ac28u: goto label_81ac28;
        case 0x81ac38u: goto label_81ac38;
        case 0x81ac40u: goto label_81ac40;
        case 0x81ac50u: goto label_81ac50;
        default: break;
    }

    ctx->pc = 0x81aba0u;

    // 0x81aba0: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x81aba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x81aba4: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x81aba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x81aba8: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x81aba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x81abac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x81abacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81abb0: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x81abb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x81abb4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x81abb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81abb8: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x81ABB8u;
    {
        const bool branch_taken_0x81abb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x81ABBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81ABB8u;
        // 0x81abbc: 0xffbf0100  sd          $ra, 0x100($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81abb8) {
            ctx->pc = 0x81ABDCu;
            goto label_81abdc;
        }
    }
    ctx->pc = 0x81ABC0u;
    // 0x81abc0: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x81abc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x81abc4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x81abc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x81abc8: 0x2444e4b8  addiu       $a0, $v0, -0x1B48
    ctx->pc = 0x81abc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960312));
    // 0x81abcc: 0xac43e4b8  sw          $v1, -0x1B48($v0)
    ctx->pc = 0x81abccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x95E4B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x95E4B8u, _value); } while (0);
    // 0x81abd0: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x81abd0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x95E4BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x95E4BCu, _value); } while (0);
    // 0x81abd4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x81ABD4u;
    {
        const bool branch_taken_0x81abd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81ABD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81ABD4u;
        // 0x81abd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81abd4) {
            ctx->pc = 0x81AC6Cu;
            goto label_81ac6c;
        }
    }
    ctx->pc = 0x81ABDCu;
label_81abdc:
    // 0x81abdc: 0x12200022  beqz        $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x81ABDCu;
    {
        const bool branch_taken_0x81abdc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x81ABE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81ABDCu;
        // 0x81abe0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81abdc) {
            ctx->pc = 0x81AC68u;
            goto label_81ac68;
        }
    }
    ctx->pc = 0x81ABE4u;
    // 0x81abe4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x81ABE4u;
    SET_GPR_U32(ctx, 31, 0x81ABECu);
    ctx->pc = 0x81ABE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81ABE4u;
    // 0x81abe8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x81ABE4u, 0x81ABECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81ABECu;
label_81abec:
    // 0x81abec: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x81abecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x81abf0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x81abf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81abf4: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x81ABF4u;
    SET_GPR_U32(ctx, 31, 0x81ABFCu);
    ctx->pc = 0x81ABF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81ABF4u;
    // 0x81abf8: 0x24a51de0  addiu       $a1, $a1, 0x1DE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x81ABF4u, 0x81ABFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81ABFCu;
label_81abfc:
    // 0x81abfc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x81abfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81ac00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x81ac00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81ac04: 0xc209222  jal         func_824888
    ctx->pc = 0x81AC04u;
    SET_GPR_U32(ctx, 31, 0x81AC0Cu);
    ctx->pc = 0x81AC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81AC04u;
    // 0x81ac08: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824888u, 0x81AC04u, 0x81AC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81AC0Cu;
label_81ac0c:
    // 0x81ac0c: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x81ac0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x81ac10: 0x2472e4b8  addiu       $s2, $v1, -0x1B48
    ctx->pc = 0x81ac10u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960312));
    // 0x81ac14: 0x4400014  bltz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x81AC14u;
    {
        const bool branch_taken_0x81ac14 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x81AC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AC14u;
        // 0x81ac18: 0xac62e4b8  sw          $v0, -0x1B48($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294960312), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81ac14) {
            ctx->pc = 0x81AC68u;
            goto label_81ac68;
        }
    }
    ctx->pc = 0x81AC1Cu;
    // 0x81ac1c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x81ac1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81ac20: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x81AC20u;
    SET_GPR_U32(ctx, 31, 0x81AC28u);
    ctx->pc = 0x81AC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81AC20u;
    // 0x81ac24: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x81AC20u, 0x81AC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81AC28u;
label_81ac28:
    // 0x81ac28: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x81ac28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x81ac2c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x81ac2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81ac30: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x81AC30u;
    SET_GPR_U32(ctx, 31, 0x81AC38u);
    ctx->pc = 0x81AC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81AC30u;
    // 0x81ac34: 0x24a51df0  addiu       $a1, $a1, 0x1DF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x81AC30u, 0x81AC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81AC38u;
label_81ac38:
    // 0x81ac38: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x81AC38u;
    SET_GPR_U32(ctx, 31, 0x81AC40u);
    ctx->pc = 0x81AC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81AC38u;
    // 0x81ac3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x81AC38u, 0x81AC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81AC40u;
label_81ac40:
    // 0x81ac40: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x81ac40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81ac44: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x81ac44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x81ac48: 0xc209222  jal         func_824888
    ctx->pc = 0x81AC48u;
    SET_GPR_U32(ctx, 31, 0x81AC50u);
    ctx->pc = 0x81AC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81AC48u;
    // 0x81ac4c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824888u, 0x81AC48u, 0x81AC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81AC50u;
label_81ac50:
    // 0x81ac50: 0x28430000  slti        $v1, $v0, 0x0
    ctx->pc = 0x81ac50u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x81ac54: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x81ac54u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x81ac58: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x81ac58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x81ac5c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x81ac5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81ac60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x81AC60u;
    {
        const bool branch_taken_0x81ac60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81AC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AC60u;
        // 0x81ac64: 0x83100b  movn        $v0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81ac60) {
            ctx->pc = 0x81AC6Cu;
            goto label_81ac6c;
        }
    }
    ctx->pc = 0x81AC68u;
label_81ac68:
    // 0x81ac68: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x81ac68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_81ac6c:
    // 0x81ac6c: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x81ac6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x81ac70: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x81ac70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x81ac74: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x81ac74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x81ac78: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x81ac78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x81ac7c: 0x3e00008  jr          $ra
    ctx->pc = 0x81AC7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81AC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AC7Cu;
        // 0x81ac80: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81AC7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81AC84u;
    // 0x81ac84: 0x0  nop
    ctx->pc = 0x81ac84u;
    // NOP
}
