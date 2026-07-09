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

// Function: FUN_006d5a90
// Address: 0x6d5a90 - 0x6d5ba8
void FUN_006d5a90_0x6d5a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d5a90_0x6d5a90");
#endif

    switch (ctx->pc) {
        case 0x6d5ad8u: goto label_6d5ad8;
        case 0x6d5ae8u: goto label_6d5ae8;
        case 0x6d5b08u: goto label_6d5b08;
        case 0x6d5b1cu: goto label_6d5b1c;
        case 0x6d5b2cu: goto label_6d5b2c;
        case 0x6d5b3cu: goto label_6d5b3c;
        case 0x6d5b4cu: goto label_6d5b4c;
        case 0x6d5b5cu: goto label_6d5b5c;
        case 0x6d5b6cu: goto label_6d5b6c;
        case 0x6d5b7cu: goto label_6d5b7c;
        default: break;
    }

    ctx->pc = 0x6d5a90u;

    // 0x6d5a90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6d5a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6d5a94: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6d5a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6d5a98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6d5a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6d5a9c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x6d5a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6d5aa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d5aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d5aa4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x6d5aa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5aa8: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x6d5aa8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6d5aac: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x6D5AACu;
    {
        const bool branch_taken_0x6d5aac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D5AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5AACu;
        // 0x6d5ab0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5aac) {
            ctx->pc = 0x6D5B8Cu;
            goto label_6d5b8c;
        }
    }
    ctx->pc = 0x6D5AB4u;
    // 0x6d5ab4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d5ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d5ab8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6d5ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6d5abc: 0x2442a570  addiu       $v0, $v0, -0x5A90
    ctx->pc = 0x6d5abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944112));
    // 0x6d5ac0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6d5ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6d5ac4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6d5ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6d5ac8: 0x800008  jr          $a0
    ctx->pc = 0x6D5AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6D5AD0u: goto label_6d5ad0;
            case 0x6D5AE0u: goto label_6d5ae0;
            case 0x6D5AF0u: goto label_6d5af0;
            case 0x6D5B10u: goto label_6d5b10;
            case 0x6D5B24u: goto label_6d5b24;
            case 0x6D5B34u: goto label_6d5b34;
            case 0x6D5B44u: goto label_6d5b44;
            case 0x6D5B54u: goto label_6d5b54;
            case 0x6D5B64u: goto label_6d5b64;
            case 0x6D5B74u: goto label_6d5b74;
            case 0x6D5B84u: goto label_6d5b84;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D5AC8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6D5AD0u;
label_6d5ad0:
    // 0x6d5ad0: 0xc1b5026  jal         func_6D4098
    ctx->pc = 0x6D5AD0u;
    SET_GPR_U32(ctx, 31, 0x6D5AD8u);
    ctx->pc = 0x6D4098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4098u, 0x6D5AD0u, 0x6D5AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5AD8u;
label_6d5ad8:
    // 0x6d5ad8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x6D5AD8u;
    {
        const bool branch_taken_0x6d5ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D5ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5AD8u;
        // 0x6d5adc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5ad8) {
            ctx->pc = 0x6D5B98u;
            goto label_6d5b98;
        }
    }
    ctx->pc = 0x6D5AE0u;
label_6d5ae0:
    // 0x6d5ae0: 0xc1b5272  jal         func_6D49C8
    ctx->pc = 0x6D5AE0u;
    SET_GPR_U32(ctx, 31, 0x6D5AE8u);
    ctx->pc = 0x6D5AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5AE0u;
    // 0x6d5ae4: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D49C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D49C8u, 0x6D5AE0u, 0x6D5AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5AE8u;
label_6d5ae8:
    // 0x6d5ae8: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x6D5AE8u;
    {
        const bool branch_taken_0x6d5ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D5AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5AE8u;
        // 0x6d5aec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5ae8) {
            ctx->pc = 0x6D5B94u;
            goto label_6d5b94;
        }
    }
    ctx->pc = 0x6D5AF0u;
label_6d5af0:
    // 0x6d5af0: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x6d5af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x6d5af4: 0x94c50004  lhu         $a1, 0x4($a2)
    ctx->pc = 0x6d5af4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6d5af8: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x6d5af8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6d5afc: 0x84470004  lh          $a3, 0x4($v0)
    ctx->pc = 0x6d5afcu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6d5b00: 0xc1b5278  jal         func_6D49E0
    ctx->pc = 0x6D5B00u;
    SET_GPR_U32(ctx, 31, 0x6D5B08u);
    ctx->pc = 0x6D5B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5B00u;
    // 0x6d5b04: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D49E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D49E0u, 0x6D5B00u, 0x6D5B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5B08u;
label_6d5b08:
    // 0x6d5b08: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x6D5B08u;
    {
        const bool branch_taken_0x6d5b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D5B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5B08u;
        // 0x6d5b0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5b08) {
            ctx->pc = 0x6D5B98u;
            goto label_6d5b98;
        }
    }
    ctx->pc = 0x6D5B10u;
label_6d5b10:
    // 0x6d5b10: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x6d5b10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6d5b14: 0xc1b5420  jal         func_6D5080
    ctx->pc = 0x6D5B14u;
    SET_GPR_U32(ctx, 31, 0x6D5B1Cu);
    ctx->pc = 0x6D5B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5B14u;
    // 0x6d5b18: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D5080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D5080u, 0x6D5B14u, 0x6D5B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5B1Cu;
