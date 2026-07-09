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

// Function: sub_003B1C68
// Address: 0x3b1c68 - 0x3b2280
void sub_003B1C68_0x3b1c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B1C68_0x3b1c68");
#endif

    switch (ctx->pc) {
        case 0x3b1c78u: goto label_3b1c78;
        case 0x3b1ca4u: goto label_3b1ca4;
        case 0x3b1cccu: goto label_3b1ccc;
        case 0x3b1cf0u: goto label_3b1cf0;
        case 0x3b1cf8u: goto label_3b1cf8;
        case 0x3b1d20u: goto label_3b1d20;
        case 0x3b1d28u: goto label_3b1d28;
        case 0x3b1d50u: goto label_3b1d50;
        case 0x3b1d58u: goto label_3b1d58;
        case 0x3b1d68u: goto label_3b1d68;
        case 0x3b1d90u: goto label_3b1d90;
        case 0x3b1d98u: goto label_3b1d98;
        case 0x3b1da8u: goto label_3b1da8;
        case 0x3b1dd4u: goto label_3b1dd4;
        case 0x3b1de0u: goto label_3b1de0;
        case 0x3b1df0u: goto label_3b1df0;
        case 0x3b1df8u: goto label_3b1df8;
        case 0x3b1e24u: goto label_3b1e24;
        case 0x3b1e30u: goto label_3b1e30;
        case 0x3b1e40u: goto label_3b1e40;
        case 0x3b1e48u: goto label_3b1e48;
        case 0x3b1e70u: goto label_3b1e70;
        case 0x3b1e78u: goto label_3b1e78;
        case 0x3b1e88u: goto label_3b1e88;
        case 0x3b1eb0u: goto label_3b1eb0;
        case 0x3b1eb8u: goto label_3b1eb8;
        case 0x3b1ec8u: goto label_3b1ec8;
        case 0x3b1ef0u: goto label_3b1ef0;
        case 0x3b1ef8u: goto label_3b1ef8;
        case 0x3b1f08u: goto label_3b1f08;
        case 0x3b1f30u: goto label_3b1f30;
        case 0x3b1f38u: goto label_3b1f38;
        case 0x3b1f48u: goto label_3b1f48;
        case 0x3b1f70u: goto label_3b1f70;
        case 0x3b1f78u: goto label_3b1f78;
        case 0x3b1f88u: goto label_3b1f88;
        case 0x3b1fb0u: goto label_3b1fb0;
        case 0x3b1fb8u: goto label_3b1fb8;
        case 0x3b1fc8u: goto label_3b1fc8;
        case 0x3b1ff0u: goto label_3b1ff0;
        case 0x3b1ff8u: goto label_3b1ff8;
        case 0x3b2008u: goto label_3b2008;
        case 0x3b2030u: goto label_3b2030;
        case 0x3b203cu: goto label_3b203c;
        case 0x3b2044u: goto label_3b2044;
        case 0x3b2054u: goto label_3b2054;
        case 0x3b2078u: goto label_3b2078;
        case 0x3b2084u: goto label_3b2084;
        case 0x3b208cu: goto label_3b208c;
        case 0x3b209cu: goto label_3b209c;
        case 0x3b20c0u: goto label_3b20c0;
        case 0x3b20ccu: goto label_3b20cc;
        case 0x3b20d4u: goto label_3b20d4;
        case 0x3b20e4u: goto label_3b20e4;
        case 0x3b210cu: goto label_3b210c;
        case 0x3b2114u: goto label_3b2114;
        case 0x3b213cu: goto label_3b213c;
        case 0x3b2144u: goto label_3b2144;
        case 0x3b2154u: goto label_3b2154;
        case 0x3b2178u: goto label_3b2178;
        case 0x3b2180u: goto label_3b2180;
        case 0x3b2190u: goto label_3b2190;
        case 0x3b21b8u: goto label_3b21b8;
        case 0x3b21c0u: goto label_3b21c0;
        case 0x3b21d0u: goto label_3b21d0;
        case 0x3b2200u: goto label_3b2200;
        case 0x3b220cu: goto label_3b220c;
        case 0x3b2224u: goto label_3b2224;
        case 0x3b2254u: goto label_3b2254;
        case 0x3b2270u: goto label_3b2270;
        default: break;
    }

    ctx->pc = 0x3b1c68u;

label_3b1c68:
    // 0x3b1c68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1c6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b1c6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b1c70: 0xc0ec162  jal         func_3B0588
    ctx->pc = 0x3B1C70u;
    SET_GPR_U32(ctx, 31, 0x3B1C78u);
    ctx->pc = 0x3B1C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1C70u;
    // 0x3b1c74: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0588u, 0x3B1C70u, 0x3B1C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1C78u;
label_3b1c78:
    // 0x3b1c78: 0x8c42007c  lw          $v0, 0x7C($v0)
    ctx->pc = 0x3b1c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
    // 0x3b1c7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1c7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b1c80: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1C80u;
        // 0x3b1c84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1C88u;
    // 0x3b1c88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1c8c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3b1c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x3b1c90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b1c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b1c94: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3b1c94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3b1c98: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3b1c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1c9c: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3B1C9Cu;
    SET_GPR_U32(ctx, 31, 0x3B1CA4u);
    ctx->pc = 0x3B1CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1C9Cu;
    // 0x3b1ca0: 0x24461c60  addiu       $a2, $v0, 0x1C60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 7264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3B1C9Cu, 0x3B1CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1CA4u;
