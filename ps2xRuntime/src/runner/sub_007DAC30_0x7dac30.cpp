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

// Function: sub_007DAC30
// Address: 0x7dac30 - 0x7dacc0
void sub_007DAC30_0x7dac30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DAC30_0x7dac30");
#endif

    switch (ctx->pc) {
        case 0x7dac50u: goto label_7dac50;
        case 0x7dac64u: goto label_7dac64;
        case 0x7dac78u: goto label_7dac78;
        case 0x7dac8cu: goto label_7dac8c;
        case 0x7dac98u: goto label_7dac98;
        default: break;
    }

    ctx->pc = 0x7dac30u;

    // 0x7dac30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7dac30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7dac34: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7dac34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7dac38: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7dac38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7dac3c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7dac3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dac40: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7dac40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7dac44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dac44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dac48: 0xc1f6ad0  jal         func_7DAB40
    ctx->pc = 0x7DAC48u;
    SET_GPR_U32(ctx, 31, 0x7DAC50u);
    ctx->pc = 0x7DAC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DAC48u;
    // 0x7dac4c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAB40u, 0x7DAC48u, 0x7DAC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DAC50u;
label_7dac50:
    // 0x7dac50: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dac50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dac54: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x7dac54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7dac58: 0x24509770  addiu       $s0, $v0, -0x6890
    ctx->pc = 0x7dac58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940528));
    // 0x7dac5c: 0xc1edb82  jal         func_7B6E08
    ctx->pc = 0x7DAC5Cu;
    SET_GPR_U32(ctx, 31, 0x7DAC64u);
    ctx->pc = 0x7DAC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DAC5Cu;
    // 0x7dac60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6E08u, 0x7DAC5Cu, 0x7DAC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DAC64u;
label_7dac64:
    // 0x7dac64: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x7DAC64u;
    {
        const bool branch_taken_0x7dac64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7dac64) {
            ctx->pc = 0x7DAC68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DAC64u;
            // 0x7dac68: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DACA0u;
            goto label_7daca0;
        }
    }
    ctx->pc = 0x7DAC6Cu;
    // 0x7dac6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7dac6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dac70: 0xc1edaea  jal         func_7B6BA8
    ctx->pc = 0x7DAC70u;
    SET_GPR_U32(ctx, 31, 0x7DAC78u);
    ctx->pc = 0x7DAC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DAC70u;
    // 0x7dac74: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6BA8u, 0x7DAC70u, 0x7DAC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DAC78u;
label_7dac78:
    // 0x7dac78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7dac78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dac7c: 0x6020008  bltzl       $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7DAC7Cu;
    {
        const bool branch_taken_0x7dac7c = (GPR_S32(ctx, 16) < 0);
        if (branch_taken_0x7dac7c) {
            ctx->pc = 0x7DAC80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DAC7Cu;
            // 0x7dac80: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DACA0u;
            goto label_7daca0;
        }
    }
    ctx->pc = 0x7DAC84u;
    // 0x7dac84: 0xc1edc90  jal         func_7B7240
    ctx->pc = 0x7DAC84u;
    SET_GPR_U32(ctx, 31, 0x7DAC8Cu);
    ctx->pc = 0x7DAC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DAC84u;
    // 0x7dac88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7240u, 0x7DAC84u, 0x7DAC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DAC8Cu;
label_7dac8c:
    // 0x7dac8c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7dac8cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x7dac90: 0xc1edb36  jal         func_7B6CD8
    ctx->pc = 0x7DAC90u;
    SET_GPR_U32(ctx, 31, 0x7DAC98u);
    ctx->pc = 0x7DAC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DAC90u;
    // 0x7dac94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6CD8u, 0x7DAC90u, 0x7DAC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DAC98u;
label_7dac98:
    // 0x7dac98: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7DAC98u;
    {
        const bool branch_taken_0x7dac98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DAC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAC98u;
        // 0x7dac9c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dac98) {
            ctx->pc = 0x7DACA4u;
            goto label_7daca4;
        }
    }
    ctx->pc = 0x7DACA0u;
label_7daca0:
    // 0x7daca0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7daca0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7daca4:
    // 0x7daca4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7daca4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7daca8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7daca8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dacac: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7dacacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dacb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dacb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dacb4: 0x3e00008  jr          $ra
    ctx->pc = 0x7DACB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DACB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DACB4u;
        // 0x7dacb8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DACB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DACBCu;
    // 0x7dacbc: 0x0  nop
    ctx->pc = 0x7dacbcu;
    // NOP
}
