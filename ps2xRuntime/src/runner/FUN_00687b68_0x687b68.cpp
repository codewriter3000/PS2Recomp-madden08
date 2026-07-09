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

// Function: FUN_00687b68
// Address: 0x687b68 - 0x687ca0
void FUN_00687b68_0x687b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00687b68_0x687b68");
#endif

    switch (ctx->pc) {
        case 0x687ba0u: goto label_687ba0;
        case 0x687ba8u: goto label_687ba8;
        case 0x687be0u: goto label_687be0;
        case 0x687bf8u: goto label_687bf8;
        case 0x687c30u: goto label_687c30;
        case 0x687c44u: goto label_687c44;
        case 0x687c4cu: goto label_687c4c;
        case 0x687c60u: goto label_687c60;
        default: break;
    }

    ctx->pc = 0x687b68u;

    // 0x687b68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x687b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x687b6c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x687b6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687b70: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x687b70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x687b74: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x687b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x687b78: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x687b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x687b7c: 0x24a5bc18  addiu       $a1, $a1, -0x43E8
    ctx->pc = 0x687b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949912));
    // 0x687b80: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x687b80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x687b84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x687b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687b88: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x687b88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x687b8c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x687b8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687b90: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x687b90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x687b94: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x687b94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687b98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x687B98u;
    SET_GPR_U32(ctx, 31, 0x687BA0u);
    ctx->pc = 0x687B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687B98u;
    // 0x687b9c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x687B98u, 0x687BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687BA0u;
label_687ba0:
    // 0x687ba0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x687BA0u;
    SET_GPR_U32(ctx, 31, 0x687BA8u);
    ctx->pc = 0x687BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687BA0u;
    // 0x687ba4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x687BA0u, 0x687BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687BA8u;
label_687ba8:
    // 0x687ba8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x687ba8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687bac: 0x2c62001a  sltiu       $v0, $v1, 0x1A
    ctx->pc = 0x687bacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x687bb0: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x687BB0u;
    {
        const bool branch_taken_0x687bb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x687BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687BB0u;
        // 0x687bb4: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687bb0) {
            ctx->pc = 0x687C88u;
            goto label_687c88;
        }
    }
    ctx->pc = 0x687BB8u;
    // 0x687bb8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x687bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x687bbc: 0x2442bc90  addiu       $v0, $v0, -0x4370
    ctx->pc = 0x687bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950032));
    // 0x687bc0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x687bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x687bc4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x687bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x687bc8: 0x800008  jr          $a0
    ctx->pc = 0x687BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x687BD0u: goto label_687bd0;
            case 0x687C10u: goto label_687c10;
            case 0x687C88u: goto label_687c88;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x687BC8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x687BD0u;
label_687bd0:
    // 0x687bd0: 0x1620002e  bnez        $s1, . + 4 + (0x2E << 2)
    ctx->pc = 0x687BD0u;
    {
        const bool branch_taken_0x687bd0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x687BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687BD0u;
        // 0x687bd4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687bd0) {
            ctx->pc = 0x687C8Cu;
            goto label_687c8c;
        }
    }
    ctx->pc = 0x687BD8u;
    // 0x687bd8: 0xc194906  jal         func_652418
    ctx->pc = 0x687BD8u;
    SET_GPR_U32(ctx, 31, 0x687BE0u);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x687BD8u, 0x687BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687BE0u;
label_687be0:
    // 0x687be0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x687be0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687be4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x687be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x687be8: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x687BE8u;
    {
        const bool branch_taken_0x687be8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x687BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687BE8u;
        // 0x687bec: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687be8) {
            ctx->pc = 0x687C00u;
            goto label_687c00;
        }
    }
    ctx->pc = 0x687BF0u;
    // 0x687bf0: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x687BF0u;
    SET_GPR_U32(ctx, 31, 0x687BF8u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x687BF0u, 0x687BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687BF8u;
label_687bf8:
    // 0x687bf8: 0x1050001c  beq         $v0, $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x687BF8u;
    {
        const bool branch_taken_0x687bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x687BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687BF8u;
        // 0x687bfc: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687bf8) {
            ctx->pc = 0x687C6Cu;
            goto label_687c6c;
        }
    }
    ctx->pc = 0x687C00u;
