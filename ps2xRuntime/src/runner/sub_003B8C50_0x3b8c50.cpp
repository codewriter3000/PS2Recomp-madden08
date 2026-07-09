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

// Function: sub_003B8C50
// Address: 0x3b8c50 - 0x3b9110
void sub_003B8C50_0x3b8c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B8C50_0x3b8c50");
#endif

    switch (ctx->pc) {
        case 0x3b8c60u: goto label_3b8c60;
        case 0x3b8c88u: goto label_3b8c88;
        case 0x3b8cb4u: goto label_3b8cb4;
        case 0x3b8cd8u: goto label_3b8cd8;
        case 0x3b8ce0u: goto label_3b8ce0;
        case 0x3b8d08u: goto label_3b8d08;
        case 0x3b8d10u: goto label_3b8d10;
        case 0x3b8d3cu: goto label_3b8d3c;
        case 0x3b8d48u: goto label_3b8d48;
        case 0x3b8d58u: goto label_3b8d58;
        case 0x3b8d60u: goto label_3b8d60;
        case 0x3b8d88u: goto label_3b8d88;
        case 0x3b8d90u: goto label_3b8d90;
        case 0x3b8db8u: goto label_3b8db8;
        case 0x3b8dc8u: goto label_3b8dc8;
        case 0x3b8dd0u: goto label_3b8dd0;
        case 0x3b8de0u: goto label_3b8de0;
        case 0x3b8e08u: goto label_3b8e08;
        case 0x3b8e18u: goto label_3b8e18;
        case 0x3b8e20u: goto label_3b8e20;
        case 0x3b8e30u: goto label_3b8e30;
        case 0x3b8e5cu: goto label_3b8e5c;
        case 0x3b8e64u: goto label_3b8e64;
        case 0x3b8e74u: goto label_3b8e74;
        case 0x3b8e9cu: goto label_3b8e9c;
        case 0x3b8ea4u: goto label_3b8ea4;
        case 0x3b8eb4u: goto label_3b8eb4;
        case 0x3b8edcu: goto label_3b8edc;
        case 0x3b8ee8u: goto label_3b8ee8;
        case 0x3b8efcu: goto label_3b8efc;
        case 0x3b8f04u: goto label_3b8f04;
        case 0x3b8f14u: goto label_3b8f14;
        case 0x3b8f40u: goto label_3b8f40;
        case 0x3b8f50u: goto label_3b8f50;
        case 0x3b8f58u: goto label_3b8f58;
        case 0x3b8f68u: goto label_3b8f68;
        case 0x3b8f90u: goto label_3b8f90;
        case 0x3b8fa0u: goto label_3b8fa0;
        case 0x3b8fa8u: goto label_3b8fa8;
        case 0x3b8fb8u: goto label_3b8fb8;
        case 0x3b8fe0u: goto label_3b8fe0;
        case 0x3b8ff0u: goto label_3b8ff0;
        case 0x3b8ff8u: goto label_3b8ff8;
        case 0x3b9008u: goto label_3b9008;
        case 0x3b9030u: goto label_3b9030;
        case 0x3b9040u: goto label_3b9040;
        case 0x3b906cu: goto label_3b906c;
        case 0x3b9078u: goto label_3b9078;
        case 0x3b908cu: goto label_3b908c;
        case 0x3b9094u: goto label_3b9094;
        case 0x3b90c0u: goto label_3b90c0;
        case 0x3b90ccu: goto label_3b90cc;
        case 0x3b90f0u: goto label_3b90f0;
        case 0x3b9100u: goto label_3b9100;
        default: break;
    }

    ctx->pc = 0x3b8c50u;

label_3b8c50:
    // 0x3b8c50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8c54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b8c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b8c58: 0xc0eeb30  jal         func_3BACC0
    ctx->pc = 0x3B8C58u;
    SET_GPR_U32(ctx, 31, 0x3B8C60u);
    ctx->pc = 0x3B8C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8C58u;
    // 0x3b8c5c: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BACC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BACC0u, 0x3B8C58u, 0x3B8C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8C60u;
