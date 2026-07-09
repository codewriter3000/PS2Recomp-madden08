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

// Function: sub_003A7C08
// Address: 0x3a7c08 - 0x3a7db8
void sub_003A7C08_0x3a7c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A7C08_0x3a7c08");
#endif

    switch (ctx->pc) {
        case 0x3a7c08u: goto label_3a7c08;
        case 0x3a7c0cu: goto label_3a7c0c;
        case 0x3a7c10u: goto label_3a7c10;
        case 0x3a7c14u: goto label_3a7c14;
        case 0x3a7c18u: goto label_3a7c18;
        case 0x3a7c1cu: goto label_3a7c1c;
        case 0x3a7c20u: goto label_3a7c20;
        case 0x3a7c24u: goto label_3a7c24;
        case 0x3a7c28u: goto label_3a7c28;
        case 0x3a7c2cu: goto label_3a7c2c;
        case 0x3a7c30u: goto label_3a7c30;
        case 0x3a7c34u: goto label_3a7c34;
        case 0x3a7c38u: goto label_3a7c38;
        case 0x3a7c3cu: goto label_3a7c3c;
        case 0x3a7c40u: goto label_3a7c40;
        case 0x3a7c44u: goto label_3a7c44;
        case 0x3a7c48u: goto label_3a7c48;
        case 0x3a7c4cu: goto label_3a7c4c;
        case 0x3a7c50u: goto label_3a7c50;
        case 0x3a7c54u: goto label_3a7c54;
        case 0x3a7c58u: goto label_3a7c58;
        case 0x3a7c5cu: goto label_3a7c5c;
        case 0x3a7c60u: goto label_3a7c60;
        case 0x3a7c64u: goto label_3a7c64;
        case 0x3a7c68u: goto label_3a7c68;
        case 0x3a7c6cu: goto label_3a7c6c;
        case 0x3a7c70u: goto label_3a7c70;
        case 0x3a7c74u: goto label_3a7c74;
        case 0x3a7c78u: goto label_3a7c78;
        case 0x3a7c7cu: goto label_3a7c7c;
        case 0x3a7c80u: goto label_3a7c80;
        case 0x3a7c84u: goto label_3a7c84;
        case 0x3a7c88u: goto label_3a7c88;
        case 0x3a7c8cu: goto label_3a7c8c;
        case 0x3a7c90u: goto label_3a7c90;
        case 0x3a7c94u: goto label_3a7c94;
        case 0x3a7c98u: goto label_3a7c98;
        case 0x3a7c9cu: goto label_3a7c9c;
        case 0x3a7ca0u: goto label_3a7ca0;
        case 0x3a7ca4u: goto label_3a7ca4;
        case 0x3a7ca8u: goto label_3a7ca8;
        case 0x3a7cacu: goto label_3a7cac;
        case 0x3a7cb0u: goto label_3a7cb0;
        case 0x3a7cb4u: goto label_3a7cb4;
        case 0x3a7cb8u: goto label_3a7cb8;
        case 0x3a7cbcu: goto label_3a7cbc;
        case 0x3a7cc0u: goto label_3a7cc0;
        case 0x3a7cc4u: goto label_3a7cc4;
        case 0x3a7cc8u: goto label_3a7cc8;
        case 0x3a7cccu: goto label_3a7ccc;
        case 0x3a7cd0u: goto label_3a7cd0;
        case 0x3a7cd4u: goto label_3a7cd4;
        case 0x3a7cd8u: goto label_3a7cd8;
        case 0x3a7cdcu: goto label_3a7cdc;
        case 0x3a7ce0u: goto label_3a7ce0;
        case 0x3a7ce4u: goto label_3a7ce4;
        case 0x3a7ce8u: goto label_3a7ce8;
        case 0x3a7cecu: goto label_3a7cec;
        case 0x3a7cf0u: goto label_3a7cf0;
        case 0x3a7cf4u: goto label_3a7cf4;
        case 0x3a7cf8u: goto label_3a7cf8;
        case 0x3a7cfcu: goto label_3a7cfc;
        case 0x3a7d00u: goto label_3a7d00;
        case 0x3a7d04u: goto label_3a7d04;
        case 0x3a7d08u: goto label_3a7d08;
        case 0x3a7d0cu: goto label_3a7d0c;
        case 0x3a7d10u: goto label_3a7d10;
        case 0x3a7d14u: goto label_3a7d14;
        case 0x3a7d18u: goto label_3a7d18;
        case 0x3a7d1cu: goto label_3a7d1c;
        case 0x3a7d20u: goto label_3a7d20;
        case 0x3a7d24u: goto label_3a7d24;
        case 0x3a7d28u: goto label_3a7d28;
        case 0x3a7d2cu: goto label_3a7d2c;
        case 0x3a7d30u: goto label_3a7d30;
        case 0x3a7d34u: goto label_3a7d34;
        case 0x3a7d38u: goto label_3a7d38;
        case 0x3a7d3cu: goto label_3a7d3c;
        case 0x3a7d40u: goto label_3a7d40;
        case 0x3a7d44u: goto label_3a7d44;
        case 0x3a7d48u: goto label_3a7d48;
        case 0x3a7d4cu: goto label_3a7d4c;
        case 0x3a7d50u: goto label_3a7d50;
        case 0x3a7d54u: goto label_3a7d54;
        case 0x3a7d58u: goto label_3a7d58;
        case 0x3a7d5cu: goto label_3a7d5c;
        case 0x3a7d60u: goto label_3a7d60;
        case 0x3a7d64u: goto label_3a7d64;
        case 0x3a7d68u: goto label_3a7d68;
        case 0x3a7d6cu: goto label_3a7d6c;
        case 0x3a7d70u: goto label_3a7d70;
        case 0x3a7d74u: goto label_3a7d74;
        case 0x3a7d78u: goto label_3a7d78;
        case 0x3a7d7cu: goto label_3a7d7c;
        case 0x3a7d80u: goto label_3a7d80;
        case 0x3a7d84u: goto label_3a7d84;
        case 0x3a7d88u: goto label_3a7d88;
        case 0x3a7d8cu: goto label_3a7d8c;
        case 0x3a7d90u: goto label_3a7d90;
        case 0x3a7d94u: goto label_3a7d94;
        case 0x3a7d98u: goto label_3a7d98;
        case 0x3a7d9cu: goto label_3a7d9c;
        case 0x3a7da0u: goto label_3a7da0;
        case 0x3a7da4u: goto label_3a7da4;
        case 0x3a7da8u: goto label_3a7da8;
        case 0x3a7dacu: goto label_3a7dac;
        case 0x3a7db0u: goto label_3a7db0;
        case 0x3a7db4u: goto label_3a7db4;
        default: break;
    }

    ctx->pc = 0x3a7c08u;

