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

// Function: sub_002729E8
// Address: 0x2729e8 - 0x272af0
void sub_002729E8_0x2729e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002729E8_0x2729e8");
#endif

    switch (ctx->pc) {
        case 0x2729fcu: goto label_2729fc;
        case 0x272a44u: goto label_272a44;
        case 0x272a54u: goto label_272a54;
        case 0x272ac0u: goto label_272ac0;
        case 0x272adcu: goto label_272adc;
        default: break;
    }

    ctx->pc = 0x2729e8u;

    // 0x2729e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2729e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2729ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2729ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2729f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2729f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2729f4: 0xc09c60c  jal         func_271830
    ctx->pc = 0x2729F4u;
    SET_GPR_U32(ctx, 31, 0x2729FCu);
    ctx->pc = 0x2729F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2729F4u;
    // 0x2729f8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271830u, 0x2729F4u, 0x2729FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2729FCu;
label_2729fc:
    // 0x2729fc: 0x8f83efd4  lw          $v1, -0x102C($gp)
    ctx->pc = 0x2729fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963156)));
    // 0x272a00: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x272a00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272a04: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x272a04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x272a08: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x272A08u;
    {
        const bool branch_taken_0x272a08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x272A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272A08u;
        // 0x272a0c: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x272a08) {
            ctx->pc = 0x272A28u;
            goto label_272a28;
        }
    }
    ctx->pc = 0x272A10u;
    // 0x272a10: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x272A10u;
    {
        const bool branch_taken_0x272a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x272A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272A10u;
        // 0x272a14: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272a10) {
            ctx->pc = 0x272A3Cu;
            goto label_272a3c;
        }
    }
    ctx->pc = 0x272A18u;
    // 0x272a18: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x272A18u;
    {
        const bool branch_taken_0x272a18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272a18) {
            ctx->pc = 0x272A3Cu;
            goto label_272a3c;
        }
    }
    ctx->pc = 0x272A20u;
    // 0x272a20: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x272A20u;
    {
        const bool branch_taken_0x272a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272A20u;
        // 0x272a24: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272a20) {
            ctx->pc = 0x272A58u;
            goto label_272a58;
        }
    }
    ctx->pc = 0x272A28u;
label_272a28:
    // 0x272a28: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x272a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x272a2c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x272A2Cu;
    {
        const bool branch_taken_0x272a2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272a2c) {
            ctx->pc = 0x272A4Cu;
            goto label_272a4c;
        }
    }
    ctx->pc = 0x272A34u;
    // 0x272a34: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x272A34u;
    {
        const bool branch_taken_0x272a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272A34u;
        // 0x272a38: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272a34) {
            ctx->pc = 0x272A58u;
            goto label_272a58;
        }
    }
    ctx->pc = 0x272A3Cu;
label_272a3c:
    // 0x272a3c: 0xc070264  jal         func_1C0990
    ctx->pc = 0x272A3Cu;
    SET_GPR_U32(ctx, 31, 0x272A44u);
    ctx->pc = 0x272A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272A3Cu;
    // 0x272a40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0990u, 0x272A3Cu, 0x272A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272A44u;
label_272a44:
    // 0x272a44: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x272A44u;
    {
        const bool branch_taken_0x272a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272A44u;
        // 0x272a48: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272a44) {
            ctx->pc = 0x272A58u;
            goto label_272a58;
        }
    }
    ctx->pc = 0x272A4Cu;
label_272a4c:
    // 0x272a4c: 0xc0707b4  jal         func_1C1ED0
    ctx->pc = 0x272A4Cu;
    SET_GPR_U32(ctx, 31, 0x272A54u);
    ctx->pc = 0x272A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272A4Cu;
    // 0x272a50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1ED0u, 0x272A4Cu, 0x272A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272A54u;
