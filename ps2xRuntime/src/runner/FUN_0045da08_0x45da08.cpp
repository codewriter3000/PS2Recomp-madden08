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

// Function: FUN_0045da08
// Address: 0x45da08 - 0x45dac0
void FUN_0045da08_0x45da08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045da08_0x45da08");
#endif

    switch (ctx->pc) {
        case 0x45da40u: goto label_45da40;
        case 0x45da50u: goto label_45da50;
        case 0x45da5cu: goto label_45da5c;
        case 0x45da64u: goto label_45da64;
        case 0x45da78u: goto label_45da78;
        case 0x45da8cu: goto label_45da8c;
        case 0x45da98u: goto label_45da98;
        case 0x45daacu: goto label_45daac;
        default: break;
    }

    ctx->pc = 0x45da08u;

    // 0x45da08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45da08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x45da0c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45da0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x45da10: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45da10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x45da14: 0x24425eb0  addiu       $v0, $v0, 0x5EB0
    ctx->pc = 0x45da14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24240));
    // 0x45da18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45da18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x45da1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45da1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45da20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45da20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45da24: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x45da24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45da28: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x45da28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x45da2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45da2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45da30: 0x8e0300b4  lw          $v1, 0xB4($s0)
    ctx->pc = 0x45da30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x45da34: 0x24640024  addiu       $a0, $v1, 0x24
    ctx->pc = 0x45da34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
    // 0x45da38: 0xc115d5a  jal         func_457568
    ctx->pc = 0x45DA38u;
    SET_GPR_U32(ctx, 31, 0x45DA40u);
    ctx->pc = 0x45DA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DA38u;
    // 0x45da3c: 0x3200a  movz        $a0, $zero, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45DA38u, 0x45DA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DA40u;
label_45da40:
    // 0x45da40: 0x8e0400b0  lw          $a0, 0xB0($s0)
    ctx->pc = 0x45da40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x45da44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45da44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45da48: 0xc115d5a  jal         func_457568
    ctx->pc = 0x45DA48u;
    SET_GPR_U32(ctx, 31, 0x45DA50u);
    ctx->pc = 0x45DA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DA48u;
    // 0x45da4c: 0xae0000b4  sw          $zero, 0xB4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45DA48u, 0x45DA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DA50u;
label_45da50:
    // 0x45da50: 0x8e0400ac  lw          $a0, 0xAC($s0)
    ctx->pc = 0x45da50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 172)));
    // 0x45da54: 0xc0fa4a0  jal         func_3E9280
    ctx->pc = 0x45DA54u;
    SET_GPR_U32(ctx, 31, 0x45DA5Cu);
    ctx->pc = 0x45DA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DA54u;
    // 0x45da58: 0xae0000b0  sw          $zero, 0xB0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9280u, 0x45DA54u, 0x45DA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DA5Cu;
label_45da5c:
    // 0x45da5c: 0xc0fa4b2  jal         func_3E92C8
    ctx->pc = 0x45DA5Cu;
    SET_GPR_U32(ctx, 31, 0x45DA64u);
    ctx->pc = 0x45DA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DA5Cu;
    // 0x45da60: 0x8e0400ac  lw          $a0, 0xAC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E92C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E92C8u, 0x45DA5Cu, 0x45DA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DA64u;
label_45da64:
    // 0x45da64: 0x8e0400b4  lw          $a0, 0xB4($s0)
    ctx->pc = 0x45da64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x45da68: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x45DA68u;
    {
        const bool branch_taken_0x45da68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45da68) {
            ctx->pc = 0x45DA6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45DA68u;
            // 0x45da6c: 0x8e0400b0  lw          $a0, 0xB0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45DA7Cu;
            goto label_45da7c;
        }
    }
    ctx->pc = 0x45DA70u;
    // 0x45da70: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x45DA70u;
    SET_GPR_U32(ctx, 31, 0x45DA78u);
    ctx->pc = 0x45DA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DA70u;
    // 0x45da74: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45DA70u, 0x45DA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DA78u;
label_45da78:
    // 0x45da78: 0x8e0400b0  lw          $a0, 0xB0($s0)
    ctx->pc = 0x45da78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
label_45da7c:
    // 0x45da7c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x45DA7Cu;
    {
        const bool branch_taken_0x45da7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45da7c) {
            ctx->pc = 0x45DA80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45DA7Cu;
            // 0x45da80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45DA90u;
            goto label_45da90;
        }
    }
    ctx->pc = 0x45DA84u;
    // 0x45da84: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x45DA84u;
    SET_GPR_U32(ctx, 31, 0x45DA8Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45DA84u, 0x45DA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DA8Cu;
label_45da8c:
    // 0x45da8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45da8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45da90:
    // 0x45da90: 0xc115d7a  jal         func_4575E8
    ctx->pc = 0x45DA90u;
    SET_GPR_U32(ctx, 31, 0x45DA98u);
    ctx->pc = 0x45DA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DA90u;
    // 0x45da94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575E8u, 0x45DA90u, 0x45DA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DA98u;
label_45da98:
    // 0x45da98: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x45da98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x45da9c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x45DA9Cu;
    {
        const bool branch_taken_0x45da9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45da9c) {
            ctx->pc = 0x45DAA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45DA9Cu;
            // 0x45daa0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45DAB0u;
            goto label_45dab0;
        }
    }
    ctx->pc = 0x45DAA4u;
    // 0x45daa4: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x45DAA4u;
    SET_GPR_U32(ctx, 31, 0x45DAACu);
    ctx->pc = 0x45DAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DAA4u;
    // 0x45daa8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x45DAA4u, 0x45DAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DAACu;
label_45daac:
    // 0x45daac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45daacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45dab0:
    // 0x45dab0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45dab0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45dab4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45dab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45dab8: 0x3e00008  jr          $ra
    ctx->pc = 0x45DAB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45DABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DAB8u;
        // 0x45dabc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45DAB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45DAC0u;
}
