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

// Function: sub_00326B10
// Address: 0x326b10 - 0x326c38
void sub_00326B10_0x326b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00326B10_0x326b10");
#endif

    switch (ctx->pc) {
        case 0x326b10u: goto label_326b10;
        case 0x326b14u: goto label_326b14;
        case 0x326b18u: goto label_326b18;
        case 0x326b1cu: goto label_326b1c;
        case 0x326b20u: goto label_326b20;
        case 0x326b24u: goto label_326b24;
        case 0x326b28u: goto label_326b28;
        case 0x326b2cu: goto label_326b2c;
        case 0x326b30u: goto label_326b30;
        case 0x326b34u: goto label_326b34;
        case 0x326b38u: goto label_326b38;
        case 0x326b3cu: goto label_326b3c;
        case 0x326b40u: goto label_326b40;
        case 0x326b44u: goto label_326b44;
        case 0x326b48u: goto label_326b48;
        case 0x326b4cu: goto label_326b4c;
        case 0x326b50u: goto label_326b50;
        case 0x326b54u: goto label_326b54;
        case 0x326b58u: goto label_326b58;
        case 0x326b5cu: goto label_326b5c;
        case 0x326b60u: goto label_326b60;
        case 0x326b64u: goto label_326b64;
        case 0x326b68u: goto label_326b68;
        case 0x326b6cu: goto label_326b6c;
        case 0x326b70u: goto label_326b70;
        case 0x326b74u: goto label_326b74;
        case 0x326b78u: goto label_326b78;
        case 0x326b7cu: goto label_326b7c;
        case 0x326b80u: goto label_326b80;
        case 0x326b84u: goto label_326b84;
        case 0x326b88u: goto label_326b88;
        case 0x326b8cu: goto label_326b8c;
        case 0x326b90u: goto label_326b90;
        case 0x326b94u: goto label_326b94;
        case 0x326b98u: goto label_326b98;
        case 0x326b9cu: goto label_326b9c;
        case 0x326ba0u: goto label_326ba0;
        case 0x326ba4u: goto label_326ba4;
        case 0x326ba8u: goto label_326ba8;
        case 0x326bacu: goto label_326bac;
        case 0x326bb0u: goto label_326bb0;
        case 0x326bb4u: goto label_326bb4;
        case 0x326bb8u: goto label_326bb8;
        case 0x326bbcu: goto label_326bbc;
        case 0x326bc0u: goto label_326bc0;
        case 0x326bc4u: goto label_326bc4;
        case 0x326bc8u: goto label_326bc8;
        case 0x326bccu: goto label_326bcc;
        case 0x326bd0u: goto label_326bd0;
        case 0x326bd4u: goto label_326bd4;
        case 0x326bd8u: goto label_326bd8;
        case 0x326bdcu: goto label_326bdc;
        case 0x326be0u: goto label_326be0;
        case 0x326be4u: goto label_326be4;
        case 0x326be8u: goto label_326be8;
        case 0x326becu: goto label_326bec;
        case 0x326bf0u: goto label_326bf0;
        case 0x326bf4u: goto label_326bf4;
        case 0x326bf8u: goto label_326bf8;
        case 0x326bfcu: goto label_326bfc;
        case 0x326c00u: goto label_326c00;
        case 0x326c04u: goto label_326c04;
        case 0x326c08u: goto label_326c08;
        case 0x326c0cu: goto label_326c0c;
        case 0x326c10u: goto label_326c10;
        case 0x326c14u: goto label_326c14;
        case 0x326c18u: goto label_326c18;
        case 0x326c1cu: goto label_326c1c;
        case 0x326c20u: goto label_326c20;
        case 0x326c24u: goto label_326c24;
        case 0x326c28u: goto label_326c28;
        case 0x326c2cu: goto label_326c2c;
        case 0x326c30u: goto label_326c30;
        case 0x326c34u: goto label_326c34;
        default: break;
    }

    ctx->pc = 0x326b10u;

label_326b10:
    // 0x326b10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x326b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_326b14:
    // 0x326b14: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x326b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_326b18:
    // 0x326b18: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x326b18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_326b1c:
    // 0x326b1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x326b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_326b20:
    // 0x326b20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x326b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_326b24:
    // 0x326b24: 0xc0ca318  jal         func_328C60
label_326b28:
    if (ctx->pc == 0x326B28u) {
        ctx->pc = 0x326B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326B24u;
        // 0x326b28: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326B2Cu;
        goto label_326b2c;
    }
    ctx->pc = 0x326B24u;
    SET_GPR_U32(ctx, 31, 0x326B2Cu);
    ctx->pc = 0x326B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326B24u;
    // 0x326b28: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x326B24u, 0x326B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326B2Cu;
