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

// Function: sub_00674918
// Address: 0x674918 - 0x674a78
void sub_00674918_0x674918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00674918_0x674918");
#endif

    switch (ctx->pc) {
        case 0x67493cu: goto label_67493c;
        case 0x674950u: goto label_674950;
        case 0x674988u: goto label_674988;
        case 0x674998u: goto label_674998;
        case 0x6749bcu: goto label_6749bc;
        case 0x6749dcu: goto label_6749dc;
        case 0x6749fcu: goto label_6749fc;
        case 0x674a18u: goto label_674a18;
        case 0x674a30u: goto label_674a30;
        case 0x674a40u: goto label_674a40;
        case 0x674a58u: goto label_674a58;
        case 0x674a68u: goto label_674a68;
        default: break;
    }

    ctx->pc = 0x674918u;

label_674918:
    // 0x674918: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x674918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x67491c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x67491cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x674920: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x674920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x674924: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x674924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x674928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67492c: 0x24a569a0  addiu       $a1, $a1, 0x69A0
    ctx->pc = 0x67492cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27040));
    // 0x674930: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x674930u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x674934: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x674934u;
    SET_GPR_U32(ctx, 31, 0x67493Cu);
    ctx->pc = 0x674938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674934u;
    // 0x674938: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x674934u, 0x67493Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67493Cu;
label_67493c:
    // 0x67493c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67493cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674940: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x674940u;
    {
        const bool branch_taken_0x674940 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x674944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674940u;
        // 0x674944: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674940) {
            ctx->pc = 0x674954u;
            goto label_674954;
        }
    }
    ctx->pc = 0x674948u;
    // 0x674948: 0xc19b66e  jal         func_66D9B8
    ctx->pc = 0x674948u;
    SET_GPR_U32(ctx, 31, 0x674950u);
    ctx->pc = 0x66D9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9B8u, 0x674948u, 0x674950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674950u;
label_674950:
    // 0x674950: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x674950u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_674954:
    // 0x674954: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x674954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x674958: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x674958u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67495c: 0x3e00008  jr          $ra
    ctx->pc = 0x67495Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x674960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67495Cu;
        // 0x674960: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67495Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x674964u;
    // 0x674964: 0x0  nop
    ctx->pc = 0x674964u;
    // NOP
    // 0x674968: 0x3e00008  jr          $ra
    ctx->pc = 0x674968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67496Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674968u;
        // 0x67496c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x674968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x674970u;
    // 0x674970: 0x3e00008  jr          $ra
    ctx->pc = 0x674970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x674974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674970u;
        // 0x674974: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x674970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x674978u;
    // 0x674978: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x674978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67497c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67497cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x674980: 0xc19d246  jal         func_674918
    ctx->pc = 0x674980u;
    SET_GPR_U32(ctx, 31, 0x674988u);
    ctx->pc = 0x674918u;
    goto label_674918;
    ctx->pc = 0x674988u;
label_674988:
    // 0x674988: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x674988u;
    {
        const bool branch_taken_0x674988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67498Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674988u;
        // 0x67498c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674988) {
            ctx->pc = 0x67499Cu;
            goto label_67499c;
        }
    }
    ctx->pc = 0x674990u;
    // 0x674990: 0xc19d29e  jal         func_674A78
    ctx->pc = 0x674990u;
    SET_GPR_U32(ctx, 31, 0x674998u);
    ctx->pc = 0x674A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x674A78u, 0x674990u, 0x674998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674998u;
label_674998:
    // 0x674998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x674998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_67499c:
    // 0x67499c: 0x3e00008  jr          $ra
    ctx->pc = 0x67499Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6749A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67499Cu;
        // 0x6749a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67499Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6749A4u;
    // 0x6749a4: 0x0  nop
    ctx->pc = 0x6749a4u;
    // NOP
    // 0x6749a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6749a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6749ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6749acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6749b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6749b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6749b4: 0xc19d246  jal         func_674918
    ctx->pc = 0x6749B4u;
    SET_GPR_U32(ctx, 31, 0x6749BCu);
    ctx->pc = 0x674918u;
    goto label_674918;
    ctx->pc = 0x6749BCu;
label_6749bc:
    // 0x6749bc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x6749bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6749c0: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x6749C0u;
    {
        const bool branch_taken_0x6749c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6749C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6749C0u;
        // 0x6749c4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6749c0) {
            ctx->pc = 0x674A68u;
            goto label_674a68;
        }
    }
    ctx->pc = 0x6749C8u;
    // 0x6749c8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6749c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6749cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6749ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6749d0: 0x24a56b38  addiu       $a1, $a1, 0x6B38
    ctx->pc = 0x6749d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27448));
    // 0x6749d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6749D4u;
    SET_GPR_U32(ctx, 31, 0x6749DCu);
    ctx->pc = 0x6749D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6749D4u;
    // 0x6749d8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6749D4u, 0x6749DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6749DCu;