label_3b1ca4:
    // 0x3b1ca4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1ca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b1ca8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1CA8u;
        // 0x3b1cac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1CB0u;
    // 0x3b1cb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1cb4: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3b1cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x3b1cb8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3b1cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3b1cbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b1cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b1cc0: 0xaf824500  sw          $v0, 0x4500($gp)
    ctx->pc = 0x3b1cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 17664), GPR_U32(ctx, 2));
    // 0x3b1cc4: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x3B1CC4u;
    SET_GPR_U32(ctx, 31, 0x3B1CCCu);
    ctx->pc = 0x3B1CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1CC4u;
    // 0x3b1cc8: 0x24a57db8  addiu       $a1, $a1, 0x7DB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3B1CC4u, 0x3B1CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1CCCu;
label_3b1ccc:
    // 0x3b1ccc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b1cd0: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1CD0u;
        // 0x3b1cd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1CD8u;
    // 0x3b1cd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1cdc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1ce0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B1CE0u;
    {
        const bool branch_taken_0x3b1ce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1CE0u;
        // 0x3b1ce4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1ce0) {
            ctx->pc = 0x3B1CF0u;
            goto label_3b1cf0;
        }
    }
    ctx->pc = 0x3B1CE8u;
    // 0x3b1ce8: 0xc0ec668  jal         func_3B19A0
    ctx->pc = 0x3B1CE8u;
    SET_GPR_U32(ctx, 31, 0x3B1CF0u);
    ctx->pc = 0x3B1CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1CE8u;
    // 0x3b1cec: 0x8f844500  lw          $a0, 0x4500($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B19A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B19A0u, 0x3B1CE8u, 0x3B1CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1CF0u;
label_3b1cf0:
    // 0x3b1cf0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1CF0u;
    SET_GPR_U32(ctx, 31, 0x3B1CF8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1CF0u, 0x3B1CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1CF8u;
label_3b1cf8:
    // 0x3b1cf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b1cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1CFCu;
        // 0x3b1d00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1D04u;
    // 0x3b1d04: 0x0  nop
    ctx->pc = 0x3b1d04u;
    // NOP
    // 0x3b1d08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1d0c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1d10: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B1D10u;
    {
        const bool branch_taken_0x3b1d10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1D10u;
        // 0x3b1d14: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1d10) {
            ctx->pc = 0x3B1D20u;
            goto label_3b1d20;
        }
    }
    ctx->pc = 0x3B1D18u;
    // 0x3b1d18: 0xc0ec680  jal         func_3B1A00
    ctx->pc = 0x3B1D18u;
    SET_GPR_U32(ctx, 31, 0x3B1D20u);
    ctx->pc = 0x3B1D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1D18u;
    // 0x3b1d1c: 0x8f844500  lw          $a0, 0x4500($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1A00u, 0x3B1D18u, 0x3B1D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1D20u;
label_3b1d20:
    // 0x3b1d20: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1D20u;
    SET_GPR_U32(ctx, 31, 0x3B1D28u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1D20u, 0x3B1D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1D28u;
label_3b1d28:
    // 0x3b1d28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b1d2c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1D2Cu;
        // 0x3b1d30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1D34u;
    // 0x3b1d34: 0x0  nop
    ctx->pc = 0x3b1d34u;
    // NOP
    // 0x3b1d38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1d3c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1d40: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1D40u;
    {
        const bool branch_taken_0x3b1d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1D40u;
        // 0x3b1d44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1d40) {
            ctx->pc = 0x3B1D60u;
            goto label_3b1d60;
        }
    }
    ctx->pc = 0x3B1D48u;
    // 0x3b1d48: 0xc0ec696  jal         func_3B1A58
    ctx->pc = 0x3B1D48u;
    SET_GPR_U32(ctx, 31, 0x3B1D50u);
    ctx->pc = 0x3B1D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1D48u;
    // 0x3b1d4c: 0x8f844500  lw          $a0, 0x4500($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1A58u, 0x3B1D48u, 0x3B1D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1D50u;
label_3b1d50:
    // 0x3b1d50: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B1D50u;
    SET_GPR_U32(ctx, 31, 0x3B1D58u);
    ctx->pc = 0x3B1D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1D50u;
    // 0x3b1d54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B1D50u, 0x3B1D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1D58u;
label_3b1d58:
    // 0x3b1d58: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B1D58u;
    {
        const bool branch_taken_0x3b1d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1D58u;
        // 0x3b1d5c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1d58) {
            ctx->pc = 0x3B1D6Cu;
            goto label_3b1d6c;
        }
    }
    ctx->pc = 0x3B1D60u;
label_3b1d60:
    // 0x3b1d60: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1D60u;
    SET_GPR_U32(ctx, 31, 0x3B1D68u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1D60u, 0x3B1D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1D68u;
label_3b1d68:
    // 0x3b1d68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1d68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b1d6c:
    // 0x3b1d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1D6Cu;
        // 0x3b1d70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1D74u;
    // 0x3b1d74: 0x0  nop
    ctx->pc = 0x3b1d74u;
    // NOP
    // 0x3b1d78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1d7c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1d80: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1D80u;
    {
        const bool branch_taken_0x3b1d80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1D80u;
        // 0x3b1d84: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1d80) {
            ctx->pc = 0x3B1DA0u;
            goto label_3b1da0;
        }
    }
    ctx->pc = 0x3B1D88u;
    // 0x3b1d88: 0xc0ec69e  jal         func_3B1A78
    ctx->pc = 0x3B1D88u;
    SET_GPR_U32(ctx, 31, 0x3B1D90u);
    ctx->pc = 0x3B1D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1D88u;
    // 0x3b1d8c: 0x8f844500  lw          $a0, 0x4500($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1A78u, 0x3B1D88u, 0x3B1D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1D90u;
