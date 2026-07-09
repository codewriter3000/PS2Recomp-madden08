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

// Function: FUN_003c8a70
// Address: 0x3c8a70 - 0x3c8bbc
void FUN_003c8a70_0x3c8a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c8a70_0x3c8a70");
#endif

    switch (ctx->pc) {
        case 0x3c8a70u: goto label_3c8a70;
        case 0x3c8a74u: goto label_3c8a74;
        case 0x3c8a78u: goto label_3c8a78;
        case 0x3c8a7cu: goto label_3c8a7c;
        case 0x3c8a80u: goto label_3c8a80;
        case 0x3c8a84u: goto label_3c8a84;
        case 0x3c8a88u: goto label_3c8a88;
        case 0x3c8a8cu: goto label_3c8a8c;
        case 0x3c8a90u: goto label_3c8a90;
        case 0x3c8a94u: goto label_3c8a94;
        case 0x3c8a98u: goto label_3c8a98;
        case 0x3c8a9cu: goto label_3c8a9c;
        case 0x3c8aa0u: goto label_3c8aa0;
        case 0x3c8aa4u: goto label_3c8aa4;
        case 0x3c8aa8u: goto label_3c8aa8;
        case 0x3c8aacu: goto label_3c8aac;
        case 0x3c8ab0u: goto label_3c8ab0;
        case 0x3c8ab4u: goto label_3c8ab4;
        case 0x3c8ab8u: goto label_3c8ab8;
        case 0x3c8abcu: goto label_3c8abc;
        case 0x3c8ac0u: goto label_3c8ac0;
        case 0x3c8ac4u: goto label_3c8ac4;
        case 0x3c8ac8u: goto label_3c8ac8;
        case 0x3c8accu: goto label_3c8acc;
        case 0x3c8ad0u: goto label_3c8ad0;
        case 0x3c8ad4u: goto label_3c8ad4;
        case 0x3c8ad8u: goto label_3c8ad8;
        case 0x3c8adcu: goto label_3c8adc;
        case 0x3c8ae0u: goto label_3c8ae0;
        case 0x3c8ae4u: goto label_3c8ae4;
        case 0x3c8ae8u: goto label_3c8ae8;
        case 0x3c8aecu: goto label_3c8aec;
        case 0x3c8af0u: goto label_3c8af0;
        case 0x3c8af4u: goto label_3c8af4;
        case 0x3c8af8u: goto label_3c8af8;
        case 0x3c8afcu: goto label_3c8afc;
        case 0x3c8b00u: goto label_3c8b00;
        case 0x3c8b04u: goto label_3c8b04;
        case 0x3c8b08u: goto label_3c8b08;
        case 0x3c8b0cu: goto label_3c8b0c;
        case 0x3c8b10u: goto label_3c8b10;
        case 0x3c8b14u: goto label_3c8b14;
        case 0x3c8b18u: goto label_3c8b18;
        case 0x3c8b1cu: goto label_3c8b1c;
        case 0x3c8b20u: goto label_3c8b20;
        case 0x3c8b24u: goto label_3c8b24;
        case 0x3c8b28u: goto label_3c8b28;
        case 0x3c8b2cu: goto label_3c8b2c;
        case 0x3c8b30u: goto label_3c8b30;
        case 0x3c8b34u: goto label_3c8b34;
        case 0x3c8b38u: goto label_3c8b38;
        case 0x3c8b3cu: goto label_3c8b3c;
        case 0x3c8b40u: goto label_3c8b40;
        case 0x3c8b44u: goto label_3c8b44;
        case 0x3c8b48u: goto label_3c8b48;
        case 0x3c8b4cu: goto label_3c8b4c;
        case 0x3c8b50u: goto label_3c8b50;
        case 0x3c8b54u: goto label_3c8b54;
        case 0x3c8b58u: goto label_3c8b58;
        case 0x3c8b5cu: goto label_3c8b5c;
        case 0x3c8b60u: goto label_3c8b60;
        case 0x3c8b64u: goto label_3c8b64;
        case 0x3c8b68u: goto label_3c8b68;
        case 0x3c8b6cu: goto label_3c8b6c;
        case 0x3c8b70u: goto label_3c8b70;
        case 0x3c8b74u: goto label_3c8b74;
        case 0x3c8b78u: goto label_3c8b78;
        case 0x3c8b7cu: goto label_3c8b7c;
        case 0x3c8b80u: goto label_3c8b80;
        case 0x3c8b84u: goto label_3c8b84;
        case 0x3c8b88u: goto label_3c8b88;
        case 0x3c8b8cu: goto label_3c8b8c;
        case 0x3c8b90u: goto label_3c8b90;
        case 0x3c8b94u: goto label_3c8b94;
        case 0x3c8b98u: goto label_3c8b98;
        case 0x3c8b9cu: goto label_3c8b9c;
        case 0x3c8ba0u: goto label_3c8ba0;
        case 0x3c8ba4u: goto label_3c8ba4;
        case 0x3c8ba8u: goto label_3c8ba8;
        case 0x3c8bacu: goto label_3c8bac;
        case 0x3c8bb0u: goto label_3c8bb0;
        case 0x3c8bb4u: goto label_3c8bb4;
        case 0x3c8bb8u: goto label_3c8bb8;
        default: break;
    }

    ctx->pc = 0x3c8a70u;

