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

// Function: FUN_006a4928
// Address: 0x6a4928 - 0x6a4a38
void FUN_006a4928_0x6a4928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a4928_0x6a4928");
#endif

    switch (ctx->pc) {
        case 0x6a4978u: goto label_6a4978;
        case 0x6a4988u: goto label_6a4988;
        case 0x6a4998u: goto label_6a4998;
        case 0x6a49b8u: goto label_6a49b8;
        case 0x6a49d0u: goto label_6a49d0;
        case 0x6a49d8u: goto label_6a49d8;
        case 0x6a49f0u: goto label_6a49f0;
        case 0x6a49f8u: goto label_6a49f8;
        case 0x6a4a00u: goto label_6a4a00;
        case 0x6a4a10u: goto label_6a4a10;
        default: break;
    }

    ctx->pc = 0x6a4928u;

    // 0x6a4928: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6a4928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6a492c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6a492cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6a4930: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6a4930u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6a4934: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6a4934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6a4938: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6a4938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6a493c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6a493cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a4940: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a4940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a4944: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6a4944u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a4948: 0x2c830007  sltiu       $v1, $a0, 0x7
    ctx->pc = 0x6a4948u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6a494c: 0x10600032  beqz        $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x6A494Cu;
    {
        const bool branch_taken_0x6a494c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A494Cu;
        // 0x6a4950: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a494c) {
            ctx->pc = 0x6A4A18u;
            goto label_6a4a18;
        }
    }
    ctx->pc = 0x6A4954u;
    // 0x6a4954: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a4954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a4958: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6a4958u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6a495c: 0x24420ca0  addiu       $v0, $v0, 0xCA0
    ctx->pc = 0x6a495cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3232));
    // 0x6a4960: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a4960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a4964: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a4964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a4968: 0x800008  jr          $a0
    ctx->pc = 0x6A4968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A4970u: goto label_6a4970;
            case 0x6A4980u: goto label_6a4980;
            case 0x6A4990u: goto label_6a4990;
            case 0x6A49B0u: goto label_6a49b0;
            case 0x6A4A08u: goto label_6a4a08;
            case 0x6A4A18u: goto label_6a4a18;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A4968u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A4970u;
label_6a4970:
    // 0x6a4970: 0xc1b9a40  jal         func_6E6900
    ctx->pc = 0x6A4970u;
    SET_GPR_U32(ctx, 31, 0x6A4978u);
    ctx->pc = 0x6A4974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4970u;
    // 0x6a4974: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6900u, 0x6A4970u, 0x6A4978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4978u;
label_6a4978:
    // 0x6a4978: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x6A4978u;
    {
        const bool branch_taken_0x6a4978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A497Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4978u;
        // 0x6a497c: 0xa3825208  sb          $v0, 0x5208($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 21000), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4978) {
            ctx->pc = 0x6A4A20u;
            goto label_6a4a20;
        }
    }
    ctx->pc = 0x6A4980u;
label_6a4980:
    // 0x6a4980: 0xc1b9a40  jal         func_6E6900
    ctx->pc = 0x6A4980u;
    SET_GPR_U32(ctx, 31, 0x6A4988u);
    ctx->pc = 0x6A4984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4980u;
    // 0x6a4984: 0x93845208  lbu         $a0, 0x5208($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 21000)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6900u, 0x6A4980u, 0x6A4988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4988u;
label_6a4988:
    // 0x6a4988: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x6A4988u;
    {
        const bool branch_taken_0x6a4988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A498Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4988u;
        // 0x6a498c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4988) {
            ctx->pc = 0x6A4A24u;
            goto label_6a4a24;
        }
    }
    ctx->pc = 0x6A4990u;
label_6a4990:
    // 0x6a4990: 0xc105638  jal         func_4158E0
    ctx->pc = 0x6A4990u;
    SET_GPR_U32(ctx, 31, 0x6A4998u);
    ctx->pc = 0x4158E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4158E0u, 0x6A4990u, 0x6A4998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4998u;
label_6a4998:
    // 0x6a4998: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6a4998u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a499c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a499cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a49a0: 0x50620020  beql        $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x6A49A0u;
    {
        const bool branch_taken_0x6a49a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x6a49a0) {
            ctx->pc = 0x6A49A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A49A0u;
            // 0x6a49a4: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A4A24u;
            goto label_6a4a24;
        }
    }
    ctx->pc = 0x6A49A8u;
    // 0x6a49a8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x6A49A8u;
    {
        const bool branch_taken_0x6a49a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A49ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A49A8u;
        // 0x6a49ac: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a49a8) {
            ctx->pc = 0x6A4A24u;
            goto label_6a4a24;
        }
    }
    ctx->pc = 0x6A49B0u;