label_3a7c08:
    // 0x3a7c08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a7c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a7c0c:
    // 0x3a7c0c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a7c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3a7c10:
    // 0x3a7c10: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a7c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a7c14:
    // 0x3a7c14: 0x2442fe98  addiu       $v0, $v0, -0x168
    ctx->pc = 0x3a7c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966936));
label_3a7c18:
    // 0x3a7c18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a7c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a7c1c:
    // 0x3a7c1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a7c1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a7c20:
    // 0x3a7c20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a7c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a7c24:
    // 0x3a7c24: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3a7c24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_3a7c28:
    // 0x3a7c28: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a7c28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a7c2c:
    // 0x3a7c2c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_3a7c30:
    if (ctx->pc == 0x3A7C30u) {
        ctx->pc = 0x3A7C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7C2Cu;
        // 0x3a7c30: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7C34u;
        goto label_3a7c34;
    }
    ctx->pc = 0x3A7C2Cu;
    {
        const bool branch_taken_0x3a7c2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A7C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7C2Cu;
        // 0x3a7c30: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7c2c) {
            ctx->pc = 0x3A7C3Cu;
            goto label_3a7c3c;
        }
    }
    ctx->pc = 0x3A7C34u;
label_3a7c34:
    // 0x3a7c34: 0xc0e7778  jal         func_39DDE0
label_3a7c38:
    if (ctx->pc == 0x3A7C38u) {
        ctx->pc = 0x3A7C3Cu;
        goto label_3a7c3c;
    }
    ctx->pc = 0x3A7C34u;
    SET_GPR_U32(ctx, 31, 0x3A7C3Cu);
    ctx->pc = 0x39DDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39DDE0u, 0x3A7C34u, 0x3A7C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7C3Cu;
label_3a7c3c:
    // 0x3a7c3c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a7c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3a7c40:
    // 0x3a7c40: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3a7c40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3a7c44:
    // 0x3a7c44: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3a7c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
label_3a7c48:
    // 0x3a7c48: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_3a7c4c:
    if (ctx->pc == 0x3A7C4Cu) {
        ctx->pc = 0x3A7C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7C48u;
        // 0x3a7c4c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7C50u;
        goto label_3a7c50;
    }
    ctx->pc = 0x3A7C48u;
    {
        const bool branch_taken_0x3a7c48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A7C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7C48u;
        // 0x3a7c4c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7c48) {
            ctx->pc = 0x3A7C58u;
            goto label_3a7c58;
        }
    }
    ctx->pc = 0x3A7C50u;
