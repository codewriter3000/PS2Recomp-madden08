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

// Function: sub_003A2E30
// Address: 0x3a2e30 - 0x3a2ff8
void sub_003A2E30_0x3a2e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A2E30_0x3a2e30");
#endif

    switch (ctx->pc) {
        case 0x3a2e30u: goto label_3a2e30;
        case 0x3a2e34u: goto label_3a2e34;
        case 0x3a2e38u: goto label_3a2e38;
        case 0x3a2e3cu: goto label_3a2e3c;
        case 0x3a2e40u: goto label_3a2e40;
        case 0x3a2e44u: goto label_3a2e44;
        case 0x3a2e48u: goto label_3a2e48;
        case 0x3a2e4cu: goto label_3a2e4c;
        case 0x3a2e50u: goto label_3a2e50;
        case 0x3a2e54u: goto label_3a2e54;
        case 0x3a2e58u: goto label_3a2e58;
        case 0x3a2e5cu: goto label_3a2e5c;
        case 0x3a2e60u: goto label_3a2e60;
        case 0x3a2e64u: goto label_3a2e64;
        case 0x3a2e68u: goto label_3a2e68;
        case 0x3a2e6cu: goto label_3a2e6c;
        case 0x3a2e70u: goto label_3a2e70;
        case 0x3a2e74u: goto label_3a2e74;
        case 0x3a2e78u: goto label_3a2e78;
        case 0x3a2e7cu: goto label_3a2e7c;
        case 0x3a2e80u: goto label_3a2e80;
        case 0x3a2e84u: goto label_3a2e84;
        case 0x3a2e88u: goto label_3a2e88;
        case 0x3a2e8cu: goto label_3a2e8c;
        case 0x3a2e90u: goto label_3a2e90;
        case 0x3a2e94u: goto label_3a2e94;
        case 0x3a2e98u: goto label_3a2e98;
        case 0x3a2e9cu: goto label_3a2e9c;
        case 0x3a2ea0u: goto label_3a2ea0;
        case 0x3a2ea4u: goto label_3a2ea4;
        case 0x3a2ea8u: goto label_3a2ea8;
        case 0x3a2eacu: goto label_3a2eac;
        case 0x3a2eb0u: goto label_3a2eb0;
        case 0x3a2eb4u: goto label_3a2eb4;
        case 0x3a2eb8u: goto label_3a2eb8;
        case 0x3a2ebcu: goto label_3a2ebc;
        case 0x3a2ec0u: goto label_3a2ec0;
        case 0x3a2ec4u: goto label_3a2ec4;
        case 0x3a2ec8u: goto label_3a2ec8;
        case 0x3a2eccu: goto label_3a2ecc;
        case 0x3a2ed0u: goto label_3a2ed0;
        case 0x3a2ed4u: goto label_3a2ed4;
        case 0x3a2ed8u: goto label_3a2ed8;
        case 0x3a2edcu: goto label_3a2edc;
        case 0x3a2ee0u: goto label_3a2ee0;
        case 0x3a2ee4u: goto label_3a2ee4;
        case 0x3a2ee8u: goto label_3a2ee8;
        case 0x3a2eecu: goto label_3a2eec;
        case 0x3a2ef0u: goto label_3a2ef0;
        case 0x3a2ef4u: goto label_3a2ef4;
        case 0x3a2ef8u: goto label_3a2ef8;
        case 0x3a2efcu: goto label_3a2efc;
        case 0x3a2f00u: goto label_3a2f00;
        case 0x3a2f04u: goto label_3a2f04;
        case 0x3a2f08u: goto label_3a2f08;
        case 0x3a2f0cu: goto label_3a2f0c;
        case 0x3a2f10u: goto label_3a2f10;
        case 0x3a2f14u: goto label_3a2f14;
        case 0x3a2f18u: goto label_3a2f18;
        case 0x3a2f1cu: goto label_3a2f1c;
        case 0x3a2f20u: goto label_3a2f20;
        case 0x3a2f24u: goto label_3a2f24;
        case 0x3a2f28u: goto label_3a2f28;
        case 0x3a2f2cu: goto label_3a2f2c;
        case 0x3a2f30u: goto label_3a2f30;
        case 0x3a2f34u: goto label_3a2f34;
        case 0x3a2f38u: goto label_3a2f38;
        case 0x3a2f3cu: goto label_3a2f3c;
        case 0x3a2f40u: goto label_3a2f40;
        case 0x3a2f44u: goto label_3a2f44;
        case 0x3a2f48u: goto label_3a2f48;
        case 0x3a2f4cu: goto label_3a2f4c;
        case 0x3a2f50u: goto label_3a2f50;
        case 0x3a2f54u: goto label_3a2f54;
        case 0x3a2f58u: goto label_3a2f58;
        case 0x3a2f5cu: goto label_3a2f5c;
        case 0x3a2f60u: goto label_3a2f60;
        case 0x3a2f64u: goto label_3a2f64;
        case 0x3a2f68u: goto label_3a2f68;
        case 0x3a2f6cu: goto label_3a2f6c;
        case 0x3a2f70u: goto label_3a2f70;
        case 0x3a2f74u: goto label_3a2f74;
        case 0x3a2f78u: goto label_3a2f78;
        case 0x3a2f7cu: goto label_3a2f7c;
        case 0x3a2f80u: goto label_3a2f80;
        case 0x3a2f84u: goto label_3a2f84;
        case 0x3a2f88u: goto label_3a2f88;
        case 0x3a2f8cu: goto label_3a2f8c;
        case 0x3a2f90u: goto label_3a2f90;
        case 0x3a2f94u: goto label_3a2f94;
        case 0x3a2f98u: goto label_3a2f98;
        case 0x3a2f9cu: goto label_3a2f9c;
        case 0x3a2fa0u: goto label_3a2fa0;
        case 0x3a2fa4u: goto label_3a2fa4;
        case 0x3a2fa8u: goto label_3a2fa8;
        case 0x3a2facu: goto label_3a2fac;
        case 0x3a2fb0u: goto label_3a2fb0;
        case 0x3a2fb4u: goto label_3a2fb4;
        case 0x3a2fb8u: goto label_3a2fb8;
        case 0x3a2fbcu: goto label_3a2fbc;
        case 0x3a2fc0u: goto label_3a2fc0;
        case 0x3a2fc4u: goto label_3a2fc4;
        case 0x3a2fc8u: goto label_3a2fc8;
        case 0x3a2fccu: goto label_3a2fcc;
        case 0x3a2fd0u: goto label_3a2fd0;
        case 0x3a2fd4u: goto label_3a2fd4;
        case 0x3a2fd8u: goto label_3a2fd8;
        case 0x3a2fdcu: goto label_3a2fdc;
        case 0x3a2fe0u: goto label_3a2fe0;
        case 0x3a2fe4u: goto label_3a2fe4;
        case 0x3a2fe8u: goto label_3a2fe8;
        case 0x3a2fecu: goto label_3a2fec;
        case 0x3a2ff0u: goto label_3a2ff0;
        case 0x3a2ff4u: goto label_3a2ff4;
        default: break;
    }

    ctx->pc = 0x3a2e30u;