label_6a49b0:
    // 0x6a49b0: 0xc1b9a40  jal         func_6E6900
    ctx->pc = 0x6A49B0u;
    SET_GPR_U32(ctx, 31, 0x6A49B8u);
    ctx->pc = 0x6A49B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A49B0u;
    // 0x6a49b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6900u, 0x6A49B0u, 0x6A49B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A49B8u;
label_6a49b8:
    // 0x6a49b8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x6a49b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6a49bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a49bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a49c0: 0x14a20007  bne         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A49C0u;
    {
        const bool branch_taken_0x6a49c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A49C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A49C0u;
        // 0x6a49c4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a49c0) {
            ctx->pc = 0x6A49E0u;
            goto label_6a49e0;
        }
    }
    ctx->pc = 0x6A49C8u;
    // 0x6a49c8: 0xc1bac48  jal         func_6EB120
    ctx->pc = 0x6A49C8u;
    SET_GPR_U32(ctx, 31, 0x6A49D0u);
    ctx->pc = 0x6EB120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB120u, 0x6A49C8u, 0x6A49D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A49D0u;
label_6a49d0:
    // 0x6a49d0: 0xc105554  jal         func_415550
    ctx->pc = 0x6A49D0u;
    SET_GPR_U32(ctx, 31, 0x6A49D8u);
    ctx->pc = 0x6A49D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A49D0u;
    // 0x6a49d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415550u, 0x6A49D0u, 0x6A49D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A49D8u;
label_6a49d8:
    // 0x6a49d8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6A49D8u;
    {
        const bool branch_taken_0x6a49d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A49DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A49D8u;
        // 0x6a49dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a49d8) {
            ctx->pc = 0x6A4A24u;
            goto label_6a4a24;
        }
    }
    ctx->pc = 0x6A49E0u;
label_6a49e0:
    // 0x6a49e0: 0x10a20010  beq         $a1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6A49E0u;
    {
        const bool branch_taken_0x6a49e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A49E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A49E0u;
        // 0x6a49e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a49e0) {
            ctx->pc = 0x6A4A24u;
            goto label_6a4a24;
        }
    }
    ctx->pc = 0x6A49E8u;
    // 0x6a49e8: 0xc1a8a46  jal         func_6A2918
    ctx->pc = 0x6A49E8u;
    SET_GPR_U32(ctx, 31, 0x6A49F0u);
    ctx->pc = 0x6A2918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2918u, 0x6A49E8u, 0x6A49F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A49F0u;
label_6a49f0:
    // 0x6a49f0: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x6A49F0u;
    SET_GPR_U32(ctx, 31, 0x6A49F8u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x6A49F0u, 0x6A49F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A49F8u;
label_6a49f8:
    // 0x6a49f8: 0xc1a8946  jal         func_6A2518
    ctx->pc = 0x6A49F8u;
    SET_GPR_U32(ctx, 31, 0x6A4A00u);
    ctx->pc = 0x6A49FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A49F8u;
    // 0x6a49fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A2518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2518u, 0x6A49F8u, 0x6A4A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4A00u;
label_6a4a00:
    // 0x6a4a00: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6A4A00u;
    {
        const bool branch_taken_0x6a4a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4A00u;
        // 0x6a4a04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4a00) {
            ctx->pc = 0x6A4A24u;
            goto label_6a4a24;
        }
    }
    ctx->pc = 0x6A4A08u;
label_6a4a08:
    // 0x6a4a08: 0xc1a8992  jal         func_6A2648
    ctx->pc = 0x6A4A08u;
    SET_GPR_U32(ctx, 31, 0x6A4A10u);
    ctx->pc = 0x6A2648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2648u, 0x6A4A08u, 0x6A4A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4A10u;
label_6a4a10:
    // 0x6a4a10: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6A4A10u;
    {
        const bool branch_taken_0x6a4a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4A10u;
        // 0x6a4a14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4a10) {
            ctx->pc = 0x6A4A24u;
            goto label_6a4a24;
        }
    }
    ctx->pc = 0x6A4A18u;
label_6a4a18:
    // 0x6a4a18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6A4A18u;
    {
        const bool branch_taken_0x6a4a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4A18u;
        // 0x6a4a1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4a18) {
            ctx->pc = 0x6A4A24u;
            goto label_6a4a24;
        }
    }
    ctx->pc = 0x6A4A20u;
label_6a4a20:
    // 0x6a4a20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a4a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a4a24:
    // 0x6a4a24: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6a4a24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a4a28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6a4a28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a4a2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a4a2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a4a30: 0x3e00008  jr          $ra
    ctx->pc = 0x6A4A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A4A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4A30u;
        // 0x6a4a34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A4A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A4A38u;
}