label_3a7c50:
    // 0x3a7c50: 0xc1f203e  jal         func_7C80F8
label_3a7c54:
    if (ctx->pc == 0x3A7C54u) {
        ctx->pc = 0x3A7C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7C50u;
        // 0x3a7c54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7C58u;
        goto label_3a7c58;
    }
    ctx->pc = 0x3A7C50u;
    SET_GPR_U32(ctx, 31, 0x3A7C58u);
    ctx->pc = 0x3A7C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7C50u;
    // 0x3a7c54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A7C50u, 0x3A7C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7C58u;
label_3a7c58:
    // 0x3a7c58: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a7c58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a7c5c:
    // 0x3a7c5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a7c5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a7c60:
    // 0x3a7c60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a7c60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a7c64:
    // 0x3a7c64: 0x3e00008  jr          $ra
label_3a7c68:
    if (ctx->pc == 0x3A7C68u) {
        ctx->pc = 0x3A7C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7C64u;
        // 0x3a7c68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7C6Cu;
        goto label_3a7c6c;
    }
    ctx->pc = 0x3A7C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A7C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7C64u;
        // 0x3a7c68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A7C6Cu;
label_3a7c6c:
    // 0x3a7c6c: 0x0  nop
    ctx->pc = 0x3a7c6cu;
    // NOP
label_3a7c70:
    // 0x3a7c70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a7c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a7c74:
    // 0x3a7c74: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a7c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a7c78:
    // 0x3a7c78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a7c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a7c7c:
    // 0x3a7c7c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3a7c7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3a7c80:
    // 0x3a7c80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a7c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a7c84:
    // 0x3a7c84: 0x8cb00014  lw          $s0, 0x14($a1)
    ctx->pc = 0x3a7c84u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_3a7c88:
    // 0x3a7c88: 0xc0e0a6e  jal         func_3829B8
label_3a7c8c:
    if (ctx->pc == 0x3A7C8Cu) {
        ctx->pc = 0x3A7C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7C88u;
        // 0x3a7c8c: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7C90u;
        goto label_3a7c90;
    }
    ctx->pc = 0x3A7C88u;
    SET_GPR_U32(ctx, 31, 0x3A7C90u);
    ctx->pc = 0x3A7C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7C88u;
    // 0x3a7c8c: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3829B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3829B8u, 0x3A7C88u, 0x3A7C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7C90u;
label_3a7c90:
    // 0x3a7c90: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a7c90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a7c94:
    // 0x3a7c94: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a7c94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a7c98:
    // 0x3a7c98: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3a7c98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a7c9c:
    // 0x3a7c9c: 0xa0f809  jalr        $a1
label_3a7ca0:
    if (ctx->pc == 0x3A7CA0u) {
        ctx->pc = 0x3A7CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7C9Cu;
        // 0x3a7ca0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7CA4u;
        goto label_3a7ca4;
    }
    ctx->pc = 0x3A7C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A7CA4u);
        ctx->pc = 0x3A7CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7C9Cu;
        // 0x3a7ca0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7C9Cu, 0x3A7CA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A7CA4u;
label_3a7ca4:
    // 0x3a7ca4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3a7ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a7ca8:
    // 0x3a7ca8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a7ca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a7cac:
    // 0x3a7cac: 0xc0e60b8  jal         func_3982E0
label_3a7cb0:
    if (ctx->pc == 0x3A7CB0u) {
        ctx->pc = 0x3A7CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7CACu;
        // 0x3a7cb0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7CB4u;
        goto label_3a7cb4;
    }
    ctx->pc = 0x3A7CACu;
    SET_GPR_U32(ctx, 31, 0x3A7CB4u);
    ctx->pc = 0x3A7CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7CACu;
    // 0x3a7cb0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3A7CACu, 0x3A7CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7CB4u;
label_3a7cb4:
    // 0x3a7cb4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a7cb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a7cb8:
    // 0x3a7cb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a7cb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a7cbc:
    // 0x3a7cbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a7cbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a7cc0:
    // 0x3a7cc0: 0x3e00008  jr          $ra
label_3a7cc4:
    if (ctx->pc == 0x3A7CC4u) {
        ctx->pc = 0x3A7CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7CC0u;
        // 0x3a7cc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7CC8u;
        goto label_3a7cc8;
    }
    ctx->pc = 0x3A7CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A7CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7CC0u;
        // 0x3a7cc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A7CC8u;
