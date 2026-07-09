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

// Function: sub_0023BBF8
// Address: 0x23bbf8 - 0x23bc98
void sub_0023BBF8_0x23bbf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023BBF8_0x23bbf8");
#endif

    switch (ctx->pc) {
        case 0x23bc14u: goto label_23bc14;
        case 0x23bc24u: goto label_23bc24;
        case 0x23bc58u: goto label_23bc58;
        case 0x23bc6cu: goto label_23bc6c;
        default: break;
    }

    ctx->pc = 0x23bbf8u;

    // 0x23bbf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23bbf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23bbfc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23bbfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23bc00: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23bc00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23bc04: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x23bc04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bc08: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x23bc08u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x23bc0c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x23BC0Cu;
    SET_GPR_U32(ctx, 31, 0x23BC14u);
    ctx->pc = 0x23BC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BC0Cu;
    // 0x23bc10: 0xa7a00002  sh          $zero, 0x2($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x23BC0Cu, 0x23BC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BC14u;
label_23bc14:
    // 0x23bc14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23bc14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bc18: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x23bc18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bc1c: 0xc1f93da  jal         func_7E4F68
    ctx->pc = 0x23BC1Cu;
    SET_GPR_U32(ctx, 31, 0x23BC24u);
    ctx->pc = 0x23BC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BC1Cu;
    // 0x23bc20: 0x37a60002  ori         $a2, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4F68u, 0x23BC1Cu, 0x23BC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BC24u;
label_23bc24:
    // 0x23bc24: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x23bc24u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23bc28: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x23bc28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23bc2c: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x23BC2Cu;
    {
        const bool branch_taken_0x23bc2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x23BC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BC2Cu;
        // 0x23bc30: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bc2c) {
            ctx->pc = 0x23BC84u;
            goto label_23bc84;
        }
    }
    ctx->pc = 0x23BC34u;
    // 0x23bc34: 0x97a30002  lhu         $v1, 0x2($sp)
    ctx->pc = 0x23bc34u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x23bc38: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23bc38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23bc3c: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x23BC3Cu;
    {
        const bool branch_taken_0x23bc3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x23BC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BC3Cu;
        // 0x23bc40: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bc3c) {
            ctx->pc = 0x23BC84u;
            goto label_23bc84;
        }
    }
    ctx->pc = 0x23BC44u;
    // 0x23bc44: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x23bc44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x23bc48: 0x37a40004  ori         $a0, $sp, 0x4
    ctx->pc = 0x23bc48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x23bc4c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x23bc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x23bc50: 0xc1f21f0  jal         func_7C87C0
    ctx->pc = 0x23BC50u;
    SET_GPR_U32(ctx, 31, 0x23BC58u);
    ctx->pc = 0x23BC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BC50u;
    // 0x23bc54: 0x37a50008  ori         $a1, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C87C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C87C0u, 0x23BC50u, 0x23BC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BC58u;
label_23bc58:
    // 0x23bc58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23bc58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bc5c: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x23BC5Cu;
    {
        const bool branch_taken_0x23bc5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BC5Cu;
        // 0x23bc60: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bc5c) {
            ctx->pc = 0x23BC84u;
            goto label_23bc84;
        }
    }
    ctx->pc = 0x23BC64u;
    // 0x23bc64: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x23BC64u;
    SET_GPR_U32(ctx, 31, 0x23BC6Cu);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x23BC64u, 0x23BC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BC6Cu;
label_23bc6c:
    // 0x23bc6c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x23bc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x23bc70: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x23bc70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x23bc74: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x23bc74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x23bc78: 0x431807  srav        $v1, $v1, $v0
    ctx->pc = 0x23bc78u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x23bc7c: 0x30700001  andi        $s0, $v1, 0x1
    ctx->pc = 0x23bc7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x23bc80: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23bc80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23bc84:
    // 0x23bc84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23bc84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23bc88: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23bc88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23bc8c: 0x3e00008  jr          $ra
    ctx->pc = 0x23BC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23BC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BC8Cu;
        // 0x23bc90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BC8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23BC94u;
    // 0x23bc94: 0x0  nop
    ctx->pc = 0x23bc94u;
    // NOP
}
