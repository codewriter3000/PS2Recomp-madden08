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

// Function: FUN_00354a00
// Address: 0x354a00 - 0x354b28
void FUN_00354a00_0x354a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00354a00_0x354a00");
#endif

    switch (ctx->pc) {
        case 0x354a00u: goto label_354a00;
        case 0x354a04u: goto label_354a04;
        case 0x354a08u: goto label_354a08;
        case 0x354a0cu: goto label_354a0c;
        case 0x354a10u: goto label_354a10;
        case 0x354a14u: goto label_354a14;
        case 0x354a18u: goto label_354a18;
        case 0x354a1cu: goto label_354a1c;
        case 0x354a20u: goto label_354a20;
        case 0x354a24u: goto label_354a24;
        case 0x354a28u: goto label_354a28;
        case 0x354a2cu: goto label_354a2c;
        case 0x354a30u: goto label_354a30;
        case 0x354a34u: goto label_354a34;
        case 0x354a38u: goto label_354a38;
        case 0x354a3cu: goto label_354a3c;
        case 0x354a40u: goto label_354a40;
        case 0x354a44u: goto label_354a44;
        case 0x354a48u: goto label_354a48;
        case 0x354a4cu: goto label_354a4c;
        case 0x354a50u: goto label_354a50;
        case 0x354a54u: goto label_354a54;
        case 0x354a58u: goto label_354a58;
        case 0x354a5cu: goto label_354a5c;
        case 0x354a60u: goto label_354a60;
        case 0x354a64u: goto label_354a64;
        case 0x354a68u: goto label_354a68;
        case 0x354a6cu: goto label_354a6c;
        case 0x354a70u: goto label_354a70;
        case 0x354a74u: goto label_354a74;
        case 0x354a78u: goto label_354a78;
        case 0x354a7cu: goto label_354a7c;
        case 0x354a80u: goto label_354a80;
        case 0x354a84u: goto label_354a84;
        case 0x354a88u: goto label_354a88;
        case 0x354a8cu: goto label_354a8c;
        case 0x354a90u: goto label_354a90;
        case 0x354a94u: goto label_354a94;
        case 0x354a98u: goto label_354a98;
        case 0x354a9cu: goto label_354a9c;
        case 0x354aa0u: goto label_354aa0;
        case 0x354aa4u: goto label_354aa4;
        case 0x354aa8u: goto label_354aa8;
        case 0x354aacu: goto label_354aac;
        case 0x354ab0u: goto label_354ab0;
        case 0x354ab4u: goto label_354ab4;
        case 0x354ab8u: goto label_354ab8;
        case 0x354abcu: goto label_354abc;
        case 0x354ac0u: goto label_354ac0;
        case 0x354ac4u: goto label_354ac4;
        case 0x354ac8u: goto label_354ac8;
        case 0x354accu: goto label_354acc;
        case 0x354ad0u: goto label_354ad0;
        case 0x354ad4u: goto label_354ad4;
        case 0x354ad8u: goto label_354ad8;
        case 0x354adcu: goto label_354adc;
        case 0x354ae0u: goto label_354ae0;
        case 0x354ae4u: goto label_354ae4;
        case 0x354ae8u: goto label_354ae8;
        case 0x354aecu: goto label_354aec;
        case 0x354af0u: goto label_354af0;
        case 0x354af4u: goto label_354af4;
        case 0x354af8u: goto label_354af8;
        case 0x354afcu: goto label_354afc;
        case 0x354b00u: goto label_354b00;
        case 0x354b04u: goto label_354b04;
        case 0x354b08u: goto label_354b08;
        case 0x354b0cu: goto label_354b0c;
        case 0x354b10u: goto label_354b10;
        case 0x354b14u: goto label_354b14;
        case 0x354b18u: goto label_354b18;
        case 0x354b1cu: goto label_354b1c;
        case 0x354b20u: goto label_354b20;
        case 0x354b24u: goto label_354b24;
        default: break;
    }

    ctx->pc = 0x354a00u;

label_354a00:
    // 0x354a00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x354a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_354a04:
    // 0x354a04: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x354a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_354a08:
    // 0x354a08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x354a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_354a0c:
    // 0x354a0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x354a0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_354a10:
    // 0x354a10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x354a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_354a14:
    // 0x354a14: 0xc115ad6  jal         func_456B58