label_326b2c:
    // 0x326b2c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x326b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_326b30:
    // 0x326b30: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x326b30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_326b34:
    // 0x326b34: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x326b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_326b38:
    // 0x326b38: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x326b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_326b3c:
    // 0x326b3c: 0xc0c447a  jal         func_3111E8
label_326b40:
    if (ctx->pc == 0x326B40u) {
        ctx->pc = 0x326B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326B3Cu;
        // 0x326b40: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326B44u;
        goto label_326b44;
    }
    ctx->pc = 0x326B3Cu;
    SET_GPR_U32(ctx, 31, 0x326B44u);
    ctx->pc = 0x326B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326B3Cu;
    // 0x326b40: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x326B3Cu, 0x326B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326B44u;
label_326b44:
    // 0x326b44: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x326b44u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_326b48:
    // 0x326b48: 0x2404feff  addiu       $a0, $zero, -0x101
    ctx->pc = 0x326b48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_326b4c:
    // 0x326b4c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x326b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_326b50:
    // 0x326b50: 0x2405fdff  addiu       $a1, $zero, -0x201
    ctx->pc = 0x326b50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_326b54:
    // 0x326b54: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x326b54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_326b58:
    // 0x326b58: 0x24427f20  addiu       $v0, $v0, 0x7F20
    ctx->pc = 0x326b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32544));
label_326b5c:
    // 0x326b5c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x326b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_326b60:
    // 0x326b60: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x326b60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_326b64:
    // 0x326b64: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x326b64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_326b68:
    // 0x326b68: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x326b68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_326b6c:
    // 0x326b6c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x326b6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_326b70:
    // 0x326b70: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x326b70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_326b74:
    // 0x326b74: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x326b74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_326b78:
    // 0x326b78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x326b78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_326b7c:
    // 0x326b7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x326b7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_326b80:
    // 0x326b80: 0x3e00008  jr          $ra
label_326b84:
    if (ctx->pc == 0x326B84u) {
        ctx->pc = 0x326B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326B80u;
        // 0x326b84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326B88u;
        goto label_326b88;
    }
    ctx->pc = 0x326B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x326B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326B80u;
        // 0x326b84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x326B88u;
label_326b88:
    // 0x326b88: 0x3e00008  jr          $ra
label_326b8c:
    if (ctx->pc == 0x326B8Cu) {
        ctx->pc = 0x326B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326B88u;
        // 0x326b8c: 0xac80001c  sw          $zero, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326B90u;
        goto label_326b90;
    }
    ctx->pc = 0x326B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x326B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326B88u;
        // 0x326b8c: 0xac80001c  sw          $zero, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326B88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x326B90u;
label_326b90:
    // 0x326b90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x326b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_326b94:
    // 0x326b94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x326b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_326b98:
    // 0x326b98: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x326b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_326b9c:
    // 0x326b9c: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x326b9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_326ba0:
    // 0x326ba0: 0x38420022  xori        $v0, $v0, 0x22
    ctx->pc = 0x326ba0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)34);
label_326ba4:
    // 0x326ba4: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
label_326ba8:
    if (ctx->pc == 0x326BA8u) {
        ctx->pc = 0x326BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326BA4u;
        // 0x326ba8: 0xc0482d  daddu       $t1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326BACu;
        goto label_326bac;
    }
    ctx->pc = 0x326BA4u;
    {
        const bool branch_taken_0x326ba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x326BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326BA4u;
        // 0x326ba8: 0xc0482d  daddu       $t1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326ba4) {
            ctx->pc = 0x326C24u;
            goto label_326c24;
        }
    }
    ctx->pc = 0x326BACu;
label_326bac:
    // 0x326bac: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x326bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_326bb0:
    // 0x326bb0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x326bb0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_326bb4:
    // 0x326bb4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x326bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_326bb8:
    // 0x326bb8: 0x3043003f  andi        $v1, $v0, 0x3F
    ctx->pc = 0x326bb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_326bbc:
    // 0x326bbc: 0x10640004  beq         $v1, $a0, . + 4 + (0x4 << 2)
label_326bc0:
    if (ctx->pc == 0x326BC0u) {
        ctx->pc = 0x326BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326BBCu;
        // 0x326bc0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326BC4u;
        goto label_326bc4;
    }
    ctx->pc = 0x326BBCu;
    {
        const bool branch_taken_0x326bbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x326BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326BBCu;
        // 0x326bc0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326bbc) {
            ctx->pc = 0x326BD0u;
            goto label_326bd0;
        }
    }
    ctx->pc = 0x326BC4u;
