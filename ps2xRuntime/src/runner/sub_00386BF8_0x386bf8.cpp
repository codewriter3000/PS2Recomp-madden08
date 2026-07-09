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

// Function: sub_00386BF8
// Address: 0x386bf8 - 0x386d18
void sub_00386BF8_0x386bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00386BF8_0x386bf8");
#endif

    switch (ctx->pc) {
        case 0x386bf8u: goto label_386bf8;
        case 0x386bfcu: goto label_386bfc;
        case 0x386c00u: goto label_386c00;
        case 0x386c04u: goto label_386c04;
        case 0x386c08u: goto label_386c08;
        case 0x386c0cu: goto label_386c0c;
        case 0x386c10u: goto label_386c10;
        case 0x386c14u: goto label_386c14;
        case 0x386c18u: goto label_386c18;
        case 0x386c1cu: goto label_386c1c;
        case 0x386c20u: goto label_386c20;
        case 0x386c24u: goto label_386c24;
        case 0x386c28u: goto label_386c28;
        case 0x386c2cu: goto label_386c2c;
        case 0x386c30u: goto label_386c30;
        case 0x386c34u: goto label_386c34;
        case 0x386c38u: goto label_386c38;
        case 0x386c3cu: goto label_386c3c;
        case 0x386c40u: goto label_386c40;
        case 0x386c44u: goto label_386c44;
        case 0x386c48u: goto label_386c48;
        case 0x386c4cu: goto label_386c4c;
        case 0x386c50u: goto label_386c50;
        case 0x386c54u: goto label_386c54;
        case 0x386c58u: goto label_386c58;
        case 0x386c5cu: goto label_386c5c;
        case 0x386c60u: goto label_386c60;
        case 0x386c64u: goto label_386c64;
        case 0x386c68u: goto label_386c68;
        case 0x386c6cu: goto label_386c6c;
        case 0x386c70u: goto label_386c70;
        case 0x386c74u: goto label_386c74;
        case 0x386c78u: goto label_386c78;
        case 0x386c7cu: goto label_386c7c;
        case 0x386c80u: goto label_386c80;
        case 0x386c84u: goto label_386c84;
        case 0x386c88u: goto label_386c88;
        case 0x386c8cu: goto label_386c8c;
        case 0x386c90u: goto label_386c90;
        case 0x386c94u: goto label_386c94;
        case 0x386c98u: goto label_386c98;
        case 0x386c9cu: goto label_386c9c;
        case 0x386ca0u: goto label_386ca0;
        case 0x386ca4u: goto label_386ca4;
        case 0x386ca8u: goto label_386ca8;
        case 0x386cacu: goto label_386cac;
        case 0x386cb0u: goto label_386cb0;
        case 0x386cb4u: goto label_386cb4;
        case 0x386cb8u: goto label_386cb8;
        case 0x386cbcu: goto label_386cbc;
        case 0x386cc0u: goto label_386cc0;
        case 0x386cc4u: goto label_386cc4;
        case 0x386cc8u: goto label_386cc8;
        case 0x386cccu: goto label_386ccc;
        case 0x386cd0u: goto label_386cd0;
        case 0x386cd4u: goto label_386cd4;
        case 0x386cd8u: goto label_386cd8;
        case 0x386cdcu: goto label_386cdc;
        case 0x386ce0u: goto label_386ce0;
        case 0x386ce4u: goto label_386ce4;
        case 0x386ce8u: goto label_386ce8;
        case 0x386cecu: goto label_386cec;
        case 0x386cf0u: goto label_386cf0;
        case 0x386cf4u: goto label_386cf4;
        case 0x386cf8u: goto label_386cf8;
        case 0x386cfcu: goto label_386cfc;
        case 0x386d00u: goto label_386d00;
        case 0x386d04u: goto label_386d04;
        case 0x386d08u: goto label_386d08;
        case 0x386d0cu: goto label_386d0c;
        case 0x386d10u: goto label_386d10;
        case 0x386d14u: goto label_386d14;
        default: break;
    }

    ctx->pc = 0x386bf8u;