label_3a2e30:
    // 0x3a2e30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a2e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a2e34:
    // 0x3a2e34: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a2e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a2e38:
    // 0x3a2e38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a2e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a2e3c:
    // 0x3a2e3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a2e3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a2e40:
    // 0x3a2e40: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a2e40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a2e44:
    // 0x3a2e44: 0xc0e3d18  jal         func_38F460
label_3a2e48:
    if (ctx->pc == 0x3A2E48u) {
        ctx->pc = 0x3A2E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2E44u;
        // 0x3a2e48: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2E4Cu;
        goto label_3a2e4c;
    }
    ctx->pc = 0x3A2E44u;
    SET_GPR_U32(ctx, 31, 0x3A2E4Cu);
    ctx->pc = 0x3A2E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2E44u;
    // 0x3a2e48: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3A2E44u, 0x3A2E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2E4Cu;
label_3a2e4c:
    // 0x3a2e4c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3a2e4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a2e50:
    // 0x3a2e50: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3a2e54:
    if (ctx->pc == 0x3A2E54u) {
        ctx->pc = 0x3A2E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2E50u;
        // 0x3a2e54: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2E58u;
        goto label_3a2e58;
    }
    ctx->pc = 0x3A2E50u;
    {
        const bool branch_taken_0x3a2e50 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2E50u;
        // 0x3a2e54: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2e50) {
            ctx->pc = 0x3A2E6Cu;
            goto label_3a2e6c;
        }
    }
    ctx->pc = 0x3A2E58u;
