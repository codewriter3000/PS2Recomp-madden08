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

// Function: sub_00675A88
// Address: 0x675a88 - 0x675b48
void sub_00675A88_0x675a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00675A88_0x675a88");
#endif

    switch (ctx->pc) {
        case 0x675aa0u: goto label_675aa0;
        case 0x675ac4u: goto label_675ac4;
        case 0x675ad8u: goto label_675ad8;
        case 0x675b10u: goto label_675b10;
        case 0x675b20u: goto label_675b20;
        case 0x675b30u: goto label_675b30;
        default: break;
    }

    ctx->pc = 0x675a88u;

label_675a88:
    // 0x675a88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x675a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x675a8c: 0x240400af  addiu       $a0, $zero, 0xAF
    ctx->pc = 0x675a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x675a90: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x675a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x675a94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675a98: 0xc1979c4  jal         func_65E710
    ctx->pc = 0x675A98u;
    SET_GPR_U32(ctx, 31, 0x675AA0u);
    ctx->pc = 0x675A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675A98u;
    // 0x675a9c: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E710u, 0x675A98u, 0x675AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675AA0u;
label_675aa0:
    // 0x675aa0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x675aa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675aa4: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x675AA4u;
    {
        const bool branch_taken_0x675aa4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x675AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675AA4u;
        // 0x675aa8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675aa4) {
            ctx->pc = 0x675ADCu;
            goto label_675adc;
        }
    }
    ctx->pc = 0x675AACu;
    // 0x675aac: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x675aacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x675ab0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x675ab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675ab4: 0x24a569a0  addiu       $a1, $a1, 0x69A0
    ctx->pc = 0x675ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27040));
    // 0x675ab8: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x675ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x675abc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x675ABCu;
    SET_GPR_U32(ctx, 31, 0x675AC4u);
    ctx->pc = 0x675AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675ABCu;
    // 0x675ac0: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x675ABCu, 0x675AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675AC4u;
label_675ac4:
    // 0x675ac4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x675ac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675ac8: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675AC8u;
    {
        const bool branch_taken_0x675ac8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x675ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675AC8u;
        // 0x675acc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675ac8) {
            ctx->pc = 0x675ADCu;
            goto label_675adc;
        }
    }
    ctx->pc = 0x675AD0u;
    // 0x675ad0: 0xc19b66e  jal         func_66D9B8
    ctx->pc = 0x675AD0u;
    SET_GPR_U32(ctx, 31, 0x675AD8u);
    ctx->pc = 0x66D9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9B8u, 0x675AD0u, 0x675AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675AD8u;
label_675ad8:
    // 0x675ad8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x675ad8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_675adc:
    // 0x675adc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675adcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x675ae0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x675ae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x675ae4: 0x3e00008  jr          $ra
    ctx->pc = 0x675AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675AE4u;
        // 0x675ae8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675AE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675AECu;
    // 0x675aec: 0x0  nop
    ctx->pc = 0x675aecu;
    // NOP
    // 0x675af0: 0x3e00008  jr          $ra
    ctx->pc = 0x675AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675AF0u;
        // 0x675af4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675AF8u;
    // 0x675af8: 0x3e00008  jr          $ra
    ctx->pc = 0x675AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675AF8u;
        // 0x675afc: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675B00u;
    // 0x675b00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x675b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x675b04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675b08: 0xc0666fa  jal         func_199BE8
    ctx->pc = 0x675B08u;
    SET_GPR_U32(ctx, 31, 0x675B10u);
    ctx->pc = 0x675B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675B08u;
    // 0x675b0c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199BE8u, 0x675B08u, 0x675B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675B10u;
label_675b10:
    // 0x675b10: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x675B10u;
    {
        const bool branch_taken_0x675b10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675B10u;
        // 0x675b14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675b10) {
            ctx->pc = 0x675B34u;
            goto label_675b34;
        }
    }
    ctx->pc = 0x675B18u;
    // 0x675b18: 0xc19d6a2  jal         func_675A88
    ctx->pc = 0x675B18u;
    SET_GPR_U32(ctx, 31, 0x675B20u);
    ctx->pc = 0x675A88u;
    goto label_675a88;
    ctx->pc = 0x675B20u;
label_675b20:
    // 0x675b20: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675B20u;
    {
        const bool branch_taken_0x675b20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675B20u;
        // 0x675b24: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675b20) {
            ctx->pc = 0x675B34u;
            goto label_675b34;
        }
    }
    ctx->pc = 0x675B28u;
    // 0x675b28: 0xc19d6d2  jal         func_675B48
    ctx->pc = 0x675B28u;
    SET_GPR_U32(ctx, 31, 0x675B30u);
    ctx->pc = 0x675B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x675B48u, 0x675B28u, 0x675B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675B30u;
label_675b30:
    // 0x675b30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_675b34:
    // 0x675b34: 0x3e00008  jr          $ra
    ctx->pc = 0x675B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675B34u;
        // 0x675b38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675B3Cu;
    // 0x675b3c: 0x0  nop
    ctx->pc = 0x675b3cu;
    // NOP
    // 0x675b40: 0x3e00008  jr          $ra
    ctx->pc = 0x675B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675B40u;
        // 0x675b44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675B40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675B48u;
}