label_3b1d90:
    // 0x3b1d90: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B1D90u;
    SET_GPR_U32(ctx, 31, 0x3B1D98u);
    ctx->pc = 0x3B1D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1D90u;
    // 0x3b1d94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B1D90u, 0x3B1D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1D98u;
label_3b1d98:
    // 0x3b1d98: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B1D98u;
    {
        const bool branch_taken_0x3b1d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1D98u;
        // 0x3b1d9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1d98) {
            ctx->pc = 0x3B1DACu;
            goto label_3b1dac;
        }
    }
    ctx->pc = 0x3B1DA0u;
label_3b1da0:
    // 0x3b1da0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1DA0u;
    SET_GPR_U32(ctx, 31, 0x3B1DA8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1DA0u, 0x3B1DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1DA8u;
label_3b1da8:
    // 0x3b1da8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1da8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b1dac:
    // 0x3b1dac: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1DACu;
        // 0x3b1db0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1DB4u;
    // 0x3b1db4: 0x0  nop
    ctx->pc = 0x3b1db4u;
    // NOP
    // 0x3b1db8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b1db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b1dbc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1dc0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b1dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b1dc4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3B1DC4u;
    {
        const bool branch_taken_0x3b1dc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1DC4u;
        // 0x3b1dc8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1dc4) {
            ctx->pc = 0x3B1DF0u;
            goto label_3b1df0;
        }
    }
    ctx->pc = 0x3B1DCCu;
    // 0x3b1dcc: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B1DCCu;
    SET_GPR_U32(ctx, 31, 0x3B1DD4u);
    ctx->pc = 0x3B1DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1DCCu;
    // 0x3b1dd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B1DCCu, 0x3B1DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1DD4u;
label_3b1dd4:
    // 0x3b1dd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b1dd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1dd8: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B1DD8u;
    SET_GPR_U32(ctx, 31, 0x3B1DE0u);
    ctx->pc = 0x3B1DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1DD8u;
    // 0x3b1ddc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B1DD8u, 0x3B1DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1DE0u;
label_3b1de0:
    // 0x3b1de0: 0x8f844500  lw          $a0, 0x4500($gp)
    ctx->pc = 0x3b1de0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    // 0x3b1de4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b1de4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1de8: 0xc0ec6a6  jal         func_3B1A98
    ctx->pc = 0x3B1DE8u;
    SET_GPR_U32(ctx, 31, 0x3B1DF0u);
    ctx->pc = 0x3B1DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1DE8u;
    // 0x3b1dec: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1A98u, 0x3B1DE8u, 0x3B1DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1DF0u;
label_3b1df0:
    // 0x3b1df0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1DF0u;
    SET_GPR_U32(ctx, 31, 0x3B1DF8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1DF0u, 0x3B1DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1DF8u;
label_3b1df8:
    // 0x3b1df8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b1df8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b1dfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1dfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b1e00: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1E00u;
        // 0x3b1e04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1E08u;
    // 0x3b1e08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b1e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b1e0c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1e10: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b1e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b1e14: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3B1E14u;
    {
        const bool branch_taken_0x3b1e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1E14u;
        // 0x3b1e18: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1e14) {
            ctx->pc = 0x3B1E40u;
            goto label_3b1e40;
        }
    }
    ctx->pc = 0x3B1E1Cu;
    // 0x3b1e1c: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B1E1Cu;
    SET_GPR_U32(ctx, 31, 0x3B1E24u);
    ctx->pc = 0x3B1E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1E1Cu;
    // 0x3b1e20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B1E1Cu, 0x3B1E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1E24u;
label_3b1e24:
    // 0x3b1e24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b1e24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1e28: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B1E28u;
    SET_GPR_U32(ctx, 31, 0x3B1E30u);
    ctx->pc = 0x3B1E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1E28u;
    // 0x3b1e2c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B1E28u, 0x3B1E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1E30u;
label_3b1e30:
    // 0x3b1e30: 0x8f844500  lw          $a0, 0x4500($gp)
    ctx->pc = 0x3b1e30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    // 0x3b1e34: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b1e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1e38: 0xc0ec6bc  jal         func_3B1AF0
    ctx->pc = 0x3B1E38u;
    SET_GPR_U32(ctx, 31, 0x3B1E40u);
    ctx->pc = 0x3B1E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1E38u;
    // 0x3b1e3c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1AF0u, 0x3B1E38u, 0x3B1E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1E40u;
label_3b1e40:
    // 0x3b1e40: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1E40u;
    SET_GPR_U32(ctx, 31, 0x3B1E48u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1E40u, 0x3B1E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1E48u;
label_3b1e48:
    // 0x3b1e48: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b1e48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b1e4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1e4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b1e50: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1E50u;
        // 0x3b1e54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1E50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1E58u;
    // 0x3b1e58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1e5c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1e60: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1E60u;
    {
        const bool branch_taken_0x3b1e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1E60u;
        // 0x3b1e64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1e60) {
            ctx->pc = 0x3B1E80u;
            goto label_3b1e80;
        }
    }
    ctx->pc = 0x3B1E68u;
    // 0x3b1e68: 0xc0ec6d2  jal         func_3B1B48
    ctx->pc = 0x3B1E68u;
    SET_GPR_U32(ctx, 31, 0x3B1E70u);
    ctx->pc = 0x3B1E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1E68u;
    // 0x3b1e6c: 0x8f844500  lw          $a0, 0x4500($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1B48u, 0x3B1E68u, 0x3B1E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1E70u;