label_326bc4:
    // 0x326bc4: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x326bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_326bc8:
    // 0x326bc8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_326bcc:
    if (ctx->pc == 0x326BCCu) {
        ctx->pc = 0x326BD0u;
        goto label_326bd0;
    }
    ctx->pc = 0x326BC8u;
    {
        const bool branch_taken_0x326bc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x326bc8) {
            ctx->pc = 0x326BDCu;
            goto label_326bdc;
        }
    }
    ctx->pc = 0x326BD0u;
label_326bd0:
    // 0x326bd0: 0x30c28000  andi        $v0, $a2, 0x8000
    ctx->pc = 0x326bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32768);
label_326bd4:
    // 0x326bd4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x326bd4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_326bd8:
    // 0x326bd8: 0x82400b  movn        $t0, $a0, $v0
    ctx->pc = 0x326bd8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 4));
label_326bdc:
    // 0x326bdc: 0x11000011  beqz        $t0, . + 4 + (0x11 << 2)
label_326be0:
    if (ctx->pc == 0x326BE0u) {
        ctx->pc = 0x326BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326BDCu;
        // 0x326be0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326BE4u;
        goto label_326be4;
    }
    ctx->pc = 0x326BDCu;
    {
        const bool branch_taken_0x326bdc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x326BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326BDCu;
        // 0x326be0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326bdc) {
            ctx->pc = 0x326C24u;
            goto label_326c24;
        }
    }
    ctx->pc = 0x326BE4u;
label_326be4:
    // 0x326be4: 0x8ca5001c  lw          $a1, 0x1C($a1)
    ctx->pc = 0x326be4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
label_326be8:
    // 0x326be8: 0x30c6003f  andi        $a2, $a2, 0x3F
    ctx->pc = 0x326be8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
label_326bec:
    // 0x326bec: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x326becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_326bf0:
    // 0x326bf0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x326bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_326bf4:
    // 0x326bf4: 0x24490008  addiu       $t1, $v0, 0x8
    ctx->pc = 0x326bf4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_326bf8:
    // 0x326bf8: 0x84620028  lh          $v0, 0x28($v1)
    ctx->pc = 0x326bf8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_326bfc:
    // 0x326bfc: 0x24680028  addiu       $t0, $v1, 0x28
    ctx->pc = 0x326bfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
label_326c00:
    // 0x326c00: 0x10c40002  beq         $a2, $a0, . + 4 + (0x2 << 2)
label_326c04:
    if (ctx->pc == 0x326C04u) {
        ctx->pc = 0x326C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326C00u;
        // 0x326c04: 0xa21021  addu        $v0, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326C08u;
        goto label_326c08;
    }
    ctx->pc = 0x326C00u;
    {
        const bool branch_taken_0x326c00 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        ctx->pc = 0x326C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326C00u;
        // 0x326c04: 0xa21021  addu        $v0, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326c00) {
            ctx->pc = 0x326C0Cu;
            goto label_326c0c;
        }
    }
    ctx->pc = 0x326C08u;
label_326c08:
    // 0x326c08: 0x8ce7001c  lw          $a3, 0x1C($a3)
    ctx->pc = 0x326c08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
label_326c0c:
    // 0x326c0c: 0x8ce60008  lw          $a2, 0x8($a3)
    ctx->pc = 0x326c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_326c10:
    // 0x326c10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x326c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_326c14:
    // 0x326c14: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x326c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_326c18:
    // 0x326c18: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x326c18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_326c1c:
    // 0x326c1c: 0x40f809  jalr        $v0
label_326c20:
    if (ctx->pc == 0x326C20u) {
        ctx->pc = 0x326C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326C1Cu;
        // 0x326c20: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326C24u;
        goto label_326c24;
    }
    ctx->pc = 0x326C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x326C24u);
        ctx->pc = 0x326C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326C1Cu;
        // 0x326c20: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326C1Cu, 0x326C24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x326C24u;
label_326c24:
    // 0x326c24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x326c24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_326c28:
    // 0x326c28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x326c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_326c2c:
    // 0x326c2c: 0x3e00008  jr          $ra
label_326c30:
    if (ctx->pc == 0x326C30u) {
        ctx->pc = 0x326C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326C2Cu;
        // 0x326c30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326C34u;
        goto label_326c34;
    }
    ctx->pc = 0x326C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x326C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326C2Cu;
        // 0x326c30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326C2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x326C34u;
label_326c34:
    // 0x326c34: 0x0  nop
    ctx->pc = 0x326c34u;
    // NOP
}
