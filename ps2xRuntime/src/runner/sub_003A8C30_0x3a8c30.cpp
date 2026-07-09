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

// Function: sub_003A8C30
// Address: 0x3a8c30 - 0x3a8d38
void sub_003A8C30_0x3a8c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A8C30_0x3a8c30");
#endif

    switch (ctx->pc) {
        case 0x3a8c30u: goto label_3a8c30;
        case 0x3a8c34u: goto label_3a8c34;
        case 0x3a8c38u: goto label_3a8c38;
        case 0x3a8c3cu: goto label_3a8c3c;
        case 0x3a8c40u: goto label_3a8c40;
        case 0x3a8c44u: goto label_3a8c44;
        case 0x3a8c48u: goto label_3a8c48;
        case 0x3a8c4cu: goto label_3a8c4c;
        case 0x3a8c50u: goto label_3a8c50;
        case 0x3a8c54u: goto label_3a8c54;
        case 0x3a8c58u: goto label_3a8c58;
        case 0x3a8c5cu: goto label_3a8c5c;
        case 0x3a8c60u: goto label_3a8c60;
        case 0x3a8c64u: goto label_3a8c64;
        case 0x3a8c68u: goto label_3a8c68;
        case 0x3a8c6cu: goto label_3a8c6c;
        case 0x3a8c70u: goto label_3a8c70;
        case 0x3a8c74u: goto label_3a8c74;
        case 0x3a8c78u: goto label_3a8c78;
        case 0x3a8c7cu: goto label_3a8c7c;
        case 0x3a8c80u: goto label_3a8c80;
        case 0x3a8c84u: goto label_3a8c84;
        case 0x3a8c88u: goto label_3a8c88;
        case 0x3a8c8cu: goto label_3a8c8c;
        case 0x3a8c90u: goto label_3a8c90;
        case 0x3a8c94u: goto label_3a8c94;
        case 0x3a8c98u: goto label_3a8c98;
        case 0x3a8c9cu: goto label_3a8c9c;
        case 0x3a8ca0u: goto label_3a8ca0;
        case 0x3a8ca4u: goto label_3a8ca4;
        case 0x3a8ca8u: goto label_3a8ca8;
        case 0x3a8cacu: goto label_3a8cac;
        case 0x3a8cb0u: goto label_3a8cb0;
        case 0x3a8cb4u: goto label_3a8cb4;
        case 0x3a8cb8u: goto label_3a8cb8;
        case 0x3a8cbcu: goto label_3a8cbc;
        case 0x3a8cc0u: goto label_3a8cc0;
        case 0x3a8cc4u: goto label_3a8cc4;
        case 0x3a8cc8u: goto label_3a8cc8;
        case 0x3a8cccu: goto label_3a8ccc;
        case 0x3a8cd0u: goto label_3a8cd0;
        case 0x3a8cd4u: goto label_3a8cd4;
        case 0x3a8cd8u: goto label_3a8cd8;
        case 0x3a8cdcu: goto label_3a8cdc;
        case 0x3a8ce0u: goto label_3a8ce0;
        case 0x3a8ce4u: goto label_3a8ce4;
        case 0x3a8ce8u: goto label_3a8ce8;
        case 0x3a8cecu: goto label_3a8cec;
        case 0x3a8cf0u: goto label_3a8cf0;
        case 0x3a8cf4u: goto label_3a8cf4;
        case 0x3a8cf8u: goto label_3a8cf8;
        case 0x3a8cfcu: goto label_3a8cfc;
        case 0x3a8d00u: goto label_3a8d00;
        case 0x3a8d04u: goto label_3a8d04;
        case 0x3a8d08u: goto label_3a8d08;
        case 0x3a8d0cu: goto label_3a8d0c;
        case 0x3a8d10u: goto label_3a8d10;
        case 0x3a8d14u: goto label_3a8d14;
        case 0x3a8d18u: goto label_3a8d18;
        case 0x3a8d1cu: goto label_3a8d1c;
        case 0x3a8d20u: goto label_3a8d20;
        case 0x3a8d24u: goto label_3a8d24;
        case 0x3a8d28u: goto label_3a8d28;
        case 0x3a8d2cu: goto label_3a8d2c;
        case 0x3a8d30u: goto label_3a8d30;
        case 0x3a8d34u: goto label_3a8d34;
        default: break;
    }

    ctx->pc = 0x3a8c30u;

label_3a8c30:
    // 0x3a8c30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a8c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a8c34:
    // 0x3a8c34: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a8c34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3a8c38:
    // 0x3a8c38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a8c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a8c3c:
    // 0x3a8c3c: 0x24420438  addiu       $v0, $v0, 0x438
    ctx->pc = 0x3a8c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1080));