label_3a2e58:
    // 0x3a2e58: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3a2e58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a2e5c:
    // 0x3a2e5c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3a2e5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3a2e60:
    // 0x3a2e60: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3a2e60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a2e64:
    // 0x3a2e64: 0x60f809  jalr        $v1
label_3a2e68:
    if (ctx->pc == 0x3A2E68u) {
        ctx->pc = 0x3A2E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2E64u;
        // 0x3a2e68: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2E6Cu;
        goto label_3a2e6c;
    }
    ctx->pc = 0x3A2E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A2E6Cu);
        ctx->pc = 0x3A2E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2E64u;
        // 0x3a2e68: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2E64u, 0x3A2E6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A2E6Cu;
label_3a2e6c:
    // 0x3a2e6c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3a2e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3a2e70:
    // 0x3a2e70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a2e70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a2e74:
    // 0x3a2e74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2e74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a2e78:
    // 0x3a2e78: 0x3e00008  jr          $ra
label_3a2e7c:
    if (ctx->pc == 0x3A2E7Cu) {
        ctx->pc = 0x3A2E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2E78u;
        // 0x3a2e7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2E80u;
        goto label_3a2e80;
    }
    ctx->pc = 0x3A2E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2E78u;
        // 0x3a2e7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2E80u;
label_3a2e80:
    // 0x3a2e80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a2e84:
    // 0x3a2e84: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3a2e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3a2e88:
    // 0x3a2e88: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a2e88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3a2e8c:
    // 0x3a2e8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a2e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a2e90:
    // 0x3a2e90: 0xaf824000  sw          $v0, 0x4000($gp)
    ctx->pc = 0x3a2e90u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 16384), GPR_U32(ctx, 2));
label_3a2e94:
    // 0x3a2e94: 0xc0e9538  jal         func_3A54E0
label_3a2e98:
    if (ctx->pc == 0x3A2E98u) {
        ctx->pc = 0x3A2E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2E94u;
        // 0x3a2e98: 0x24a560f0  addiu       $a1, $a1, 0x60F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24816));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2E9Cu;
        goto label_3a2e9c;
    }
    ctx->pc = 0x3A2E94u;
    SET_GPR_U32(ctx, 31, 0x3A2E9Cu);
    ctx->pc = 0x3A2E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2E94u;
    // 0x3a2e98: 0x24a560f0  addiu       $a1, $a1, 0x60F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3A2E94u, 0x3A2E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2E9Cu;
label_3a2e9c:
    // 0x3a2e9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2e9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a2ea0:
    // 0x3a2ea0: 0x3e00008  jr          $ra
label_3a2ea4:
    if (ctx->pc == 0x3A2EA4u) {
        ctx->pc = 0x3A2EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2EA0u;
        // 0x3a2ea4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2EA8u;
        goto label_3a2ea8;
    }
    ctx->pc = 0x3A2EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2EA0u;
        // 0x3a2ea4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2EA8u;
