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

// Function: sub_007DDA20
// Address: 0x7dda20 - 0x7ddab8
void sub_007DDA20_0x7dda20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DDA20_0x7dda20");
#endif

    switch (ctx->pc) {
        case 0x7dda44u: goto label_7dda44;
        case 0x7dda58u: goto label_7dda58;
        case 0x7dda68u: goto label_7dda68;
        case 0x7dda70u: goto label_7dda70;
        case 0x7dda80u: goto label_7dda80;
        case 0x7dda94u: goto label_7dda94;
        default: break;
    }

    ctx->pc = 0x7dda20u;

    // 0x7dda20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7dda20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7dda24: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x7dda24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7dda28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7dda28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7dda2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7dda2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7dda30: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7dda30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dda34: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x7DDA34u;
    {
        const bool branch_taken_0x7dda34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DDA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDA34u;
        // 0x7dda38: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dda34) {
            ctx->pc = 0x7DDA78u;
            goto label_7dda78;
        }
    }
    ctx->pc = 0x7DDA3Cu;
    // 0x7dda3c: 0xc20e7d8  jal         func_839F60
    ctx->pc = 0x7DDA3Cu;
    SET_GPR_U32(ctx, 31, 0x7DDA44u);
    ctx->pc = 0x7DDA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DDA3Cu;
    // 0x7dda40: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x839F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x839F60u, 0x7DDA3Cu, 0x7DDA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DDA44u;
label_7dda44:
    // 0x7dda44: 0x8f841e8c  lw          $a0, 0x1E8C($gp)
    ctx->pc = 0x7dda44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7820)));
    // 0x7dda48: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7dda48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dda4c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7dda4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dda50: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7DDA50u;
    SET_GPR_U32(ctx, 31, 0x7DDA58u);
    ctx->pc = 0x7DDA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DDA50u;
    // 0x7dda54: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7DDA50u, 0x7DDA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DDA58u;
label_7dda58:
    // 0x7dda58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7dda58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dda5c: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x7dda5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7dda60: 0xc20e7b6  jal         func_839ED8
    ctx->pc = 0x7DDA60u;
    SET_GPR_U32(ctx, 31, 0x7DDA68u);
    ctx->pc = 0x7DDA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DDA60u;
    // 0x7dda64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x839ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x839ED8u, 0x7DDA60u, 0x7DDA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DDA68u;
label_7dda68:
    // 0x7dda68: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7DDA68u;
    SET_GPR_U32(ctx, 31, 0x7DDA70u);
    ctx->pc = 0x7DDA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DDA68u;
    // 0x7dda6c: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7DDA68u, 0x7DDA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DDA70u;
label_7dda70:
    // 0x7dda70: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7DDA70u;
    {
        const bool branch_taken_0x7dda70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DDA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDA70u;
        // 0x7dda74: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dda70) {
            ctx->pc = 0x7DDAA0u;
            goto label_7ddaa0;
        }
    }
    ctx->pc = 0x7DDA78u;
label_7dda78:
    // 0x7dda78: 0xc20e7d8  jal         func_839F60
    ctx->pc = 0x7DDA78u;
    SET_GPR_U32(ctx, 31, 0x7DDA80u);
    ctx->pc = 0x7DDA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DDA78u;
    // 0x7dda7c: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x839F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x839F60u, 0x7DDA78u, 0x7DDA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DDA80u;
label_7dda80:
    // 0x7dda80: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x7dda80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7dda84: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7dda84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dda88: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7dda88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dda8c: 0xc1f1e52  jal         func_7C7948
    ctx->pc = 0x7DDA8Cu;
    SET_GPR_U32(ctx, 31, 0x7DDA94u);
    ctx->pc = 0x7DDA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DDA8Cu;
    // 0x7dda90: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7948u, 0x7DDA8Cu, 0x7DDA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DDA94u;
label_7dda94:
    // 0x7dda94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7dda94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dda98: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x7dda98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
    // 0x7dda9c: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x7dda9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
label_7ddaa0:
    // 0x7ddaa0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7ddaa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ddaa4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7ddaa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ddaa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ddaa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ddaac: 0x3e00008  jr          $ra
    ctx->pc = 0x7DDAACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DDAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDAACu;
        // 0x7ddab0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DDAACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DDAB4u;
    // 0x7ddab4: 0x0  nop
    ctx->pc = 0x7ddab4u;
    // NOP
}