label_3a8c40:
    // 0x3a8c40: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3a8c40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_3a8c44:
    // 0x3a8c44: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3a8c48:
    if (ctx->pc == 0x3A8C48u) {
        ctx->pc = 0x3A8C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8C44u;
        // 0x3a8c48: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8C4Cu;
        goto label_3a8c4c;
    }
    ctx->pc = 0x3A8C44u;
    {
        const bool branch_taken_0x3a8c44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A8C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8C44u;
        // 0x3a8c48: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a8c44) {
            ctx->pc = 0x3A8C54u;
            goto label_3a8c54;
        }
    }
    ctx->pc = 0x3A8C4Cu;
label_3a8c4c:
    // 0x3a8c4c: 0xc1f203e  jal         func_7C80F8
label_3a8c50:
    if (ctx->pc == 0x3A8C50u) {
        ctx->pc = 0x3A8C54u;
        goto label_3a8c54;
    }
    ctx->pc = 0x3A8C4Cu;
    SET_GPR_U32(ctx, 31, 0x3A8C54u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A8C4Cu, 0x3A8C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8C54u;
label_3a8c54:
    // 0x3a8c54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a8c54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a8c58:
    // 0x3a8c58: 0x3e00008  jr          $ra
label_3a8c5c:
    if (ctx->pc == 0x3A8C5Cu) {
        ctx->pc = 0x3A8C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8C58u;
        // 0x3a8c5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8C60u;
        goto label_3a8c60;
    }
    ctx->pc = 0x3A8C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A8C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8C58u;
        // 0x3a8c5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A8C60u;
label_3a8c60:
    // 0x3a8c60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a8c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a8c64:
    // 0x3a8c64: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a8c64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3a8c68:
    // 0x3a8c68: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a8c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a8c6c:
    // 0x3a8c6c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3a8c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3a8c70:
    // 0x3a8c70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a8c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a8c74:
    // 0x3a8c74: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3a8c74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_3a8c78:
    // 0x3a8c78: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x3a8c78u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_3a8c7c:
    // 0x3a8c7c: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x3a8c7cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
label_3a8c80:
    // 0x3a8c80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a8c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a8c84:
    // 0x3a8c84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a8c84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a8c88:
    // 0x3a8c88: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a8c88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3a8c8c:
    // 0x3a8c8c: 0x244205d0  addiu       $v0, $v0, 0x5D0
    ctx->pc = 0x3a8c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1488));
label_3a8c90:
    // 0x3a8c90: 0x24630580  addiu       $v1, $v1, 0x580
    ctx->pc = 0x3a8c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1408));
label_3a8c94:
    // 0x3a8c94: 0x24c60558  addiu       $a2, $a2, 0x558
    ctx->pc = 0x3a8c94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1368));
label_3a8c98:
    // 0x3a8c98: 0x24e70530  addiu       $a3, $a3, 0x530
    ctx->pc = 0x3a8c98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1328));
label_3a8c9c:
    // 0x3a8c9c: 0x25080620  addiu       $t0, $t0, 0x620
    ctx->pc = 0x3a8c9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1568));
label_3a8ca0:
    // 0x3a8ca0: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x3a8ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
label_3a8ca4:
    // 0x3a8ca4: 0xae23001c  sw          $v1, 0x1C($s1)
    ctx->pc = 0x3a8ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
label_3a8ca8:
    // 0x3a8ca8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a8ca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a8cac:
    // 0x3a8cac: 0xae260020  sw          $a2, 0x20($s1)
    ctx->pc = 0x3a8cacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 6));
label_3a8cb0:
    // 0x3a8cb0: 0xae270024  sw          $a3, 0x24($s1)
    ctx->pc = 0x3a8cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 7));
label_3a8cb4:
    // 0x3a8cb4: 0xc0e3898  jal         func_38E260
label_3a8cb8:
    if (ctx->pc == 0x3A8CB8u) {
        ctx->pc = 0x3A8CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8CB4u;
        // 0x3a8cb8: 0xae280004  sw          $t0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8CBCu;
        goto label_3a8cbc;
    }
    ctx->pc = 0x3A8CB4u;
    SET_GPR_U32(ctx, 31, 0x3A8CBCu);
    ctx->pc = 0x3A8CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8CB4u;
    // 0x3a8cb8: 0xae280004  sw          $t0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E260u, 0x3A8CB4u, 0x3A8CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8CBCu;
