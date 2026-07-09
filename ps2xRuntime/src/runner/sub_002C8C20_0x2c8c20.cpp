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

// Function: sub_002C8C20
// Address: 0x2c8c20 - 0x2c8d08
void sub_002C8C20_0x2c8c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C8C20_0x2c8c20");
#endif

    switch (ctx->pc) {
        case 0x2c8c60u: goto label_2c8c60;
        case 0x2c8c9cu: goto label_2c8c9c;
        case 0x2c8cb8u: goto label_2c8cb8;
        case 0x2c8ce0u: goto label_2c8ce0;
        case 0x2c8cecu: goto label_2c8cec;
        default: break;
    }

    ctx->pc = 0x2c8c20u;

    // 0x2c8c20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c8c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c8c24: 0x8f830778  lw          $v1, 0x778($gp)
    ctx->pc = 0x2c8c24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1912)));
    // 0x2c8c28: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2c8c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2c8c2c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2c8c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c8c30: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2c8c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2c8c34: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2c8c34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8c38: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2c8c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2c8c3c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2c8c3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8c40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c8c40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c8c44: 0x14620029  bne         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2C8C44u;
    {
        const bool branch_taken_0x2c8c44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C8C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8C44u;
        // 0x2c8c48: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8c44) {
            ctx->pc = 0x2C8CECu;
            goto label_2c8cec;
        }
    }
    ctx->pc = 0x2C8C4Cu;
    // 0x2c8c4c: 0x92020060  lbu         $v0, 0x60($s0)
    ctx->pc = 0x2c8c4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x2c8c50: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C8C50u;
    {
        const bool branch_taken_0x2c8c50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C8C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8C50u;
        // 0x2c8c54: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8c50) {
            ctx->pc = 0x2C8C64u;
            goto label_2c8c64;
        }
    }
    ctx->pc = 0x2C8C58u;
    // 0x2c8c58: 0xc0b4936  jal         func_2D24D8
    ctx->pc = 0x2C8C58u;
    SET_GPR_U32(ctx, 31, 0x2C8C60u);
    ctx->pc = 0x2C8C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8C58u;
    // 0x2c8c5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D24D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D24D8u, 0x2C8C58u, 0x2C8C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8C60u;
label_2c8c60:
    // 0x2c8c60: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2c8c60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_2c8c64:
    // 0x2c8c64: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x2c8c64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2c8c68: 0x24426990  addiu       $v0, $v0, 0x6990
    ctx->pc = 0x2c8c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27024));
    // 0x2c8c6c: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x2c8c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x2c8c70: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2c8c70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2c8c74: 0x92020060  lbu         $v0, 0x60($s0)
    ctx->pc = 0x2c8c74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x2c8c78: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C8C78u;
    {
        const bool branch_taken_0x2c8c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8C78u;
        // 0x2c8c7c: 0x246361f8  addiu       $v1, $v1, 0x61F8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8c78) {
            ctx->pc = 0x2C8C88u;
            goto label_2c8c88;
        }
    }
    ctx->pc = 0x2C8C80u;
    // 0x2c8c80: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C8C80u;
    {
        const bool branch_taken_0x2c8c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8C80u;
        // 0x2c8c84: 0x26060036  addiu       $a2, $s0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8c80) {
            ctx->pc = 0x2C8C90u;
            goto label_2c8c90;
        }
    }
    ctx->pc = 0x2C8C88u;
label_2c8c88:
    // 0x2c8c88: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2c8c88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2c8c8c: 0x2446def0  addiu       $a2, $v0, -0x2110
    ctx->pc = 0x2c8c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958832));
label_2c8c90:
    // 0x2c8c90: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2c8c90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c8c94: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C8C94u;
    SET_GPR_U32(ctx, 31, 0x2C8C9Cu);
    ctx->pc = 0x2C8C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8C94u;
    // 0x2c8c98: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C8C94u, 0x2C8C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8C9Cu;
label_2c8c9c:
    // 0x2c8c9c: 0x52200011  beql        $s1, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x2C8C9Cu;
    {
        const bool branch_taken_0x2c8c9c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8c9c) {
            ctx->pc = 0x2C8CA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C8C9Cu;
            // 0x2c8ca0: 0x3c040091  lui         $a0, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C8CE4u;
            goto label_2c8ce4;
        }
    }
    ctx->pc = 0x2C8CA4u;
    // 0x2c8ca4: 0x92220060  lbu         $v0, 0x60($s1)
    ctx->pc = 0x2c8ca4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x2c8ca8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C8CA8u;
    {
        const bool branch_taken_0x2c8ca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C8CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8CA8u;
        // 0x2c8cac: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8ca8) {
            ctx->pc = 0x2C8CBCu;
            goto label_2c8cbc;
        }
    }
    ctx->pc = 0x2C8CB0u;
    // 0x2c8cb0: 0xc0b4936  jal         func_2D24D8
    ctx->pc = 0x2C8CB0u;
    SET_GPR_U32(ctx, 31, 0x2C8CB8u);
    ctx->pc = 0x2C8CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8CB0u;
    // 0x2c8cb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D24D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D24D8u, 0x2C8CB0u, 0x2C8CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8CB8u;
label_2c8cb8:
    // 0x2c8cb8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2c8cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_2c8cbc:
    // 0x2c8cbc: 0x92230060  lbu         $v1, 0x60($s1)
    ctx->pc = 0x2c8cbcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x2c8cc0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C8CC0u;
    {
        const bool branch_taken_0x2c8cc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8CC0u;
        // 0x2c8cc4: 0x2444def8  addiu       $a0, $v0, -0x2108 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8cc0) {
            ctx->pc = 0x2C8CD0u;
            goto label_2c8cd0;
        }
    }
    ctx->pc = 0x2C8CC8u;
    // 0x2c8cc8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C8CC8u;
    {
        const bool branch_taken_0x2c8cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8CC8u;
        // 0x2c8ccc: 0x26250036  addiu       $a1, $s1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8cc8) {
            ctx->pc = 0x2C8CD8u;
            goto label_2c8cd8;
        }
    }
    ctx->pc = 0x2C8CD0u;
label_2c8cd0:
    // 0x2c8cd0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2c8cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2c8cd4: 0x2445def0  addiu       $a1, $v0, -0x2110
    ctx->pc = 0x2c8cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958832));
label_2c8cd8:
    // 0x2c8cd8: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C8CD8u;
    SET_GPR_U32(ctx, 31, 0x2C8CE0u);
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C8CD8u, 0x2C8CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8CE0u;
label_2c8ce0:
    // 0x2c8ce0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2c8ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_2c8ce4:
    // 0x2c8ce4: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C8CE4u;
    SET_GPR_U32(ctx, 31, 0x2C8CECu);
    ctx->pc = 0x2C8CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8CE4u;
    // 0x2c8ce8: 0x2484df00  addiu       $a0, $a0, -0x2100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C8CE4u, 0x2C8CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8CECu;
label_2c8cec:
    // 0x2c8cec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2c8cecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c8cf0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2c8cf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c8cf4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2c8cf4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c8cf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c8cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c8cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x2C8CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C8D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8CFCu;
        // 0x2c8d00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C8D04u;
    // 0x2c8d04: 0x0  nop
    ctx->pc = 0x2c8d04u;
    // NOP
}
