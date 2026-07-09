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

// Function: FUN_001bf598
// Address: 0x1bf598 - 0x1bf668
void FUN_001bf598_0x1bf598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001bf598_0x1bf598");
#endif

    switch (ctx->pc) {
        case 0x1bf5e4u: goto label_1bf5e4;
        case 0x1bf604u: goto label_1bf604;
        case 0x1bf620u: goto label_1bf620;
        case 0x1bf638u: goto label_1bf638;
        default: break;
    }

    ctx->pc = 0x1bf598u;

    // 0x1bf598: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1bf598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1bf59c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x1bf59cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x1bf5a0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1bf5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1bf5a4: 0x24833908  addiu       $v1, $a0, 0x3908
    ctx->pc = 0x1bf5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 14600));
    // 0x1bf5a8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1bf5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1bf5ac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bf5acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bf5b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1bf5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1bf5b4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bf5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bf5b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bf5b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bf5bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1bf5bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf5c0: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x1bf5c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x883910u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x883910u, _value); } while (0);
    // 0x1bf5c4: 0x24a505b0  addiu       $a1, $a1, 0x5B0
    ctx->pc = 0x1bf5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1456));
    // 0x1bf5c8: 0xac803908  sw          $zero, 0x3908($a0)
    ctx->pc = 0x1bf5c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x883908u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x883908u, _value); } while (0);
    // 0x1bf5cc: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x1bf5ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf5d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf5d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf5d4: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x1bf5d4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88390Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88390Cu, _value); } while (0);
    // 0x1bf5d8: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x1bf5d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x883914u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x883914u, _value); } while (0);
    // 0x1bf5dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BF5DCu;
    SET_GPR_U32(ctx, 31, 0x1BF5E4u);
    ctx->pc = 0x1BF5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF5DCu;
    // 0x1bf5e0: 0x241003ff  addiu       $s0, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BF5DCu, 0x1BF5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF5E4u;
label_1bf5e4:
    // 0x1bf5e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bf5e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf5e8: 0x14800019  bnez        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1BF5E8u;
    {
        const bool branch_taken_0x1bf5e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF5E8u;
        // 0x1bf5ec: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf5e8) {
            ctx->pc = 0x1BF650u;
            goto label_1bf650;
        }
    }
    ctx->pc = 0x1BF5F0u;
    // 0x1bf5f0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bf5f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bf5f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf5f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf5f8: 0x24a501d0  addiu       $a1, $a1, 0x1D0
    ctx->pc = 0x1bf5f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 464));
    // 0x1bf5fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BF5FCu;
    SET_GPR_U32(ctx, 31, 0x1BF604u);
    ctx->pc = 0x1BF600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF5FCu;
    // 0x1bf600: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BF5FCu, 0x1BF604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF604u;
label_1bf604:
    // 0x1bf604: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bf604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf608: 0x54800012  bnel        $a0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x1BF608u;
    {
        const bool branch_taken_0x1bf608 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bf608) {
            ctx->pc = 0x1BF60Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BF608u;
            // 0x1bf60c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BF654u;
            goto label_1bf654;
        }
    }
    ctx->pc = 0x1BF610u;
    // 0x1bf610: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1bf610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bf614: 0x1050000e  beq         $v0, $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x1BF614u;
    {
        const bool branch_taken_0x1bf614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x1BF618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF614u;
        // 0x1bf618: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf614) {
            ctx->pc = 0x1BF650u;
            goto label_1bf650;
        }
    }
    ctx->pc = 0x1BF61Cu;
    // 0x1bf61c: 0x0  nop
    ctx->pc = 0x1bf61cu;
    // NOP
label_1bf620:
    // 0x1bf620: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x1BF620u;
    {
        const bool branch_taken_0x1bf620 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF620u;
        // 0x1bf624: 0x26057330  addiu       $a1, $s0, 0x7330 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 29488));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf620) {
            ctx->pc = 0x1BF650u;
            goto label_1bf650;
        }
    }
    ctx->pc = 0x1BF628u;
    // 0x1bf628: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf62c: 0x26263908  addiu       $a2, $s1, 0x3908
    ctx->pc = 0x1bf62cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 14600));
    // 0x1bf630: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BF630u;
    SET_GPR_U32(ctx, 31, 0x1BF638u);
    ctx->pc = 0x1BF634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF630u;
    // 0x1bf634: 0x27a70004  addiu       $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BF630u, 0x1BF638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF638u;
label_1bf638:
    // 0x1bf638: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bf638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf63c: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BF63Cu;
    {
        const bool branch_taken_0x1bf63c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF63Cu;
        // 0x1bf640: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf63c) {
            ctx->pc = 0x1BF650u;
            goto label_1bf650;
        }
    }
    ctx->pc = 0x1BF644u;
    // 0x1bf644: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1bf644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bf648: 0x1462fff5  bne         $v1, $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1BF648u;
    {
        const bool branch_taken_0x1bf648 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bf648) {
            ctx->pc = 0x1BF620u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bf620;
        }
    }
    ctx->pc = 0x1BF650u;
label_1bf650:
    // 0x1bf650: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1bf650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1bf654:
    // 0x1bf654: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1bf654u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf658: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1bf658u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bf65c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bf65cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bf660: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BF664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF660u;
        // 0x1bf664: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF668u;
}