label_3a8cbc:
    // 0x3a8cbc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a8cbcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3a8cc0:
    // 0x3a8cc0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3a8cc4:
    if (ctx->pc == 0x3A8CC4u) {
        ctx->pc = 0x3A8CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8CC0u;
        // 0x3a8cc4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8CC8u;
        goto label_3a8cc8;
    }
    ctx->pc = 0x3A8CC0u;
    {
        const bool branch_taken_0x3a8cc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A8CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8CC0u;
        // 0x3a8cc4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a8cc0) {
            ctx->pc = 0x3A8CD4u;
            goto label_3a8cd4;
        }
    }
    ctx->pc = 0x3A8CC8u;
label_3a8cc8:
    // 0x3a8cc8: 0xc115cfa  jal         func_4573E8
label_3a8ccc:
    if (ctx->pc == 0x3A8CCCu) {
        ctx->pc = 0x3A8CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8CC8u;
        // 0x3a8ccc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8CD0u;
        goto label_3a8cd0;
    }
    ctx->pc = 0x3A8CC8u;
    SET_GPR_U32(ctx, 31, 0x3A8CD0u);
    ctx->pc = 0x3A8CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8CC8u;
    // 0x3a8ccc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3A8CC8u, 0x3A8CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8CD0u;
label_3a8cd0:
    // 0x3a8cd0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a8cd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a8cd4:
    // 0x3a8cd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a8cd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a8cd8:
    // 0x3a8cd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a8cd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a8cdc:
    // 0x3a8cdc: 0x3e00008  jr          $ra
label_3a8ce0:
    if (ctx->pc == 0x3A8CE0u) {
        ctx->pc = 0x3A8CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8CDCu;
        // 0x3a8ce0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8CE4u;
        goto label_3a8ce4;
    }
    ctx->pc = 0x3A8CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A8CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8CDCu;
        // 0x3a8ce0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A8CE4u;
label_3a8ce4:
    // 0x3a8ce4: 0x0  nop
    ctx->pc = 0x3a8ce4u;
    // NOP
label_3a8ce8:
    // 0x3a8ce8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a8ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a8cec:
    // 0x3a8cec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a8cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a8cf0:
    // 0x3a8cf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a8cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a8cf4:
    // 0x3a8cf4: 0xc115ad6  jal         func_456B58
label_3a8cf8:
    if (ctx->pc == 0x3A8CF8u) {
        ctx->pc = 0x3A8CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8CF4u;
        // 0x3a8cf8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8CFCu;
        goto label_3a8cfc;
    }
    ctx->pc = 0x3A8CF4u;
    SET_GPR_U32(ctx, 31, 0x3A8CFCu);
    ctx->pc = 0x3A8CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8CF4u;
    // 0x3a8cf8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A8CF4u, 0x3A8CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8CFCu;
label_3a8cfc:
    // 0x3a8cfc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a8cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a8d00:
    // 0x3a8d00: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3a8d00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3a8d04:
    // 0x3a8d04: 0x8c650044  lw          $a1, 0x44($v1)
    ctx->pc = 0x3a8d04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3a8d08:
    // 0x3a8d08: 0xa0f809  jalr        $a1
label_3a8d0c:
    if (ctx->pc == 0x3A8D0Cu) {
        ctx->pc = 0x3A8D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8D08u;
        // 0x3a8d0c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8D10u;
        goto label_3a8d10;
    }
    ctx->pc = 0x3A8D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A8D10u);
        ctx->pc = 0x3A8D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8D08u;
        // 0x3a8d0c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8D08u, 0x3A8D10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A8D10u;
label_3a8d10:
    // 0x3a8d10: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a8d10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a8d14:
    // 0x3a8d14: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a8d14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a8d18:
    // 0x3a8d18: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3a8d18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3a8d1c:
    // 0x3a8d1c: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x3a8d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3a8d20:
    // 0x3a8d20: 0xc0f809  jalr        $a2
label_3a8d24:
    if (ctx->pc == 0x3A8D24u) {
        ctx->pc = 0x3A8D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8D20u;
        // 0x3a8d24: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8D28u;
        goto label_3a8d28;
    }
    ctx->pc = 0x3A8D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3A8D28u);
        ctx->pc = 0x3A8D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8D20u;
        // 0x3a8d24: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8D20u, 0x3A8D28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A8D28u;
label_3a8d28:
    // 0x3a8d28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a8d28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a8d2c:
    // 0x3a8d2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a8d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a8d30:
    // 0x3a8d30: 0x3e00008  jr          $ra
label_3a8d34:
    if (ctx->pc == 0x3A8D34u) {
        ctx->pc = 0x3A8D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8D30u;
        // 0x3a8d34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8D38u;
        goto label_fallthrough_0x3a8d30;
    }
    ctx->pc = 0x3A8D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A8D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8D30u;
        // 0x3a8d34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a8d30:
    ctx->pc = 0x3A8D38u;
}
