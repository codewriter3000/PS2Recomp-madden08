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

// Function: FUN_0034c1f0
// Address: 0x34c1f0 - 0x34c308
void FUN_0034c1f0_0x34c1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034c1f0_0x34c1f0");
#endif

    switch (ctx->pc) {
        case 0x34c250u: goto label_34c250;
        case 0x34c274u: goto label_34c274;
        case 0x34c288u: goto label_34c288;
        case 0x34c29cu: goto label_34c29c;
        case 0x34c2a8u: goto label_34c2a8;
        case 0x34c2ccu: goto label_34c2cc;
        case 0x34c2d8u: goto label_34c2d8;
        case 0x34c2ecu: goto label_34c2ec;
        default: break;
    }

    ctx->pc = 0x34c1f0u;

    // 0x34c1f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x34c1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x34c1f4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34c1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x34c1f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34c1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34c1fc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34c1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x34c200: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x34c200u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
    // 0x34c204: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x34c204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x34c208: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x34c208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x34c20c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x34c20cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c210: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x34c210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x34c214: 0x24428a50  addiu       $v0, $v0, -0x75B0
    ctx->pc = 0x34c214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937168));
    // 0x34c218: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34c218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x34c21c: 0x24638a20  addiu       $v1, $v1, -0x75E0
    ctx->pc = 0x34c21cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937120));
    // 0x34c220: 0x24c68a70  addiu       $a2, $a2, -0x7590
    ctx->pc = 0x34c220u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294937200));
    // 0x34c224: 0xae420024  sw          $v0, 0x24($s2)
    ctx->pc = 0x34c224u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
    // 0x34c228: 0xae430028  sw          $v1, 0x28($s2)
    ctx->pc = 0x34c228u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 3));
    // 0x34c22c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x34c22cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c230: 0xae460004  sw          $a2, 0x4($s2)
    ctx->pc = 0x34c230u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 6));
    // 0x34c234: 0x26510024  addiu       $s1, $s2, 0x24
    ctx->pc = 0x34c234u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
    // 0x34c238: 0x8e450058  lw          $a1, 0x58($s2)
    ctx->pc = 0x34c238u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
    // 0x34c23c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34c23cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x34c240: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34c240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x34c244: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x34c244u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x34c248: 0xc115f0c  jal         func_457C30
    ctx->pc = 0x34C248u;
    SET_GPR_U32(ctx, 31, 0x34C250u);
    ctx->pc = 0x34C24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C248u;
    // 0x34c24c: 0x8cc4000c  lw          $a0, 0xC($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457C30u, 0x34C248u, 0x34C250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C250u;
label_34c250:
    // 0x34c250: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x34c250u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x34c254: 0x3c062b6d  lui         $a2, 0x2B6D
    ctx->pc = 0x34c254u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)11117 << 16));
    // 0x34c258: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34c258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c25c: 0x34c6676d  ori         $a2, $a2, 0x676D
    ctx->pc = 0x34c25cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)26477);
    // 0x34c260: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x34c260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x34c264: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x34c264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x34c268: 0x8c700014  lw          $s0, 0x14($v1)
    ctx->pc = 0x34c268u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x34c26c: 0xc0d5d16  jal         func_357458
    ctx->pc = 0x34C26Cu;
    SET_GPR_U32(ctx, 31, 0x34C274u);
    ctx->pc = 0x34C270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C26Cu;
    // 0x34c270: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x357458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357458u, 0x34C26Cu, 0x34C274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C274u;
label_34c274:
    // 0x34c274: 0x3c062b73  lui         $a2, 0x2B73
    ctx->pc = 0x34c274u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)11123 << 16));
    // 0x34c278: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34c278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c27c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34c27cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c280: 0xc0d5d16  jal         func_357458
    ctx->pc = 0x34C280u;
    SET_GPR_U32(ctx, 31, 0x34C288u);
    ctx->pc = 0x34C284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C280u;
    // 0x34c284: 0x34c66573  ori         $a2, $a2, 0x6573 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25971);
    ctx->in_delay_slot = false;
    ctx->pc = 0x357458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357458u, 0x34C280u, 0x34C288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C288u;
