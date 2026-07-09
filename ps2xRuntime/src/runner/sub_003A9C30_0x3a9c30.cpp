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

// Function: sub_003A9C30
// Address: 0x3a9c30 - 0x3a9cf8
void sub_003A9C30_0x3a9c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A9C30_0x3a9c30");
#endif

    switch (ctx->pc) {
        case 0x3a9c30u: goto label_3a9c30;
        case 0x3a9c34u: goto label_3a9c34;
        case 0x3a9c38u: goto label_3a9c38;
        case 0x3a9c3cu: goto label_3a9c3c;
        case 0x3a9c40u: goto label_3a9c40;
        case 0x3a9c44u: goto label_3a9c44;
        case 0x3a9c48u: goto label_3a9c48;
        case 0x3a9c4cu: goto label_3a9c4c;
        case 0x3a9c50u: goto label_3a9c50;
        case 0x3a9c54u: goto label_3a9c54;
        case 0x3a9c58u: goto label_3a9c58;
        case 0x3a9c5cu: goto label_3a9c5c;
        case 0x3a9c60u: goto label_3a9c60;
        case 0x3a9c64u: goto label_3a9c64;
        case 0x3a9c68u: goto label_3a9c68;
        case 0x3a9c6cu: goto label_3a9c6c;
        case 0x3a9c70u: goto label_3a9c70;
        case 0x3a9c74u: goto label_3a9c74;
        case 0x3a9c78u: goto label_3a9c78;
        case 0x3a9c7cu: goto label_3a9c7c;
        case 0x3a9c80u: goto label_3a9c80;
        case 0x3a9c84u: goto label_3a9c84;
        case 0x3a9c88u: goto label_3a9c88;
        case 0x3a9c8cu: goto label_3a9c8c;
        case 0x3a9c90u: goto label_3a9c90;
        case 0x3a9c94u: goto label_3a9c94;
        case 0x3a9c98u: goto label_3a9c98;
        case 0x3a9c9cu: goto label_3a9c9c;
        case 0x3a9ca0u: goto label_3a9ca0;
        case 0x3a9ca4u: goto label_3a9ca4;
        case 0x3a9ca8u: goto label_3a9ca8;
        case 0x3a9cacu: goto label_3a9cac;
        case 0x3a9cb0u: goto label_3a9cb0;
        case 0x3a9cb4u: goto label_3a9cb4;
        case 0x3a9cb8u: goto label_3a9cb8;
        case 0x3a9cbcu: goto label_3a9cbc;
        case 0x3a9cc0u: goto label_3a9cc0;
        case 0x3a9cc4u: goto label_3a9cc4;
        case 0x3a9cc8u: goto label_3a9cc8;
        case 0x3a9cccu: goto label_3a9ccc;
        case 0x3a9cd0u: goto label_3a9cd0;
        case 0x3a9cd4u: goto label_3a9cd4;
        case 0x3a9cd8u: goto label_3a9cd8;
        case 0x3a9cdcu: goto label_3a9cdc;
        case 0x3a9ce0u: goto label_3a9ce0;
        case 0x3a9ce4u: goto label_3a9ce4;
        case 0x3a9ce8u: goto label_3a9ce8;
        case 0x3a9cecu: goto label_3a9cec;
        case 0x3a9cf0u: goto label_3a9cf0;
        case 0x3a9cf4u: goto label_3a9cf4;
        default: break;
    }

    ctx->pc = 0x3a9c30u;

label_3a9c30:
    // 0x3a9c30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a9c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a9c34:
    // 0x3a9c34: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a9c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a9c38:
    // 0x3a9c38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a9c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a9c3c:
    // 0x3a9c3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a9c3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a9c40:
    // 0x3a9c40: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a9c40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a9c44:
    // 0x3a9c44: 0xc0e3d18  jal         func_38F460
label_3a9c48:
    if (ctx->pc == 0x3A9C48u) {
        ctx->pc = 0x3A9C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9C44u;
        // 0x3a9c48: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9C4Cu;
        goto label_3a9c4c;
    }
    ctx->pc = 0x3A9C44u;
    SET_GPR_U32(ctx, 31, 0x3A9C4Cu);
    ctx->pc = 0x3A9C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9C44u;
    // 0x3a9c48: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3A9C44u, 0x3A9C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9C4Cu;
label_3a9c4c:
    // 0x3a9c4c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3a9c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a9c50:
    // 0x3a9c50: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3a9c54:
    if (ctx->pc == 0x3A9C54u) {
        ctx->pc = 0x3A9C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9C50u;
        // 0x3a9c54: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9C58u;
        goto label_3a9c58;
    }
    ctx->pc = 0x3A9C50u;
    {
        const bool branch_taken_0x3a9c50 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A9C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9C50u;
        // 0x3a9c54: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9c50) {
            ctx->pc = 0x3A9C6Cu;
            goto label_3a9c6c;
        }
    }
    ctx->pc = 0x3A9C58u;
label_3a9c58:
    // 0x3a9c58: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3a9c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a9c5c:
    // 0x3a9c5c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3a9c5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3a9c60:
    // 0x3a9c60: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3a9c60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a9c64:
    // 0x3a9c64: 0x60f809  jalr        $v1
label_3a9c68:
    if (ctx->pc == 0x3A9C68u) {
        ctx->pc = 0x3A9C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9C64u;
        // 0x3a9c68: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9C6Cu;
        goto label_3a9c6c;
    }
    ctx->pc = 0x3A9C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A9C6Cu);
        ctx->pc = 0x3A9C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9C64u;
        // 0x3a9c68: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9C64u, 0x3A9C6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A9C6Cu;