label_3b1e70:
    // 0x3b1e70: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3B1E70u;
    SET_GPR_U32(ctx, 31, 0x3B1E78u);
    ctx->pc = 0x3B1E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1E70u;
    // 0x3b1e74: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3B1E70u, 0x3B1E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1E78u;
label_3b1e78:
    // 0x3b1e78: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B1E78u;
    {
        const bool branch_taken_0x3b1e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1E78u;
        // 0x3b1e7c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1e78) {
            ctx->pc = 0x3B1E8Cu;
            goto label_3b1e8c;
        }
    }
    ctx->pc = 0x3B1E80u;
label_3b1e80:
    // 0x3b1e80: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1E80u;
    SET_GPR_U32(ctx, 31, 0x3B1E88u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1E80u, 0x3B1E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1E88u;
label_3b1e88:
    // 0x3b1e88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b1e8c:
    // 0x3b1e8c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1E8Cu;
        // 0x3b1e90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1E94u;
    // 0x3b1e94: 0x0  nop
    ctx->pc = 0x3b1e94u;
    // NOP
    // 0x3b1e98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1e9c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1ea0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1EA0u;
    {
        const bool branch_taken_0x3b1ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1EA0u;
        // 0x3b1ea4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1ea0) {
            ctx->pc = 0x3B1EC0u;
            goto label_3b1ec0;
        }
    }
    ctx->pc = 0x3B1EA8u;
    // 0x3b1ea8: 0xc0ec6dc  jal         func_3B1B70
    ctx->pc = 0x3B1EA8u;
    SET_GPR_U32(ctx, 31, 0x3B1EB0u);
    ctx->pc = 0x3B1EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1EA8u;
    // 0x3b1eac: 0x8f844500  lw          $a0, 0x4500($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1B70u, 0x3B1EA8u, 0x3B1EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1EB0u;
label_3b1eb0:
    // 0x3b1eb0: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B1EB0u;
    SET_GPR_U32(ctx, 31, 0x3B1EB8u);
    ctx->pc = 0x3B1EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1EB0u;
    // 0x3b1eb4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B1EB0u, 0x3B1EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1EB8u;
label_3b1eb8:
    // 0x3b1eb8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B1EB8u;
    {
        const bool branch_taken_0x3b1eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1EB8u;
        // 0x3b1ebc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1eb8) {
            ctx->pc = 0x3B1ECCu;
            goto label_3b1ecc;
        }
    }
    ctx->pc = 0x3B1EC0u;
label_3b1ec0:
    // 0x3b1ec0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1EC0u;
    SET_GPR_U32(ctx, 31, 0x3B1EC8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1EC0u, 0x3B1EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1EC8u;
label_3b1ec8:
    // 0x3b1ec8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1ec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b1ecc:
    // 0x3b1ecc: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1ECCu;
        // 0x3b1ed0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1ED4u;
    // 0x3b1ed4: 0x0  nop
    ctx->pc = 0x3b1ed4u;
    // NOP
    // 0x3b1ed8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1edc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1ee0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1EE0u;
    {
        const bool branch_taken_0x3b1ee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1EE0u;
        // 0x3b1ee4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1ee0) {
            ctx->pc = 0x3B1F00u;
            goto label_3b1f00;
        }
    }
    ctx->pc = 0x3B1EE8u;
    // 0x3b1ee8: 0xc0ec6e0  jal         func_3B1B80
    ctx->pc = 0x3B1EE8u;
    SET_GPR_U32(ctx, 31, 0x3B1EF0u);
    ctx->pc = 0x3B1EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1EE8u;
    // 0x3b1eec: 0x8f844500  lw          $a0, 0x4500($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1B80u, 0x3B1EE8u, 0x3B1EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1EF0u;
label_3b1ef0:
    // 0x3b1ef0: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B1EF0u;
    SET_GPR_U32(ctx, 31, 0x3B1EF8u);
    ctx->pc = 0x3B1EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1EF0u;
    // 0x3b1ef4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B1EF0u, 0x3B1EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1EF8u;
label_3b1ef8:
    // 0x3b1ef8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B1EF8u;
    {
        const bool branch_taken_0x3b1ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1EF8u;
        // 0x3b1efc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1ef8) {
            ctx->pc = 0x3B1F0Cu;
            goto label_3b1f0c;
        }
    }
    ctx->pc = 0x3B1F00u;
label_3b1f00:
    // 0x3b1f00: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1F00u;
    SET_GPR_U32(ctx, 31, 0x3B1F08u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1F00u, 0x3B1F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1F08u;
label_3b1f08:
    // 0x3b1f08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b1f0c:
    // 0x3b1f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1F0Cu;
        // 0x3b1f10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1F14u;
    // 0x3b1f14: 0x0  nop
    ctx->pc = 0x3b1f14u;
    // NOP
    // 0x3b1f18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1f1c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1f20: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1F20u;
    {
        const bool branch_taken_0x3b1f20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1F20u;
        // 0x3b1f24: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1f20) {
            ctx->pc = 0x3B1F40u;
            goto label_3b1f40;
        }
    }
    ctx->pc = 0x3B1F28u;
    // 0x3b1f28: 0xc0ec6e4  jal         func_3B1B90
    ctx->pc = 0x3B1F28u;
    SET_GPR_U32(ctx, 31, 0x3B1F30u);
    ctx->pc = 0x3B1F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1F28u;
    // 0x3b1f2c: 0x8f844500  lw          $a0, 0x4500($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1B90u, 0x3B1F28u, 0x3B1F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1F30u;
