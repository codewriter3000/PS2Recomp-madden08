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

// Function: FUN_002b89b8
// Address: 0x2b89b8 - 0x2b8b08
void FUN_002b89b8_0x2b89b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b89b8_0x2b89b8");
#endif

    switch (ctx->pc) {
        case 0x2b8a0cu: goto label_2b8a0c;
        case 0x2b8a1cu: goto label_2b8a1c;
        case 0x2b8a3cu: goto label_2b8a3c;
        case 0x2b8a4cu: goto label_2b8a4c;
        case 0x2b8a6cu: goto label_2b8a6c;
        case 0x2b8a74u: goto label_2b8a74;
        case 0x2b8a8cu: goto label_2b8a8c;
        case 0x2b8ad4u: goto label_2b8ad4;
        case 0x2b8af4u: goto label_2b8af4;
        default: break;
    }

    ctx->pc = 0x2b89b8u;

    // 0x2b89b8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2b89b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2b89bc: 0x2c820007  sltiu       $v0, $a0, 0x7
    ctx->pc = 0x2b89bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x2b89c0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2b89c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2b89c4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2b89c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2b89c8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2b89c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b89cc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2b89ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2b89d0: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x2B89D0u;
    {
        const bool branch_taken_0x2b89d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B89D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B89D0u;
        // 0x2b89d4: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b89d0) {
            ctx->pc = 0x2B8AF4u;
            goto label_2b8af4;
        }
    }
    ctx->pc = 0x2B89D8u;
    // 0x2b89d8: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b89d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b89dc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2b89dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b89e0: 0x24423e50  addiu       $v0, $v0, 0x3E50
    ctx->pc = 0x2b89e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15952));
    // 0x2b89e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b89e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b89e8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b89e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b89ec: 0x800008  jr          $a0
    ctx->pc = 0x2B89ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B89F4u: goto label_2b89f4;
            case 0x2B8A24u: goto label_2b8a24;
            case 0x2B8A54u: goto label_2b8a54;
            case 0x2B8A94u: goto label_2b8a94;
            case 0x2B8AA8u: goto label_2b8aa8;
            case 0x2B8ABCu: goto label_2b8abc;
            case 0x2B8ADCu: goto label_2b8adc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B89ECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B89F4u;
label_2b89f4:
    // 0x2b89f4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b89f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b89f8: 0x8f870370  lw          $a3, 0x370($gp)
    ctx->pc = 0x2b89f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 880)));
    // 0x2b89fc: 0x24a53ba0  addiu       $a1, $a1, 0x3BA0
    ctx->pc = 0x2b89fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15264));
    // 0x2b8a00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b8a00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8a04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B8A04u;
    SET_GPR_U32(ctx, 31, 0x2B8A0Cu);
    ctx->pc = 0x2B8A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8A04u;
    // 0x2b8a08: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B8A04u, 0x2B8A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8A0Cu;
label_2b8a0c:
    // 0x2b8a0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b8a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8a10: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b8a10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8a14: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B8A14u;
    SET_GPR_U32(ctx, 31, 0x2B8A1Cu);
    ctx->pc = 0x2B8A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8A14u;
    // 0x2b8a18: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B8A14u, 0x2B8A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8A1Cu;
label_2b8a1c:
    // 0x2b8a1c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x2B8A1Cu;
    {
        const bool branch_taken_0x2b8a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8A1Cu;
        // 0x2b8a20: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8a1c) {
            ctx->pc = 0x2B8AF8u;
            goto label_2b8af8;
        }
    }
    ctx->pc = 0x2B8A24u;
label_2b8a24:
    // 0x2b8a24: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b8a24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b8a28: 0x8f870370  lw          $a3, 0x370($gp)
    ctx->pc = 0x2b8a28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 880)));
    // 0x2b8a2c: 0x24a53e10  addiu       $a1, $a1, 0x3E10
    ctx->pc = 0x2b8a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15888));
    // 0x2b8a30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b8a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8a34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B8A34u;
    SET_GPR_U32(ctx, 31, 0x2B8A3Cu);
    ctx->pc = 0x2B8A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8A34u;
    // 0x2b8a38: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B8A34u, 0x2B8A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8A3Cu;
label_2b8a3c:
    // 0x2b8a3c: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x2b8a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b8a40: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2b8a40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8a44: 0xc1b74b4  jal         func_6DD2D0
    ctx->pc = 0x2B8A44u;
    SET_GPR_U32(ctx, 31, 0x2B8A4Cu);
    ctx->pc = 0x2B8A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8A44u;
    // 0x2b8a48: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD2D0u, 0x2B8A44u, 0x2B8A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8A4Cu;
label_2b8a4c:
    // 0x2b8a4c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x2B8A4Cu;
    {
        const bool branch_taken_0x2b8a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8A4Cu;
        // 0x2b8a50: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8a4c) {
            ctx->pc = 0x2B8AF8u;
            goto label_2b8af8;
        }
    }
    ctx->pc = 0x2B8A54u;