label_3a2ea8:
    // 0x3a2ea8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a2ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a2eac:
    // 0x3a2eac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a2eb0:
    // 0x3a2eb0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a2eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a2eb4:
    // 0x3a2eb4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3a2eb8:
    if (ctx->pc == 0x3A2EB8u) {
        ctx->pc = 0x3A2EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2EB4u;
        // 0x3a2eb8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2EBCu;
        goto label_3a2ebc;
    }
    ctx->pc = 0x3A2EB4u;
    {
        const bool branch_taken_0x3a2eb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2EB4u;
        // 0x3a2eb8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2eb4) {
            ctx->pc = 0x3A2EF0u;
            goto label_3a2ef0;
        }
    }
    ctx->pc = 0x3A2EBCu;
label_3a2ebc:
    // 0x3a2ebc: 0xc117170  jal         func_45C5C0
label_3a2ec0:
    if (ctx->pc == 0x3A2EC0u) {
        ctx->pc = 0x3A2EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2EBCu;
        // 0x3a2ec0: 0x8f904000  lw          $s0, 0x4000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16384)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2EC4u;
        goto label_3a2ec4;
    }
    ctx->pc = 0x3A2EBCu;
    SET_GPR_U32(ctx, 31, 0x3A2EC4u);
    ctx->pc = 0x3A2EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2EBCu;
    // 0x3a2ec0: 0x8f904000  lw          $s0, 0x4000($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16384)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A2EBCu, 0x3A2EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2EC4u;
label_3a2ec4:
    // 0x3a2ec4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a2ec4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a2ec8:
    // 0x3a2ec8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3a2ec8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a2ecc:
    // 0x3a2ecc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a2eccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a2ed0:
    // 0x3a2ed0: 0xc115ce6  jal         func_457398
label_3a2ed4:
    if (ctx->pc == 0x3A2ED4u) {
        ctx->pc = 0x3A2ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2ED0u;
        // 0x3a2ed4: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2ED8u;
        goto label_3a2ed8;
    }
    ctx->pc = 0x3A2ED0u;
    SET_GPR_U32(ctx, 31, 0x3A2ED8u);
    ctx->pc = 0x3A2ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2ED0u;
    // 0x3a2ed4: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A2ED0u, 0x3A2ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2ED8u;
label_3a2ed8:
    // 0x3a2ed8: 0xc0e4712  jal         func_391C48
label_3a2edc:
    if (ctx->pc == 0x3A2EDCu) {
        ctx->pc = 0x3A2EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2ED8u;
        // 0x3a2edc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2EE0u;
        goto label_3a2ee0;
    }
    ctx->pc = 0x3A2ED8u;
    SET_GPR_U32(ctx, 31, 0x3A2EE0u);
    ctx->pc = 0x3A2EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2ED8u;
    // 0x3a2edc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391C48u, 0x3A2ED8u, 0x3A2EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2EE0u;
label_3a2ee0:
    // 0x3a2ee0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a2ee0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a2ee4:
    // 0x3a2ee4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a2ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a2ee8:
    // 0x3a2ee8: 0xc0e3d10  jal         func_38F440
label_3a2eec:
    if (ctx->pc == 0x3A2EECu) {
        ctx->pc = 0x3A2EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2EE8u;
        // 0x3a2eec: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2EF0u;
        goto label_3a2ef0;
    }
    ctx->pc = 0x3A2EE8u;
    SET_GPR_U32(ctx, 31, 0x3A2EF0u);
    ctx->pc = 0x3A2EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2EE8u;
    // 0x3a2eec: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3A2EE8u, 0x3A2EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2EF0u;
label_3a2ef0:
    // 0x3a2ef0: 0xc0e94f0  jal         func_3A53C0