label_3b8c60:
    // 0x3b8c60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8c60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b8c64: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8C64u;
        // 0x3b8c68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8C6Cu;
    // 0x3b8c6c: 0x0  nop
    ctx->pc = 0x3b8c6cu;
    // NOP
    // 0x3b8c70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8c74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b8c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b8c78: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3b8c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3b8c7c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3b8c7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b8c80: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3B8C80u;
    SET_GPR_U32(ctx, 31, 0x3B8C88u);
    ctx->pc = 0x3B8C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8C80u;
    // 0x3b8c84: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3B8C80u, 0x3B8C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8C88u;
label_3b8c88:
    // 0x3b8c88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8c88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b8c8c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8C8Cu;
        // 0x3b8c90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8C8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8C94u;
    // 0x3b8c94: 0x0  nop
    ctx->pc = 0x3b8c94u;
    // NOP
    // 0x3b8c98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8c9c: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3b8c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x3b8ca0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3b8ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3b8ca4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b8ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b8ca8: 0xaf824800  sw          $v0, 0x4800($gp)
    ctx->pc = 0x3b8ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 18432), GPR_U32(ctx, 2));
    // 0x3b8cac: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x3B8CACu;
    SET_GPR_U32(ctx, 31, 0x3B8CB4u);
    ctx->pc = 0x3B8CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8CACu;
    // 0x3b8cb0: 0x24a58bc8  addiu       $a1, $a1, -0x7438 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3B8CACu, 0x3B8CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8CB4u;
label_3b8cb4:
    // 0x3b8cb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8cb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b8cb8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8CB8u;
        // 0x3b8cbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8CC0u;
    // 0x3b8cc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8cc4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8cc8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B8CC8u;
    {
        const bool branch_taken_0x3b8cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8CC8u;
        // 0x3b8ccc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8cc8) {
            ctx->pc = 0x3B8CD8u;
            goto label_3b8cd8;
        }
    }
    ctx->pc = 0x3B8CD0u;
    // 0x3b8cd0: 0xc0ee2e0  jal         func_3B8B80
    ctx->pc = 0x3B8CD0u;
    SET_GPR_U32(ctx, 31, 0x3B8CD8u);
    ctx->pc = 0x3B8CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8CD0u;
    // 0x3b8cd4: 0x8f844800  lw          $a0, 0x4800($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18432)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B8B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B8B80u, 0x3B8CD0u, 0x3B8CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8CD8u;
label_3b8cd8:
    // 0x3b8cd8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8CD8u;
    SET_GPR_U32(ctx, 31, 0x3B8CE0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8CD8u, 0x3B8CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8CE0u;
label_3b8ce0:
    // 0x3b8ce0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8ce0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b8ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8CE4u;
        // 0x3b8ce8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8CECu;
    // 0x3b8cec: 0x0  nop
    ctx->pc = 0x3b8cecu;
    // NOP
    // 0x3b8cf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8cf4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8cf8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B8CF8u;
    {
        const bool branch_taken_0x3b8cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8CF8u;
        // 0x3b8cfc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8cf8) {
            ctx->pc = 0x3B8D08u;
            goto label_3b8d08;
        }
    }
    ctx->pc = 0x3B8D00u;
    // 0x3b8d00: 0xc0ee2f6  jal         func_3B8BD8
    ctx->pc = 0x3B8D00u;
    SET_GPR_U32(ctx, 31, 0x3B8D08u);
    ctx->pc = 0x3B8D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8D00u;
    // 0x3b8d04: 0x8f844800  lw          $a0, 0x4800($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18432)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B8BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B8BD8u, 0x3B8D00u, 0x3B8D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8D08u;
label_3b8d08:
    // 0x3b8d08: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8D08u;
    SET_GPR_U32(ctx, 31, 0x3B8D10u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8D08u, 0x3B8D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8D10u;
label_3b8d10:
    // 0x3b8d10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8d10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b8d14: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8D14u;
        // 0x3b8d18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8D14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8D1Cu;
    // 0x3b8d1c: 0x0  nop
    ctx->pc = 0x3b8d1cu;
    // NOP
    // 0x3b8d20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b8d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b8d24: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8d28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b8d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b8d2c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3B8D2Cu;
    {
        const bool branch_taken_0x3b8d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8D2Cu;
        // 0x3b8d30: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8d2c) {
            ctx->pc = 0x3B8D58u;
            goto label_3b8d58;
        }
    }
    ctx->pc = 0x3B8D34u;
    // 0x3b8d34: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B8D34u;
    SET_GPR_U32(ctx, 31, 0x3B8D3Cu);
    ctx->pc = 0x3B8D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8D34u;
    // 0x3b8d38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B8D34u, 0x3B8D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8D3Cu;