label_2b8a54:
    // 0x2b8a54: 0x8f870370  lw          $a3, 0x370($gp)
    ctx->pc = 0x2b8a54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 880)));
    // 0x2b8a58: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b8a58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b8a5c: 0x24a53a08  addiu       $a1, $a1, 0x3A08
    ctx->pc = 0x2b8a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14856));
    // 0x2b8a60: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x2b8a60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2b8a64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B8A64u;
    SET_GPR_U32(ctx, 31, 0x2B8A6Cu);
    ctx->pc = 0x2B8A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8A64u;
    // 0x2b8a68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B8A64u, 0x2B8A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8A6Cu;
label_2b8a6c:
    // 0x2b8a6c: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x2B8A6Cu;
    SET_GPR_U32(ctx, 31, 0x2B8A74u);
    ctx->pc = 0x2B8A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8A6Cu;
    // 0x2b8a70: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x2B8A6Cu, 0x2B8A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8A74u;
label_2b8a74:
    // 0x2b8a74: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2b8a74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8a78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b8a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8a7c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b8a7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8a80: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x2b8a80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x2b8a84: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2B8A84u;
    SET_GPR_U32(ctx, 31, 0x2B8A8Cu);
    ctx->pc = 0x2B8A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8A84u;
    // 0x2b8a88: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2B8A84u, 0x2B8A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8A8Cu;
label_2b8a8c:
    // 0x2b8a8c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2B8A8Cu;
    {
        const bool branch_taken_0x2b8a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8A8Cu;
        // 0x2b8a90: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8a8c) {
            ctx->pc = 0x2B8AF8u;
            goto label_2b8af8;
        }
    }
    ctx->pc = 0x2B8A94u;
label_2b8a94:
    // 0x2b8a94: 0x8f840370  lw          $a0, 0x370($gp)
    ctx->pc = 0x2b8a94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 880)));
    // 0x2b8a98: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2b8a98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8a9c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2b8a9cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8aa0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2B8AA0u;
    {
        const bool branch_taken_0x2b8aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8AA0u;
        // 0x2b8aa4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8aa0) {
            ctx->pc = 0x2B8ACCu;
            goto label_2b8acc;
        }
    }
    ctx->pc = 0x2B8AA8u;
label_2b8aa8:
    // 0x2b8aa8: 0x8f840370  lw          $a0, 0x370($gp)
    ctx->pc = 0x2b8aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 880)));
    // 0x2b8aac: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2b8aacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8ab0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2b8ab0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8ab4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2B8AB4u;
    {
        const bool branch_taken_0x2b8ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8AB4u;
        // 0x2b8ab8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8ab4) {
            ctx->pc = 0x2B8ACCu;
            goto label_2b8acc;
        }
    }
    ctx->pc = 0x2B8ABCu;
label_2b8abc:
    // 0x2b8abc: 0x8f840370  lw          $a0, 0x370($gp)
    ctx->pc = 0x2b8abcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 880)));
    // 0x2b8ac0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2b8ac0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8ac4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2b8ac4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8ac8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2b8ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2b8acc:
    // 0x2b8acc: 0xc0ae066  jal         func_2B8198
    ctx->pc = 0x2B8ACCu;
    SET_GPR_U32(ctx, 31, 0x2B8AD4u);
    ctx->pc = 0x2B8AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8ACCu;
    // 0x2b8ad0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8198u, 0x2B8ACCu, 0x2B8AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8AD4u;
label_2b8ad4:
    // 0x2b8ad4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2B8AD4u;
    {
        const bool branch_taken_0x2b8ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8AD4u;
        // 0x2b8ad8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8ad4) {
            ctx->pc = 0x2B8AF8u;
            goto label_2b8af8;
        }
    }
    ctx->pc = 0x2B8ADCu;
label_2b8adc:
    // 0x2b8adc: 0x8f840370  lw          $a0, 0x370($gp)
    ctx->pc = 0x2b8adcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 880)));
    // 0x2b8ae0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2b8ae0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8ae4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2b8ae4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8ae8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2b8ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b8aec: 0xc0ae066  jal         func_2B8198
    ctx->pc = 0x2B8AECu;
    SET_GPR_U32(ctx, 31, 0x2B8AF4u);
    ctx->pc = 0x2B8AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8AECu;
    // 0x2b8af0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8198u, 0x2B8AECu, 0x2B8AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8AF4u;
label_2b8af4:
    // 0x2b8af4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2b8af4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2b8af8:
    // 0x2b8af8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2b8af8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b8afc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2b8afcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b8b00: 0x3e00008  jr          $ra
    ctx->pc = 0x2B8B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8B00u;
        // 0x2b8b04: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8B08u;
}