label_3a2ef4:
    if (ctx->pc == 0x3A2EF4u) {
        ctx->pc = 0x3A2EF8u;
        goto label_3a2ef8;
    }
    ctx->pc = 0x3A2EF0u;
    SET_GPR_U32(ctx, 31, 0x3A2EF8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2EF0u, 0x3A2EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2EF8u;
label_3a2ef8:
    // 0x3a2ef8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a2ef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a2efc:
    // 0x3a2efc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2efcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a2f00:
    // 0x3a2f00: 0x3e00008  jr          $ra
label_3a2f04:
    if (ctx->pc == 0x3A2F04u) {
        ctx->pc = 0x3A2F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2F00u;
        // 0x3a2f04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2F08u;
        goto label_3a2f08;
    }
    ctx->pc = 0x3A2F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2F00u;
        // 0x3a2f04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2F08u;
label_3a2f08:
    // 0x3a2f08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a2f0c:
    // 0x3a2f0c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a2f10:
    // 0x3a2f10: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3a2f14:
    if (ctx->pc == 0x3A2F14u) {
        ctx->pc = 0x3A2F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2F10u;
        // 0x3a2f14: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2F18u;
        goto label_3a2f18;
    }
    ctx->pc = 0x3A2F10u;
    {
        const bool branch_taken_0x3a2f10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2F10u;
        // 0x3a2f14: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2f10) {
            ctx->pc = 0x3A2F20u;
            goto label_3a2f20;
        }
    }
    ctx->pc = 0x3A2F18u;
label_3a2f18:
    // 0x3a2f18: 0xc0e8b8c  jal         func_3A2E30
label_3a2f1c:
    if (ctx->pc == 0x3A2F1Cu) {
        ctx->pc = 0x3A2F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2F18u;
        // 0x3a2f1c: 0x8f844000  lw          $a0, 0x4000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16384)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2F20u;
        goto label_3a2f20;
    }
    ctx->pc = 0x3A2F18u;
    SET_GPR_U32(ctx, 31, 0x3A2F20u);
    ctx->pc = 0x3A2F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2F18u;
    // 0x3a2f1c: 0x8f844000  lw          $a0, 0x4000($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16384)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A2E30u;
    goto label_3a2e30;
    ctx->pc = 0x3A2F20u;
label_3a2f20:
    // 0x3a2f20: 0xc0e94f0  jal         func_3A53C0
label_3a2f24:
    if (ctx->pc == 0x3A2F24u) {
        ctx->pc = 0x3A2F28u;
        goto label_3a2f28;
    }
    ctx->pc = 0x3A2F20u;
    SET_GPR_U32(ctx, 31, 0x3A2F28u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2F20u, 0x3A2F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2F28u;
label_3a2f28:
    // 0x3a2f28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2f28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a2f2c:
    // 0x3a2f2c: 0x3e00008  jr          $ra
label_3a2f30:
    if (ctx->pc == 0x3A2F30u) {
        ctx->pc = 0x3A2F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2F2Cu;
        // 0x3a2f30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2F34u;
        goto label_3a2f34;
    }
    ctx->pc = 0x3A2F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2F2Cu;
        // 0x3a2f30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2F34u;
label_3a2f34:
    // 0x3a2f34: 0x0  nop
    ctx->pc = 0x3a2f34u;
    // NOP
label_3a2f38:
    // 0x3a2f38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a2f3c:
    // 0x3a2f3c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a2f40:
    // 0x3a2f40: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3a2f44:
    if (ctx->pc == 0x3A2F44u) {
        ctx->pc = 0x3A2F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2F40u;
        // 0x3a2f44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2F48u;
        goto label_3a2f48;
    }
    ctx->pc = 0x3A2F40u;
    {
        const bool branch_taken_0x3a2f40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2F40u;
        // 0x3a2f44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2f40) {
            ctx->pc = 0x3A2F60u;
            goto label_3a2f60;
        }
    }
    ctx->pc = 0x3A2F48u;
label_3a2f48:
    // 0x3a2f48: 0xc0e94d2  jal         func_3A5348