label_3b8d3c:
    // 0x3b8d3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b8d3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b8d40: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B8D40u;
    SET_GPR_U32(ctx, 31, 0x3B8D48u);
    ctx->pc = 0x3B8D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8D40u;
    // 0x3b8d44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B8D40u, 0x3B8D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8D48u;
label_3b8d48:
    // 0x3b8d48: 0x8f844800  lw          $a0, 0x4800($gp)
    ctx->pc = 0x3b8d48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18432)));
    // 0x3b8d4c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b8d4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b8d50: 0xc0ee314  jal         func_3B8C50
    ctx->pc = 0x3B8D50u;
    SET_GPR_U32(ctx, 31, 0x3B8D58u);
    ctx->pc = 0x3B8D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8D50u;
    // 0x3b8d54: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B8C50u;
    goto label_3b8c50;
    ctx->pc = 0x3B8D58u;
label_3b8d58:
    // 0x3b8d58: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8D58u;
    SET_GPR_U32(ctx, 31, 0x3B8D60u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8D58u, 0x3B8D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8D60u;
label_3b8d60:
    // 0x3b8d60: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b8d60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b8d64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8d64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b8d68: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8D68u;
        // 0x3b8d6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8D68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8D70u;
    // 0x3b8d70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8d74: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8d78: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B8D78u;
    {
        const bool branch_taken_0x3b8d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8D78u;
        // 0x3b8d7c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8d78) {
            ctx->pc = 0x3B8D88u;
            goto label_3b8d88;
        }
    }
    ctx->pc = 0x3B8D80u;
    // 0x3b8d80: 0xc0ee30a  jal         func_3B8C28
    ctx->pc = 0x3B8D80u;
    SET_GPR_U32(ctx, 31, 0x3B8D88u);
    ctx->pc = 0x3B8D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8D80u;
    // 0x3b8d84: 0x8f844800  lw          $a0, 0x4800($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18432)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B8C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B8C28u, 0x3B8D80u, 0x3B8D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8D88u;
label_3b8d88:
    // 0x3b8d88: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8D88u;
    SET_GPR_U32(ctx, 31, 0x3B8D90u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8D88u, 0x3B8D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8D90u;
label_3b8d90:
    // 0x3b8d90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8d90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b8d94: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8D94u;
        // 0x3b8d98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8D9Cu;
    // 0x3b8d9c: 0x0  nop
    ctx->pc = 0x3b8d9cu;
    // NOP
    // 0x3b8da0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8da4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8da8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3B8DA8u;
    {
        const bool branch_taken_0x3b8da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8DA8u;
        // 0x3b8dac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8da8) {
            ctx->pc = 0x3B8DD8u;
            goto label_3b8dd8;
        }
    }
    ctx->pc = 0x3B8DB0u;
    // 0x3b8db0: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B8DB0u;
    SET_GPR_U32(ctx, 31, 0x3B8DB8u);
    ctx->pc = 0x3B8DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8DB0u;
    // 0x3b8db4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B8DB0u, 0x3B8DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8DB8u;
label_3b8db8:
    // 0x3b8db8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b8db8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b8dbc: 0x8f824800  lw          $v0, 0x4800($gp)
    ctx->pc = 0x3b8dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18432)));
    // 0x3b8dc0: 0xc0eeb58  jal         func_3BAD60
    ctx->pc = 0x3B8DC0u;
    SET_GPR_U32(ctx, 31, 0x3B8DC8u);
    ctx->pc = 0x3B8DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8DC0u;
    // 0x3b8dc4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BAD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BAD60u, 0x3B8DC0u, 0x3B8DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8DC8u;
label_3b8dc8:
    // 0x3b8dc8: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3B8DC8u;
    SET_GPR_U32(ctx, 31, 0x3B8DD0u);
    ctx->pc = 0x3B8DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8DC8u;
    // 0x3b8dcc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3B8DC8u, 0x3B8DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8DD0u;
label_3b8dd0:
    // 0x3b8dd0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8DD0u;
    {
        const bool branch_taken_0x3b8dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8DD0u;
        // 0x3b8dd4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8dd0) {
            ctx->pc = 0x3B8DE4u;
            goto label_3b8de4;
        }
    }
    ctx->pc = 0x3B8DD8u;