label_272a54:
    // 0x272a54: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x272a54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_272a58:
    // 0x272a58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x272a58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x272a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x272A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x272A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272A5Cu;
        // 0x272a60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x272A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x272A64u;
    // 0x272a64: 0x0  nop
    ctx->pc = 0x272a64u;
    // NOP
    // 0x272a68: 0x8f83efd4  lw          $v1, -0x102C($gp)
    ctx->pc = 0x272a68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963156)));
    // 0x272a6c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x272a6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x272a70: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x272a70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x272a74: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x272A74u;
    {
        const bool branch_taken_0x272a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x272A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272A74u;
        // 0x272a78: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272a74) {
            ctx->pc = 0x272A98u;
            goto label_272a98;
        }
    }
    ctx->pc = 0x272A7Cu;
    // 0x272a7c: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x272a7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x272a80: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x272A80u;
    {
        const bool branch_taken_0x272a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x272A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272A80u;
        // 0x272a84: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272a80) {
            ctx->pc = 0x272AACu;
            goto label_272aac;
        }
    }
    ctx->pc = 0x272A88u;
    // 0x272a88: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x272A88u;
    {
        const bool branch_taken_0x272a88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x272A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272A88u;
        // 0x272a8c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272a88) {
            ctx->pc = 0x272AACu;
            goto label_272aac;
        }
    }
    ctx->pc = 0x272A90u;
    // 0x272a90: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x272A90u;
    {
        const bool branch_taken_0x272a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272A90u;
        // 0x272a94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272a90) {
            ctx->pc = 0x272AE4u;
            goto label_272ae4;
        }
    }
    ctx->pc = 0x272A98u;
label_272a98:
    // 0x272a98: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x272a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x272a9c: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x272A9Cu;
    {
        const bool branch_taken_0x272a9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x272AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272A9Cu;
        // 0x272aa0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272a9c) {
            ctx->pc = 0x272AC8u;
            goto label_272ac8;
        }
    }
    ctx->pc = 0x272AA4u;
    // 0x272aa4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x272AA4u;
    {
        const bool branch_taken_0x272aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272AA4u;
        // 0x272aa8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272aa4) {
            ctx->pc = 0x272AE4u;
            goto label_272ae4;
        }
    }
    ctx->pc = 0x272AACu;
label_272aac:
    // 0x272aac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x272aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x272ab0: 0x14c2000b  bne         $a2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x272AB0u;
    {
        const bool branch_taken_0x272ab0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x272AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272AB0u;
        // 0x272ab4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272ab0) {
            ctx->pc = 0x272AE0u;
            goto label_272ae0;
        }
    }
    ctx->pc = 0x272AB8u;
    // 0x272ab8: 0xc070264  jal         func_1C0990
    ctx->pc = 0x272AB8u;
    SET_GPR_U32(ctx, 31, 0x272AC0u);
    ctx->pc = 0x1C0990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0990u, 0x272AB8u, 0x272AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272AC0u;
label_272ac0:
    // 0x272ac0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x272AC0u;
    {
        const bool branch_taken_0x272ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272AC0u;
        // 0x272ac4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272ac0) {
            ctx->pc = 0x272AE0u;
            goto label_272ae0;
        }
    }
    ctx->pc = 0x272AC8u;
label_272ac8:
    // 0x272ac8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x272ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x272acc: 0x14c20005  bne         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x272ACCu;
    {
        const bool branch_taken_0x272acc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x272AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272ACCu;
        // 0x272ad0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272acc) {
            ctx->pc = 0x272AE4u;
            goto label_272ae4;
        }
    }
    ctx->pc = 0x272AD4u;
    // 0x272ad4: 0xc0707b4  jal         func_1C1ED0
    ctx->pc = 0x272AD4u;
    SET_GPR_U32(ctx, 31, 0x272ADCu);
    ctx->pc = 0x1C1ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1ED0u, 0x272AD4u, 0x272ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272ADCu;
label_272adc:
    // 0x272adc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x272adcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_272ae0:
    // 0x272ae0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x272ae0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_272ae4:
    // 0x272ae4: 0x3e00008  jr          $ra
    ctx->pc = 0x272AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x272AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272AE4u;
        // 0x272ae8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x272AE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x272AECu;
    // 0x272aec: 0x0  nop
    ctx->pc = 0x272aecu;
    // NOP
}