label_3b1f30:
    // 0x3b1f30: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B1F30u;
    SET_GPR_U32(ctx, 31, 0x3B1F38u);
    ctx->pc = 0x3B1F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1F30u;
    // 0x3b1f34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B1F30u, 0x3B1F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1F38u;
label_3b1f38:
    // 0x3b1f38: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B1F38u;
    {
        const bool branch_taken_0x3b1f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1F38u;
        // 0x3b1f3c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1f38) {
            ctx->pc = 0x3B1F4Cu;
            goto label_3b1f4c;
        }
    }
    ctx->pc = 0x3B1F40u;
label_3b1f40:
    // 0x3b1f40: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1F40u;
    SET_GPR_U32(ctx, 31, 0x3B1F48u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1F40u, 0x3B1F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1F48u;
label_3b1f48:
    // 0x3b1f48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b1f4c:
    // 0x3b1f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1F4Cu;
        // 0x3b1f50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1F54u;
    // 0x3b1f54: 0x0  nop
    ctx->pc = 0x3b1f54u;
    // NOP
    // 0x3b1f58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1f5c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1f60: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1F60u;
    {
        const bool branch_taken_0x3b1f60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1F60u;
        // 0x3b1f64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1f60) {
            ctx->pc = 0x3B1F80u;
            goto label_3b1f80;
        }
    }
    ctx->pc = 0x3B1F68u;
    // 0x3b1f68: 0xc0ec6e8  jal         func_3B1BA0
    ctx->pc = 0x3B1F68u;
    SET_GPR_U32(ctx, 31, 0x3B1F70u);
    ctx->pc = 0x3B1F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1F68u;
    // 0x3b1f6c: 0x8f844500  lw          $a0, 0x4500($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1BA0u, 0x3B1F68u, 0x3B1F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1F70u;
label_3b1f70:
    // 0x3b1f70: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B1F70u;
    SET_GPR_U32(ctx, 31, 0x3B1F78u);
    ctx->pc = 0x3B1F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1F70u;
    // 0x3b1f74: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B1F70u, 0x3B1F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1F78u;
label_3b1f78:
    // 0x3b1f78: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B1F78u;
    {
        const bool branch_taken_0x3b1f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1F78u;
        // 0x3b1f7c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1f78) {
            ctx->pc = 0x3B1F8Cu;
            goto label_3b1f8c;
        }
    }
    ctx->pc = 0x3B1F80u;
label_3b1f80:
    // 0x3b1f80: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1F80u;
    SET_GPR_U32(ctx, 31, 0x3B1F88u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1F80u, 0x3B1F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1F88u;
label_3b1f88:
    // 0x3b1f88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1f88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b1f8c:
    // 0x3b1f8c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1F8Cu;
        // 0x3b1f90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1F8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1F94u;
    // 0x3b1f94: 0x0  nop
    ctx->pc = 0x3b1f94u;
    // NOP
    // 0x3b1f98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1f9c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1fa0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1FA0u;
    {
        const bool branch_taken_0x3b1fa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1FA0u;
        // 0x3b1fa4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1fa0) {
            ctx->pc = 0x3B1FC0u;
            goto label_3b1fc0;
        }
    }
    ctx->pc = 0x3B1FA8u;
    // 0x3b1fa8: 0xc0ec6ec  jal         func_3B1BB0
    ctx->pc = 0x3B1FA8u;
    SET_GPR_U32(ctx, 31, 0x3B1FB0u);
    ctx->pc = 0x3B1FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1FA8u;
    // 0x3b1fac: 0x8f844500  lw          $a0, 0x4500($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1BB0u, 0x3B1FA8u, 0x3B1FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1FB0u;
label_3b1fb0:
    // 0x3b1fb0: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B1FB0u;
    SET_GPR_U32(ctx, 31, 0x3B1FB8u);
    ctx->pc = 0x3B1FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1FB0u;
    // 0x3b1fb4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B1FB0u, 0x3B1FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1FB8u;
label_3b1fb8:
    // 0x3b1fb8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B1FB8u;
    {
        const bool branch_taken_0x3b1fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1FB8u;
        // 0x3b1fbc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1fb8) {
            ctx->pc = 0x3B1FCCu;
            goto label_3b1fcc;
        }
    }
    ctx->pc = 0x3B1FC0u;
label_3b1fc0:
    // 0x3b1fc0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1FC0u;
    SET_GPR_U32(ctx, 31, 0x3B1FC8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1FC0u, 0x3B1FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1FC8u;
label_3b1fc8:
    // 0x3b1fc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1fc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b1fcc:
    // 0x3b1fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1FCCu;
        // 0x3b1fd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1FD4u;
    // 0x3b1fd4: 0x0  nop
    ctx->pc = 0x3b1fd4u;
    // NOP
    // 0x3b1fd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1fdc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1fe0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1FE0u;
    {
        const bool branch_taken_0x3b1fe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1FE0u;
        // 0x3b1fe4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1fe0) {
            ctx->pc = 0x3B2000u;
            goto label_3b2000;
        }
    }
    ctx->pc = 0x3B1FE8u;
    // 0x3b1fe8: 0xc0ec6f0  jal         func_3B1BC0
    ctx->pc = 0x3B1FE8u;
    SET_GPR_U32(ctx, 31, 0x3B1FF0u);
    ctx->pc = 0x3B1FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1FE8u;
    // 0x3b1fec: 0x8f844500  lw          $a0, 0x4500($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1BC0u, 0x3B1FE8u, 0x3B1FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1FF0u;