label_386bf8:
    // 0x386bf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x386bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_386bfc:
    // 0x386bfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x386bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_386c00:
    // 0x386c00: 0x8c87001c  lw          $a3, 0x1C($a0)
    ctx->pc = 0x386c00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_386c04:
    // 0x386c04: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x386c04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_386c08:
    // 0x386c08: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x386c08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_386c0c:
    // 0x386c0c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x386c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_386c10:
    // 0x386c10: 0x40f809  jalr        $v0
label_386c14:
    if (ctx->pc == 0x386C14u) {
        ctx->pc = 0x386C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386C10u;
        // 0x386c14: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386C18u;
        goto label_386c18;
    }
    ctx->pc = 0x386C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x386C18u);
        ctx->pc = 0x386C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386C10u;
        // 0x386c14: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386C10u, 0x386C18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386C18u;
label_386c18:
    // 0x386c18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x386c18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_386c1c:
    // 0x386c1c: 0x3e00008  jr          $ra
label_386c20:
    if (ctx->pc == 0x386C20u) {
        ctx->pc = 0x386C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386C1Cu;
        // 0x386c20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386C24u;
        goto label_386c24;
    }
    ctx->pc = 0x386C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386C1Cu;
        // 0x386c20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x386C24u;
label_386c24:
    // 0x386c24: 0x0  nop
    ctx->pc = 0x386c24u;
    // NOP
label_386c28:
    // 0x386c28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x386c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_386c2c:
    // 0x386c2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x386c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_386c30:
    // 0x386c30: 0x8c86001c  lw          $a2, 0x1C($a0)
    ctx->pc = 0x386c30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_386c34:
    // 0x386c34: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x386c34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_386c38:
    // 0x386c38: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x386c38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_386c3c:
    // 0x386c3c: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x386c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_386c40:
    // 0x386c40: 0x40f809  jalr        $v0
label_386c44:
    if (ctx->pc == 0x386C44u) {
        ctx->pc = 0x386C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386C40u;
        // 0x386c44: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386C48u;
        goto label_386c48;
    }
    ctx->pc = 0x386C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x386C48u);
        ctx->pc = 0x386C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386C40u;
        // 0x386c44: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386C40u, 0x386C48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386C48u;
label_386c48:
    // 0x386c48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x386c48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_386c4c:
    // 0x386c4c: 0x3e00008  jr          $ra
label_386c50:
    if (ctx->pc == 0x386C50u) {
        ctx->pc = 0x386C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386C4Cu;
        // 0x386c50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386C54u;
        goto label_386c54;
    }
    ctx->pc = 0x386C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386C4Cu;
        // 0x386c50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x386C54u;
label_386c54:
    // 0x386c54: 0x0  nop
    ctx->pc = 0x386c54u;
    // NOP
label_386c58:
    // 0x386c58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x386c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_386c5c:
    // 0x386c5c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x386c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_386c60:
    // 0x386c60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x386c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_386c64:
    // 0x386c64: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x386c64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_386c68:
    // 0x386c68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x386c68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_386c6c:
    // 0x386c6c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x386c6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_386c70:
    // 0x386c70: 0x8c89001c  lw          $t1, 0x1C($a0)
    ctx->pc = 0x386c70u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_386c74:
    // 0x386c74: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x386c74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_386c78:
    // 0x386c78: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x386c78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_386c7c:
    // 0x386c7c: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x386c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_386c80:
    // 0x386c80: 0x40f809  jalr        $v0
label_386c84:
    if (ctx->pc == 0x386C84u) {
        ctx->pc = 0x386C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386C80u;
        // 0x386c84: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386C88u;
        goto label_386c88;
    }
    ctx->pc = 0x386C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x386C88u);
        ctx->pc = 0x386C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386C80u;
        // 0x386c84: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386C80u, 0x386C88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386C88u;
label_386c88:
    // 0x386c88: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x386c88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_386c8c:
    // 0x386c8c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x386c8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_386c90:
    // 0x386c90: 0xc117104  jal         func_45C410
label_386c94:
    if (ctx->pc == 0x386C94u) {
        ctx->pc = 0x386C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386C90u;
        // 0x386c94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386C98u;
        goto label_386c98;
    }
    ctx->pc = 0x386C90u;
    SET_GPR_U32(ctx, 31, 0x386C98u);
    ctx->pc = 0x386C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386C90u;
    // 0x386c94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x386C90u, 0x386C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386C98u;