label_3a7cc8:
    // 0x3a7cc8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3a7cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3a7ccc:
    // 0x3a7ccc: 0x0  nop
    ctx->pc = 0x3a7cccu;
    // NOP
label_3a7cd0:
    // 0x3a7cd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a7cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a7cd4:
    // 0x3a7cd4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a7cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3a7cd8:
    // 0x3a7cd8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a7cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a7cdc:
    // 0x3a7cdc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3a7cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3a7ce0:
    // 0x3a7ce0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a7ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a7ce4:
    // 0x3a7ce4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a7ce4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3a7ce8:
    // 0x3a7ce8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a7ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a7cec:
    // 0x3a7cec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a7cecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a7cf0:
    // 0x3a7cf0: 0x2442feb8  addiu       $v0, $v0, -0x148
    ctx->pc = 0x3a7cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966968));
label_3a7cf4:
    // 0x3a7cf4: 0x2463f0e0  addiu       $v1, $v1, -0xF20
    ctx->pc = 0x3a7cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963424));
label_3a7cf8:
    // 0x3a7cf8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a7cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3a7cfc:
    // 0x3a7cfc: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x3a7cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
label_3a7d00:
    // 0x3a7d00: 0xc0e94a2  jal         func_3A5288
label_3a7d04:
    if (ctx->pc == 0x3A7D04u) {
        ctx->pc = 0x3A7D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7D00u;
        // 0x3a7d04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7D08u;
        goto label_3a7d08;
    }
    ctx->pc = 0x3A7D00u;
    SET_GPR_U32(ctx, 31, 0x3A7D08u);
    ctx->pc = 0x3A7D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7D00u;
    // 0x3a7d04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A7D00u, 0x3A7D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7D08u;
label_3a7d08:
    // 0x3a7d08: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a7d08u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3a7d0c:
    // 0x3a7d0c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_3a7d10:
    if (ctx->pc == 0x3A7D10u) {
        ctx->pc = 0x3A7D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7D0Cu;
        // 0x3a7d10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7D14u;
        goto label_3a7d14;
    }
    ctx->pc = 0x3A7D0Cu;
    {
        const bool branch_taken_0x3a7d0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A7D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7D0Cu;
        // 0x3a7d10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7d0c) {
            ctx->pc = 0x3A7D1Cu;
            goto label_3a7d1c;
        }
    }
    ctx->pc = 0x3A7D14u;
label_3a7d14:
    // 0x3a7d14: 0xc0b615a  jal         func_2D8568
label_3a7d18:
    if (ctx->pc == 0x3A7D18u) {
        ctx->pc = 0x3A7D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7D14u;
        // 0x3a7d18: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7D1Cu;
        goto label_3a7d1c;
    }
    ctx->pc = 0x3A7D14u;
    SET_GPR_U32(ctx, 31, 0x3A7D1Cu);
    ctx->pc = 0x3A7D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7D14u;
    // 0x3a7d18: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A7D14u, 0x3A7D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7D1Cu;
label_3a7d1c:
    // 0x3a7d1c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a7d1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a7d20:
    // 0x3a7d20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a7d20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a7d24:
    // 0x3a7d24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a7d24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a7d28:
    // 0x3a7d28: 0x3e00008  jr          $ra
label_3a7d2c:
    if (ctx->pc == 0x3A7D2Cu) {
        ctx->pc = 0x3A7D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7D28u;
        // 0x3a7d2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7D30u;
        goto label_3a7d30;
    }
    ctx->pc = 0x3A7D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A7D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7D28u;
        // 0x3a7d2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A7D30u;
label_3a7d30:
    // 0x3a7d30: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3a7d30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3a7d34:
    // 0x3a7d34: 0x3e00008  jr          $ra
label_3a7d38:
    if (ctx->pc == 0x3A7D38u) {
        ctx->pc = 0x3A7D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7D34u;
        // 0x3a7d38: 0x24424128  addiu       $v0, $v0, 0x4128 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16680));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7D3Cu;
        goto label_3a7d3c;
    }
    ctx->pc = 0x3A7D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A7D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7D34u;
        // 0x3a7d38: 0x24424128  addiu       $v0, $v0, 0x4128 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16680));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A7D3Cu;
label_3a7d3c:
    // 0x3a7d3c: 0x0  nop
    ctx->pc = 0x3a7d3cu;
    // NOP
