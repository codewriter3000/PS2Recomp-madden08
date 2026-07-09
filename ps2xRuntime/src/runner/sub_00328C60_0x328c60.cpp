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

// Function: sub_00328C60
// Address: 0x328c60 - 0x328d38
void sub_00328C60_0x328c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00328C60_0x328c60");
#endif

    switch (ctx->pc) {
        case 0x328c88u: goto label_328c88;
        case 0x328c94u: goto label_328c94;
        case 0x328ca0u: goto label_328ca0;
        case 0x328cacu: goto label_328cac;
        case 0x328cb8u: goto label_328cb8;
        case 0x328cf0u: goto label_328cf0;
        case 0x328d00u: goto label_328d00;
        case 0x328d10u: goto label_328d10;
        case 0x328d1cu: goto label_328d1c;
        default: break;
    }

    ctx->pc = 0x328c60u;

    // 0x328c60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x328c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x328c64: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x328c64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x328c68: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x328c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x328c6c: 0x244275e8  addiu       $v0, $v0, 0x75E8
    ctx->pc = 0x328c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30184));
    // 0x328c70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x328c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x328c74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x328c74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328c78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x328c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x328c7c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x328c7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328c80: 0xc0ca3a8  jal         func_328EA0
    ctx->pc = 0x328C80u;
    SET_GPR_U32(ctx, 31, 0x328C88u);
    ctx->pc = 0x328C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328C80u;
    // 0x328c84: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328EA0u, 0x328C80u, 0x328C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328C88u;
label_328c88:
    // 0x328c88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x328c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328c8c: 0xc0ca398  jal         func_328E60
    ctx->pc = 0x328C8Cu;
    SET_GPR_U32(ctx, 31, 0x328C94u);
    ctx->pc = 0x328C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328C8Cu;
    // 0x328c90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E60u, 0x328C8Cu, 0x328C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328C94u;
label_328c94:
    // 0x328c94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x328c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328c98: 0xc0ca3b0  jal         func_328EC0
    ctx->pc = 0x328C98u;
    SET_GPR_U32(ctx, 31, 0x328CA0u);
    ctx->pc = 0x328C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328C98u;
    // 0x328c9c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328EC0u, 0x328C98u, 0x328CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328CA0u;
label_328ca0:
    // 0x328ca0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x328ca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328ca4: 0xc0ca3ba  jal         func_328EE8
    ctx->pc = 0x328CA4u;
    SET_GPR_U32(ctx, 31, 0x328CACu);
    ctx->pc = 0x328CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328CA4u;
    // 0x328ca8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328EE8u, 0x328CA4u, 0x328CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328CACu;
label_328cac:
    // 0x328cac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x328cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328cb0: 0xc0ca3c4  jal         func_328F10
    ctx->pc = 0x328CB0u;
    SET_GPR_U32(ctx, 31, 0x328CB8u);
    ctx->pc = 0x328CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328CB0u;
    // 0x328cb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328F10u, 0x328CB0u, 0x328CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328CB8u;
label_328cb8:
    // 0x328cb8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x328cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x328cbc: 0x3c02efff  lui         $v0, 0xEFFF
    ctx->pc = 0x328cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61439 << 16));
    // 0x328cc0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x328cc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x328cc4: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x328cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x328cc8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x328cc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x328ccc: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x328cccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x328cd0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x328cd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x328cd4: 0x12250004  beq         $s1, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x328CD4u;
    {
        const bool branch_taken_0x328cd4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 5));
        ctx->pc = 0x328CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328CD4u;
        // 0x328cd8: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328cd4) {
            ctx->pc = 0x328CE8u;
            goto label_328ce8;
        }
    }
    ctx->pc = 0x328CDCu;
    // 0x328cdc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x328cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x328ce0: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x328CE0u;
    {
        const bool branch_taken_0x328ce0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x328ce0) {
            ctx->pc = 0x328CF8u;
            goto label_328cf8;
        }
    }
    ctx->pc = 0x328CE8u;
label_328ce8:
    // 0x328ce8: 0xc0ca3da  jal         func_328F68
    ctx->pc = 0x328CE8u;
    SET_GPR_U32(ctx, 31, 0x328CF0u);
    ctx->pc = 0x328CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328CE8u;
    // 0x328cec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328F68u, 0x328CE8u, 0x328CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328CF0u;
label_328cf0:
    // 0x328cf0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x328CF0u;
    {
        const bool branch_taken_0x328cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x328CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328CF0u;
        // 0x328cf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328cf0) {
            ctx->pc = 0x328D14u;
            goto label_328d14;
        }
    }
    ctx->pc = 0x328CF8u;
label_328cf8:
    // 0x328cf8: 0xc0ca3d4  jal         func_328F50
    ctx->pc = 0x328CF8u;
    SET_GPR_U32(ctx, 31, 0x328D00u);
    ctx->pc = 0x328CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328CF8u;
    // 0x328cfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328F50u, 0x328CF8u, 0x328D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328D00u;
label_328d00:
    // 0x328d00: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x328d00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x328d04: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x328d04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328d08: 0xc0ca448  jal         func_329120
    ctx->pc = 0x328D08u;
    SET_GPR_U32(ctx, 31, 0x328D10u);
    ctx->pc = 0x328D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328D08u;
    // 0x328d0c: 0x8c441634  lw          $a0, 0x1634($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x329120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329120u, 0x328D08u, 0x328D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328D10u;
label_328d10:
    // 0x328d10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x328d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_328d14:
    // 0x328d14: 0xc0ca37e  jal         func_328DF8
    ctx->pc = 0x328D14u;
    SET_GPR_U32(ctx, 31, 0x328D1Cu);
    ctx->pc = 0x328D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328D14u;
    // 0x328d18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DF8u, 0x328D14u, 0x328D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328D1Cu;
label_328d1c:
    // 0x328d1c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x328d1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328d20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x328d20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x328d24: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x328d24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x328d28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x328d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x328d2c: 0x3e00008  jr          $ra
    ctx->pc = 0x328D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328D2Cu;
        // 0x328d30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328D34u;
    // 0x328d34: 0x0  nop
    ctx->pc = 0x328d34u;
    // NOP
}