label_3b8dd8:
    // 0x3b8dd8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8DD8u;
    SET_GPR_U32(ctx, 31, 0x3B8DE0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8DD8u, 0x3B8DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8DE0u;
label_3b8de0:
    // 0x3b8de0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8de0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8de4:
    // 0x3b8de4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8DE4u;
        // 0x3b8de8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8DE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8DECu;
    // 0x3b8dec: 0x0  nop
    ctx->pc = 0x3b8decu;
    // NOP
    // 0x3b8df0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8df4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8df8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3B8DF8u;
    {
        const bool branch_taken_0x3b8df8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8DF8u;
        // 0x3b8dfc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8df8) {
            ctx->pc = 0x3B8E28u;
            goto label_3b8e28;
        }
    }
    ctx->pc = 0x3B8E00u;
    // 0x3b8e00: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B8E00u;
    SET_GPR_U32(ctx, 31, 0x3B8E08u);
    ctx->pc = 0x3B8E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8E00u;
    // 0x3b8e04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B8E00u, 0x3B8E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8E08u;
label_3b8e08:
    // 0x3b8e08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b8e08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b8e0c: 0x8f824800  lw          $v0, 0x4800($gp)
    ctx->pc = 0x3b8e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18432)));
    // 0x3b8e10: 0xc0eeb62  jal         func_3BAD88
    ctx->pc = 0x3B8E10u;
    SET_GPR_U32(ctx, 31, 0x3B8E18u);
    ctx->pc = 0x3B8E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8E10u;
    // 0x3b8e14: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BAD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BAD88u, 0x3B8E10u, 0x3B8E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8E18u;
label_3b8e18:
    // 0x3b8e18: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3B8E18u;
    SET_GPR_U32(ctx, 31, 0x3B8E20u);
    ctx->pc = 0x3B8E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8E18u;
    // 0x3b8e1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3B8E18u, 0x3B8E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8E20u;
label_3b8e20:
    // 0x3b8e20: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8E20u;
    {
        const bool branch_taken_0x3b8e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8E20u;
        // 0x3b8e24: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8e20) {
            ctx->pc = 0x3B8E34u;
            goto label_3b8e34;
        }
    }
    ctx->pc = 0x3B8E28u;
label_3b8e28:
    // 0x3b8e28: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8E28u;
    SET_GPR_U32(ctx, 31, 0x3B8E30u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8E28u, 0x3B8E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8E30u;
label_3b8e30:
    // 0x3b8e30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8e30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8e34:
    // 0x3b8e34: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8E34u;
        // 0x3b8e38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8E3Cu;
    // 0x3b8e3c: 0x0  nop
    ctx->pc = 0x3b8e3cu;
    // NOP
    // 0x3b8e40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8e44: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8e48: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B8E48u;
    {
        const bool branch_taken_0x3b8e48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8E48u;
        // 0x3b8e4c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8e48) {
            ctx->pc = 0x3B8E6Cu;
            goto label_3b8e6c;
        }
    }
    ctx->pc = 0x3B8E50u;
    // 0x3b8e50: 0x8f824800  lw          $v0, 0x4800($gp)
    ctx->pc = 0x3b8e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18432)));
    // 0x3b8e54: 0xc0eeb6c  jal         func_3BADB0
    ctx->pc = 0x3B8E54u;
    SET_GPR_U32(ctx, 31, 0x3B8E5Cu);
    ctx->pc = 0x3B8E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8E54u;
    // 0x3b8e58: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BADB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BADB0u, 0x3B8E54u, 0x3B8E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8E5Cu;
label_3b8e5c:
    // 0x3b8e5c: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B8E5Cu;
    SET_GPR_U32(ctx, 31, 0x3B8E64u);
    ctx->pc = 0x3B8E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8E5Cu;
    // 0x3b8e60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B8E5Cu, 0x3B8E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8E64u;
label_3b8e64:
    // 0x3b8e64: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8E64u;
    {
        const bool branch_taken_0x3b8e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8E64u;
        // 0x3b8e68: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8e64) {
            ctx->pc = 0x3B8E78u;
            goto label_3b8e78;
        }
    }
    ctx->pc = 0x3B8E6Cu;