label_354a18:
    if (ctx->pc == 0x354A18u) {
        ctx->pc = 0x354A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354A14u;
        // 0x354a18: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354A1Cu;
        goto label_354a1c;
    }
    ctx->pc = 0x354A14u;
    SET_GPR_U32(ctx, 31, 0x354A1Cu);
    ctx->pc = 0x354A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354A14u;
    // 0x354a18: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x354A14u, 0x354A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354A1Cu;
label_354a1c:
    // 0x354a1c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x354a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_354a20:
    // 0x354a20: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x354a20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_354a24:
    // 0x354a24: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x354a24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_354a28:
    // 0x354a28: 0xa0f809  jalr        $a1
label_354a2c:
    if (ctx->pc == 0x354A2Cu) {
        ctx->pc = 0x354A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354A28u;
        // 0x354a2c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354A30u;
        goto label_354a30;
    }
    ctx->pc = 0x354A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x354A30u);
        ctx->pc = 0x354A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354A28u;
        // 0x354a2c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354A28u, 0x354A30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354A30u;
label_354a30:
    // 0x354a30: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x354a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_354a34:
    // 0x354a34: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x354a34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_354a38:
    // 0x354a38: 0x3c026d69  lui         $v0, 0x6D69
    ctx->pc = 0x354a38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28009 << 16));
label_354a3c:
    // 0x354a3c: 0x34427373  ori         $v0, $v0, 0x7373
    ctx->pc = 0x354a3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29555);
label_354a40:
    // 0x354a40: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
label_354a44:
    if (ctx->pc == 0x354A44u) {
        ctx->pc = 0x354A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354A40u;
        // 0x354a44: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x354A48u;
        goto label_354a48;
    }
    ctx->pc = 0x354A40u;
    {
        const bool branch_taken_0x354a40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x354A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354A40u;
        // 0x354a44: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x354a40) {
            ctx->pc = 0x354AD4u;
            goto label_354ad4;
        }
    }
    ctx->pc = 0x354A48u;
label_354a48:
    // 0x354a48: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_354a4c:
    if (ctx->pc == 0x354A4Cu) {
        ctx->pc = 0x354A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354A48u;
        // 0x354a4c: 0x3c026e67  lui         $v0, 0x6E67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354A50u;
        goto label_354a50;
    }
    ctx->pc = 0x354A48u;
    {
        const bool branch_taken_0x354a48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x354A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354A48u;
        // 0x354a4c: 0x3c026e67  lui         $v0, 0x6E67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354a48) {
            ctx->pc = 0x354A8Cu;
            goto label_354a8c;
        }
    }
    ctx->pc = 0x354A50u;
label_354a50:
    // 0x354a50: 0x3c02696e  lui         $v0, 0x696E
    ctx->pc = 0x354a50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
label_354a54:
    // 0x354a54: 0x3442676d  ori         $v0, $v0, 0x676D
    ctx->pc = 0x354a54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26477);
label_354a58:
    // 0x354a58: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
label_354a5c:
    if (ctx->pc == 0x354A5Cu) {
        ctx->pc = 0x354A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354A58u;
        // 0x354a5c: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x354A60u;
        goto label_354a60;
    }
    ctx->pc = 0x354A58u;
    {
        const bool branch_taken_0x354a58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x354A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354A58u;
        // 0x354a5c: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x354a58) {
            ctx->pc = 0x354AD4u;
            goto label_354ad4;
        }
    }
    ctx->pc = 0x354A60u;
label_354a60:
    // 0x354a60: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_354a64:
    if (ctx->pc == 0x354A64u) {
        ctx->pc = 0x354A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354A60u;
        // 0x354a64: 0x3c026d61  lui         $v0, 0x6D61 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28001 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354A68u;
        goto label_354a68;
    }
    ctx->pc = 0x354A60u;
    {
        const bool branch_taken_0x354a60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x354A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354A60u;
        // 0x354a64: 0x3c026d61  lui         $v0, 0x6D61 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28001 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354a60) {
            ctx->pc = 0x354A78u;
            goto label_354a78;
        }
    }
    ctx->pc = 0x354A68u;
label_354a68:
    // 0x354a68: 0x50600013  beql        $v1, $zero, . + 4 + (0x13 << 2)
label_354a6c:
    if (ctx->pc == 0x354A6Cu) {
        ctx->pc = 0x354A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354A68u;
        // 0x354a6c: 0x8e260018  lw          $a2, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354A70u;
        goto label_354a70;
    }
    ctx->pc = 0x354A68u;
    {
        const bool branch_taken_0x354a68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x354a68) {
            ctx->pc = 0x354A6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x354A68u;
            // 0x354a6c: 0x8e260018  lw          $a2, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x354AB8u;
            goto label_354ab8;
        }
    }
    ctx->pc = 0x354A70u;
