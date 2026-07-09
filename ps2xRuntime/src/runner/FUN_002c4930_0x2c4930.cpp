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

// Function: FUN_002c4930
// Address: 0x2c4930 - 0x2c4a94
void FUN_002c4930_0x2c4930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c4930_0x2c4930");
#endif

    switch (ctx->pc) {
        case 0x2c4958u: goto label_2c4958;
        case 0x2c4960u: goto label_2c4960;
        case 0x2c4968u: goto label_2c4968;
        case 0x2c49d0u: goto label_2c49d0;
        case 0x2c49e4u: goto label_2c49e4;
        case 0x2c4a0cu: goto label_2c4a0c;
        case 0x2c4a20u: goto label_2c4a20;
        case 0x2c4a70u: goto label_2c4a70;
        case 0x2c4a78u: goto label_2c4a78;
        default: break;
    }

    ctx->pc = 0x2c4930u;

    // 0x2c4930: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c4930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2c4934: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2c4934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2c4938: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2c4938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2c493c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c493cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4940: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c4940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c4944: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2c4944u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4948: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2c4948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2c494c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c494cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c4950: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C4950u;
    SET_GPR_U32(ctx, 31, 0x2C4958u);
    ctx->pc = 0x2C4954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4950u;
    // 0x2c4954: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C4950u, 0x2C4958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4958u;
label_2c4958:
    // 0x2c4958: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C4958u;
    SET_GPR_U32(ctx, 31, 0x2C4960u);
    ctx->pc = 0x2C495Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4958u;
    // 0x2c495c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C4958u, 0x2C4960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4960u;
label_2c4960:
    // 0x2c4960: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C4960u;
    SET_GPR_U32(ctx, 31, 0x2C4968u);
    ctx->pc = 0x2C4964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4960u;
    // 0x2c4964: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C4960u, 0x2C4968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4968u;
label_2c4968:
    // 0x2c4968: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C4968u;
    {
        const bool branch_taken_0x2c4968 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C496Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4968u;
        // 0x2c496c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4968) {
            ctx->pc = 0x2C4984u;
            goto label_2c4984;
        }
    }
    ctx->pc = 0x2C4970u;
    // 0x2c4970: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2c4970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2c4974: 0x3c02bcb0  lui         $v0, 0xBCB0
    ctx->pc = 0x2c4974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48304 << 16));
    // 0x2c4978: 0x3442a0b4  ori         $v0, $v0, 0xA0B4
    ctx->pc = 0x2c4978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41140);
    // 0x2c497c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c497cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c4980: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x2c4980u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_2c4984:
    // 0x2c4984: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x2C4984u;
    {
        const bool branch_taken_0x2c4984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4984u;
        // 0x2c4988: 0x2e420006  sltiu       $v0, $s2, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4984) {
            ctx->pc = 0x2C4A70u;
            goto label_2c4a70;
        }
    }
    ctx->pc = 0x2C498Cu;
    // 0x2c498c: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x2C498Cu;
    {
        const bool branch_taken_0x2c498c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C498Cu;
        // 0x2c4990: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c498c) {
            ctx->pc = 0x2C4A70u;
            goto label_2c4a70;
        }
    }
    ctx->pc = 0x2C4994u;
    // 0x2c4994: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2c4994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2c4998: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x2c4998u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2c499c: 0x24425f40  addiu       $v0, $v0, 0x5F40
    ctx->pc = 0x2c499cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24384));
    // 0x2c49a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c49a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c49a4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2c49a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c49a8: 0x800008  jr          $a0
    ctx->pc = 0x2C49A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2C49B0u: goto label_2c49b0;
            case 0x2C49ECu: goto label_2c49ec;
            case 0x2C4A28u: goto label_2c4a28;
            case 0x2C4A34u: goto label_2c4a34;
            case 0x2C4A54u: goto label_2c4a54;
            case 0x2C4A70u: goto label_2c4a70;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C49A8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2C49B0u;
label_2c49b0:
    // 0x2c49b0: 0x3c02434f  lui         $v0, 0x434F
    ctx->pc = 0x2c49b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17231 << 16));
    // 0x2c49b4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2c49b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2c49b8: 0x34425f4c  ori         $v0, $v0, 0x5F4C
    ctx->pc = 0x2c49b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24396);
    // 0x2c49bc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C49BCu;
    {
        const bool branch_taken_0x2c49bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C49C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C49BCu;
        // 0x2c49c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c49bc) {
            ctx->pc = 0x2C49D8u;
            goto label_2c49d8;
        }
    }
    ctx->pc = 0x2C49C4u;
    // 0x2c49c4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2c49c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c49c8: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x2C49C8u;
    SET_GPR_U32(ctx, 31, 0x2C49D0u);
    ctx->pc = 0x2C49CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C49C8u;
    // 0x2c49cc: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x2C49C8u, 0x2C49D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C49D0u;
label_2c49d0:
    // 0x2c49d0: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2C49D0u;
    {
        const bool branch_taken_0x2c49d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c49d0) {
            ctx->pc = 0x2C4A70u;
            goto label_2c4a70;
        }
    }
    ctx->pc = 0x2C49D8u;
label_2c49d8:
    // 0x2c49d8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2c49d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c49dc: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x2C49DCu;
    SET_GPR_U32(ctx, 31, 0x2C49E4u);
    ctx->pc = 0x2C49E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C49DCu;
    // 0x2c49e0: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x2C49DCu, 0x2C49E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C49E4u;