label_3c8a70:
    // 0x3c8a70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c8a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3c8a74:
    // 0x3c8a74: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c8a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3c8a78:
    // 0x3c8a78: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c8a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3c8a7c:
    // 0x3c8a7c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c8a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3c8a80:
    // 0x3c8a80: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c8a80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c8a84:
    // 0x3c8a84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c8a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c8a88:
    // 0x3c8a88: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3c8a88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c8a8c:
    // 0x3c8a8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c8a8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c8a90:
    // 0x3c8a90: 0xc115d5a  jal         func_457568
label_3c8a94:
    if (ctx->pc == 0x3C8A94u) {
        ctx->pc = 0x3C8A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8A90u;
        // 0x3c8a94: 0x8e240064  lw          $a0, 0x64($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8A98u;
        goto label_3c8a98;
    }
    ctx->pc = 0x3C8A90u;
    SET_GPR_U32(ctx, 31, 0x3C8A98u);
    ctx->pc = 0x3C8A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8A90u;
    // 0x3c8a94: 0x8e240064  lw          $a0, 0x64($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C8A90u, 0x3C8A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8A98u;
label_3c8a98:
    // 0x3c8a98: 0xc115ad6  jal         func_456B58
label_3c8a9c:
    if (ctx->pc == 0x3C8A9Cu) {
        ctx->pc = 0x3C8A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8A98u;
        // 0x3c8a9c: 0xae200064  sw          $zero, 0x64($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8AA0u;
        goto label_3c8aa0;
    }
    ctx->pc = 0x3C8A98u;
    SET_GPR_U32(ctx, 31, 0x3C8AA0u);
    ctx->pc = 0x3C8A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8A98u;
    // 0x3c8a9c: 0xae200064  sw          $zero, 0x64($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3C8A98u, 0x3C8AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8AA0u;
label_3c8aa0:
    // 0x3c8aa0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3c8aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3c8aa4:
    // 0x3c8aa4: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3c8aa4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3c8aa8:
    // 0x3c8aa8: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3c8aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3c8aac:
    // 0x3c8aac: 0xa0f809  jalr        $a1
label_3c8ab0:
    if (ctx->pc == 0x3C8AB0u) {
        ctx->pc = 0x3C8AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8AACu;
        // 0x3c8ab0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8AB4u;
        goto label_3c8ab4;
    }
    ctx->pc = 0x3C8AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C8AB4u);
        ctx->pc = 0x3C8AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8AACu;
        // 0x3c8ab0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8AACu, 0x3C8AB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C8AB4u;
label_3c8ab4:
    // 0x3c8ab4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c8ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c8ab8:
    // 0x3c8ab8: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x3c8ab8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_3c8abc:
    // 0x3c8abc: 0x8c6500dc  lw          $a1, 0xDC($v1)
    ctx->pc = 0x3c8abcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_3c8ac0:
    // 0x3c8ac0: 0xa0f809  jalr        $a1
label_3c8ac4:
    if (ctx->pc == 0x3C8AC4u) {
        ctx->pc = 0x3C8AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8AC0u;
        // 0x3c8ac4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8AC8u;
        goto label_3c8ac8;
    }
    ctx->pc = 0x3C8AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C8AC8u);
        ctx->pc = 0x3C8AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8AC0u;
        // 0x3c8ac4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8AC0u, 0x3C8AC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C8AC8u;
