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

// Function: sub_00674F28
// Address: 0x674f28 - 0x675058
void sub_00674F28_0x674f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00674F28_0x674f28");
#endif

    switch (ctx->pc) {
        case 0x674f3cu: goto label_674f3c;
        case 0x674f50u: goto label_674f50;
        case 0x674f64u: goto label_674f64;
        case 0x674f78u: goto label_674f78;
        case 0x674f8cu: goto label_674f8c;
        case 0x674fa0u: goto label_674fa0;
        case 0x674fb4u: goto label_674fb4;
        case 0x674fd8u: goto label_674fd8;
        case 0x674fecu: goto label_674fec;
        case 0x675020u: goto label_675020;
        case 0x675034u: goto label_675034;
        case 0x675044u: goto label_675044;
        default: break;
    }

    ctx->pc = 0x674f28u;

label_674f28:
    // 0x674f28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x674f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x674f2c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x674f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x674f30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x674f30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x674f34: 0xc07e28e  jal         func_1F8A38
    ctx->pc = 0x674F34u;
    SET_GPR_U32(ctx, 31, 0x674F3Cu);
    ctx->pc = 0x674F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674F34u;
    // 0x674f38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8A38u, 0x674F34u, 0x674F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674F3Cu;
label_674f3c:
    // 0x674f3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x674f3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674f40: 0x1600002b  bnez        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x674F40u;
    {
        const bool branch_taken_0x674f40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x674F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674F40u;
        // 0x674f44: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674f40) {
            ctx->pc = 0x674FF0u;
            goto label_674ff0;
        }
    }
    ctx->pc = 0x674F48u;
    // 0x674f48: 0xc07cf84  jal         func_1F3E10
    ctx->pc = 0x674F48u;
    SET_GPR_U32(ctx, 31, 0x674F50u);
    ctx->pc = 0x1F3E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3E10u, 0x674F48u, 0x674F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674F50u;
label_674f50:
    // 0x674f50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x674f50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674f54: 0x16000026  bnez        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x674F54u;
    {
        const bool branch_taken_0x674f54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x674F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674F54u;
        // 0x674f58: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674f54) {
            ctx->pc = 0x674FF0u;
            goto label_674ff0;
        }
    }
    ctx->pc = 0x674F5Cu;
    // 0x674f5c: 0xc07e688  jal         func_1F9A20
    ctx->pc = 0x674F5Cu;
    SET_GPR_U32(ctx, 31, 0x674F64u);
    ctx->pc = 0x1F9A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9A20u, 0x674F5Cu, 0x674F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674F64u;
label_674f64:
    // 0x674f64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x674f64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674f68: 0x16000021  bnez        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x674F68u;
    {
        const bool branch_taken_0x674f68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x674F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674F68u;
        // 0x674f6c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674f68) {
            ctx->pc = 0x674FF0u;
            goto label_674ff0;
        }
    }
    ctx->pc = 0x674F70u;
    // 0x674f70: 0xc07cbde  jal         func_1F2F78
    ctx->pc = 0x674F70u;
    SET_GPR_U32(ctx, 31, 0x674F78u);
    ctx->pc = 0x1F2F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2F78u, 0x674F70u, 0x674F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674F78u;
label_674f78:
    // 0x674f78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x674f78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674f7c: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x674F7Cu;
    {
        const bool branch_taken_0x674f7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x674F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674F7Cu;
        // 0x674f80: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674f7c) {
            ctx->pc = 0x674FF0u;
            goto label_674ff0;
        }
    }
    ctx->pc = 0x674F84u;
    // 0x674f84: 0xc081048  jal         func_204120
    ctx->pc = 0x674F84u;
    SET_GPR_U32(ctx, 31, 0x674F8Cu);
    ctx->pc = 0x204120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204120u, 0x674F84u, 0x674F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674F8Cu;
label_674f8c:
    // 0x674f8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x674f8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674f90: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x674F90u;
    {
        const bool branch_taken_0x674f90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x674F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674F90u;
        // 0x674f94: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674f90) {
            ctx->pc = 0x674FF0u;
            goto label_674ff0;
        }
    }
    ctx->pc = 0x674F98u;
    // 0x674f98: 0xc07bdda  jal         func_1EF768
    ctx->pc = 0x674F98u;
    SET_GPR_U32(ctx, 31, 0x674FA0u);
    ctx->pc = 0x1EF768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF768u, 0x674F98u, 0x674FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674FA0u;