label_2c49e4:
    // 0x2c49e4: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2C49E4u;
    {
        const bool branch_taken_0x2c49e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c49e4) {
            ctx->pc = 0x2C4A70u;
            goto label_2c4a70;
        }
    }
    ctx->pc = 0x2C49ECu;
label_2c49ec:
    // 0x2c49ec: 0x3c02434f  lui         $v0, 0x434F
    ctx->pc = 0x2c49ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17231 << 16));
    // 0x2c49f0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2c49f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2c49f4: 0x34425f4c  ori         $v0, $v0, 0x5F4C
    ctx->pc = 0x2c49f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24396);
    // 0x2c49f8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C49F8u;
    {
        const bool branch_taken_0x2c49f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C49FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C49F8u;
        // 0x2c49fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c49f8) {
            ctx->pc = 0x2C4A14u;
            goto label_2c4a14;
        }
    }
    ctx->pc = 0x2C4A00u;
    // 0x2c4a00: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2c4a00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4a04: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x2C4A04u;
    SET_GPR_U32(ctx, 31, 0x2C4A0Cu);
    ctx->pc = 0x2C4A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4A04u;
    // 0x2c4a08: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x2C4A04u, 0x2C4A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4A0Cu;
label_2c4a0c:
    // 0x2c4a0c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2C4A0Cu;
    {
        const bool branch_taken_0x2c4a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4a0c) {
            ctx->pc = 0x2C4A70u;
            goto label_2c4a70;
        }
    }
    ctx->pc = 0x2C4A14u;
label_2c4a14:
    // 0x2c4a14: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2c4a14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4a18: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x2C4A18u;
    SET_GPR_U32(ctx, 31, 0x2C4A20u);
    ctx->pc = 0x2C4A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4A18u;
    // 0x2c4a1c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x2C4A18u, 0x2C4A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4A20u;
label_2c4a20:
    // 0x2c4a20: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2C4A20u;
    {
        const bool branch_taken_0x2c4a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4a20) {
            ctx->pc = 0x2C4A70u;
            goto label_2c4a70;
        }
    }
    ctx->pc = 0x2C4A28u;
label_2c4a28:
    // 0x2c4a28: 0xa0d10764  sb          $s1, 0x764($a2)
    ctx->pc = 0x2c4a28u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1892), (uint8_t)GPR_U32(ctx, 17));
    // 0x2c4a2c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2C4A2Cu;
    {
        const bool branch_taken_0x2c4a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4A2Cu;
        // 0x2c4a30: 0xa0c00766  sb          $zero, 0x766($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 1894), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4a2c) {
            ctx->pc = 0x2C4A70u;
            goto label_2c4a70;
        }
    }
    ctx->pc = 0x2C4A34u;
label_2c4a34:
    // 0x2c4a34: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C4A34u;
    {
        const bool branch_taken_0x2c4a34 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4A34u;
        // 0x2c4a38: 0x90c2076b  lbu         $v0, 0x76B($a2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1899)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4a34) {
            ctx->pc = 0x2C4A48u;
            goto label_2c4a48;
        }
    }
    ctx->pc = 0x2C4A3Cu;
    // 0x2c4a3c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x2c4a3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x2c4a40: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2C4A40u;
    {
        const bool branch_taken_0x2c4a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4A40u;
        // 0x2c4a44: 0xa0c2076b  sb          $v0, 0x76B($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 1899), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4a40) {
            ctx->pc = 0x2C4A70u;
            goto label_2c4a70;
        }
    }
    ctx->pc = 0x2C4A48u;
label_2c4a48:
    // 0x2c4a48: 0x304200fd  andi        $v0, $v0, 0xFD
    ctx->pc = 0x2c4a48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)253);
    // 0x2c4a4c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2C4A4Cu;
    {
        const bool branch_taken_0x2c4a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4A4Cu;
        // 0x2c4a50: 0xa0c2076b  sb          $v0, 0x76B($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 1899), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4a4c) {
            ctx->pc = 0x2C4A70u;
            goto label_2c4a70;
        }
    }
    ctx->pc = 0x2C4A54u;
label_2c4a54:
    // 0x2c4a54: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2c4a54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2c4a58: 0x3c02434f  lui         $v0, 0x434F
    ctx->pc = 0x2c4a58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17231 << 16));
    // 0x2c4a5c: 0x34425f4c  ori         $v0, $v0, 0x5F4C
    ctx->pc = 0x2c4a5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24396);
    // 0x2c4a60: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x2c4a60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x2c4a64: 0x822026  xor         $a0, $a0, $v0
    ctx->pc = 0x2c4a64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
    // 0x2c4a68: 0xc1622cc  jal         func_588B30
    ctx->pc = 0x2C4A68u;
    SET_GPR_U32(ctx, 31, 0x2C4A70u);
    ctx->pc = 0x2C4A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4A68u;
    // 0x2c4a6c: 0x4202b  sltu        $a0, $zero, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x588B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588B30u, 0x2C4A68u, 0x2C4A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4A70u;
label_2c4a70:
    // 0x2c4a70: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C4A70u;
    SET_GPR_U32(ctx, 31, 0x2C4A78u);
    ctx->pc = 0x2C4A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4A70u;
    // 0x2c4a74: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C4A70u, 0x2C4A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4A78u;
label_2c4a78:
    // 0x2c4a78: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2c4a78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c4a7c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2c4a7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c4a80: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c4a80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c4a84: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2c4a84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c4a88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c4a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c4a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C4A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C4A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4A8Cu;
        // 0x2c4a90: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4A94u;
}
