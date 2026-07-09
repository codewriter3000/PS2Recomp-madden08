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

// Function: sub_0051CCF8
// Address: 0x51ccf8 - 0x51cd80
void sub_0051CCF8_0x51ccf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051CCF8_0x51ccf8");
#endif

    switch (ctx->pc) {
        case 0x51cd28u: goto label_51cd28;
        case 0x51cd48u: goto label_51cd48;
        case 0x51cd64u: goto label_51cd64;
        default: break;
    }

    ctx->pc = 0x51ccf8u;

    // 0x51ccf8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x51ccf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x51ccfc: 0x8f838d10  lw          $v1, -0x72F0($gp)
    ctx->pc = 0x51ccfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51cd00: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x51cd00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x51cd04: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x51cd04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x51cd08: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x51cd08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51cd0c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x51cd0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x51cd10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51cd10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51cd14: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x51cd14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x51cd18: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x51CD18u;
    {
        const bool branch_taken_0x51cd18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51CD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CD18u;
        // 0x51cd1c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51cd18) {
            ctx->pc = 0x51CD5Cu;
            goto label_51cd5c;
        }
    }
    ctx->pc = 0x51CD20u;
    // 0x51cd20: 0x241200f4  addiu       $s2, $zero, 0xF4
    ctx->pc = 0x51cd20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 244));
    // 0x51cd24: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x51cd24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_51cd28:
    // 0x51cd28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51cd28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51cd2c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x51cd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x51cd30: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x51cd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x51cd34: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x51cd34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x51cd38: 0x522818  mult        $a1, $v0, $s2
    ctx->pc = 0x51cd38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x51cd3c: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x51cd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x51cd40: 0xc15de08  jal         func_577820
    ctx->pc = 0x51CD40u;
    SET_GPR_U32(ctx, 31, 0x51CD48u);
    ctx->pc = 0x51CD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51CD40u;
    // 0x51cd44: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x577820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x577820u, 0x51CD40u, 0x51CD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51CD48u;
label_51cd48:
    // 0x51cd48: 0x8f838d10  lw          $v1, -0x72F0($gp)
    ctx->pc = 0x51cd48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51cd4c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x51cd4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x51cd50: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x51cd50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x51cd54: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x51CD54u;
    {
        const bool branch_taken_0x51cd54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x51cd54) {
            ctx->pc = 0x51CD58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51CD54u;
            // 0x51cd58: 0x90620000  lbu         $v0, 0x0($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51CD28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51cd28;
        }
    }
    ctx->pc = 0x51CD5Cu;
label_51cd5c:
    // 0x51cd5c: 0xc15ddf0  jal         func_5777C0
    ctx->pc = 0x51CD5Cu;
    SET_GPR_U32(ctx, 31, 0x51CD64u);
    ctx->pc = 0x5777C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5777C0u, 0x51CD5Cu, 0x51CD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51CD64u;
label_51cd64:
    // 0x51cd64: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x51cd64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51cd68: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x51cd68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51cd6c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x51cd6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51cd70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51cd70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51cd74: 0x3e00008  jr          $ra
    ctx->pc = 0x51CD74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51CD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CD74u;
        // 0x51cd78: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51CD74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51CD7Cu;
    // 0x51cd7c: 0x0  nop
    ctx->pc = 0x51cd7cu;
    // NOP
}
