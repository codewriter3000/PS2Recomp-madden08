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

// Function: sub_0019A110
// Address: 0x19a110 - 0x19a1f8
void sub_0019A110_0x19a110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019A110_0x19a110");
#endif

    switch (ctx->pc) {
        case 0x19a138u: goto label_19a138;
        case 0x19a16cu: goto label_19a16c;
        case 0x19a178u: goto label_19a178;
        case 0x19a1a4u: goto label_19a1a4;
        case 0x19a1c4u: goto label_19a1c4;
        case 0x19a1d8u: goto label_19a1d8;
        default: break;
    }

    ctx->pc = 0x19a110u;

    // 0x19a110: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19a110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x19a114: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19a114u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19a118: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x19a118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x19a11c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19a11cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a120: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x19a120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x19a124: 0x24a57108  addiu       $a1, $a1, 0x7108
    ctx->pc = 0x19a124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28936));
    // 0x19a128: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19a128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19a12c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19a12cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19a130: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19A130u;
    SET_GPR_U32(ctx, 31, 0x19A138u);
    ctx->pc = 0x19A134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A130u;
    // 0x19a134: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19A130u, 0x19A138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A138u;
label_19a138:
    // 0x19a138: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19a138u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a13c: 0x16200023  bnez        $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x19A13Cu;
    {
        const bool branch_taken_0x19a13c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A13Cu;
        // 0x19a140: 0x3c054343  lui         $a1, 0x4343 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17219 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a13c) {
            ctx->pc = 0x19A1CCu;
            goto label_19a1cc;
        }
    }
    ctx->pc = 0x19A144u;
    // 0x19a144: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x19a144u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19a148: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19a148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19a14c: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x19A14Cu;
    {
        const bool branch_taken_0x19a14c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19A150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A14Cu;
        // 0x19a150: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a14c) {
            ctx->pc = 0x19A1B0u;
            goto label_19a1b0;
        }
    }
    ctx->pc = 0x19A154u;
    // 0x19a154: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x19a154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x19a158: 0x2604efa8  addiu       $a0, $s0, -0x1058
    ctx->pc = 0x19a158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963112));
    // 0x19a15c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19a15cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a160: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x19a160u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19a164: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x19A164u;
    SET_GPR_U32(ctx, 31, 0x19A16Cu);
    ctx->pc = 0x19A168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A164u;
    // 0x19a168: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x19A164u, 0x19A16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A16Cu;
label_19a16c:
    // 0x19a16c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x19A16Cu;
    {
        const bool branch_taken_0x19a16c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A16Cu;
        // 0x19a170: 0x2e42001e  sltiu       $v0, $s2, 0x1E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a16c) {
            ctx->pc = 0x19A180u;
            goto label_19a180;
        }
    }
    ctx->pc = 0x19A174u;
    // 0x19a174: 0x0  nop
    ctx->pc = 0x19a174u;
    // NOP
label_19a178:
    // 0x19a178: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x19a178u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19a17c: 0x2e42001e  sltiu       $v0, $s2, 0x1E
    ctx->pc = 0x19a17cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
label_19a180:
    // 0x19a180: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x19A180u;
    {
        const bool branch_taken_0x19a180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A180u;
        // 0x19a184: 0x121040  sll         $v0, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a180) {
            ctx->pc = 0x19A1B0u;
            goto label_19a1b0;
        }
    }
    ctx->pc = 0x19A188u;
    // 0x19a188: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19a188u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19a18c: 0x2606efa8  addiu       $a2, $s0, -0x1058
    ctx->pc = 0x19a18cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963112));
    // 0x19a190: 0x24a57130  addiu       $a1, $a1, 0x7130
    ctx->pc = 0x19a190u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28976));
    // 0x19a194: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x19a194u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x19a198: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19a198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a19c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19A19Cu;
    SET_GPR_U32(ctx, 31, 0x19A1A4u);
    ctx->pc = 0x19A1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A19Cu;
    // 0x19a1a0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19A19Cu, 0x19A1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A1A4u;
label_19a1a4:
    // 0x19a1a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19a1a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a1a8: 0x1220fff3  beqz        $s1, . + 4 + (-0xD << 2)
    ctx->pc = 0x19A1A8u;
    {
        const bool branch_taken_0x19a1a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A1A8u;
        // 0x19a1ac: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a1a8) {
            ctx->pc = 0x19A178u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19a178;
        }
    }
    ctx->pc = 0x19A1B0u;
label_19a1b0:
    // 0x19a1b0: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x19A1B0u;
    {
        const bool branch_taken_0x19a1b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A1B0u;
        // 0x19a1b4: 0x3c054343  lui         $a1, 0x4343 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17219 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a1b0) {
            ctx->pc = 0x19A1CCu;
            goto label_19a1cc;
        }
    }
    ctx->pc = 0x19A1B8u;
    // 0x19a1b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19a1b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a1bc: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x19A1BCu;
    SET_GPR_U32(ctx, 31, 0x19A1C4u);
    ctx->pc = 0x19A1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A1BCu;
    // 0x19a1c0: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x19A1BCu, 0x19A1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A1C4u;
label_19a1c4:
    // 0x19a1c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x19A1C4u;
    {
        const bool branch_taken_0x19a1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A1C4u;
        // 0x19a1c8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a1c4) {
            ctx->pc = 0x19A1D8u;
            goto label_19a1d8;
        }
    }
    ctx->pc = 0x19A1CCu;
label_19a1cc:
    // 0x19a1cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19a1ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a1d0: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x19A1D0u;
    SET_GPR_U32(ctx, 31, 0x19A1D8u);
    ctx->pc = 0x19A1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A1D0u;
    // 0x19a1d4: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x19A1D0u, 0x19A1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A1D8u;
label_19a1d8:
    // 0x19a1d8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x19a1d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a1dc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x19a1dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19a1e0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x19a1e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19a1e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19a1e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19a1e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19a1e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19a1ec: 0x3e00008  jr          $ra
    ctx->pc = 0x19A1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A1ECu;
        // 0x19a1f0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A1ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A1F4u;
    // 0x19a1f4: 0x0  nop
    ctx->pc = 0x19a1f4u;
    // NOP
}