label_687c00:
    // 0x687c00: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x687c00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x687c04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x687c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x687c08: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x687C08u;
    {
        const bool branch_taken_0x687c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x687C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687C08u;
        // 0x687c0c: 0x43800a  movz        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687c08) {
            ctx->pc = 0x687C88u;
            goto label_687c88;
        }
    }
    ctx->pc = 0x687C10u;
label_687c10:
    // 0x687c10: 0x1620001e  bnez        $s1, . + 4 + (0x1E << 2)
    ctx->pc = 0x687C10u;
    {
        const bool branch_taken_0x687c10 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x687C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687C10u;
        // 0x687c14: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687c10) {
            ctx->pc = 0x687C8Cu;
            goto label_687c8c;
        }
    }
    ctx->pc = 0x687C18u;
    // 0x687c18: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x687c18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x687c1c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x687c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x687c20: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x687c20u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x687c24: 0x24a5bc50  addiu       $a1, $a1, -0x43B0
    ctx->pc = 0x687c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949968));
    // 0x687c28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x687C28u;
    SET_GPR_U32(ctx, 31, 0x687C30u);
    ctx->pc = 0x687C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687C28u;
    // 0x687c2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x687C28u, 0x687C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687C30u;
label_687c30:
    // 0x687c30: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x687c30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x687c34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x687c34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687c38: 0x24a5b670  addiu       $a1, $a1, -0x4990
    ctx->pc = 0x687c38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948464));
    // 0x687c3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x687C3Cu;
    SET_GPR_U32(ctx, 31, 0x687C44u);
    ctx->pc = 0x687C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687C3Cu;
    // 0x687c40: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x687C3Cu, 0x687C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687C44u;
label_687c44:
    // 0x687c44: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x687C44u;
    SET_GPR_U32(ctx, 31, 0x687C4Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x687C44u, 0x687C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687C4Cu;
label_687c4c:
    // 0x687c4c: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x687c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x687c50: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x687C50u;
    {
        const bool branch_taken_0x687c50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x687C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687C50u;
        // 0x687c54: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687c50) {
            ctx->pc = 0x687C74u;
            goto label_687c74;
        }
    }
    ctx->pc = 0x687C58u;
    // 0x687c58: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x687C58u;
    SET_GPR_U32(ctx, 31, 0x687C60u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x687C58u, 0x687C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687C60u;
label_687c60:
    // 0x687c60: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x687c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x687c64: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x687C64u;
    {
        const bool branch_taken_0x687c64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x687C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687C64u;
        // 0x687c68: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687c64) {
            ctx->pc = 0x687C74u;
            goto label_687c74;
        }
    }
    ctx->pc = 0x687C6Cu;
label_687c6c:
    // 0x687c6c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x687C6Cu;
    {
        const bool branch_taken_0x687c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x687C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687C6Cu;
        // 0x687c70: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687c6c) {
            ctx->pc = 0x687C88u;
            goto label_687c88;
        }
    }
    ctx->pc = 0x687C74u;
label_687c74:
    // 0x687c74: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x687c74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x687c78: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x687c78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x687c7c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x687c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x687c80: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x687c80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x687c84: 0x82800a  movz        $s0, $a0, $v0
    ctx->pc = 0x687c84u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
label_687c88:
    // 0x687c88: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x687c88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_687c8c:
    // 0x687c8c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x687c8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x687c90: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x687c90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x687c94: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x687c94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x687c98: 0x3e00008  jr          $ra
    ctx->pc = 0x687C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x687C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687C98u;
        // 0x687c9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x687C98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x687CA0u;
}
