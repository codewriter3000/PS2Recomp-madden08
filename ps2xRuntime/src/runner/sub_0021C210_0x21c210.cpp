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

// Function: sub_0021C210
// Address: 0x21c210 - 0x21c320
void sub_0021C210_0x21c210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021C210_0x21c210");
#endif

    switch (ctx->pc) {
        case 0x21c260u: goto label_21c260;
        case 0x21c29cu: goto label_21c29c;
        case 0x21c2d4u: goto label_21c2d4;
        case 0x21c2f4u: goto label_21c2f4;
        default: break;
    }

    ctx->pc = 0x21c210u;

    // 0x21c210: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x21c210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x21c214: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x21c214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x21c218: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x21c218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x21c21c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x21c21cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x21c220: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x21c220u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c224: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x21c224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21c228: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21c228u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c22c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x21c22cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x21c230: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x21c230u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c234: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x21c234u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c238: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21c238u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21c23c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21c23cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c240: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x21c240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x21c244: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21c244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21c248: 0x24a5fce0  addiu       $a1, $a1, -0x320
    ctx->pc = 0x21c248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966496));
    // 0x21c24c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x21c24cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x21c250: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21c250u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c254: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x21c254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x21c258: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21C258u;
    SET_GPR_U32(ctx, 31, 0x21C260u);
    ctx->pc = 0x21C25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C258u;
    // 0x21c25c: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21C258u, 0x21C260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C260u;
label_21c260:
    // 0x21c260: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21c260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c264: 0x14800025  bnez        $a0, . + 4 + (0x25 << 2)
    ctx->pc = 0x21C264u;
    {
        const bool branch_taken_0x21c264 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x21C268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C264u;
        // 0x21c268: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c264) {
            ctx->pc = 0x21C2FCu;
            goto label_21c2fc;
        }
    }
    ctx->pc = 0x21C26Cu;
    // 0x21c26c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x21c26cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c270: 0x2402004b  addiu       $v0, $zero, 0x4B
    ctx->pc = 0x21c270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x21c274: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x21C274u;
    {
        const bool branch_taken_0x21c274 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21C278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C274u;
        // 0x21c278: 0x293102b  sltu        $v0, $s4, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c274) {
            ctx->pc = 0x21C2D8u;
            goto label_21c2d8;
        }
    }
    ctx->pc = 0x21C27Cu;
    // 0x21c27c: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x21c27cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c280: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21c280u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21c284: 0x242800a  movz        $s0, $s2, $v0
    ctx->pc = 0x21c284u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 18));
    // 0x21c288: 0x24a5fd18  addiu       $a1, $a1, -0x2E8
    ctx->pc = 0x21c288u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966552));
    // 0x21c28c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x21c28cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x21c290: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21c290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c294: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21C294u;
    SET_GPR_U32(ctx, 31, 0x21C29Cu);
    ctx->pc = 0x21C298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C294u;
    // 0x21c298: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21C294u, 0x21C29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C29Cu;
label_21c29c:
    // 0x21c29c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x21c29cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21c2a0: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x21C2A0u;
    {
        const bool branch_taken_0x21c2a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21C2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C2A0u;
        // 0x21c2a4: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c2a0) {
            ctx->pc = 0x21C2B8u;
            goto label_21c2b8;
        }
    }
    ctx->pc = 0x21C2A8u;
    // 0x21c2a8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21c2a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21c2ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21c2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c2b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21C2B0u;
    {
        const bool branch_taken_0x21c2b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C2B0u;
        // 0x21c2b4: 0x24a5fd40  addiu       $a1, $a1, -0x2C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966592));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c2b0) {
            ctx->pc = 0x21C2C4u;
            goto label_21c2c4;
        }
    }
    ctx->pc = 0x21C2B8u;
label_21c2b8:
    // 0x21c2b8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21c2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21c2bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21c2bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c2c0: 0x24a5fd80  addiu       $a1, $a1, -0x280
    ctx->pc = 0x21c2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966656));
label_21c2c4:
    // 0x21c2c4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x21c2c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c2c8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x21c2c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x21c2cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21C2CCu;
    SET_GPR_U32(ctx, 31, 0x21C2D4u);
    ctx->pc = 0x21C2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C2CCu;
    // 0x21c2d0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21C2CCu, 0x21C2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C2D4u;
label_21c2d4:
    // 0x21c2d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21c2d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21c2d8:
    // 0x21c2d8: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21C2D8u;
    {
        const bool branch_taken_0x21c2d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x21C2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C2D8u;
        // 0x21c2dc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c2d8) {
            ctx->pc = 0x21C2FCu;
            goto label_21c2fc;
        }
    }
    ctx->pc = 0x21C2E0u;
    // 0x21c2e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x21c2e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c2e4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x21c2e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c2e8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x21c2e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c2ec: 0xc19dfe4  jal         func_677F90
    ctx->pc = 0x21C2ECu;
    SET_GPR_U32(ctx, 31, 0x21C2F4u);
    ctx->pc = 0x21C2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C2ECu;
    // 0x21c2f0: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677F90u, 0x21C2ECu, 0x21C2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C2F4u;
label_21c2f4:
    // 0x21c2f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21c2f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c2f8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x21c2f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_21c2fc:
    // 0x21c2fc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x21c2fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c300: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x21c300u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21c304: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x21c304u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21c308: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x21c308u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21c30c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x21c30cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21c310: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21c310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c314: 0x3e00008  jr          $ra
    ctx->pc = 0x21C314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21C318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C314u;
        // 0x21c318: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C31Cu;
    // 0x21c31c: 0x0  nop
    ctx->pc = 0x21c31cu;
    // NOP
}