label_34c288:
    // 0x34c288: 0x8e440054  lw          $a0, 0x54($s2)
    ctx->pc = 0x34c288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
    // 0x34c28c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x34C28Cu;
    {
        const bool branch_taken_0x34c28c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x34c28c) {
            ctx->pc = 0x34C290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34C28Cu;
            // 0x34c290: 0x2644002c  addiu       $a0, $s2, 0x2C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34C2A0u;
            goto label_34c2a0;
        }
    }
    ctx->pc = 0x34C294u;
    // 0x34c294: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x34C294u;
    SET_GPR_U32(ctx, 31, 0x34C29Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x34C294u, 0x34C29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C29Cu;
label_34c29c:
    // 0x34c29c: 0x2644002c  addiu       $a0, $s2, 0x2C
    ctx->pc = 0x34c29cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
label_34c2a0:
    // 0x34c2a0: 0xc119b40  jal         func_466D00
    ctx->pc = 0x34C2A0u;
    SET_GPR_U32(ctx, 31, 0x34C2A8u);
    ctx->pc = 0x34C2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C2A0u;
    // 0x34c2a4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x466D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x466D00u, 0x34C2A0u, 0x34C2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C2A8u;
label_34c2a8:
    // 0x34c2a8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x34c2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x34c2ac: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34c2acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x34c2b0: 0x24425978  addiu       $v0, $v0, 0x5978
    ctx->pc = 0x34c2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22904));
    // 0x34c2b4: 0x24638a88  addiu       $v1, $v1, -0x7578
    ctx->pc = 0x34c2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937224));
    // 0x34c2b8: 0xae420028  sw          $v0, 0x28($s2)
    ctx->pc = 0x34c2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
    // 0x34c2bc: 0x26440008  addiu       $a0, $s2, 0x8
    ctx->pc = 0x34c2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x34c2c0: 0xae430024  sw          $v1, 0x24($s2)
    ctx->pc = 0x34c2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 3));
    // 0x34c2c4: 0xc116ff8  jal         func_45BFE0
    ctx->pc = 0x34C2C4u;
    SET_GPR_U32(ctx, 31, 0x34C2CCu);
    ctx->pc = 0x34C2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C2C4u;
    // 0x34c2c8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x34C2C4u, 0x34C2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C2CCu;
label_34c2cc:
    // 0x34c2cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c2ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c2d0: 0xc115cda  jal         func_457368
    ctx->pc = 0x34C2D0u;
    SET_GPR_U32(ctx, 31, 0x34C2D8u);
    ctx->pc = 0x34C2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C2D0u;
    // 0x34c2d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x34C2D0u, 0x34C2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C2D8u;
label_34c2d8:
    // 0x34c2d8: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x34c2d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x34c2dc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x34C2DCu;
    {
        const bool branch_taken_0x34c2dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34C2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C2DCu;
        // 0x34c2e0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c2dc) {
            ctx->pc = 0x34C2F0u;
            goto label_34c2f0;
        }
    }
    ctx->pc = 0x34C2E4u;
    // 0x34c2e4: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x34C2E4u;
    SET_GPR_U32(ctx, 31, 0x34C2ECu);
    ctx->pc = 0x34C2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C2E4u;
    // 0x34c2e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x34C2E4u, 0x34C2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C2ECu;
label_34c2ec:
    // 0x34c2ec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x34c2ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34c2f0:
    // 0x34c2f0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x34c2f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34c2f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34c2f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34c2f8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x34c2f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34c2fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34c2fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34c300: 0x3e00008  jr          $ra
    ctx->pc = 0x34C300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34C304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C300u;
        // 0x34c304: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34C308u;
}
