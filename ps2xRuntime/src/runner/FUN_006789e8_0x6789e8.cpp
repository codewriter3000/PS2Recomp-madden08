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

// Function: FUN_006789e8
// Address: 0x6789e8 - 0x678af8
void FUN_006789e8_0x6789e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006789e8_0x6789e8");
#endif

    switch (ctx->pc) {
        case 0x678a14u: goto label_678a14;
        case 0x678a28u: goto label_678a28;
        case 0x678a54u: goto label_678a54;
        case 0x678a70u: goto label_678a70;
        case 0x678ad0u: goto label_678ad0;
        default: break;
    }

    ctx->pc = 0x6789e8u;

    // 0x6789e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6789e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6789ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6789ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6789f0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6789f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6789f4: 0x3c120093  lui         $s2, 0x93
    ctx->pc = 0x6789f4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)147 << 16));
    // 0x6789f8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6789f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6789fc: 0x26512fec  addiu       $s1, $s2, 0x2FEC
    ctx->pc = 0x6789fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 12268));
    // 0x678a00: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x678a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x678a04: 0x2630fffc  addiu       $s0, $s1, -0x4
    ctx->pc = 0x678a04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
    // 0x678a08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x678a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x678a0c: 0xc0874ba  jal         func_21D2E8
    ctx->pc = 0x678A0Cu;
    SET_GPR_U32(ctx, 31, 0x678A14u);
    ctx->pc = 0x678A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678A0Cu;
    // 0x678a10: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D2E8u, 0x678A0Cu, 0x678A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678A14u;
label_678a14:
    // 0x678a14: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x678a14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678a18: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x678a18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x678a1c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x678a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x678a20: 0xc0874ba  jal         func_21D2E8
    ctx->pc = 0x678A20u;
    SET_GPR_U32(ctx, 31, 0x678A28u);
    ctx->pc = 0x678A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678A20u;
    // 0x678a24: 0xae422fec  sw          $v0, 0x2FEC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12268), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D2E8u, 0x678A20u, 0x678A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678A28u;
label_678a28:
    // 0x678a28: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x678a28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x678a2c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x678A2Cu;
    {
        const bool branch_taken_0x678a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x678A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678A2Cu;
        // 0x678a30: 0x2e620002  sltiu       $v0, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x678a2c) {
            ctx->pc = 0x678A48u;
            goto label_678a48;
        }
    }
    ctx->pc = 0x678A34u;
    // 0x678a34: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x678A34u;
    {
        const bool branch_taken_0x678a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x678A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678A34u;
        // 0x678a38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678a34) {
            ctx->pc = 0x678A4Cu;
            goto label_678a4c;
        }
    }
    ctx->pc = 0x678A3Cu;
    // 0x678a3c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x678a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x678a40: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x678A40u;
    {
        const bool branch_taken_0x678a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x678A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678A40u;
        // 0x678a44: 0xae422fec  sw          $v0, 0x2FEC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12268), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678a40) {
            ctx->pc = 0x678A80u;
            goto label_678a80;
        }
    }
    ctx->pc = 0x678A48u;
label_678a48:
    // 0x678a48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x678a48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_678a4c:
    // 0x678a4c: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x678A4Cu;
    SET_GPR_U32(ctx, 31, 0x678A54u);
    ctx->pc = 0x678A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678A4Cu;
    // 0x678a50: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x678A4Cu, 0x678A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678A54u;
label_678a54:
    // 0x678a54: 0x2c420019  sltiu       $v0, $v0, 0x19
    ctx->pc = 0x678a54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x678a58: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x678A58u;
    {
        const bool branch_taken_0x678a58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x678A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678A58u;
        // 0x678a5c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678a58) {
            ctx->pc = 0x678A7Cu;
            goto label_678a7c;
        }
    }
    ctx->pc = 0x678A60u;
    // 0x678a60: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x678a60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x678a64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x678a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678a68: 0xc19e1ae  jal         func_6786B8
    ctx->pc = 0x678A68u;
    SET_GPR_U32(ctx, 31, 0x678A70u);
    ctx->pc = 0x678A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678A68u;
    // 0x678a6c: 0x8c45300c  lw          $a1, 0x300C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12300)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6786B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6786B8u, 0x678A68u, 0x678A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678A70u;
label_678a70:
    // 0x678a70: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x678A70u;
    {
        const bool branch_taken_0x678a70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x678A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678A70u;
        // 0x678a74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678a70) {
            ctx->pc = 0x678A7Cu;
            goto label_678a7c;
        }
    }
    ctx->pc = 0x678A78u;
    // 0x678a78: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x678a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_678a7c:
    // 0x678a7c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x678a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_678a80:
    // 0x678a80: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x678a80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x678a84: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x678a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x678a88: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x678A88u;
    {
        const bool branch_taken_0x678a88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x678A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678A88u;
        // 0x678a8c: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x678a88) {
            ctx->pc = 0x678AACu;
            goto label_678aac;
        }
    }
    ctx->pc = 0x678A90u;
    // 0x678a90: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x678A90u;
    {
        const bool branch_taken_0x678a90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x678A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678A90u;
        // 0x678a94: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678a90) {
            ctx->pc = 0x678AE0u;
            goto label_678ae0;
        }
    }
    ctx->pc = 0x678A98u;
    // 0x678a98: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x678a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x678a9c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x678A9Cu;
    {
        const bool branch_taken_0x678a9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x678AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678A9Cu;
        // 0x678aa0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678a9c) {
            ctx->pc = 0x678AC4u;
            goto label_678ac4;
        }
    }
    ctx->pc = 0x678AA4u;
    // 0x678aa4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x678AA4u;
    {
        const bool branch_taken_0x678aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x678AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678AA4u;
        // 0x678aa8: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678aa4) {
            ctx->pc = 0x678AE4u;
            goto label_678ae4;
        }
    }
    ctx->pc = 0x678AACu;
label_678aac:
    // 0x678aac: 0x2e620006  sltiu       $v0, $s3, 0x6
    ctx->pc = 0x678aacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x678ab0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x678ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x678ab4: 0x262280b  movn        $a1, $s3, $v0
    ctx->pc = 0x678ab4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 19));
    // 0x678ab8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x678ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x678abc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x678ABCu;
    {
        const bool branch_taken_0x678abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x678AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678ABCu;
        // 0x678ac0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678abc) {
            ctx->pc = 0x678AC8u;
            goto label_678ac8;
        }
    }
    ctx->pc = 0x678AC4u;
label_678ac4:
    // 0x678ac4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x678ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_678ac8:
    // 0x678ac8: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x678AC8u;
    SET_GPR_U32(ctx, 31, 0x678AD0u);
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x678AC8u, 0x678AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678AD0u;
label_678ad0:
    // 0x678ad0: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x678ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x678ad4: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x678ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x678ad8: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x678ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x678adc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x678adcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_678ae0:
    // 0x678ae0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x678ae0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_678ae4:
    // 0x678ae4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x678ae4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x678ae8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x678ae8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x678aec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x678aecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x678af0: 0x3e00008  jr          $ra
    ctx->pc = 0x678AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x678AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678AF0u;
        // 0x678af4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x678AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x678AF8u;
}