label_3a2f4c:
    if (ctx->pc == 0x3A2F4Cu) {
        ctx->pc = 0x3A2F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2F48u;
        // 0x3a2f4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2F50u;
        goto label_3a2f50;
    }
    ctx->pc = 0x3A2F48u;
    SET_GPR_U32(ctx, 31, 0x3A2F50u);
    ctx->pc = 0x3A2F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2F48u;
    // 0x3a2f4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A2F48u, 0x3A2F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2F50u;
label_3a2f50:
    // 0x3a2f50: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a2f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a2f54:
    // 0x3a2f54: 0x8f824000  lw          $v0, 0x4000($gp)
    ctx->pc = 0x3a2f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16384)));
label_3a2f58:
    // 0x3a2f58: 0xc0e46fc  jal         func_391BF0
label_3a2f5c:
    if (ctx->pc == 0x3A2F5Cu) {
        ctx->pc = 0x3A2F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2F58u;
        // 0x3a2f5c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2F60u;
        goto label_3a2f60;
    }
    ctx->pc = 0x3A2F58u;
    SET_GPR_U32(ctx, 31, 0x3A2F60u);
    ctx->pc = 0x3A2F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2F58u;
    // 0x3a2f5c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391BF0u, 0x3A2F58u, 0x3A2F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2F60u;
label_3a2f60:
    // 0x3a2f60: 0xc0e94f0  jal         func_3A53C0
label_3a2f64:
    if (ctx->pc == 0x3A2F64u) {
        ctx->pc = 0x3A2F68u;
        goto label_3a2f68;
    }
    ctx->pc = 0x3A2F60u;
    SET_GPR_U32(ctx, 31, 0x3A2F68u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2F60u, 0x3A2F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2F68u;
label_3a2f68:
    // 0x3a2f68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a2f6c:
    // 0x3a2f6c: 0x3e00008  jr          $ra
label_3a2f70:
    if (ctx->pc == 0x3A2F70u) {
        ctx->pc = 0x3A2F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2F6Cu;
        // 0x3a2f70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2F74u;
        goto label_3a2f74;
    }
    ctx->pc = 0x3A2F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2F6Cu;
        // 0x3a2f70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2F74u;
label_3a2f74:
    // 0x3a2f74: 0x0  nop
    ctx->pc = 0x3a2f74u;
    // NOP
label_3a2f78:
    // 0x3a2f78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a2f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a2f7c:
    // 0x3a2f7c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a2f80:
    // 0x3a2f80: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a2f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a2f84:
    // 0x3a2f84: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_3a2f88:
    if (ctx->pc == 0x3A2F88u) {
        ctx->pc = 0x3A2F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2F84u;
        // 0x3a2f88: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2F8Cu;
        goto label_3a2f8c;
    }
    ctx->pc = 0x3A2F84u;
    {
        const bool branch_taken_0x3a2f84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2F84u;
        // 0x3a2f88: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2f84) {
            ctx->pc = 0x3A2FDCu;
            goto label_3a2fdc;
        }
    }
    ctx->pc = 0x3A2F8Cu;
label_3a2f8c:
    // 0x3a2f8c: 0xc0e94d2  jal         func_3A5348
label_3a2f90:
    if (ctx->pc == 0x3A2F90u) {
        ctx->pc = 0x3A2F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2F8Cu;
        // 0x3a2f90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2F94u;
        goto label_3a2f94;
    }
    ctx->pc = 0x3A2F8Cu;
    SET_GPR_U32(ctx, 31, 0x3A2F94u);
    ctx->pc = 0x3A2F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2F8Cu;
    // 0x3a2f90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A2F8Cu, 0x3A2F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2F94u;
label_3a2f94:
    // 0x3a2f94: 0xc115ad6  jal         func_456B58
label_3a2f98:
    if (ctx->pc == 0x3A2F98u) {
        ctx->pc = 0x3A2F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2F94u;
        // 0x3a2f98: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2F9Cu;
        goto label_3a2f9c;
    }
    ctx->pc = 0x3A2F94u;
    SET_GPR_U32(ctx, 31, 0x3A2F9Cu);
    ctx->pc = 0x3A2F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2F94u;
    // 0x3a2f98: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A2F94u, 0x3A2F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2F9Cu;