label_3c8ac8:
    // 0x3c8ac8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c8ac8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c8acc:
    // 0x3c8acc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3c8accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3c8ad0:
    // 0x3c8ad0: 0x1242001d  beq         $s2, $v0, . + 4 + (0x1D << 2)
label_3c8ad4:
    if (ctx->pc == 0x3C8AD4u) {
        ctx->pc = 0x3C8AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8AD0u;
        // 0x3c8ad4: 0x2a420003  slti        $v0, $s2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8AD8u;
        goto label_3c8ad8;
    }
    ctx->pc = 0x3C8AD0u;
    {
        const bool branch_taken_0x3c8ad0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C8AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8AD0u;
        // 0x3c8ad4: 0x2a420003  slti        $v0, $s2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8ad0) {
            ctx->pc = 0x3C8B48u;
            goto label_3c8b48;
        }
    }
    ctx->pc = 0x3C8AD8u;
label_3c8ad8:
    // 0x3c8ad8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3c8adc:
    if (ctx->pc == 0x3C8ADCu) {
        ctx->pc = 0x3C8ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8AD8u;
        // 0x3c8adc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8AE0u;
        goto label_3c8ae0;
    }
    ctx->pc = 0x3C8AD8u;
    {
        const bool branch_taken_0x3c8ad8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8AD8u;
        // 0x3c8adc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8ad8) {
            ctx->pc = 0x3C8AF0u;
            goto label_3c8af0;
        }
    }
    ctx->pc = 0x3C8AE0u;
label_3c8ae0:
    // 0x3c8ae0: 0x12420023  beq         $s2, $v0, . + 4 + (0x23 << 2)
label_3c8ae4:
    if (ctx->pc == 0x3C8AE4u) {
        ctx->pc = 0x3C8AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8AE0u;
        // 0x3c8ae4: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8AE8u;
        goto label_3c8ae8;
    }
    ctx->pc = 0x3C8AE0u;
    {
        const bool branch_taken_0x3c8ae0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C8AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8AE0u;
        // 0x3c8ae4: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8ae0) {
            ctx->pc = 0x3C8B70u;
            goto label_3c8b70;
        }
    }
    ctx->pc = 0x3C8AE8u;
label_3c8ae8:
    // 0x3c8ae8: 0x1000002a  b           . + 4 + (0x2A << 2)
label_3c8aec:
    if (ctx->pc == 0x3C8AECu) {
        ctx->pc = 0x3C8AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8AE8u;
        // 0x3c8aec: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8AF0u;
        goto label_3c8af0;
    }
    ctx->pc = 0x3C8AE8u;
    {
        const bool branch_taken_0x3c8ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8AE8u;
        // 0x3c8aec: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8ae8) {
            ctx->pc = 0x3C8B94u;
            goto label_3c8b94;
        }
    }
    ctx->pc = 0x3C8AF0u;
label_3c8af0:
    // 0x3c8af0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3c8af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3c8af4:
    // 0x3c8af4: 0x12420019  beq         $s2, $v0, . + 4 + (0x19 << 2)
label_3c8af8:
    if (ctx->pc == 0x3C8AF8u) {
        ctx->pc = 0x3C8AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8AF4u;
        // 0x3c8af8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8AFCu;
        goto label_3c8afc;
    }
    ctx->pc = 0x3C8AF4u;
    {
        const bool branch_taken_0x3c8af4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C8AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8AF4u;
        // 0x3c8af8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8af4) {
            ctx->pc = 0x3C8B5Cu;
            goto label_3c8b5c;
        }
    }
    ctx->pc = 0x3C8AFCu;
label_3c8afc:
    // 0x3c8afc: 0x16420024  bne         $s2, $v0, . + 4 + (0x24 << 2)
label_3c8b00:
    if (ctx->pc == 0x3C8B00u) {
        ctx->pc = 0x3C8B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8AFCu;
        // 0x3c8b00: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8B04u;
        goto label_3c8b04;
    }
    ctx->pc = 0x3C8AFCu;
    {
        const bool branch_taken_0x3c8afc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x3C8B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8AFCu;
        // 0x3c8b00: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8afc) {
            ctx->pc = 0x3C8B90u;
            goto label_3c8b90;
        }
    }
    ctx->pc = 0x3C8B04u;