label_6d5b1c:
    // 0x6d5b1c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x6D5B1Cu;
    {
        const bool branch_taken_0x6d5b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D5B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5B1Cu;
        // 0x6d5b20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5b1c) {
            ctx->pc = 0x6D5B98u;
            goto label_6d5b98;
        }
    }
    ctx->pc = 0x6D5B24u;
label_6d5b24:
    // 0x6d5b24: 0xc1b5580  jal         func_6D5600
    ctx->pc = 0x6D5B24u;
    SET_GPR_U32(ctx, 31, 0x6D5B2Cu);
    ctx->pc = 0x6D5B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5B24u;
    // 0x6d5b28: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D5600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D5600u, 0x6D5B24u, 0x6D5B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5B2Cu;
label_6d5b2c:
    // 0x6d5b2c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x6D5B2Cu;
    {
        const bool branch_taken_0x6d5b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D5B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5B2Cu;
        // 0x6d5b30: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5b2c) {
            ctx->pc = 0x6D5B94u;
            goto label_6d5b94;
        }
    }
    ctx->pc = 0x6D5B34u;
label_6d5b34:
    // 0x6d5b34: 0xc1b5496  jal         func_6D5258
    ctx->pc = 0x6D5B34u;
    SET_GPR_U32(ctx, 31, 0x6D5B3Cu);
    ctx->pc = 0x6D5258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D5258u, 0x6D5B34u, 0x6D5B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5B3Cu;
label_6d5b3c:
    // 0x6d5b3c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x6D5B3Cu;
    {
        const bool branch_taken_0x6d5b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D5B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5B3Cu;
        // 0x6d5b40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5b3c) {
            ctx->pc = 0x6D5B98u;
            goto label_6d5b98;
        }
    }
    ctx->pc = 0x6D5B44u;
label_6d5b44:
    // 0x6d5b44: 0xc1b50c2  jal         func_6D4308
    ctx->pc = 0x6D5B44u;
    SET_GPR_U32(ctx, 31, 0x6D5B4Cu);
    ctx->pc = 0x6D5B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5B44u;
    // 0x6d5b48: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4308u, 0x6D5B44u, 0x6D5B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5B4Cu;
label_6d5b4c:
    // 0x6d5b4c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6D5B4Cu;
    {
        const bool branch_taken_0x6d5b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D5B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5B4Cu;
        // 0x6d5b50: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5b4c) {
            ctx->pc = 0x6D5B94u;
            goto label_6d5b94;
        }
    }
    ctx->pc = 0x6D5B54u;
label_6d5b54:
    // 0x6d5b54: 0xc1b50aa  jal         func_6D42A8
    ctx->pc = 0x6D5B54u;
    SET_GPR_U32(ctx, 31, 0x6D5B5Cu);
    ctx->pc = 0x6D42A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D42A8u, 0x6D5B54u, 0x6D5B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5B5Cu;
label_6d5b5c:
    // 0x6d5b5c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6D5B5Cu;
    {
        const bool branch_taken_0x6d5b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D5B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5B5Cu;
        // 0x6d5b60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5b5c) {
            ctx->pc = 0x6D5B98u;
            goto label_6d5b98;
        }
    }
    ctx->pc = 0x6D5B64u;
label_6d5b64:
    // 0x6d5b64: 0xc1b5294  jal         func_6D4A50
    ctx->pc = 0x6D5B64u;
    SET_GPR_U32(ctx, 31, 0x6D5B6Cu);
    ctx->pc = 0x6D4A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4A50u, 0x6D5B64u, 0x6D5B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5B6Cu;
label_6d5b6c:
    // 0x6d5b6c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6D5B6Cu;
    {
        const bool branch_taken_0x6d5b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D5B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5B6Cu;
        // 0x6d5b70: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5b6c) {
            ctx->pc = 0x6D5B94u;
            goto label_6d5b94;
        }
    }
    ctx->pc = 0x6D5B74u;
label_6d5b74:
    // 0x6d5b74: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x6D5B74u;
    SET_GPR_U32(ctx, 31, 0x6D5B7Cu);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x6D5B74u, 0x6D5B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5B7Cu;
label_6d5b7c:
    // 0x6d5b7c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6D5B7Cu;
    {
        const bool branch_taken_0x6d5b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D5B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5B7Cu;
        // 0x6d5b80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5b7c) {
            ctx->pc = 0x6D5B98u;
            goto label_6d5b98;
        }
    }
    ctx->pc = 0x6D5B84u;
label_6d5b84:
    // 0x6d5b84: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6D5B84u;
    {
        const bool branch_taken_0x6d5b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D5B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5B84u;
        // 0x6d5b88: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5b84) {
            ctx->pc = 0x6D5B94u;
            goto label_6d5b94;
        }
    }
    ctx->pc = 0x6D5B8Cu;
label_6d5b8c:
    // 0x6d5b8c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6D5B8Cu;
    {
        const bool branch_taken_0x6d5b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D5B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5B8Cu;
        // 0x6d5b90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5b8c) {
            ctx->pc = 0x6D5B98u;
            goto label_6d5b98;
        }
    }
    ctx->pc = 0x6D5B94u;
label_6d5b94:
    // 0x6d5b94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6d5b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6d5b98:
    // 0x6d5b98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6d5b98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d5b9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d5b9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d5ba0: 0x3e00008  jr          $ra
    ctx->pc = 0x6D5BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D5BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5BA0u;
        // 0x6d5ba4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D5BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D5BA8u;
}