label_3b1ff0:
    // 0x3b1ff0: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B1FF0u;
    SET_GPR_U32(ctx, 31, 0x3B1FF8u);
    ctx->pc = 0x3B1FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1FF0u;
    // 0x3b1ff4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B1FF0u, 0x3B1FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1FF8u;
label_3b1ff8:
    // 0x3b1ff8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B1FF8u;
    {
        const bool branch_taken_0x3b1ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1FF8u;
        // 0x3b1ffc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1ff8) {
            ctx->pc = 0x3B200Cu;
            goto label_3b200c;
        }
    }
    ctx->pc = 0x3B2000u;
label_3b2000:
    // 0x3b2000: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B2000u;
    SET_GPR_U32(ctx, 31, 0x3B2008u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B2000u, 0x3B2008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2008u;
label_3b2008:
    // 0x3b2008: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b200c:
    // 0x3b200c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B200Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B2010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B200Cu;
        // 0x3b2010: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B200Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2014u;
    // 0x3b2014: 0x0  nop
    ctx->pc = 0x3b2014u;
    // NOP
    // 0x3b2018: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b2018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b201c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b201cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b2020: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3B2020u;
    {
        const bool branch_taken_0x3b2020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B2024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2020u;
        // 0x3b2024: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2020) {
            ctx->pc = 0x3B204Cu;
            goto label_3b204c;
        }
    }
    ctx->pc = 0x3B2028u;
    // 0x3b2028: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B2028u;
    SET_GPR_U32(ctx, 31, 0x3B2030u);
    ctx->pc = 0x3B202Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2028u;
    // 0x3b202c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B2028u, 0x3B2030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2030u;
label_3b2030:
    // 0x3b2030: 0x8f844500  lw          $a0, 0x4500($gp)
    ctx->pc = 0x3b2030u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    // 0x3b2034: 0xc0ec6f4  jal         func_3B1BD0
    ctx->pc = 0x3B2034u;
    SET_GPR_U32(ctx, 31, 0x3B203Cu);
    ctx->pc = 0x3B2038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2034u;
    // 0x3b2038: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1BD0u, 0x3B2034u, 0x3B203Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B203Cu;
label_3b203c:
    // 0x3b203c: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B203Cu;
    SET_GPR_U32(ctx, 31, 0x3B2044u);
    ctx->pc = 0x3B2040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B203Cu;
    // 0x3b2040: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B203Cu, 0x3B2044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2044u;
label_3b2044:
    // 0x3b2044: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B2044u;
    {
        const bool branch_taken_0x3b2044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B2048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2044u;
        // 0x3b2048: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2044) {
            ctx->pc = 0x3B2058u;
            goto label_3b2058;
        }
    }
    ctx->pc = 0x3B204Cu;
label_3b204c:
    // 0x3b204c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B204Cu;
    SET_GPR_U32(ctx, 31, 0x3B2054u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B204Cu, 0x3B2054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2054u;
label_3b2054:
    // 0x3b2054: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b2058:
    // 0x3b2058: 0x3e00008  jr          $ra
    ctx->pc = 0x3B2058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B205Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2058u;
        // 0x3b205c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2060u;
    // 0x3b2060: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b2060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b2064: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b2064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b2068: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3B2068u;
    {
        const bool branch_taken_0x3b2068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B206Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2068u;
        // 0x3b206c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2068) {
            ctx->pc = 0x3B2094u;
            goto label_3b2094;
        }
    }
    ctx->pc = 0x3B2070u;
    // 0x3b2070: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B2070u;
    SET_GPR_U32(ctx, 31, 0x3B2078u);
    ctx->pc = 0x3B2074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2070u;
    // 0x3b2074: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B2070u, 0x3B2078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2078u;
label_3b2078:
    // 0x3b2078: 0x8f844500  lw          $a0, 0x4500($gp)
    ctx->pc = 0x3b2078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    // 0x3b207c: 0xc0ec6fc  jal         func_3B1BF0
    ctx->pc = 0x3B207Cu;
    SET_GPR_U32(ctx, 31, 0x3B2084u);
    ctx->pc = 0x3B2080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B207Cu;
    // 0x3b2080: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1BF0u, 0x3B207Cu, 0x3B2084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2084u;
label_3b2084:
    // 0x3b2084: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B2084u;
    SET_GPR_U32(ctx, 31, 0x3B208Cu);
    ctx->pc = 0x3B2088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2084u;
    // 0x3b2088: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B2084u, 0x3B208Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B208Cu;
label_3b208c:
    // 0x3b208c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B208Cu;
    {
        const bool branch_taken_0x3b208c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B2090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B208Cu;
        // 0x3b2090: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b208c) {
            ctx->pc = 0x3B20A0u;
            goto label_3b20a0;
        }
    }
    ctx->pc = 0x3B2094u;
label_3b2094:
    // 0x3b2094: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B2094u;
    SET_GPR_U32(ctx, 31, 0x3B209Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B2094u, 0x3B209Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B209Cu;
label_3b209c:
    // 0x3b209c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b209cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b20a0:
    // 0x3b20a0: 0x3e00008  jr          $ra
    ctx->pc = 0x3B20A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B20A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B20A0u;
        // 0x3b20a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B20A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B20A8u;
    // 0x3b20a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b20a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b20ac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b20acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b20b0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3B20B0u;
    {
        const bool branch_taken_0x3b20b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B20B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B20B0u;
        // 0x3b20b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b20b0) {
            ctx->pc = 0x3B20DCu;
            goto label_3b20dc;
        }
    }
    ctx->pc = 0x3B20B8u;
    // 0x3b20b8: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B20B8u;
    SET_GPR_U32(ctx, 31, 0x3B20C0u);
    ctx->pc = 0x3B20BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B20B8u;
    // 0x3b20bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B20B8u, 0x3B20C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B20C0u;
