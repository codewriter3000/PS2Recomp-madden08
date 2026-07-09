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

// Function: FUN_007e0188
// Address: 0x7e0188 - 0x7e0238
void FUN_007e0188_0x7e0188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e0188_0x7e0188");
#endif

    switch (ctx->pc) {
        case 0x7e01b4u: goto label_7e01b4;
        case 0x7e01c0u: goto label_7e01c0;
        case 0x7e01e0u: goto label_7e01e0;
        case 0x7e0210u: goto label_7e0210;
        default: break;
    }

    ctx->pc = 0x7e0188u;

    // 0x7e0188: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7e0188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7e018c: 0x8f821e98  lw          $v0, 0x1E98($gp)
    ctx->pc = 0x7e018cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7832)));
    // 0x7e0190: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7e0190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7e0194: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7e0194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7e0198: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7e0198u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e019c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7e019cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7e01a0: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x7E01A0u;
    {
        const bool branch_taken_0x7e01a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E01A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E01A0u;
        // 0x7e01a4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e01a0) {
            ctx->pc = 0x7E0218u;
            goto label_7e0218;
        }
    }
    ctx->pc = 0x7E01A8u;
    // 0x7e01a8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7e01a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7e01ac: 0xc1f82c4  jal         func_7E0B10
    ctx->pc = 0x7E01ACu;
    SET_GPR_U32(ctx, 31, 0x7E01B4u);
    ctx->pc = 0x7E01B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E01ACu;
    // 0x7e01b0: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0B10u, 0x7E01ACu, 0x7E01B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E01B4u;
label_7e01b4:
    // 0x7e01b4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7e01b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e01b8: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7E01B8u;
    SET_GPR_U32(ctx, 31, 0x7E01C0u);
    ctx->pc = 0x7E01BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E01B8u;
    // 0x7e01bc: 0x26049fe8  addiu       $a0, $s0, -0x6018 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7E01B8u, 0x7E01C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E01C0u;
label_7e01c0:
    // 0x7e01c0: 0x3c08007e  lui         $t0, 0x7E
    ctx->pc = 0x7e01c0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)126 << 16));
    // 0x7e01c4: 0x8f841e98  lw          $a0, 0x1E98($gp)
    ctx->pc = 0x7e01c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7832)));
    // 0x7e01c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7e01c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e01cc: 0x2508fd58  addiu       $t0, $t0, -0x2A8
    ctx->pc = 0x7e01ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966616));
    // 0x7e01d0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7e01d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e01d4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x7e01d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e01d8: 0xc1ecf5a  jal         func_7B3D68
    ctx->pc = 0x7E01D8u;
    SET_GPR_U32(ctx, 31, 0x7E01E0u);
    ctx->pc = 0x7E01DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E01D8u;
    // 0x7e01dc: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3D68u, 0x7E01D8u, 0x7E01E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E01E0u;
label_7e01e0:
    // 0x7e01e0: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x7e01e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e01e4: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7E01E4u;
    {
        const bool branch_taken_0x7e01e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e01e4) {
            ctx->pc = 0x7E0208u;
            goto label_7e0208;
        }
    }
    ctx->pc = 0x7E01ECu;
    // 0x7e01ec: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x7e01ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x7e01f0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x7e01f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7e01f4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7e01f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7e01f8: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x7E01F8u;
    {
        const bool branch_taken_0x7e01f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7e01f8) {
            ctx->pc = 0x7E01FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E01F8u;
            // 0x7e01fc: 0xacb20004  sw          $s2, 0x4($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E0200u;
            goto label_7e0200;
        }
    }
    ctx->pc = 0x7E0200u;
label_7e0200:
    // 0x7e0200: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7e0200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e0204: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x7e0204u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_7e0208:
    // 0x7e0208: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7E0208u;
    SET_GPR_U32(ctx, 31, 0x7E0210u);
    ctx->pc = 0x7E020Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0208u;
    // 0x7e020c: 0x26049fe8  addiu       $a0, $s0, -0x6018 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7E0208u, 0x7E0210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0210u;
label_7e0210:
    // 0x7e0210: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7E0210u;
    {
        const bool branch_taken_0x7e0210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E0214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0210u;
        // 0x7e0214: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e0210) {
            ctx->pc = 0x7E0220u;
            goto label_7e0220;
        }
    }
    ctx->pc = 0x7E0218u;
label_7e0218:
    // 0x7e0218: 0xaf911e94  sw          $s1, 0x1E94($gp)
    ctx->pc = 0x7e0218u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7828), GPR_U32(ctx, 17));
    // 0x7e021c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7e021cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7e0220:
    // 0x7e0220: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7e0220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e0224: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7e0224u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e0228: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7e0228u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e022c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7e022cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e0230: 0x3e00008  jr          $ra
    ctx->pc = 0x7E0230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E0234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0230u;
        // 0x7e0234: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E0230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E0238u;
}