label_3b8e6c:
    // 0x3b8e6c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8E6Cu;
    SET_GPR_U32(ctx, 31, 0x3B8E74u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8E6Cu, 0x3B8E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8E74u;
label_3b8e74:
    // 0x3b8e74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8e74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8e78:
    // 0x3b8e78: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8E78u;
        // 0x3b8e7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8E80u;
    // 0x3b8e80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8e84: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8e88: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B8E88u;
    {
        const bool branch_taken_0x3b8e88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8E88u;
        // 0x3b8e8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8e88) {
            ctx->pc = 0x3B8EACu;
            goto label_3b8eac;
        }
    }
    ctx->pc = 0x3B8E90u;
    // 0x3b8e90: 0x8f824800  lw          $v0, 0x4800($gp)
    ctx->pc = 0x3b8e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18432)));
    // 0x3b8e94: 0xc0eeb76  jal         func_3BADD8
    ctx->pc = 0x3B8E94u;
    SET_GPR_U32(ctx, 31, 0x3B8E9Cu);
    ctx->pc = 0x3B8E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8E94u;
    // 0x3b8e98: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BADD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BADD8u, 0x3B8E94u, 0x3B8E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8E9Cu;
label_3b8e9c:
    // 0x3b8e9c: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B8E9Cu;
    SET_GPR_U32(ctx, 31, 0x3B8EA4u);
    ctx->pc = 0x3B8EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8E9Cu;
    // 0x3b8ea0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B8E9Cu, 0x3B8EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8EA4u;
label_3b8ea4:
    // 0x3b8ea4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8EA4u;
    {
        const bool branch_taken_0x3b8ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8EA4u;
        // 0x3b8ea8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8ea4) {
            ctx->pc = 0x3B8EB8u;
            goto label_3b8eb8;
        }
    }
    ctx->pc = 0x3B8EACu;
label_3b8eac:
    // 0x3b8eac: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8EACu;
    SET_GPR_U32(ctx, 31, 0x3B8EB4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8EACu, 0x3B8EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8EB4u;
label_3b8eb4:
    // 0x3b8eb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8eb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8eb8:
    // 0x3b8eb8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8EB8u;
        // 0x3b8ebc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8EC0u;
    // 0x3b8ec0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b8ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b8ec4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8ec8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b8ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b8ecc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3B8ECCu;
    {
        const bool branch_taken_0x3b8ecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8ECCu;
        // 0x3b8ed0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8ecc) {
            ctx->pc = 0x3B8F0Cu;
            goto label_3b8f0c;
        }
    }
    ctx->pc = 0x3B8ED4u;
    // 0x3b8ed4: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B8ED4u;
    SET_GPR_U32(ctx, 31, 0x3B8EDCu);
    ctx->pc = 0x3B8ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8ED4u;
    // 0x3b8ed8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B8ED4u, 0x3B8EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8EDCu;
label_3b8edc:
    // 0x3b8edc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b8edcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b8ee0: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B8EE0u;
    SET_GPR_U32(ctx, 31, 0x3B8EE8u);
    ctx->pc = 0x3B8EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8EE0u;
    // 0x3b8ee4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B8EE0u, 0x3B8EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8EE8u;
label_3b8ee8:
    // 0x3b8ee8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3b8ee8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b8eec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b8eecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b8ef0: 0x8f824800  lw          $v0, 0x4800($gp)
    ctx->pc = 0x3b8ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18432)));
    // 0x3b8ef4: 0xc0eeb88  jal         func_3BAE20
    ctx->pc = 0x3B8EF4u;
    SET_GPR_U32(ctx, 31, 0x3B8EFCu);
    ctx->pc = 0x3B8EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8EF4u;
    // 0x3b8ef8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BAE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BAE20u, 0x3B8EF4u, 0x3B8EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8EFCu;
label_3b8efc:
    // 0x3b8efc: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B8EFCu;
    SET_GPR_U32(ctx, 31, 0x3B8F04u);
    ctx->pc = 0x3B8F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8EFCu;
    // 0x3b8f00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B8EFCu, 0x3B8F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8F04u;
label_3b8f04:
    // 0x3b8f04: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8F04u;
    {
        const bool branch_taken_0x3b8f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8F04u;
        // 0x3b8f08: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8f04) {
            ctx->pc = 0x3B8F18u;
            goto label_3b8f18;
        }
    }
    ctx->pc = 0x3B8F0Cu;