label_3b20c0:
    // 0x3b20c0: 0x8f844500  lw          $a0, 0x4500($gp)
    ctx->pc = 0x3b20c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    // 0x3b20c4: 0xc0ec704  jal         func_3B1C10
    ctx->pc = 0x3B20C4u;
    SET_GPR_U32(ctx, 31, 0x3B20CCu);
    ctx->pc = 0x3B20C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B20C4u;
    // 0x3b20c8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1C10u, 0x3B20C4u, 0x3B20CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B20CCu;
label_3b20cc:
    // 0x3b20cc: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B20CCu;
    SET_GPR_U32(ctx, 31, 0x3B20D4u);
    ctx->pc = 0x3B20D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B20CCu;
    // 0x3b20d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B20CCu, 0x3B20D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B20D4u;
label_3b20d4:
    // 0x3b20d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B20D4u;
    {
        const bool branch_taken_0x3b20d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B20D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B20D4u;
        // 0x3b20d8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b20d4) {
            ctx->pc = 0x3B20E8u;
            goto label_3b20e8;
        }
    }
    ctx->pc = 0x3B20DCu;
label_3b20dc:
    // 0x3b20dc: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B20DCu;
    SET_GPR_U32(ctx, 31, 0x3B20E4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B20DCu, 0x3B20E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B20E4u;
label_3b20e4:
    // 0x3b20e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b20e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b20e8:
    // 0x3b20e8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B20E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B20ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B20E8u;
        // 0x3b20ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B20E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B20F0u;
    // 0x3b20f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b20f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b20f4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b20f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b20f8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3B20F8u;
    {
        const bool branch_taken_0x3b20f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B20FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B20F8u;
        // 0x3b20fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b20f8) {
            ctx->pc = 0x3B210Cu;
            goto label_3b210c;
        }
    }
    ctx->pc = 0x3B2100u;
    // 0x3b2100: 0x8f824500  lw          $v0, 0x4500($gp)
    ctx->pc = 0x3b2100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    // 0x3b2104: 0xc0ecb6c  jal         func_3B2DB0
    ctx->pc = 0x3B2104u;
    SET_GPR_U32(ctx, 31, 0x3B210Cu);
    ctx->pc = 0x3B2108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2104u;
    // 0x3b2108: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B2DB0u, 0x3B2104u, 0x3B210Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B210Cu;
label_3b210c:
    // 0x3b210c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B210Cu;
    SET_GPR_U32(ctx, 31, 0x3B2114u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B210Cu, 0x3B2114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2114u;
label_3b2114:
    // 0x3b2114: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b2118: 0x3e00008  jr          $ra
    ctx->pc = 0x3B2118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B211Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2118u;
        // 0x3b211c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2120u;
    // 0x3b2120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b2120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b2124: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b2124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b2128: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B2128u;
    {
        const bool branch_taken_0x3b2128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B212Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2128u;
        // 0x3b212c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2128) {
            ctx->pc = 0x3B214Cu;
            goto label_3b214c;
        }
    }
    ctx->pc = 0x3B2130u;
    // 0x3b2130: 0x8f824500  lw          $v0, 0x4500($gp)
    ctx->pc = 0x3b2130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    // 0x3b2134: 0xc0ecb76  jal         func_3B2DD8
    ctx->pc = 0x3B2134u;
    SET_GPR_U32(ctx, 31, 0x3B213Cu);
    ctx->pc = 0x3B2138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2134u;
    // 0x3b2138: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B2DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B2DD8u, 0x3B2134u, 0x3B213Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B213Cu;
label_3b213c:
    // 0x3b213c: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B213Cu;
    SET_GPR_U32(ctx, 31, 0x3B2144u);
    ctx->pc = 0x3B2140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B213Cu;
    // 0x3b2140: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B213Cu, 0x3B2144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2144u;
label_3b2144:
    // 0x3b2144: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B2144u;
    {
        const bool branch_taken_0x3b2144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B2148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2144u;
        // 0x3b2148: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2144) {
            ctx->pc = 0x3B2158u;
            goto label_3b2158;
        }
    }
    ctx->pc = 0x3B214Cu;
label_3b214c:
    // 0x3b214c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B214Cu;
    SET_GPR_U32(ctx, 31, 0x3B2154u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B214Cu, 0x3B2154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2154u;
label_3b2154:
    // 0x3b2154: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b2158:
    // 0x3b2158: 0x3e00008  jr          $ra
    ctx->pc = 0x3B2158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B215Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2158u;
        // 0x3b215c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2160u;
    // 0x3b2160: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b2160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b2164: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b2164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b2168: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B2168u;
    {
        const bool branch_taken_0x3b2168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B216Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2168u;
        // 0x3b216c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2168) {
            ctx->pc = 0x3B2188u;
            goto label_3b2188;
        }
    }
    ctx->pc = 0x3B2170u;
    // 0x3b2170: 0xc0ec716  jal         func_3B1C58
    ctx->pc = 0x3B2170u;
    SET_GPR_U32(ctx, 31, 0x3B2178u);
    ctx->pc = 0x3B2174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2170u;
    // 0x3b2174: 0x8f844500  lw          $a0, 0x4500($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1C58u, 0x3B2170u, 0x3B2178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2178u;
label_3b2178:
    // 0x3b2178: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B2178u;
    SET_GPR_U32(ctx, 31, 0x3B2180u);
    ctx->pc = 0x3B217Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2178u;
    // 0x3b217c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B2178u, 0x3B2180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2180u;