label_386c98:
    // 0x386c98: 0xc1eb99e  jal         func_7AE678
label_386c9c:
    if (ctx->pc == 0x386C9Cu) {
        ctx->pc = 0x386C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386C98u;
        // 0x386c9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386CA0u;
        goto label_386ca0;
    }
    ctx->pc = 0x386C98u;
    SET_GPR_U32(ctx, 31, 0x386CA0u);
    ctx->pc = 0x386C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386C98u;
    // 0x386c9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x386C98u, 0x386CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386CA0u;
label_386ca0:
    // 0x386ca0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x386ca0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_386ca4:
    // 0x386ca4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x386ca4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_386ca8:
    // 0x386ca8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x386ca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_386cac:
    // 0x386cac: 0x3e00008  jr          $ra
label_386cb0:
    if (ctx->pc == 0x386CB0u) {
        ctx->pc = 0x386CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386CACu;
        // 0x386cb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386CB4u;
        goto label_386cb4;
    }
    ctx->pc = 0x386CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386CACu;
        // 0x386cb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x386CB4u;
label_386cb4:
    // 0x386cb4: 0x0  nop
    ctx->pc = 0x386cb4u;
    // NOP
label_386cb8:
    // 0x386cb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x386cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_386cbc:
    // 0x386cbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x386cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_386cc0:
    // 0x386cc0: 0x8c88001c  lw          $t0, 0x1C($a0)
    ctx->pc = 0x386cc0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_386cc4:
    // 0x386cc4: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x386cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_386cc8:
    // 0x386cc8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x386cc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_386ccc:
    // 0x386ccc: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x386cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_386cd0:
    // 0x386cd0: 0x40f809  jalr        $v0
label_386cd4:
    if (ctx->pc == 0x386CD4u) {
        ctx->pc = 0x386CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386CD0u;
        // 0x386cd4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386CD8u;
        goto label_386cd8;
    }
    ctx->pc = 0x386CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x386CD8u);
        ctx->pc = 0x386CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386CD0u;
        // 0x386cd4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386CD0u, 0x386CD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386CD8u;
label_386cd8:
    // 0x386cd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x386cd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_386cdc:
    // 0x386cdc: 0x3e00008  jr          $ra
label_386ce0:
    if (ctx->pc == 0x386CE0u) {
        ctx->pc = 0x386CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386CDCu;
        // 0x386ce0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386CE4u;
        goto label_386ce4;
    }
    ctx->pc = 0x386CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386CDCu;
        // 0x386ce0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x386CE4u;
label_386ce4:
    // 0x386ce4: 0x0  nop
    ctx->pc = 0x386ce4u;
    // NOP
label_386ce8:
    // 0x386ce8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x386ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_386cec:
    // 0x386cec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x386cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_386cf0:
    // 0x386cf0: 0x8c87001c  lw          $a3, 0x1C($a0)
    ctx->pc = 0x386cf0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_386cf4:
    // 0x386cf4: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x386cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_386cf8:
    // 0x386cf8: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x386cf8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_386cfc:
    // 0x386cfc: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x386cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_386d00:
    // 0x386d00: 0x40f809  jalr        $v0
label_386d04:
    if (ctx->pc == 0x386D04u) {
        ctx->pc = 0x386D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386D00u;
        // 0x386d04: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386D08u;
        goto label_386d08;
    }
    ctx->pc = 0x386D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x386D08u);
        ctx->pc = 0x386D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386D00u;
        // 0x386d04: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386D00u, 0x386D08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386D08u;
label_386d08:
    // 0x386d08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x386d08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_386d0c:
    // 0x386d0c: 0x3e00008  jr          $ra
label_386d10:
    if (ctx->pc == 0x386D10u) {
        ctx->pc = 0x386D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386D0Cu;
        // 0x386d10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386D14u;
        goto label_386d14;
    }
    ctx->pc = 0x386D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386D0Cu;
        // 0x386d10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x386D14u;
label_386d14:
    // 0x386d14: 0x0  nop
    ctx->pc = 0x386d14u;
    // NOP
}
