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

// Function: FUN_0047d248
// Address: 0x47d248 - 0x47d308
void FUN_0047d248_0x47d248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047d248_0x47d248");
#endif

    switch (ctx->pc) {
        case 0x47d270u: goto label_47d270;
        case 0x47d29cu: goto label_47d29c;
        case 0x47d2a4u: goto label_47d2a4;
        case 0x47d2bcu: goto label_47d2bc;
        case 0x47d2d4u: goto label_47d2d4;
        case 0x47d2e4u: goto label_47d2e4;
        case 0x47d2f4u: goto label_47d2f4;
        default: break;
    }

    ctx->pc = 0x47d248u;

    // 0x47d248: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x47d248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x47d24c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x47d24cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x47d250: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x47d250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x47d254: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x47d254u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d258: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x47d258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x47d25c: 0x8e020f58  lw          $v0, 0xF58($s0)
    ctx->pc = 0x47d25cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3928)));
    // 0x47d260: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x47D260u;
    {
        const bool branch_taken_0x47d260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47D264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D260u;
        // 0x47d264: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d260) {
            ctx->pc = 0x47D2F4u;
            goto label_47d2f4;
        }
    }
    ctx->pc = 0x47D268u;
    // 0x47d268: 0xc11f144  jal         func_47C510
    ctx->pc = 0x47D268u;
    SET_GPR_U32(ctx, 31, 0x47D270u);
    ctx->pc = 0x47C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C510u, 0x47D268u, 0x47D270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D270u;
label_47d270:
    // 0x47d270: 0x8e030f58  lw          $v1, 0xF58($s0)
    ctx->pc = 0x47d270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3928)));
    // 0x47d274: 0x50620020  beql        $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x47D274u;
    {
        const bool branch_taken_0x47d274 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x47d274) {
            ctx->pc = 0x47D278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47D274u;
            // 0x47d278: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47D2F8u;
            goto label_47d2f8;
        }
    }
    ctx->pc = 0x47D27Cu;
    // 0x47d27c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x47d27cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x47d280: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47d280u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47d284: 0x92020f86  lbu         $v0, 0xF86($s0)
    ctx->pc = 0x47d284u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3974)));
    // 0x47d288: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x47d288u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x47d28c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x47D28Cu;
    {
        const bool branch_taken_0x47d28c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47D290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D28Cu;
        // 0x47d290: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d28c) {
            ctx->pc = 0x47D2C4u;
            goto label_47d2c4;
        }
    }
    ctx->pc = 0x47D294u;
    // 0x47d294: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x47D294u;
    SET_GPR_U32(ctx, 31, 0x47D29Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x47D294u, 0x47D29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D29Cu;
label_47d29c:
    // 0x47d29c: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x47D29Cu;
    SET_GPR_U32(ctx, 31, 0x47D2A4u);
    ctx->pc = 0x47D2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D29Cu;
    // 0x47d2a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x47D29Cu, 0x47D2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D2A4u;
label_47d2a4:
    // 0x47d2a4: 0x8e030f58  lw          $v1, 0xF58($s0)
    ctx->pc = 0x47d2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3928)));
    // 0x47d2a8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x47D2A8u;
    {
        const bool branch_taken_0x47d2a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x47D2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D2A8u;
        // 0x47d2ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d2a8) {
            ctx->pc = 0x47D2C4u;
            goto label_47d2c4;
        }
    }
    ctx->pc = 0x47D2B0u;
    // 0x47d2b0: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x47d2b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x47d2b4: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x47D2B4u;
    SET_GPR_U32(ctx, 31, 0x47D2BCu);
    ctx->pc = 0x47D2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D2B4u;
    // 0x47d2b8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x47D2B4u, 0x47D2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D2BCu;
label_47d2bc:
    // 0x47d2bc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x47D2BCu;
    {
        const bool branch_taken_0x47d2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47D2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D2BCu;
        // 0x47d2c0: 0xc60c0f74  lwc1        $f12, 0xF74($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3956)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d2bc) {
            ctx->pc = 0x47D2D8u;
            goto label_47d2d8;
        }
    }
    ctx->pc = 0x47D2C4u;
label_47d2c4:
    // 0x47d2c4: 0x8e060f70  lw          $a2, 0xF70($s0)
    ctx->pc = 0x47d2c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3952)));
    // 0x47d2c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x47d2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d2cc: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x47D2CCu;
    SET_GPR_U32(ctx, 31, 0x47D2D4u);
    ctx->pc = 0x47D2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D2CCu;
    // 0x47d2d0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x47D2CCu, 0x47D2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D2D4u;
label_47d2d4:
    // 0x47d2d4: 0xc60c0f74  lwc1        $f12, 0xF74($s0)
    ctx->pc = 0x47d2d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3956)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_47d2d8:
    // 0x47d2d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x47d2d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d2dc: 0xc1fcde8  jal         func_7F37A0
    ctx->pc = 0x47D2DCu;
    SET_GPR_U32(ctx, 31, 0x47D2E4u);
    ctx->pc = 0x47D2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D2DCu;
    // 0x47d2e0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F37A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F37A0u, 0x47D2DCu, 0x47D2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D2E4u;
label_47d2e4:
    // 0x47d2e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x47d2e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d2e8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x47d2e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d2ec: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x47D2ECu;
    SET_GPR_U32(ctx, 31, 0x47D2F4u);
    ctx->pc = 0x47D2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D2ECu;
    // 0x47d2f0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x47D2ECu, 0x47D2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D2F4u;
label_47d2f4:
    // 0x47d2f4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x47d2f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_47d2f8:
    // 0x47d2f8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x47d2f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47d2fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x47d2fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47d300: 0x3e00008  jr          $ra
    ctx->pc = 0x47D300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47D304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D300u;
        // 0x47d304: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47D300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47D308u;
}