label_6749dc:
    // 0x6749dc: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x6749DCu;
    {
        const bool branch_taken_0x6749dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6749E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6749DCu;
        // 0x6749e0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6749dc) {
            ctx->pc = 0x674A6Cu;
            goto label_674a6c;
        }
    }
    ctx->pc = 0x6749E4u;
    // 0x6749e4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6749e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6749e8: 0x386200c8  xori        $v0, $v1, 0xC8
    ctx->pc = 0x6749e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)200);
    // 0x6749ec: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6749ECu;
    {
        const bool branch_taken_0x6749ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6749F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6749ECu;
        // 0x6749f0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6749ec) {
            ctx->pc = 0x674A04u;
            goto label_674a04;
        }
    }
    ctx->pc = 0x6749F4u;
    // 0x6749f4: 0xc19cfba  jal         func_673EE8
    ctx->pc = 0x6749F4u;
    SET_GPR_U32(ctx, 31, 0x6749FCu);
    ctx->pc = 0x673EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x673EE8u, 0x6749F4u, 0x6749FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6749FCu;
label_6749fc:
    // 0x6749fc: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x6749FCu;
    {
        const bool branch_taken_0x6749fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x674A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6749FCu;
        // 0x674a00: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6749fc) {
            ctx->pc = 0x674A6Cu;
            goto label_674a6c;
        }
    }
    ctx->pc = 0x674A04u;
label_674a04:
    // 0x674a04: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x674a04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x674a08: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x674A08u;
    {
        const bool branch_taken_0x674a08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x674A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674A08u;
        // 0x674a0c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674a08) {
            ctx->pc = 0x674A20u;
            goto label_674a20;
        }
    }
    ctx->pc = 0x674A10u;
    // 0x674a10: 0xc19d098  jal         func_674260
    ctx->pc = 0x674A10u;
    SET_GPR_U32(ctx, 31, 0x674A18u);
    ctx->pc = 0x674260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x674260u, 0x674A10u, 0x674A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674A18u;
label_674a18:
    // 0x674a18: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x674A18u;
    {
        const bool branch_taken_0x674a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x674A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674A18u;
        // 0x674a1c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674a18) {
            ctx->pc = 0x674A6Cu;
            goto label_674a6c;
        }
    }
    ctx->pc = 0x674A20u;
label_674a20:
    // 0x674a20: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x674A20u;
    {
        const bool branch_taken_0x674a20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x674a20) {
            ctx->pc = 0x674A38u;
            goto label_674a38;
        }
    }
    ctx->pc = 0x674A28u;
    // 0x674a28: 0xc19d0fc  jal         func_6743F0
    ctx->pc = 0x674A28u;
    SET_GPR_U32(ctx, 31, 0x674A30u);
    ctx->pc = 0x6743F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6743F0u, 0x674A28u, 0x674A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674A30u;
label_674a30:
    // 0x674a30: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x674A30u;
    {
        const bool branch_taken_0x674a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x674A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674A30u;
        // 0x674a34: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674a30) {
            ctx->pc = 0x674A6Cu;
            goto label_674a6c;
        }
    }
    ctx->pc = 0x674A38u;
label_674a38:
    // 0x674a38: 0xc18d578  jal         func_6355E0
    ctx->pc = 0x674A38u;
    SET_GPR_U32(ctx, 31, 0x674A40u);
    ctx->pc = 0x6355E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6355E0u, 0x674A38u, 0x674A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674A40u;
label_674a40:
    // 0x674a40: 0x10500003  beq         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x674A40u;
    {
        const bool branch_taken_0x674a40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x674A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674A40u;
        // 0x674a44: 0x93829eb1  lbu         $v0, -0x614F($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942385)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674a40) {
            ctx->pc = 0x674A50u;
            goto label_674a50;
        }
    }
    ctx->pc = 0x674A48u;
    // 0x674a48: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x674A48u;
    {
        const bool branch_taken_0x674a48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x674a48) {
            ctx->pc = 0x674A60u;
            goto label_674a60;
        }
    }
    ctx->pc = 0x674A50u;
label_674a50:
    // 0x674a50: 0xc19d5f4  jal         func_6757D0
    ctx->pc = 0x674A50u;
    SET_GPR_U32(ctx, 31, 0x674A58u);
    ctx->pc = 0x6757D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6757D0u, 0x674A50u, 0x674A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674A58u;
label_674a58:
    // 0x674a58: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x674A58u;
    {
        const bool branch_taken_0x674a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x674A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674A58u;
        // 0x674a5c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674a58) {
            ctx->pc = 0x674A6Cu;
            goto label_674a6c;
        }
    }
    ctx->pc = 0x674A60u;
label_674a60:
    // 0x674a60: 0xc19d186  jal         func_674618
    ctx->pc = 0x674A60u;
    SET_GPR_U32(ctx, 31, 0x674A68u);
    ctx->pc = 0x674618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x674618u, 0x674A60u, 0x674A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674A68u;
label_674a68:
    // 0x674a68: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x674a68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_674a6c:
    // 0x674a6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x674a6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x674a70: 0x3e00008  jr          $ra
    ctx->pc = 0x674A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x674A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674A70u;
        // 0x674a74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x674A70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x674A78u;
}
