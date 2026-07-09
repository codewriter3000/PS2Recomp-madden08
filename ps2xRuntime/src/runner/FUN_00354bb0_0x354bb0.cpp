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

// Function: FUN_00354bb0
// Address: 0x354bb0 - 0x354c3c
void FUN_00354bb0_0x354bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00354bb0_0x354bb0");
#endif

    switch (ctx->pc) {
        case 0x354bfcu: goto label_354bfc;
        case 0x354c14u: goto label_354c14;
        case 0x354c28u: goto label_354c28;
        default: break;
    }

    ctx->pc = 0x354bb0u;

    // 0x354bb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x354bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x354bb4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x354bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x354bb8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x354bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x354bbc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x354bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x354bc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x354bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x354bc4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x354bc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x354bc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x354bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x354bcc: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x354bccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
    // 0x354bd0: 0x244292e0  addiu       $v0, $v0, -0x6D20
    ctx->pc = 0x354bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939360));
    // 0x354bd4: 0x246392c0  addiu       $v1, $v1, -0x6D40
    ctx->pc = 0x354bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939328));
    // 0x354bd8: 0x24849310  addiu       $a0, $a0, -0x6CF0
    ctx->pc = 0x354bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939408));
    // 0x354bdc: 0x8e060024  lw          $a2, 0x24($s0)
    ctx->pc = 0x354bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x354be0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x354be0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x354be4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x354be4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x354be8: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x354be8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x354bec: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x354BECu;
    {
        const bool branch_taken_0x354bec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x354BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354BECu;
        // 0x354bf0: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354bec) {
            ctx->pc = 0x354BFCu;
            goto label_354bfc;
        }
    }
    ctx->pc = 0x354BF4u;
    // 0x354bf4: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x354BF4u;
    SET_GPR_U32(ctx, 31, 0x354BFCu);
    ctx->pc = 0x354BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354BF4u;
    // 0x354bf8: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x354BF4u, 0x354BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354BFCu;
label_354bfc:
    // 0x354bfc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x354bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x354c00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x354c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x354c04: 0x24428a88  addiu       $v0, $v0, -0x7578
    ctx->pc = 0x354c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937224));
    // 0x354c08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x354c08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x354c0c: 0xc119704  jal         func_465C10
    ctx->pc = 0x354C0Cu;
    SET_GPR_U32(ctx, 31, 0x354C14u);
    ctx->pc = 0x354C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354C0Cu;
    // 0x354c10: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C10u, 0x354C0Cu, 0x354C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354C14u;
label_354c14:
    // 0x354c14: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x354c14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x354c18: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x354C18u;
    {
        const bool branch_taken_0x354c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x354c18) {
            ctx->pc = 0x354C1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x354C18u;
            // 0x354c1c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x354C2Cu;
            goto label_354c2c;
        }
    }
    ctx->pc = 0x354C20u;
    // 0x354c20: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x354C20u;
    SET_GPR_U32(ctx, 31, 0x354C28u);
    ctx->pc = 0x354C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354C20u;
    // 0x354c24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x354C20u, 0x354C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354C28u;
label_354c28:
    // 0x354c28: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x354c28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_354c2c:
    // 0x354c2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x354c2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x354c30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x354c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x354c34: 0x3e00008  jr          $ra
    ctx->pc = 0x354C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x354C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C34u;
        // 0x354c38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x354C3Cu;
}