label_3c8b04:
    // 0x3c8b04: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3c8b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c8b08:
    // 0x3c8b08: 0x84440168  lh          $a0, 0x168($v0)
    ctx->pc = 0x3c8b08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 360)));
label_3c8b0c:
    // 0x3c8b0c: 0x8c43016c  lw          $v1, 0x16C($v0)
    ctx->pc = 0x3c8b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 364)));
label_3c8b10:
    // 0x3c8b10: 0x60f809  jalr        $v1
label_3c8b14:
    if (ctx->pc == 0x3C8B14u) {
        ctx->pc = 0x3C8B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8B10u;
        // 0x3c8b14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8B18u;
        goto label_3c8b18;
    }
    ctx->pc = 0x3C8B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C8B18u);
        ctx->pc = 0x3C8B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8B10u;
        // 0x3c8b14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8B10u, 0x3C8B18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C8B18u;
label_3c8b18:
    // 0x3c8b18: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3c8b18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c8b1c:
    // 0x3c8b1c: 0x26250040  addiu       $a1, $s1, 0x40
    ctx->pc = 0x3c8b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
label_3c8b20:
    // 0x3c8b20: 0x84c40158  lh          $a0, 0x158($a2)
    ctx->pc = 0x3c8b20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 344)));
label_3c8b24:
    // 0x3c8b24: 0x8cc2015c  lw          $v0, 0x15C($a2)
    ctx->pc = 0x3c8b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 348)));
label_3c8b28:
    // 0x3c8b28: 0x40f809  jalr        $v0
label_3c8b2c:
    if (ctx->pc == 0x3C8B2Cu) {
        ctx->pc = 0x3C8B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8B28u;
        // 0x3c8b2c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8B30u;
        goto label_3c8b30;
    }
    ctx->pc = 0x3C8B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C8B30u);
        ctx->pc = 0x3C8B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8B28u;
        // 0x3c8b2c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8B28u, 0x3C8B30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C8B30u;
label_3c8b30:
    // 0x3c8b30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c8b30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c8b34:
    // 0x3c8b34: 0x8e240070  lw          $a0, 0x70($s1)
    ctx->pc = 0x3c8b34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
label_3c8b38:
    // 0x3c8b38: 0xc115d5a  jal         func_457568
label_3c8b3c:
    if (ctx->pc == 0x3C8B3Cu) {
        ctx->pc = 0x3C8B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8B38u;
        // 0x3c8b3c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8B40u;
        goto label_3c8b40;
    }
    ctx->pc = 0x3C8B38u;
    SET_GPR_U32(ctx, 31, 0x3C8B40u);
    ctx->pc = 0x3C8B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8B38u;
    // 0x3c8b3c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C8B38u, 0x3C8B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8B40u;
label_3c8b40:
    // 0x3c8b40: 0x10000018  b           . + 4 + (0x18 << 2)
label_3c8b44:
    if (ctx->pc == 0x3C8B44u) {
        ctx->pc = 0x3C8B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8B40u;
        // 0x3c8b44: 0xae300070  sw          $s0, 0x70($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8B48u;
        goto label_3c8b48;
    }
    ctx->pc = 0x3C8B40u;
    {
        const bool branch_taken_0x3c8b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8B40u;
        // 0x3c8b44: 0xae300070  sw          $s0, 0x70($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8b40) {
            ctx->pc = 0x3C8BA4u;
            goto label_3c8ba4;
        }
    }
    ctx->pc = 0x3C8B48u;
label_3c8b48:
    // 0x3c8b48: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8b48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c8b4c:
    // 0x3c8b4c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c8b50:
    // 0x3c8b50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c8b54:
    // 0x3c8b54: 0x1000000a  b           . + 4 + (0xA << 2)
label_3c8b58:
    if (ctx->pc == 0x3C8B58u) {
        ctx->pc = 0x3C8B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8B54u;
        // 0x3c8b58: 0x24a5ad30  addiu       $a1, $a1, -0x52D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8B5Cu;
        goto label_3c8b5c;
    }
    ctx->pc = 0x3C8B54u;
    {
        const bool branch_taken_0x3c8b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8B54u;
        // 0x3c8b58: 0x24a5ad30  addiu       $a1, $a1, -0x52D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8b54) {
            ctx->pc = 0x3C8B80u;
            goto label_3c8b80;
        }
    }
    ctx->pc = 0x3C8B5Cu;