label_354a70:
    // 0x354a70: 0x10000021  b           . + 4 + (0x21 << 2)
label_354a74:
    if (ctx->pc == 0x354A74u) {
        ctx->pc = 0x354A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354A70u;
        // 0x354a74: 0x8e270018  lw          $a3, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354A78u;
        goto label_354a78;
    }
    ctx->pc = 0x354A70u;
    {
        const bool branch_taken_0x354a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354A70u;
        // 0x354a74: 0x8e270018  lw          $a3, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354a70) {
            ctx->pc = 0x354AF8u;
            goto label_354af8;
        }
    }
    ctx->pc = 0x354A78u;
label_354a78:
    // 0x354a78: 0x34427574  ori         $v0, $v0, 0x7574
    ctx->pc = 0x354a78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30068);
label_354a7c:
    // 0x354a7c: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
label_354a80:
    if (ctx->pc == 0x354A80u) {
        ctx->pc = 0x354A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354A7Cu;
        // 0x354a80: 0x8e270018  lw          $a3, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354A84u;
        goto label_354a84;
    }
    ctx->pc = 0x354A7Cu;
    {
        const bool branch_taken_0x354a7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x354A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354A7Cu;
        // 0x354a80: 0x8e270018  lw          $a3, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354a7c) {
            ctx->pc = 0x354AD8u;
            goto label_354ad8;
        }
    }
    ctx->pc = 0x354A84u;
label_354a84:
    // 0x354a84: 0x1000001d  b           . + 4 + (0x1D << 2)
label_354a88:
    if (ctx->pc == 0x354A88u) {
        ctx->pc = 0x354A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354A84u;
        // 0x354a88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354A8Cu;
        goto label_354a8c;
    }
    ctx->pc = 0x354A84u;
    {
        const bool branch_taken_0x354a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354A84u;
        // 0x354a88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354a84) {
            ctx->pc = 0x354AFCu;
            goto label_354afc;
        }
    }
    ctx->pc = 0x354A8Cu;
label_354a8c:
    // 0x354a8c: 0x34426874  ori         $v0, $v0, 0x6874
    ctx->pc = 0x354a8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26740);
label_354a90:
    // 0x354a90: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
label_354a94:
    if (ctx->pc == 0x354A94u) {
        ctx->pc = 0x354A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354A90u;
        // 0x354a94: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x354A98u;
        goto label_354a98;
    }
    ctx->pc = 0x354A90u;
    {
        const bool branch_taken_0x354a90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x354A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354A90u;
        // 0x354a94: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x354a90) {
            ctx->pc = 0x354AD4u;
            goto label_354ad4;
        }
    }
    ctx->pc = 0x354A98u;
label_354a98:
    // 0x354a98: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_354a9c:
    if (ctx->pc == 0x354A9Cu) {
        ctx->pc = 0x354A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354A98u;
        // 0x354a9c: 0x3c027567  lui         $v0, 0x7567 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30055 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354AA0u;
        goto label_354aa0;
    }
    ctx->pc = 0x354A98u;
    {
        const bool branch_taken_0x354a98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x354A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354A98u;
        // 0x354a9c: 0x3c027567  lui         $v0, 0x7567 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30055 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354a98) {
            ctx->pc = 0x354AA4u;
            goto label_354aa4;
        }
    }
    ctx->pc = 0x354AA0u;
label_354aa0:
    // 0x354aa0: 0x3c026e67  lui         $v0, 0x6E67
    ctx->pc = 0x354aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
label_354aa4:
    // 0x354aa4: 0x3442616d  ori         $v0, $v0, 0x616D
    ctx->pc = 0x354aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24941);
label_354aa8:
    // 0x354aa8: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_354aac:
    if (ctx->pc == 0x354AACu) {
        ctx->pc = 0x354AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354AA8u;
        // 0x354aac: 0x8e270018  lw          $a3, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354AB0u;
        goto label_354ab0;
    }
    ctx->pc = 0x354AA8u;
    {
        const bool branch_taken_0x354aa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x354AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354AA8u;
        // 0x354aac: 0x8e270018  lw          $a3, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354aa8) {
            ctx->pc = 0x354AD8u;
            goto label_354ad8;
        }
    }
    ctx->pc = 0x354AB0u;