label_3b2180:
    // 0x3b2180: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B2180u;
    {
        const bool branch_taken_0x3b2180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B2184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2180u;
        // 0x3b2184: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2180) {
            ctx->pc = 0x3B2194u;
            goto label_3b2194;
        }
    }
    ctx->pc = 0x3B2188u;
label_3b2188:
    // 0x3b2188: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B2188u;
    SET_GPR_U32(ctx, 31, 0x3B2190u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B2188u, 0x3B2190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2190u;
label_3b2190:
    // 0x3b2190: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b2194:
    // 0x3b2194: 0x3e00008  jr          $ra
    ctx->pc = 0x3B2194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B2198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2194u;
        // 0x3b2198: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B219Cu;
    // 0x3b219c: 0x0  nop
    ctx->pc = 0x3b219cu;
    // NOP
    // 0x3b21a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b21a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b21a4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b21a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b21a8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B21A8u;
    {
        const bool branch_taken_0x3b21a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B21ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B21A8u;
        // 0x3b21ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b21a8) {
            ctx->pc = 0x3B21C8u;
            goto label_3b21c8;
        }
    }
    ctx->pc = 0x3B21B0u;
    // 0x3b21b0: 0xc0ec71a  jal         func_3B1C68
    ctx->pc = 0x3B21B0u;
    SET_GPR_U32(ctx, 31, 0x3B21B8u);
    ctx->pc = 0x3B21B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B21B0u;
    // 0x3b21b4: 0x8f844500  lw          $a0, 0x4500($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1C68u;
    goto label_3b1c68;
    ctx->pc = 0x3B21B8u;
label_3b21b8:
    // 0x3b21b8: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B21B8u;
    SET_GPR_U32(ctx, 31, 0x3B21C0u);
    ctx->pc = 0x3B21BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B21B8u;
    // 0x3b21bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B21B8u, 0x3B21C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B21C0u;
label_3b21c0:
    // 0x3b21c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B21C0u;
    {
        const bool branch_taken_0x3b21c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B21C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B21C0u;
        // 0x3b21c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b21c0) {
            ctx->pc = 0x3B21D4u;
            goto label_3b21d4;
        }
    }
    ctx->pc = 0x3B21C8u;
label_3b21c8:
    // 0x3b21c8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B21C8u;
    SET_GPR_U32(ctx, 31, 0x3B21D0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B21C8u, 0x3B21D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B21D0u;
label_3b21d0:
    // 0x3b21d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b21d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b21d4:
    // 0x3b21d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B21D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B21D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B21D4u;
        // 0x3b21d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B21D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B21DCu;
    // 0x3b21dc: 0x0  nop
    ctx->pc = 0x3b21dcu;
    // NOP
    // 0x3b21e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b21e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b21e4: 0xaf855c28  sw          $a1, 0x5C28($gp)
    ctx->pc = 0x3b21e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23592), GPR_U32(ctx, 5));
    // 0x3b21e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b21e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b21ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b21ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b21f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b21f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b21f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b21f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b21f8: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3B21F8u;
    SET_GPR_U32(ctx, 31, 0x3B2200u);
    ctx->pc = 0x3B21FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B21F8u;
    // 0x3b21fc: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B21F8u, 0x3B2200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2200u;
label_3b2200:
    // 0x3b2200: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x3b2200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x3b2204: 0xc0ec0d0  jal         func_3B0340
    ctx->pc = 0x3B2204u;
    SET_GPR_U32(ctx, 31, 0x3B220Cu);
    ctx->pc = 0x3B2208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2204u;
    // 0x3b2208: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0340u, 0x3B2204u, 0x3B220Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B220Cu;
label_3b220c:
    // 0x3b220c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3b220cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3b2210: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3b2210u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3b2214: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b2214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2218: 0x24a57e68  addiu       $a1, $a1, 0x7E68
    ctx->pc = 0x3b2218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32360));
    // 0x3b221c: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3B221Cu;
    SET_GPR_U32(ctx, 31, 0x3B2224u);
    ctx->pc = 0x3B2220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B221Cu;
    // 0x3b2220: 0x24c61c78  addiu       $a2, $a2, 0x1C78 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3B221Cu, 0x3B2224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2224u;
label_3b2224:
    // 0x3b2224: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b2224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b2228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b222c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B222Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B2230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B222Cu;
        // 0x3b2230: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B222Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2234u;
    // 0x3b2234: 0x0  nop
    ctx->pc = 0x3b2234u;
    // NOP
    // 0x3b2238: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b2238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b223c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b223cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2240: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b2240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b2244: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b2244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b2248: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b2248u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b224c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3B224Cu;
    SET_GPR_U32(ctx, 31, 0x3B2254u);
    ctx->pc = 0x3B2250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B224Cu;
    // 0x3b2250: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B224Cu, 0x3B2254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2254u;
label_3b2254:
    // 0x3b2254: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3b2254u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3b2258: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3b2258u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3b225c: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3b225cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x3b2260: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b2260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2264: 0x24a57e80  addiu       $a1, $a1, 0x7E80
    ctx->pc = 0x3b2264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32384));
    // 0x3b2268: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3B2268u;
    SET_GPR_U32(ctx, 31, 0x3B2270u);
    ctx->pc = 0x3B226Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2268u;
    // 0x3b226c: 0x24c61c78  addiu       $a2, $a2, 0x1C78 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3B2268u, 0x3B2270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2270u;
label_3b2270:
    // 0x3b2270: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b2270u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b2274: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b2278: 0x3e00008  jr          $ra
    ctx->pc = 0x3B2278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B227Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2278u;
        // 0x3b227c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2280u;
}
