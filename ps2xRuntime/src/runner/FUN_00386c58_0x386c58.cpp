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

// Function: FUN_00386c58
// Address: 0x386c58 - 0x386cb4
void FUN_00386c58_0x386c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00386c58_0x386c58");
#endif

    switch (ctx->pc) {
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
        default: break;
    }

    ctx->pc = 0x386c58u;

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
        goto label_fallthrough_0x386cac;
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
label_fallthrough_0x386cac:
    ctx->pc = 0x386CB4u;
}
