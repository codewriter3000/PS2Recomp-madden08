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

// Function: FUN_00524b60
// Address: 0x524b60 - 0x524c38
void FUN_00524b60_0x524b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00524b60_0x524b60");
#endif

    switch (ctx->pc) {
        case 0x524ba4u: goto label_524ba4;
        case 0x524bb8u: goto label_524bb8;
        case 0x524bd8u: goto label_524bd8;
        case 0x524c0cu: goto label_524c0c;
        case 0x524c14u: goto label_524c14;
        default: break;
    }

    ctx->pc = 0x524b60u;

    // 0x524b60: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x524b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x524b64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x524b64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x524b68: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x524b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x524b6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x524b6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x524b70: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x524b70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x524b74: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x524b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x524b78: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x524b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x524b7c: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x524b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x524b80: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x524b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x524b84: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x524b84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x524b88: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x524b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x524b8c: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x524b8cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x524b90: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x524b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x524b94: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x524b94u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x524b98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x524b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x524b9c: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x524B9Cu;
    SET_GPR_U32(ctx, 31, 0x524BA4u);
    ctx->pc = 0x524BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524B9Cu;
    // 0x524ba0: 0x3415ffff  ori         $s5, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x524B9Cu, 0x524BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524BA4u;
label_524ba4:
    // 0x524ba4: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x524ba4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x524ba8: 0xaf828d48  sw          $v0, -0x72B8($gp)
    ctx->pc = 0x524ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937928), GPR_U32(ctx, 2));
    // 0x524bac: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x524bacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x524bb0: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x524bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x524bb4: 0x2472b368  addiu       $s2, $v1, -0x4C98
    ctx->pc = 0x524bb4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947688));
label_524bb8:
    // 0x524bb8: 0x8f908d48  lw          $s0, -0x72B8($gp)
    ctx->pc = 0x524bb8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937928)));
    // 0x524bbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x524bbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x524bc0: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x524bc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x524bc4: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x524bc4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x524bc8: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x524bc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x524bcc: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x524bccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x524bd0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x524BD0u;
    SET_GPR_U32(ctx, 31, 0x524BD8u);
    ctx->pc = 0x524BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524BD0u;
    // 0x524bd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x524BD0u, 0x524BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524BD8u;
label_524bd8:
    // 0x524bd8: 0x8f838d48  lw          $v1, -0x72B8($gp)
    ctx->pc = 0x524bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937928)));
    // 0x524bdc: 0x2e820002  sltiu       $v0, $s4, 0x2
    ctx->pc = 0x524bdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x524be0: 0xa6150026  sh          $s5, 0x26($s0)
    ctx->pc = 0x524be0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 38), (uint16_t)GPR_U32(ctx, 21));
    // 0x524be4: 0xa6150024  sh          $s5, 0x24($s0)
    ctx->pc = 0x524be4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 21));
    // 0x524be8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x524be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x524bec: 0xac730004  sw          $s3, 0x4($v1)
    ctx->pc = 0x524becu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 19));
    // 0x524bf0: 0x2631002c  addiu       $s1, $s1, 0x2C
    ctx->pc = 0x524bf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    // 0x524bf4: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x524bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x524bf8: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x524bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x524bfc: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x524BFCu;
    {
        const bool branch_taken_0x524bfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x524C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524BFCu;
        // 0x524c00: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524bfc) {
            ctx->pc = 0x524BB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_524bb8;
        }
    }
    ctx->pc = 0x524C04u;
    // 0x524c04: 0xc1492a8  jal         func_524AA0
    ctx->pc = 0x524C04u;
    SET_GPR_U32(ctx, 31, 0x524C0Cu);
    ctx->pc = 0x524AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524AA0u, 0x524C04u, 0x524C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524C0Cu;
label_524c0c:
    // 0x524c0c: 0xc149086  jal         func_524218
    ctx->pc = 0x524C0Cu;
    SET_GPR_U32(ctx, 31, 0x524C14u);
    ctx->pc = 0x524218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524218u, 0x524C0Cu, 0x524C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524C14u;
label_524c14:
    // 0x524c14: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x524c14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x524c18: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x524c18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x524c1c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x524c1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x524c20: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x524c20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x524c24: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x524c24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x524c28: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x524c28u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x524c2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x524c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x524c30: 0x3e00008  jr          $ra
    ctx->pc = 0x524C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x524C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524C30u;
        // 0x524c34: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x524C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x524C38u;
}