label_3c8b5c:
    // 0x3c8b5c: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c8b60:
    // 0x3c8b60: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8b60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c8b64:
    // 0x3c8b64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c8b68:
    // 0x3c8b68: 0x10000005  b           . + 4 + (0x5 << 2)
label_3c8b6c:
    if (ctx->pc == 0x3C8B6Cu) {
        ctx->pc = 0x3C8B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8B68u;
        // 0x3c8b6c: 0x24a5ad40  addiu       $a1, $a1, -0x52C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8B70u;
        goto label_3c8b70;
    }
    ctx->pc = 0x3C8B68u;
    {
        const bool branch_taken_0x3c8b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8B68u;
        // 0x3c8b6c: 0x24a5ad40  addiu       $a1, $a1, -0x52C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8b68) {
            ctx->pc = 0x3C8B80u;
            goto label_3c8b80;
        }
    }
    ctx->pc = 0x3C8B70u;
label_3c8b70:
    // 0x3c8b70: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8b70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c8b74:
    // 0x3c8b74: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8b74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c8b78:
    // 0x3c8b78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c8b7c:
    // 0x3c8b7c: 0x24a5ad50  addiu       $a1, $a1, -0x52B0
    ctx->pc = 0x3c8b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946128));
label_3c8b80:
    // 0x3c8b80: 0xc0e3cea  jal         func_38F3A8
label_3c8b84:
    if (ctx->pc == 0x3C8B84u) {
        ctx->pc = 0x3C8B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8B80u;
        // 0x3c8b84: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8B88u;
        goto label_3c8b88;
    }
    ctx->pc = 0x3C8B80u;
    SET_GPR_U32(ctx, 31, 0x3C8B88u);
    ctx->pc = 0x3C8B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8B80u;
    // 0x3c8b84: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C8B80u, 0x3C8B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8B88u;
label_3c8b88:
    // 0x3c8b88: 0x10000007  b           . + 4 + (0x7 << 2)
label_3c8b8c:
    if (ctx->pc == 0x3C8B8Cu) {
        ctx->pc = 0x3C8B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8B88u;
        // 0x3c8b8c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8B90u;
        goto label_3c8b90;
    }
    ctx->pc = 0x3C8B88u;
    {
        const bool branch_taken_0x3c8b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8B88u;
        // 0x3c8b8c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8b88) {
            ctx->pc = 0x3C8BA8u;
            goto label_3c8ba8;
        }
    }
    ctx->pc = 0x3C8B90u;
label_3c8b90:
    // 0x3c8b90: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8b90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c8b94:
    // 0x3c8b94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c8b98:
    // 0x3c8b98: 0x24a5ad60  addiu       $a1, $a1, -0x52A0
    ctx->pc = 0x3c8b98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946144));
label_3c8b9c:
    // 0x3c8b9c: 0xc0e3cea  jal         func_38F3A8
label_3c8ba0:
    if (ctx->pc == 0x3C8BA0u) {
        ctx->pc = 0x3C8BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8B9Cu;
        // 0x3c8ba0: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8BA4u;
        goto label_3c8ba4;
    }
    ctx->pc = 0x3C8B9Cu;
    SET_GPR_U32(ctx, 31, 0x3C8BA4u);
    ctx->pc = 0x3C8BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8B9Cu;
    // 0x3c8ba0: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C8B9Cu, 0x3C8BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8BA4u;
label_3c8ba4:
    // 0x3c8ba4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c8ba4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c8ba8:
    // 0x3c8ba8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c8ba8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c8bac:
    // 0x3c8bac: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c8bacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c8bb0:
    // 0x3c8bb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c8bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c8bb4:
    // 0x3c8bb4: 0x3e00008  jr          $ra
label_3c8bb8:
    if (ctx->pc == 0x3C8BB8u) {
        ctx->pc = 0x3C8BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8BB4u;
        // 0x3c8bb8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8BBCu;
        goto label_fallthrough_0x3c8bb4;
    }
    ctx->pc = 0x3C8BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C8BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8BB4u;
        // 0x3c8bb8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c8bb4:
    ctx->pc = 0x3C8BBCu;
}
