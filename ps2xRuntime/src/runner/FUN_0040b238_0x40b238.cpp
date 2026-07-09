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

// Function: FUN_0040b238
// Address: 0x40b238 - 0x40b308
void FUN_0040b238_0x40b238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040b238_0x40b238");
#endif

    switch (ctx->pc) {
        case 0x40b260u: goto label_40b260;
        case 0x40b280u: goto label_40b280;
        case 0x40b294u: goto label_40b294;
        case 0x40b2b0u: goto label_40b2b0;
        case 0x40b2c4u: goto label_40b2c4;
        case 0x40b2d4u: goto label_40b2d4;
        default: break;
    }

    ctx->pc = 0x40b238u;

    // 0x40b238: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x40b238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x40b23c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x40b23cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40b240: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x40b240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x40b244: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x40b244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x40b248: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x40b248u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b24c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x40b24cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b250: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x40b250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x40b254: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40b254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b258: 0xc209b60  jal         func_826D80
    ctx->pc = 0x40B258u;
    SET_GPR_U32(ctx, 31, 0x40B260u);
    ctx->pc = 0x40B25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B258u;
    // 0x40b25c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826D80u, 0x40B258u, 0x40B260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B260u;
label_40b260:
    // 0x40b260: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40B260u;
    {
        const bool branch_taken_0x40b260 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x40B264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B260u;
        // 0x40b264: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b260) {
            ctx->pc = 0x40B270u;
            goto label_40b270;
        }
    }
    ctx->pc = 0x40B268u;
    // 0x40b268: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x40B268u;
    {
        const bool branch_taken_0x40b268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40B26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B268u;
        // 0x40b26c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b268) {
            ctx->pc = 0x40B2F4u;
            goto label_40b2f4;
        }
    }
    ctx->pc = 0x40B270u;
label_40b270:
    // 0x40b270: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40b270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b274: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x40b274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b278: 0xc209cf0  jal         func_8273C0
    ctx->pc = 0x40B278u;
    SET_GPR_U32(ctx, 31, 0x40B280u);
    ctx->pc = 0x40B27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B278u;
    // 0x40b27c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8273C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8273C0u, 0x40B278u, 0x40B280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B280u;
label_40b280:
    // 0x40b280: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x40b280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x40b284: 0x4800015  bltz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x40B284u;
    {
        const bool branch_taken_0x40b284 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x40B288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B284u;
        // 0x40b288: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b284) {
            ctx->pc = 0x40B2DCu;
            goto label_40b2dc;
        }
    }
    ctx->pc = 0x40B28Cu;
    // 0x40b28c: 0xc209c4c  jal         func_827130
    ctx->pc = 0x40B28Cu;
    SET_GPR_U32(ctx, 31, 0x40B294u);
    ctx->pc = 0x40B290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B28Cu;
    // 0x40b290: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827130u, 0x40B28Cu, 0x40B294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B294u;
label_40b294:
    // 0x40b294: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x40b294u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b298: 0x4600007  bltz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x40B298u;
    {
        const bool branch_taken_0x40b298 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x40B29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B298u;
        // 0x40b29c: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b298) {
            ctx->pc = 0x40B2B8u;
            goto label_40b2b8;
        }
    }
    ctx->pc = 0x40B2A0u;
    // 0x40b2a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40b2a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b2a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x40b2a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b2a8: 0xc209cf0  jal         func_8273C0
    ctx->pc = 0x40B2A8u;
    SET_GPR_U32(ctx, 31, 0x40B2B0u);
    ctx->pc = 0x40B2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B2A8u;
    // 0x40b2ac: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8273C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8273C0u, 0x40B2A8u, 0x40B2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B2B0u;
label_40b2b0:
    // 0x40b2b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x40B2B0u;
    {
        const bool branch_taken_0x40b2b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40b2b0) {
            ctx->pc = 0x40B2BCu;
            goto label_40b2bc;
        }
    }
    ctx->pc = 0x40B2B8u;
label_40b2b8:
    // 0x40b2b8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x40b2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_40b2bc:
    // 0x40b2bc: 0xc209bb8  jal         func_826EE0
    ctx->pc = 0x40B2BCu;
    SET_GPR_U32(ctx, 31, 0x40B2C4u);
    ctx->pc = 0x40B2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B2BCu;
    // 0x40b2c0: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826EE0u, 0x40B2BCu, 0x40B2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B2C4u;
label_40b2c4:
    // 0x40b2c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40b2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b2c8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x40b2c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b2cc: 0xc209cf0  jal         func_8273C0
    ctx->pc = 0x40B2CCu;
    SET_GPR_U32(ctx, 31, 0x40B2D4u);
    ctx->pc = 0x40B2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B2CCu;
    // 0x40b2d0: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8273C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8273C0u, 0x40B2CCu, 0x40B2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B2D4u;
label_40b2d4:
    // 0x40b2d4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x40B2D4u;
    {
        const bool branch_taken_0x40b2d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40B2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B2D4u;
        // 0x40b2d8: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b2d4) {
            ctx->pc = 0x40B2F4u;
            goto label_40b2f4;
        }
    }
    ctx->pc = 0x40B2DCu;
label_40b2dc:
    // 0x40b2dc: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x40b2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x40b2e0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x40b2e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b2e4: 0x821026  xor         $v0, $a0, $v0
    ctx->pc = 0x40b2e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
    // 0x40b2e8: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x40b2e8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x40b2ec: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x40b2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x40b2f0: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x40b2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_40b2f4:
    // 0x40b2f4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x40b2f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x40b2f8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x40b2f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40b2fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x40b2fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40b300: 0x3e00008  jr          $ra
    ctx->pc = 0x40B300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40B304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B300u;
        // 0x40b304: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40B300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40B308u;
}