label_3b8f0c:
    // 0x3b8f0c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8F0Cu;
    SET_GPR_U32(ctx, 31, 0x3B8F14u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8F0Cu, 0x3B8F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8F14u;
label_3b8f14:
    // 0x3b8f14: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b8f14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b8f18:
    // 0x3b8f18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8f18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b8f1c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8F1Cu;
        // 0x3b8f20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8F24u;
    // 0x3b8f24: 0x0  nop
    ctx->pc = 0x3b8f24u;
    // NOP
    // 0x3b8f28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8f2c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8f30: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3B8F30u;
    {
        const bool branch_taken_0x3b8f30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8F30u;
        // 0x3b8f34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8f30) {
            ctx->pc = 0x3B8F60u;
            goto label_3b8f60;
        }
    }
    ctx->pc = 0x3B8F38u;
    // 0x3b8f38: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B8F38u;
    SET_GPR_U32(ctx, 31, 0x3B8F40u);
    ctx->pc = 0x3B8F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8F38u;
    // 0x3b8f3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B8F38u, 0x3B8F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8F40u;
label_3b8f40:
    // 0x3b8f40: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b8f40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b8f44: 0x8f824800  lw          $v0, 0x4800($gp)
    ctx->pc = 0x3b8f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18432)));
    // 0x3b8f48: 0xc0eed3e  jal         func_3BB4F8
    ctx->pc = 0x3B8F48u;
    SET_GPR_U32(ctx, 31, 0x3B8F50u);
    ctx->pc = 0x3B8F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8F48u;
    // 0x3b8f4c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BB4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BB4F8u, 0x3B8F48u, 0x3B8F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8F50u;
label_3b8f50:
    // 0x3b8f50: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B8F50u;
    SET_GPR_U32(ctx, 31, 0x3B8F58u);
    ctx->pc = 0x3B8F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8F50u;
    // 0x3b8f54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B8F50u, 0x3B8F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8F58u;
label_3b8f58:
    // 0x3b8f58: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8F58u;
    {
        const bool branch_taken_0x3b8f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8F58u;
        // 0x3b8f5c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8f58) {
            ctx->pc = 0x3B8F6Cu;
            goto label_3b8f6c;
        }
    }
    ctx->pc = 0x3B8F60u;
label_3b8f60:
    // 0x3b8f60: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8F60u;
    SET_GPR_U32(ctx, 31, 0x3B8F68u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8F60u, 0x3B8F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8F68u;
label_3b8f68:
    // 0x3b8f68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8f6c:
    // 0x3b8f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8F6Cu;
        // 0x3b8f70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8F74u;
    // 0x3b8f74: 0x0  nop
    ctx->pc = 0x3b8f74u;
    // NOP
    // 0x3b8f78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8f7c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8f80: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3B8F80u;
    {
        const bool branch_taken_0x3b8f80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8F80u;
        // 0x3b8f84: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8f80) {
            ctx->pc = 0x3B8FB0u;
            goto label_3b8fb0;
        }
    }
    ctx->pc = 0x3B8F88u;
    // 0x3b8f88: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B8F88u;
    SET_GPR_U32(ctx, 31, 0x3B8F90u);
    ctx->pc = 0x3B8F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8F88u;
    // 0x3b8f8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B8F88u, 0x3B8F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8F90u;
label_3b8f90:
    // 0x3b8f90: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b8f90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b8f94: 0x8f824800  lw          $v0, 0x4800($gp)
    ctx->pc = 0x3b8f94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18432)));
    // 0x3b8f98: 0xc0eed42  jal         func_3BB508
    ctx->pc = 0x3B8F98u;
    SET_GPR_U32(ctx, 31, 0x3B8FA0u);
    ctx->pc = 0x3B8F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8F98u;
    // 0x3b8f9c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BB508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BB508u, 0x3B8F98u, 0x3B8FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8FA0u;
label_3b8fa0:
    // 0x3b8fa0: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B8FA0u;
    SET_GPR_U32(ctx, 31, 0x3B8FA8u);
    ctx->pc = 0x3B8FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8FA0u;
    // 0x3b8fa4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B8FA0u, 0x3B8FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8FA8u;
label_3b8fa8:
    // 0x3b8fa8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8FA8u;
    {
        const bool branch_taken_0x3b8fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8FA8u;
        // 0x3b8fac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8fa8) {
            ctx->pc = 0x3B8FBCu;
            goto label_3b8fbc;
        }
    }
    ctx->pc = 0x3B8FB0u;