label_3a2f9c:
    // 0x3a2f9c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a2f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a2fa0:
    // 0x3a2fa0: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x3a2fa0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_3a2fa4:
    // 0x3a2fa4: 0x8c6500ac  lw          $a1, 0xAC($v1)
    ctx->pc = 0x3a2fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_3a2fa8:
    // 0x3a2fa8: 0xa0f809  jalr        $a1
label_3a2fac:
    if (ctx->pc == 0x3A2FACu) {
        ctx->pc = 0x3A2FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2FA8u;
        // 0x3a2fac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2FB0u;
        goto label_3a2fb0;
    }
    ctx->pc = 0x3A2FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A2FB0u);
        ctx->pc = 0x3A2FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2FA8u;
        // 0x3a2fac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2FA8u, 0x3A2FB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A2FB0u;
label_3a2fb0:
    // 0x3a2fb0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a2fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a2fb4:
    // 0x3a2fb4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a2fb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a2fb8:
    // 0x3a2fb8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a2fb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a2fbc:
    // 0x3a2fbc: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3a2fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a2fc0:
    // 0x3a2fc0: 0xc0f809  jalr        $a2
label_3a2fc4:
    if (ctx->pc == 0x3A2FC4u) {
        ctx->pc = 0x3A2FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2FC0u;
        // 0x3a2fc4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2FC8u;
        goto label_3a2fc8;
    }
    ctx->pc = 0x3A2FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3A2FC8u);
        ctx->pc = 0x3A2FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2FC0u;
        // 0x3a2fc4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2FC0u, 0x3A2FC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A2FC8u;
label_3a2fc8:
    // 0x3a2fc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a2fc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a2fcc:
    // 0x3a2fcc: 0x8f845aa8  lw          $a0, 0x5AA8($gp)
    ctx->pc = 0x3a2fccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23208)));
label_3a2fd0:
    // 0x3a2fd0: 0xc115d5a  jal         func_457568
label_3a2fd4:
    if (ctx->pc == 0x3A2FD4u) {
        ctx->pc = 0x3A2FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2FD0u;
        // 0x3a2fd4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2FD8u;
        goto label_3a2fd8;
    }
    ctx->pc = 0x3A2FD0u;
    SET_GPR_U32(ctx, 31, 0x3A2FD8u);
    ctx->pc = 0x3A2FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2FD0u;
    // 0x3a2fd4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3A2FD0u, 0x3A2FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2FD8u;
label_3a2fd8:
    // 0x3a2fd8: 0xaf905aa8  sw          $s0, 0x5AA8($gp)
    ctx->pc = 0x3a2fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23208), GPR_U32(ctx, 16));
label_3a2fdc:
    // 0x3a2fdc: 0xc0e94f0  jal         func_3A53C0
label_3a2fe0:
    if (ctx->pc == 0x3A2FE0u) {
        ctx->pc = 0x3A2FE4u;
        goto label_3a2fe4;
    }
    ctx->pc = 0x3A2FDCu;
    SET_GPR_U32(ctx, 31, 0x3A2FE4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2FDCu, 0x3A2FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2FE4u;
label_3a2fe4:
    // 0x3a2fe4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a2fe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a2fe8:
    // 0x3a2fe8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2fe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a2fec:
    // 0x3a2fec: 0x3e00008  jr          $ra
label_3a2ff0:
    if (ctx->pc == 0x3A2FF0u) {
        ctx->pc = 0x3A2FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2FECu;
        // 0x3a2ff0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2FF4u;
        goto label_3a2ff4;
    }
    ctx->pc = 0x3A2FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2FECu;
        // 0x3a2ff0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2FF4u;
label_3a2ff4:
    // 0x3a2ff4: 0x0  nop
    ctx->pc = 0x3a2ff4u;
    // NOP
}