label_354ab0:
    // 0x354ab0: 0x10000012  b           . + 4 + (0x12 << 2)
label_354ab4:
    if (ctx->pc == 0x354AB4u) {
        ctx->pc = 0x354AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354AB0u;
        // 0x354ab4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354AB8u;
        goto label_354ab8;
    }
    ctx->pc = 0x354AB0u;
    {
        const bool branch_taken_0x354ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354AB0u;
        // 0x354ab4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354ab0) {
            ctx->pc = 0x354AFCu;
            goto label_354afc;
        }
    }
    ctx->pc = 0x354AB8u;
label_354ab8:
    // 0x354ab8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x354ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_354abc:
    // 0x354abc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x354abcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_354ac0:
    // 0x354ac0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x354ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_354ac4:
    // 0x354ac4: 0x60f809  jalr        $v1
label_354ac8:
    if (ctx->pc == 0x354AC8u) {
        ctx->pc = 0x354AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354AC4u;
        // 0x354ac8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354ACCu;
        goto label_354acc;
    }
    ctx->pc = 0x354AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x354ACCu);
        ctx->pc = 0x354AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354AC4u;
        // 0x354ac8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354AC4u, 0x354ACCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354ACCu;
label_354acc:
    // 0x354acc: 0x10000011  b           . + 4 + (0x11 << 2)
label_354ad0:
    if (ctx->pc == 0x354AD0u) {
        ctx->pc = 0x354AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354ACCu;
        // 0x354ad0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354AD4u;
        goto label_354ad4;
    }
    ctx->pc = 0x354ACCu;
    {
        const bool branch_taken_0x354acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354ACCu;
        // 0x354ad0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354acc) {
            ctx->pc = 0x354B14u;
            goto label_354b14;
        }
    }
    ctx->pc = 0x354AD4u;
label_354ad4:
    // 0x354ad4: 0x8e270018  lw          $a3, 0x18($s1)
    ctx->pc = 0x354ad4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_354ad8:
    // 0x354ad8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x354ad8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354adc:
    // 0x354adc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x354adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_354ae0:
    // 0x354ae0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x354ae0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_354ae4:
    // 0x354ae4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x354ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_354ae8:
    // 0x354ae8: 0x60f809  jalr        $v1
label_354aec:
    if (ctx->pc == 0x354AECu) {
        ctx->pc = 0x354AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354AE8u;
        // 0x354aec: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354AF0u;
        goto label_354af0;
    }
    ctx->pc = 0x354AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x354AF0u);
        ctx->pc = 0x354AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354AE8u;
        // 0x354aec: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354AE8u, 0x354AF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354AF0u;
label_354af0:
    // 0x354af0: 0x10000008  b           . + 4 + (0x8 << 2)
label_354af4:
    if (ctx->pc == 0x354AF4u) {
        ctx->pc = 0x354AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354AF0u;
        // 0x354af4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354AF8u;
        goto label_354af8;
    }
    ctx->pc = 0x354AF0u;
    {
        const bool branch_taken_0x354af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354AF0u;
        // 0x354af4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354af0) {
            ctx->pc = 0x354B14u;
            goto label_354b14;
        }
    }
    ctx->pc = 0x354AF8u;
label_354af8:
    // 0x354af8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x354af8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354afc:
    // 0x354afc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x354afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_354b00:
    // 0x354b00: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x354b00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_354b04:
    // 0x354b04: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x354b04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_354b08:
    // 0x354b08: 0x60f809  jalr        $v1
label_354b0c:
    if (ctx->pc == 0x354B0Cu) {
        ctx->pc = 0x354B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354B08u;
        // 0x354b0c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354B10u;
        goto label_354b10;
    }
    ctx->pc = 0x354B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x354B10u);
        ctx->pc = 0x354B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354B08u;
        // 0x354b0c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354B08u, 0x354B10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354B10u;
label_354b10:
    // 0x354b10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x354b10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_354b14:
    // 0x354b14: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x354b14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354b18:
    // 0x354b18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x354b18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_354b1c:
    // 0x354b1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x354b1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_354b20:
    // 0x354b20: 0x3e00008  jr          $ra
label_354b24:
    if (ctx->pc == 0x354B24u) {
        ctx->pc = 0x354B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354B20u;
        // 0x354b24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354B28u;
        goto label_fallthrough_0x354b20;
    }
    ctx->pc = 0x354B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x354B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354B20u;
        // 0x354b24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x354b20:
    ctx->pc = 0x354B28u;
}