label_3b8fb0:
    // 0x3b8fb0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8FB0u;
    SET_GPR_U32(ctx, 31, 0x3B8FB8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8FB0u, 0x3B8FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8FB8u;
label_3b8fb8:
    // 0x3b8fb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8fb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8fbc:
    // 0x3b8fbc: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8FBCu;
        // 0x3b8fc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8FBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8FC4u;
    // 0x3b8fc4: 0x0  nop
    ctx->pc = 0x3b8fc4u;
    // NOP
    // 0x3b8fc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8fcc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8fd0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3B8FD0u;
    {
        const bool branch_taken_0x3b8fd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8FD0u;
        // 0x3b8fd4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8fd0) {
            ctx->pc = 0x3B9000u;
            goto label_3b9000;
        }
    }
    ctx->pc = 0x3B8FD8u;
    // 0x3b8fd8: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B8FD8u;
    SET_GPR_U32(ctx, 31, 0x3B8FE0u);
    ctx->pc = 0x3B8FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8FD8u;
    // 0x3b8fdc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B8FD8u, 0x3B8FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8FE0u;
label_3b8fe0:
    // 0x3b8fe0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b8fe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b8fe4: 0x8f824800  lw          $v0, 0x4800($gp)
    ctx->pc = 0x3b8fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18432)));
    // 0x3b8fe8: 0xc0eed60  jal         func_3BB580
    ctx->pc = 0x3B8FE8u;
    SET_GPR_U32(ctx, 31, 0x3B8FF0u);
    ctx->pc = 0x3B8FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8FE8u;
    // 0x3b8fec: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BB580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BB580u, 0x3B8FE8u, 0x3B8FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8FF0u;
label_3b8ff0:
    // 0x3b8ff0: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B8FF0u;
    SET_GPR_U32(ctx, 31, 0x3B8FF8u);
    ctx->pc = 0x3B8FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8FF0u;
    // 0x3b8ff4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B8FF0u, 0x3B8FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8FF8u;
label_3b8ff8:
    // 0x3b8ff8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8FF8u;
    {
        const bool branch_taken_0x3b8ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8FF8u;
        // 0x3b8ffc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8ff8) {
            ctx->pc = 0x3B900Cu;
            goto label_3b900c;
        }
    }
    ctx->pc = 0x3B9000u;
label_3b9000:
    // 0x3b9000: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B9000u;
    SET_GPR_U32(ctx, 31, 0x3B9008u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9000u, 0x3B9008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9008u;
label_3b9008:
    // 0x3b9008: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b900c:
    // 0x3b900c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B900Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B900Cu;
        // 0x3b9010: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B900Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9014u;
    // 0x3b9014: 0x0  nop
    ctx->pc = 0x3b9014u;
    // NOP
    // 0x3b9018: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b9018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b901c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b901cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9020: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3B9020u;
    {
        const bool branch_taken_0x3b9020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9020u;
        // 0x3b9024: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9020) {
            ctx->pc = 0x3B9038u;
            goto label_3b9038;
        }
    }
    ctx->pc = 0x3B9028u;
    // 0x3b9028: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B9028u;
    SET_GPR_U32(ctx, 31, 0x3B9030u);
    ctx->pc = 0x3B902Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9028u;
    // 0x3b902c: 0x8f844730  lw          $a0, 0x4730($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B9028u, 0x3B9030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9030u;
label_3b9030:
    // 0x3b9030: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B9030u;
    {
        const bool branch_taken_0x3b9030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9030u;
        // 0x3b9034: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9030) {
            ctx->pc = 0x3B9044u;
            goto label_3b9044;
        }
    }
    ctx->pc = 0x3B9038u;
label_3b9038:
    // 0x3b9038: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B9038u;
    SET_GPR_U32(ctx, 31, 0x3B9040u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9038u, 0x3B9040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9040u;
label_3b9040:
    // 0x3b9040: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9040u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9044:
    // 0x3b9044: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9044u;
        // 0x3b9048: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B904Cu;
    // 0x3b904c: 0x0  nop
    ctx->pc = 0x3b904cu;
    // NOP
    // 0x3b9050: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b9050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b9054: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9058: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b9058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b905c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3B905Cu;
    {
        const bool branch_taken_0x3b905c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B905Cu;
        // 0x3b9060: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b905c) {
            ctx->pc = 0x3B908Cu;
            goto label_3b908c;
        }
    }
    ctx->pc = 0x3B9064u;
    // 0x3b9064: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B9064u;
    SET_GPR_U32(ctx, 31, 0x3B906Cu);
    ctx->pc = 0x3B9068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9064u;
    // 0x3b9068: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B9064u, 0x3B906Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B906Cu;
