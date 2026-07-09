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

// Function: FUN_00388c70
// Address: 0x388c70 - 0x388cd8
void FUN_00388c70_0x388c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00388c70_0x388c70");
#endif

    switch (ctx->pc) {
        case 0x388c70u: goto label_388c70;
        case 0x388c74u: goto label_388c74;
        case 0x388c78u: goto label_388c78;
        case 0x388c7cu: goto label_388c7c;
        case 0x388c80u: goto label_388c80;
        case 0x388c84u: goto label_388c84;
        case 0x388c88u: goto label_388c88;
        case 0x388c8cu: goto label_388c8c;
        case 0x388c90u: goto label_388c90;
        case 0x388c94u: goto label_388c94;
        case 0x388c98u: goto label_388c98;
        case 0x388c9cu: goto label_388c9c;
        case 0x388ca0u: goto label_388ca0;
        case 0x388ca4u: goto label_388ca4;
        case 0x388ca8u: goto label_388ca8;
        case 0x388cacu: goto label_388cac;
        case 0x388cb0u: goto label_388cb0;
        case 0x388cb4u: goto label_388cb4;
        case 0x388cb8u: goto label_388cb8;
        case 0x388cbcu: goto label_388cbc;
        case 0x388cc0u: goto label_388cc0;
        case 0x388cc4u: goto label_388cc4;
        case 0x388cc8u: goto label_388cc8;
        case 0x388cccu: goto label_388ccc;
        case 0x388cd0u: goto label_388cd0;
        case 0x388cd4u: goto label_388cd4;
        default: break;
    }

    ctx->pc = 0x388c70u;

label_388c70:
    // 0x388c70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x388c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_388c74:
    // 0x388c74: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x388c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_388c78:
    // 0x388c78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x388c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_388c7c:
    // 0x388c7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x388c7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_388c80:
    // 0x388c80: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x388c80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_388c84:
    // 0x388c84: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x388c84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_388c88:
    // 0x388c88: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x388c88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_388c8c:
    // 0x388c8c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x388c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_388c90:
    // 0x388c90: 0x40f809  jalr        $v0
label_388c94:
    if (ctx->pc == 0x388C94u) {
        ctx->pc = 0x388C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388C90u;
        // 0x388c94: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388C98u;
        goto label_388c98;
    }
    ctx->pc = 0x388C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388C98u);
        ctx->pc = 0x388C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388C90u;
        // 0x388c94: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388C90u, 0x388C98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388C98u;
label_388c98:
    // 0x388c98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x388c98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_388c9c:
    // 0x388c9c: 0x8e240054  lw          $a0, 0x54($s1)
    ctx->pc = 0x388c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_388ca0:
    // 0x388ca0: 0xc115d5a  jal         func_457568
label_388ca4:
    if (ctx->pc == 0x388CA4u) {
        ctx->pc = 0x388CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388CA0u;
        // 0x388ca4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388CA8u;
        goto label_388ca8;
    }
    ctx->pc = 0x388CA0u;
    SET_GPR_U32(ctx, 31, 0x388CA8u);
    ctx->pc = 0x388CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388CA0u;
    // 0x388ca4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x388CA0u, 0x388CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388CA8u;
label_388ca8:
    // 0x388ca8: 0xae300054  sw          $s0, 0x54($s1)
    ctx->pc = 0x388ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 16));
label_388cac:
    // 0x388cac: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x388cacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_388cb0:
    // 0x388cb0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x388cb0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_388cb4:
    // 0x388cb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x388cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_388cb8:
    // 0x388cb8: 0x24a50988  addiu       $a1, $a1, 0x988
    ctx->pc = 0x388cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2440));
label_388cbc:
    // 0x388cbc: 0xc0e3cea  jal         func_38F3A8
label_388cc0:
    if (ctx->pc == 0x388CC0u) {
        ctx->pc = 0x388CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388CBCu;
        // 0x388cc0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388CC4u;
        goto label_388cc4;
    }
    ctx->pc = 0x388CBCu;
    SET_GPR_U32(ctx, 31, 0x388CC4u);
    ctx->pc = 0x388CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388CBCu;
    // 0x388cc0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x388CBCu, 0x388CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388CC4u;
label_388cc4:
    // 0x388cc4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x388cc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_388cc8:
    // 0x388cc8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x388cc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_388ccc:
    // 0x388ccc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_388cd0:
    // 0x388cd0: 0x3e00008  jr          $ra
label_388cd4:
    if (ctx->pc == 0x388CD4u) {
        ctx->pc = 0x388CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388CD0u;
        // 0x388cd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388CD8u;
        goto label_fallthrough_0x388cd0;
    }
    ctx->pc = 0x388CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388CD0u;
        // 0x388cd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x388cd0:
    ctx->pc = 0x388CD8u;
}
