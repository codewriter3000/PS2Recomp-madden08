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

// Function: FUN_0057c218
// Address: 0x57c218 - 0x57c2f0
void FUN_0057c218_0x57c218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057c218_0x57c218");
#endif

    switch (ctx->pc) {
        case 0x57c250u: goto label_57c250;
        case 0x57c264u: goto label_57c264;
        case 0x57c288u: goto label_57c288;
        case 0x57c29cu: goto label_57c29c;
        case 0x57c2acu: goto label_57c2ac;
        case 0x57c2c4u: goto label_57c2c4;
        case 0x57c2dcu: goto label_57c2dc;
        default: break;
    }

    ctx->pc = 0x57c218u;

    // 0x57c218: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57c218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57c21c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57c21cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57c220: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57c220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57c224: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x57c224u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c228: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57c228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57c22c: 0x10c0002b  beqz        $a2, . + 4 + (0x2B << 2)
    ctx->pc = 0x57C22Cu;
    {
        const bool branch_taken_0x57c22c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x57C230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C22Cu;
        // 0x57c230: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c22c) {
            ctx->pc = 0x57C2DCu;
            goto label_57c2dc;
        }
    }
    ctx->pc = 0x57C234u;
    // 0x57c234: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x57c234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x57c238: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x57c238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x57c23c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x57C23Cu;
    {
        const bool branch_taken_0x57c23c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57C240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C23Cu;
        // 0x57c240: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c23c) {
            ctx->pc = 0x57C258u;
            goto label_57c258;
        }
    }
    ctx->pc = 0x57C244u;
    // 0x57c244: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x57c244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57c248: 0xc1d2590  jal         func_749640
    ctx->pc = 0x57C248u;
    SET_GPR_U32(ctx, 31, 0x57C250u);
    ctx->pc = 0x57C24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C248u;
    // 0x57c24c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x57C248u, 0x57C250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C250u;
label_57c250:
    // 0x57c250: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x57C250u;
    {
        const bool branch_taken_0x57c250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57C254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C250u;
        // 0x57c254: 0x8e230014  lw          $v1, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c250) {
            ctx->pc = 0x57C268u;
            goto label_57c268;
        }
    }
    ctx->pc = 0x57C258u;
label_57c258:
    // 0x57c258: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x57c258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c25c: 0xc1d2590  jal         func_749640
    ctx->pc = 0x57C25Cu;
    SET_GPR_U32(ctx, 31, 0x57C264u);
    ctx->pc = 0x57C260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C25Cu;
    // 0x57c260: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x57C25Cu, 0x57C264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C264u;
label_57c264:
    // 0x57c264: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x57c264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_57c268:
    // 0x57c268: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x57c268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x57c26c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x57C26Cu;
    {
        const bool branch_taken_0x57c26c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57C270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C26Cu;
        // 0x57c270: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c26c) {
            ctx->pc = 0x57C2DCu;
            goto label_57c2dc;
        }
    }
    ctx->pc = 0x57C274u;
    // 0x57c274: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x57C274u;
    {
        const bool branch_taken_0x57c274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57C278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C274u;
        // 0x57c278: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c274) {
            ctx->pc = 0x57C290u;
            goto label_57c290;
        }
    }
    ctx->pc = 0x57C27Cu;
    // 0x57c27c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x57c27cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57c280: 0xc1d2590  jal         func_749640
    ctx->pc = 0x57C280u;
    SET_GPR_U32(ctx, 31, 0x57C288u);
    ctx->pc = 0x57C284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C280u;
    // 0x57c284: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x57C280u, 0x57C288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C288u;
label_57c288:
    // 0x57c288: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x57C288u;
    {
        const bool branch_taken_0x57c288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57C28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C288u;
        // 0x57c28c: 0x9e250024  lwu         $a1, 0x24($s1) (Delay Slot)
        SET_GPR_U32(ctx, 5, READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c288) {
            ctx->pc = 0x57C2A0u;
            goto label_57c2a0;
        }
    }
    ctx->pc = 0x57C290u;
label_57c290:
    // 0x57c290: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x57c290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c294: 0xc1d2590  jal         func_749640
    ctx->pc = 0x57C294u;
    SET_GPR_U32(ctx, 31, 0x57C29Cu);
    ctx->pc = 0x57C298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C294u;
    // 0x57c298: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x57C294u, 0x57C29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C29Cu;
label_57c29c:
    // 0x57c29c: 0x9e250024  lwu         $a1, 0x24($s1)
    ctx->pc = 0x57c29cu;
    SET_GPR_U32(ctx, 5, READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_57c2a0:
    // 0x57c2a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57c2a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c2a4: 0xc1d2590  jal         func_749640
    ctx->pc = 0x57C2A4u;
    SET_GPR_U32(ctx, 31, 0x57C2ACu);
    ctx->pc = 0x57C2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C2A4u;
    // 0x57c2a8: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x57C2A4u, 0x57C2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C2ACu;
label_57c2ac:
    // 0x57c2ac: 0x3c014200  lui         $at, 0x4200
    ctx->pc = 0x57c2acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16896 << 16));
    // 0x57c2b0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x57c2b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x57c2b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57c2b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c2b8: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x57c2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x57c2bc: 0xc11f21e  jal         func_47C878
    ctx->pc = 0x57C2BCu;
    SET_GPR_U32(ctx, 31, 0x57C2C4u);
    ctx->pc = 0x57C2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C2BCu;
    // 0x57c2c0: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C878u, 0x57C2BCu, 0x57C2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C2C4u;
label_57c2c4:
    // 0x57c2c4: 0x3c014480  lui         $at, 0x4480
    ctx->pc = 0x57c2c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17536 << 16));
    // 0x57c2c8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x57c2c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x57c2cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57c2ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c2d0: 0x2625007c  addiu       $a1, $s1, 0x7C
    ctx->pc = 0x57c2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 124));
    // 0x57c2d4: 0xc11f23c  jal         func_47C8F0
    ctx->pc = 0x57C2D4u;
    SET_GPR_U32(ctx, 31, 0x57C2DCu);
    ctx->pc = 0x57C2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C2D4u;
    // 0x57c2d8: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C8F0u, 0x57C2D4u, 0x57C2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C2DCu;
label_57c2dc:
    // 0x57c2dc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57c2dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57c2e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x57c2e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57c2e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57c2e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57c2e8: 0x3e00008  jr          $ra
    ctx->pc = 0x57C2E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57C2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C2E8u;
        // 0x57c2ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57C2E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57C2F0u;
}