label_3b906c:
    // 0x3b906c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b906cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9070: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B9070u;
    SET_GPR_U32(ctx, 31, 0x3B9078u);
    ctx->pc = 0x3B9074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9070u;
    // 0x3b9074: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B9070u, 0x3B9078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9078u;
label_3b9078:
    // 0x3b9078: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3b9078u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b907c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b907cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9080: 0x8f824800  lw          $v0, 0x4800($gp)
    ctx->pc = 0x3b9080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18432)));
    // 0x3b9084: 0xc0eede0  jal         func_3BB780
    ctx->pc = 0x3B9084u;
    SET_GPR_U32(ctx, 31, 0x3B908Cu);
    ctx->pc = 0x3B9088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9084u;
    // 0x3b9088: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BB780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BB780u, 0x3B9084u, 0x3B908Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B908Cu;
label_3b908c:
    // 0x3b908c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B908Cu;
    SET_GPR_U32(ctx, 31, 0x3B9094u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B908Cu, 0x3B9094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9094u;
label_3b9094:
    // 0x3b9094: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b9094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b9098: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b909c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B909Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B90A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B909Cu;
        // 0x3b90a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B909Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B90A4u;
    // 0x3b90a4: 0x0  nop
    ctx->pc = 0x3b90a4u;
    // NOP
    // 0x3b90a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b90a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b90ac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b90acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b90b0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3B90B0u;
    {
        const bool branch_taken_0x3b90b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B90B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B90B0u;
        // 0x3b90b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b90b0) {
            ctx->pc = 0x3B90C4u;
            goto label_3b90c4;
        }
    }
    ctx->pc = 0x3B90B8u;
    // 0x3b90b8: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B90B8u;
    SET_GPR_U32(ctx, 31, 0x3B90C0u);
    ctx->pc = 0x3B90BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B90B8u;
    // 0x3b90bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B90B8u, 0x3B90C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B90C0u;
label_3b90c0:
    // 0x3b90c0: 0xaf825c30  sw          $v0, 0x5C30($gp)
    ctx->pc = 0x3b90c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23600), GPR_U32(ctx, 2));
label_3b90c4:
    // 0x3b90c4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B90C4u;
    SET_GPR_U32(ctx, 31, 0x3B90CCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B90C4u, 0x3B90CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B90CCu;
label_3b90cc:
    // 0x3b90cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b90ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b90d0: 0x3e00008  jr          $ra
    ctx->pc = 0x3B90D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B90D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B90D0u;
        // 0x3b90d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B90D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B90D8u;
    // 0x3b90d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b90d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b90dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b90dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b90e0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3B90E0u;
    {
        const bool branch_taken_0x3b90e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B90E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B90E0u;
        // 0x3b90e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b90e0) {
            ctx->pc = 0x3B90F8u;
            goto label_3b90f8;
        }
    }
    ctx->pc = 0x3B90E8u;
    // 0x3b90e8: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3B90E8u;
    SET_GPR_U32(ctx, 31, 0x3B90F0u);
    ctx->pc = 0x3B90ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B90E8u;
    // 0x3b90ec: 0x8f845c30  lw          $a0, 0x5C30($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23600)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3B90E8u, 0x3B90F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B90F0u;
label_3b90f0:
    // 0x3b90f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B90F0u;
    {
        const bool branch_taken_0x3b90f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B90F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B90F0u;
        // 0x3b90f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b90f0) {
            ctx->pc = 0x3B9104u;
            goto label_3b9104;
        }
    }
    ctx->pc = 0x3B90F8u;
label_3b90f8:
    // 0x3b90f8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B90F8u;
    SET_GPR_U32(ctx, 31, 0x3B9100u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B90F8u, 0x3B9100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9100u;
label_3b9100:
    // 0x3b9100: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9104:
    // 0x3b9104: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9104u;
        // 0x3b9108: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B910Cu;
    // 0x3b910c: 0x0  nop
    ctx->pc = 0x3b910cu;
    // NOP
}
