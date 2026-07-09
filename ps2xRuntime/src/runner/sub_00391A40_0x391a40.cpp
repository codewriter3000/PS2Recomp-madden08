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

// Function: sub_00391A40
// Address: 0x391a40 - 0x391ab8
void sub_00391A40_0x391a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00391A40_0x391a40");
#endif

    switch (ctx->pc) {
        case 0x391a40u: goto label_391a40;
        case 0x391a44u: goto label_391a44;
        case 0x391a48u: goto label_391a48;
        case 0x391a4cu: goto label_391a4c;
        case 0x391a50u: goto label_391a50;
        case 0x391a54u: goto label_391a54;
        case 0x391a58u: goto label_391a58;
        case 0x391a5cu: goto label_391a5c;
        case 0x391a60u: goto label_391a60;
        case 0x391a64u: goto label_391a64;
        case 0x391a68u: goto label_391a68;
        case 0x391a6cu: goto label_391a6c;
        case 0x391a70u: goto label_391a70;
        case 0x391a74u: goto label_391a74;
        case 0x391a78u: goto label_391a78;
        case 0x391a7cu: goto label_391a7c;
        case 0x391a80u: goto label_391a80;
        case 0x391a84u: goto label_391a84;
        case 0x391a88u: goto label_391a88;
        case 0x391a8cu: goto label_391a8c;
        case 0x391a90u: goto label_391a90;
        case 0x391a94u: goto label_391a94;
        case 0x391a98u: goto label_391a98;
        case 0x391a9cu: goto label_391a9c;
        case 0x391aa0u: goto label_391aa0;
        case 0x391aa4u: goto label_391aa4;
        case 0x391aa8u: goto label_391aa8;
        case 0x391aacu: goto label_391aac;
        case 0x391ab0u: goto label_391ab0;
        case 0x391ab4u: goto label_391ab4;
        default: break;
    }

    ctx->pc = 0x391a40u;

label_391a40:
    // 0x391a40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x391a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_391a44:
    // 0x391a44: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x391a44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_391a48:
    // 0x391a48: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x391a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_391a4c:
    // 0x391a4c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x391a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_391a50:
    // 0x391a50: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x391a50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_391a54:
    // 0x391a54: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x391a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_391a58:
    // 0x391a58: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x391a58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_391a5c:
    // 0x391a5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x391a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_391a60:
    // 0x391a60: 0xc0e468a  jal         func_391A28
label_391a64:
    if (ctx->pc == 0x391A64u) {
        ctx->pc = 0x391A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391A60u;
        // 0x391a64: 0x24520708  addiu       $s2, $v0, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391A68u;
        goto label_391a68;
    }
    ctx->pc = 0x391A60u;
    SET_GPR_U32(ctx, 31, 0x391A68u);
    ctx->pc = 0x391A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391A60u;
    // 0x391a64: 0x24520708  addiu       $s2, $v0, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391A28u, 0x391A60u, 0x391A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391A68u;
label_391a68:
    // 0x391a68: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x391a68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_391a6c:
    // 0x391a6c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_391a70:
    if (ctx->pc == 0x391A70u) {
        ctx->pc = 0x391A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391A6Cu;
        // 0x391a70: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391A74u;
        goto label_391a74;
    }
    ctx->pc = 0x391A6Cu;
    {
        const bool branch_taken_0x391a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x391A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391A6Cu;
        // 0x391a70: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391a6c) {
            ctx->pc = 0x391A98u;
            goto label_391a98;
        }
    }
    ctx->pc = 0x391A74u;
label_391a74:
    // 0x391a74: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x391a74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_391a78:
    // 0x391a78: 0xc116efa  jal         func_45BBE8
label_391a7c:
    if (ctx->pc == 0x391A7Cu) {
        ctx->pc = 0x391A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391A78u;
        // 0x391a7c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391A80u;
        goto label_391a80;
    }
    ctx->pc = 0x391A78u;
    SET_GPR_U32(ctx, 31, 0x391A80u);
    ctx->pc = 0x391A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391A78u;
    // 0x391a7c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x391A78u, 0x391A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391A80u;
label_391a80:
    // 0x391a80: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x391a80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_391a84:
    // 0x391a84: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x391a84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_391a88:
    // 0x391a88: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x391a88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_391a8c:
    // 0x391a8c: 0xa0f809  jalr        $a1
label_391a90:
    if (ctx->pc == 0x391A90u) {
        ctx->pc = 0x391A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391A8Cu;
        // 0x391a90: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391A94u;
        goto label_391a94;
    }
    ctx->pc = 0x391A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x391A94u);
        ctx->pc = 0x391A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391A8Cu;
        // 0x391a90: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x391A8Cu, 0x391A94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x391A94u;
label_391a94:
    // 0x391a94: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x391a94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_391a98:
    // 0x391a98: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x391a98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_391a9c:
    // 0x391a9c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x391a9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_391aa0:
    // 0x391aa0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x391aa0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_391aa4:
    // 0x391aa4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x391aa4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_391aa8:
    // 0x391aa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x391aa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_391aac:
    // 0x391aac: 0x3e00008  jr          $ra
label_391ab0:
    if (ctx->pc == 0x391AB0u) {
        ctx->pc = 0x391AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391AACu;
        // 0x391ab0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391AB4u;
        goto label_391ab4;
    }
    ctx->pc = 0x391AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x391AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391AACu;
        // 0x391ab0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x391AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x391AB4u;
label_391ab4:
    // 0x391ab4: 0x0  nop
    ctx->pc = 0x391ab4u;
    // NOP
}