label_3a9c6c:
    // 0x3a9c6c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3a9c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3a9c70:
    // 0x3a9c70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a9c70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a9c74:
    // 0x3a9c74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a9c74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a9c78:
    // 0x3a9c78: 0x3e00008  jr          $ra
label_3a9c7c:
    if (ctx->pc == 0x3A9C7Cu) {
        ctx->pc = 0x3A9C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9C78u;
        // 0x3a9c7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9C80u;
        goto label_3a9c80;
    }
    ctx->pc = 0x3A9C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A9C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9C78u;
        // 0x3a9c7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9C78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A9C80u;
label_3a9c80:
    // 0x3a9c80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a9c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a9c84:
    // 0x3a9c84: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a9c84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3a9c88:
    // 0x3a9c88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a9c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a9c8c:
    // 0x3a9c8c: 0x24420860  addiu       $v0, $v0, 0x860
    ctx->pc = 0x3a9c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2144));
label_3a9c90:
    // 0x3a9c90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a9c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a9c94:
    // 0x3a9c94: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a9c94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3a9c98:
    // 0x3a9c98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a9c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a9c9c:
    // 0x3a9c9c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a9c9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a9ca0:
    // 0x3a9ca0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a9ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3a9ca4:
    // 0x3a9ca4: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a9ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3a9ca8:
    // 0x3a9ca8: 0xc0ea744  jal         func_3A9D10
label_3a9cac:
    if (ctx->pc == 0x3A9CACu) {
        ctx->pc = 0x3A9CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9CA8u;
        // 0x3a9cac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9CB0u;
        goto label_3a9cb0;
    }
    ctx->pc = 0x3A9CA8u;
    SET_GPR_U32(ctx, 31, 0x3A9CB0u);
    ctx->pc = 0x3A9CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9CA8u;
    // 0x3a9cac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A9D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A9D10u, 0x3A9CA8u, 0x3A9CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9CB0u;
label_3a9cb0:
    // 0x3a9cb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a9cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a9cb4:
    // 0x3a9cb4: 0xc0e94a2  jal         func_3A5288
label_3a9cb8:
    if (ctx->pc == 0x3A9CB8u) {
        ctx->pc = 0x3A9CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9CB4u;
        // 0x3a9cb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9CBCu;
        goto label_3a9cbc;
    }
    ctx->pc = 0x3A9CB4u;
    SET_GPR_U32(ctx, 31, 0x3A9CBCu);
    ctx->pc = 0x3A9CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9CB4u;
    // 0x3a9cb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A9CB4u, 0x3A9CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9CBCu;
label_3a9cbc:
    // 0x3a9cbc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a9cbcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3a9cc0:
    // 0x3a9cc0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_3a9cc4:
    if (ctx->pc == 0x3A9CC4u) {
        ctx->pc = 0x3A9CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9CC0u;
        // 0x3a9cc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9CC8u;
        goto label_3a9cc8;
    }
    ctx->pc = 0x3A9CC0u;
    {
        const bool branch_taken_0x3a9cc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A9CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9CC0u;
        // 0x3a9cc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9cc0) {
            ctx->pc = 0x3A9CD0u;
            goto label_3a9cd0;
        }
    }
    ctx->pc = 0x3A9CC8u;
label_3a9cc8:
    // 0x3a9cc8: 0xc0b615a  jal         func_2D8568
label_3a9ccc:
    if (ctx->pc == 0x3A9CCCu) {
        ctx->pc = 0x3A9CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9CC8u;
        // 0x3a9ccc: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9CD0u;
        goto label_3a9cd0;
    }
    ctx->pc = 0x3A9CC8u;
    SET_GPR_U32(ctx, 31, 0x3A9CD0u);
    ctx->pc = 0x3A9CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9CC8u;
    // 0x3a9ccc: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A9CC8u, 0x3A9CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9CD0u;
label_3a9cd0:
    // 0x3a9cd0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a9cd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a9cd4:
    // 0x3a9cd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a9cd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a9cd8:
    // 0x3a9cd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a9cd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a9cdc:
    // 0x3a9cdc: 0x3e00008  jr          $ra
label_3a9ce0:
    if (ctx->pc == 0x3A9CE0u) {
        ctx->pc = 0x3A9CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9CDCu;
        // 0x3a9ce0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9CE4u;
        goto label_3a9ce4;
    }
    ctx->pc = 0x3A9CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A9CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9CDCu;
        // 0x3a9ce0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A9CE4u;
label_3a9ce4:
    // 0x3a9ce4: 0x0  nop
    ctx->pc = 0x3a9ce4u;
    // NOP
label_3a9ce8:
    // 0x3a9ce8: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3a9ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3a9cec:
    // 0x3a9cec: 0x3e00008  jr          $ra
label_3a9cf0:
    if (ctx->pc == 0x3A9CF0u) {
        ctx->pc = 0x3A9CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9CECu;
        // 0x3a9cf0: 0x24425978  addiu       $v0, $v0, 0x5978 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9CF4u;
        goto label_3a9cf4;
    }
    ctx->pc = 0x3A9CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A9CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9CECu;
        // 0x3a9cf0: 0x24425978  addiu       $v0, $v0, 0x5978 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22904));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9CECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A9CF4u;
label_3a9cf4:
    // 0x3a9cf4: 0x0  nop
    ctx->pc = 0x3a9cf4u;
    // NOP
}