label_674fa0:
    // 0x674fa0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x674fa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674fa4: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x674FA4u;
    {
        const bool branch_taken_0x674fa4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x674FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674FA4u;
        // 0x674fa8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674fa4) {
            ctx->pc = 0x674FF0u;
            goto label_674ff0;
        }
    }
    ctx->pc = 0x674FACu;
    // 0x674fac: 0xc07f890  jal         func_1FE240
    ctx->pc = 0x674FACu;
    SET_GPR_U32(ctx, 31, 0x674FB4u);
    ctx->pc = 0x1FE240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE240u, 0x674FACu, 0x674FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674FB4u;
label_674fb4:
    // 0x674fb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x674fb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674fb8: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x674FB8u;
    {
        const bool branch_taken_0x674fb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x674FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674FB8u;
        // 0x674fbc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674fb8) {
            ctx->pc = 0x674FF0u;
            goto label_674ff0;
        }
    }
    ctx->pc = 0x674FC0u;
    // 0x674fc0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x674fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x674fc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x674fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674fc8: 0x24a569a0  addiu       $a1, $a1, 0x69A0
    ctx->pc = 0x674fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27040));
    // 0x674fcc: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x674fccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x674fd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x674FD0u;
    SET_GPR_U32(ctx, 31, 0x674FD8u);
    ctx->pc = 0x674FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674FD0u;
    // 0x674fd4: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x674FD0u, 0x674FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674FD8u;
label_674fd8:
    // 0x674fd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x674fd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674fdc: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x674FDCu;
    {
        const bool branch_taken_0x674fdc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x674FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674FDCu;
        // 0x674fe0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674fdc) {
            ctx->pc = 0x674FF0u;
            goto label_674ff0;
        }
    }
    ctx->pc = 0x674FE4u;
    // 0x674fe4: 0xc19b66e  jal         func_66D9B8
    ctx->pc = 0x674FE4u;
    SET_GPR_U32(ctx, 31, 0x674FECu);
    ctx->pc = 0x66D9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9B8u, 0x674FE4u, 0x674FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674FECu;
label_674fec:
    // 0x674fec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x674fecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_674ff0:
    // 0x674ff0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x674ff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x674ff4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x674ff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x674ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x674FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x674FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674FF8u;
        // 0x674ffc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x674FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675000u;
    // 0x675000: 0x3e00008  jr          $ra
    ctx->pc = 0x675000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675000u;
        // 0x675004: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675008u;
    // 0x675008: 0x3e00008  jr          $ra
    ctx->pc = 0x675008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67500Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675008u;
        // 0x67500c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675010u;
    // 0x675010: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x675010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x675014: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675018: 0xc19d3ca  jal         func_674F28
    ctx->pc = 0x675018u;
    SET_GPR_U32(ctx, 31, 0x675020u);
    ctx->pc = 0x674F28u;
    goto label_674f28;
    ctx->pc = 0x675020u;
label_675020:
    // 0x675020: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x675020u;
    {
        const bool branch_taken_0x675020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675020u;
        // 0x675024: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675020) {
            ctx->pc = 0x675048u;
            goto label_675048;
        }
    }
    ctx->pc = 0x675028u;
    // 0x675028: 0x240400af  addiu       $a0, $zero, 0xAF
    ctx->pc = 0x675028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x67502c: 0xc1979c4  jal         func_65E710
    ctx->pc = 0x67502Cu;
    SET_GPR_U32(ctx, 31, 0x675034u);
    ctx->pc = 0x675030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67502Cu;
    // 0x675030: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E710u, 0x67502Cu, 0x675034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675034u;
label_675034:
    // 0x675034: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675034u;
    {
        const bool branch_taken_0x675034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675034u;
        // 0x675038: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675034) {
            ctx->pc = 0x675048u;
            goto label_675048;
        }
    }
    ctx->pc = 0x67503Cu;
    // 0x67503c: 0xc19d416  jal         func_675058
    ctx->pc = 0x67503Cu;
    SET_GPR_U32(ctx, 31, 0x675044u);
    ctx->pc = 0x675058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x675058u, 0x67503Cu, 0x675044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675044u;
label_675044:
    // 0x675044: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_675048:
    // 0x675048: 0x3e00008  jr          $ra
    ctx->pc = 0x675048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67504Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675048u;
        // 0x67504c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675050u;
    // 0x675050: 0x3e00008  jr          $ra
    ctx->pc = 0x675050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675050u;
        // 0x675054: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675058u;
}