label_3a7d40:
    // 0x3a7d40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a7d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a7d44:
    // 0x3a7d44: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a7d44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3a7d48:
    // 0x3a7d48: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a7d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a7d4c:
    // 0x3a7d4c: 0x2442ff50  addiu       $v0, $v0, -0xB0
    ctx->pc = 0x3a7d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967120));
label_3a7d50:
    // 0x3a7d50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a7d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a7d54:
    // 0x3a7d54: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a7d54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3a7d58:
    // 0x3a7d58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a7d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a7d5c:
    // 0x3a7d5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a7d5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a7d60:
    // 0x3a7d60: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a7d60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3a7d64:
    // 0x3a7d64: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a7d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3a7d68:
    // 0x3a7d68: 0xc0e9f74  jal         func_3A7DD0
label_3a7d6c:
    if (ctx->pc == 0x3A7D6Cu) {
        ctx->pc = 0x3A7D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7D68u;
        // 0x3a7d6c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7D70u;
        goto label_3a7d70;
    }
    ctx->pc = 0x3A7D68u;
    SET_GPR_U32(ctx, 31, 0x3A7D70u);
    ctx->pc = 0x3A7D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7D68u;
    // 0x3a7d6c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A7DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A7DD0u, 0x3A7D68u, 0x3A7D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7D70u;
label_3a7d70:
    // 0x3a7d70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a7d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a7d74:
    // 0x3a7d74: 0xc0e94a2  jal         func_3A5288
label_3a7d78:
    if (ctx->pc == 0x3A7D78u) {
        ctx->pc = 0x3A7D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7D74u;
        // 0x3a7d78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7D7Cu;
        goto label_3a7d7c;
    }
    ctx->pc = 0x3A7D74u;
    SET_GPR_U32(ctx, 31, 0x3A7D7Cu);
    ctx->pc = 0x3A7D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7D74u;
    // 0x3a7d78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A7D74u, 0x3A7D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7D7Cu;
label_3a7d7c:
    // 0x3a7d7c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a7d7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3a7d80:
    // 0x3a7d80: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_3a7d84:
    if (ctx->pc == 0x3A7D84u) {
        ctx->pc = 0x3A7D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7D80u;
        // 0x3a7d84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7D88u;
        goto label_3a7d88;
    }
    ctx->pc = 0x3A7D80u;
    {
        const bool branch_taken_0x3a7d80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A7D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7D80u;
        // 0x3a7d84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7d80) {
            ctx->pc = 0x3A7D90u;
            goto label_3a7d90;
        }
    }
    ctx->pc = 0x3A7D88u;
label_3a7d88:
    // 0x3a7d88: 0xc0b615a  jal         func_2D8568
label_3a7d8c:
    if (ctx->pc == 0x3A7D8Cu) {
        ctx->pc = 0x3A7D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7D88u;
        // 0x3a7d8c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7D90u;
        goto label_3a7d90;
    }
    ctx->pc = 0x3A7D88u;
    SET_GPR_U32(ctx, 31, 0x3A7D90u);
    ctx->pc = 0x3A7D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7D88u;
    // 0x3a7d8c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A7D88u, 0x3A7D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7D90u;
label_3a7d90:
    // 0x3a7d90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a7d90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a7d94:
    // 0x3a7d94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a7d94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a7d98:
    // 0x3a7d98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a7d98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a7d9c:
    // 0x3a7d9c: 0x3e00008  jr          $ra
label_3a7da0:
    if (ctx->pc == 0x3A7DA0u) {
        ctx->pc = 0x3A7DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7D9Cu;
        // 0x3a7da0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7DA4u;
        goto label_3a7da4;
    }
    ctx->pc = 0x3A7D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A7DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7D9Cu;
        // 0x3a7da0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A7DA4u;
label_3a7da4:
    // 0x3a7da4: 0x0  nop
    ctx->pc = 0x3a7da4u;
    // NOP
label_3a7da8:
    // 0x3a7da8: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3a7da8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3a7dac:
    // 0x3a7dac: 0x3e00008  jr          $ra
label_3a7db0:
    if (ctx->pc == 0x3A7DB0u) {
        ctx->pc = 0x3A7DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7DACu;
        // 0x3a7db0: 0x24424200  addiu       $v0, $v0, 0x4200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16896));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7DB4u;
        goto label_3a7db4;
    }
    ctx->pc = 0x3A7DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A7DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7DACu;
        // 0x3a7db0: 0x24424200  addiu       $v0, $v0, 0x4200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16896));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A7DB4u;
label_3a7db4:
    // 0x3a7db4: 0x0  nop
    ctx->pc = 0x3a7db4u;
    // NOP
}
