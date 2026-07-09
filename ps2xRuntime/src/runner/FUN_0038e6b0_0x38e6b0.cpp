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

// Function: FUN_0038e6b0
// Address: 0x38e6b0 - 0x38e718
void FUN_0038e6b0_0x38e6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038e6b0_0x38e6b0");
#endif

    switch (ctx->pc) {
        case 0x38e6b0u: goto label_38e6b0;
        case 0x38e6b4u: goto label_38e6b4;
        case 0x38e6b8u: goto label_38e6b8;
        case 0x38e6bcu: goto label_38e6bc;
        case 0x38e6c0u: goto label_38e6c0;
        case 0x38e6c4u: goto label_38e6c4;
        case 0x38e6c8u: goto label_38e6c8;
        case 0x38e6ccu: goto label_38e6cc;
        case 0x38e6d0u: goto label_38e6d0;
        case 0x38e6d4u: goto label_38e6d4;
        case 0x38e6d8u: goto label_38e6d8;
        case 0x38e6dcu: goto label_38e6dc;
        case 0x38e6e0u: goto label_38e6e0;
        case 0x38e6e4u: goto label_38e6e4;
        case 0x38e6e8u: goto label_38e6e8;
        case 0x38e6ecu: goto label_38e6ec;
        case 0x38e6f0u: goto label_38e6f0;
        case 0x38e6f4u: goto label_38e6f4;
        case 0x38e6f8u: goto label_38e6f8;
        case 0x38e6fcu: goto label_38e6fc;
        case 0x38e700u: goto label_38e700;
        case 0x38e704u: goto label_38e704;
        case 0x38e708u: goto label_38e708;
        case 0x38e70cu: goto label_38e70c;
        case 0x38e710u: goto label_38e710;
        case 0x38e714u: goto label_38e714;
        default: break;
    }

    ctx->pc = 0x38e6b0u;

label_38e6b0:
    // 0x38e6b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38e6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38e6b4:
    // 0x38e6b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38e6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38e6b8:
    // 0x38e6b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38e6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38e6bc:
    // 0x38e6bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38e6bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38e6c0:
    // 0x38e6c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38e6c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38e6c4:
    // 0x38e6c4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38e6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38e6c8:
    // 0x38e6c8: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x38e6c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_38e6cc:
    // 0x38e6cc: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x38e6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_38e6d0:
    // 0x38e6d0: 0x40f809  jalr        $v0
label_38e6d4:
    if (ctx->pc == 0x38E6D4u) {
        ctx->pc = 0x38E6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E6D0u;
        // 0x38e6d4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E6D8u;
        goto label_38e6d8;
    }
    ctx->pc = 0x38E6D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38E6D8u);
        ctx->pc = 0x38E6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E6D0u;
        // 0x38e6d4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E6D0u, 0x38E6D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38E6D8u;
label_38e6d8:
    // 0x38e6d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38e6d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38e6dc:
    // 0x38e6dc: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x38e6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_38e6e0:
    // 0x38e6e0: 0xc115d5a  jal         func_457568
label_38e6e4:
    if (ctx->pc == 0x38E6E4u) {
        ctx->pc = 0x38E6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E6E0u;
        // 0x38e6e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E6E8u;
        goto label_38e6e8;
    }
    ctx->pc = 0x38E6E0u;
    SET_GPR_U32(ctx, 31, 0x38E6E8u);
    ctx->pc = 0x38E6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E6E0u;
    // 0x38e6e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38E6E0u, 0x38E6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E6E8u;
label_38e6e8:
    // 0x38e6e8: 0xae300030  sw          $s0, 0x30($s1)
    ctx->pc = 0x38e6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 16));
label_38e6ec:
    // 0x38e6ec: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38e6ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38e6f0:
    // 0x38e6f0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38e6f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38e6f4:
    // 0x38e6f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38e6f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38e6f8:
    // 0x38e6f8: 0x24a50958  addiu       $a1, $a1, 0x958
    ctx->pc = 0x38e6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2392));
label_38e6fc:
    // 0x38e6fc: 0xc0e3cea  jal         func_38F3A8
label_38e700:
    if (ctx->pc == 0x38E700u) {
        ctx->pc = 0x38E700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E6FCu;
        // 0x38e700: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E704u;
        goto label_38e704;
    }
    ctx->pc = 0x38E6FCu;
    SET_GPR_U32(ctx, 31, 0x38E704u);
    ctx->pc = 0x38E700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E6FCu;
    // 0x38e700: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38E6FCu, 0x38E704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E704u;
label_38e704:
    // 0x38e704: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38e704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38e708:
    // 0x38e708: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38e708u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38e70c:
    // 0x38e70c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e70cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38e710:
    // 0x38e710: 0x3e00008  jr          $ra
label_38e714:
    if (ctx->pc == 0x38E714u) {
        ctx->pc = 0x38E714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E710u;
        // 0x38e714: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E718u;
        goto label_fallthrough_0x38e710;
    }
    ctx->pc = 0x38E710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E710u;
        // 0x38e714: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38e710:
    ctx->pc = 0x38E718u;
}
