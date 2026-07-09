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

// Function: sub_0021A1D8
// Address: 0x21a1d8 - 0x21a300
void sub_0021A1D8_0x21a1d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A1D8_0x21a1d8");
#endif

    switch (ctx->pc) {
        case 0x21a1ecu: goto label_21a1ec;
        case 0x21a214u: goto label_21a214;
        case 0x21a224u: goto label_21a224;
        case 0x21a234u: goto label_21a234;
        case 0x21a244u: goto label_21a244;
        case 0x21a260u: goto label_21a260;
        case 0x21a294u: goto label_21a294;
        case 0x21a2a8u: goto label_21a2a8;
        default: break;
    }

    ctx->pc = 0x21a1d8u;

    // 0x21a1d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21a1d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21a1dc: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x21a1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x21a1e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21a1e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21a1e4: 0xc19b658  jal         func_66D960
    ctx->pc = 0x21A1E4u;
    SET_GPR_U32(ctx, 31, 0x21A1ECu);
    ctx->pc = 0x21A1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A1E4u;
    // 0x21a1e8: 0x248446c0  addiu       $a0, $a0, 0x46C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x21A1E4u, 0x21A1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A1ECu;
label_21a1ec:
    // 0x21a1ec: 0x3c054741  lui         $a1, 0x4741
    ctx->pc = 0x21a1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18241 << 16));
    // 0x21a1f0: 0x3c075453  lui         $a3, 0x5453
    ctx->pc = 0x21a1f0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21587 << 16));
    // 0x21a1f4: 0x3c080600  lui         $t0, 0x600
    ctx->pc = 0x21a1f4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1536 << 16));
    // 0x21a1f8: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x21a1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x21a1fc: 0x34a5454c  ori         $a1, $a1, 0x454C
    ctx->pc = 0x21a1fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17740);
    // 0x21a200: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x21a200u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a204: 0x34e74f52  ori         $a3, $a3, 0x4F52
    ctx->pc = 0x21a204u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)20306);
    // 0x21a208: 0x35080070  ori         $t0, $t0, 0x70
    ctx->pc = 0x21a208u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)112);
    // 0x21a20c: 0xc18dbfa  jal         func_636FE8
    ctx->pc = 0x21A20Cu;
    SET_GPR_U32(ctx, 31, 0x21A214u);
    ctx->pc = 0x21A210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A20Cu;
    // 0x21a210: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636FE8u, 0x21A20Cu, 0x21A214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A214u;
label_21a214:
    // 0x21a214: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x21A214u;
    {
        const bool branch_taken_0x21a214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A214u;
        // 0x21a218: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a214) {
            ctx->pc = 0x21A264u;
            goto label_21a264;
        }
    }
    ctx->pc = 0x21A21Cu;
    // 0x21a21c: 0xc194600  jal         func_651800
    ctx->pc = 0x21A21Cu;
    SET_GPR_U32(ctx, 31, 0x21A224u);
    ctx->pc = 0x21A220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A21Cu;
    // 0x21a220: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651800u, 0x21A21Cu, 0x21A224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A224u;
label_21a224:
    // 0x21a224: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x21A224u;
    {
        const bool branch_taken_0x21a224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A224u;
        // 0x21a228: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a224) {
            ctx->pc = 0x21A264u;
            goto label_21a264;
        }
    }
    ctx->pc = 0x21A22Cu;
    // 0x21a22c: 0xc06a992  jal         func_1AA648
    ctx->pc = 0x21A22Cu;
    SET_GPR_U32(ctx, 31, 0x21A234u);
    ctx->pc = 0x1AA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AA648u, 0x21A22Cu, 0x21A234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A234u;
label_21a234:
    // 0x21a234: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x21A234u;
    {
        const bool branch_taken_0x21a234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A234u;
        // 0x21a238: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a234) {
            ctx->pc = 0x21A264u;
            goto label_21a264;
        }
    }
    ctx->pc = 0x21A23Cu;
    // 0x21a23c: 0xc0683dc  jal         func_1A0F70
    ctx->pc = 0x21A23Cu;
    SET_GPR_U32(ctx, 31, 0x21A244u);
    ctx->pc = 0x1A0F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0F70u, 0x21A23Cu, 0x21A244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A244u;
label_21a244:
    // 0x21a244: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21A244u;
    {
        const bool branch_taken_0x21a244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A244u;
        // 0x21a248: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a244) {
            ctx->pc = 0x21A264u;
            goto label_21a264;
        }
    }
    ctx->pc = 0x21A24Cu;
    // 0x21a24c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21a24cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21a250: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21a250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a254: 0x24a5f0f8  addiu       $a1, $a1, -0xF08
    ctx->pc = 0x21a254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963448));
    // 0x21a258: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21A258u;
    SET_GPR_U32(ctx, 31, 0x21A260u);
    ctx->pc = 0x21A25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A258u;
    // 0x21a25c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21A258u, 0x21A260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A260u;
label_21a260:
    // 0x21a260: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21a260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_21a264:
    // 0x21a264: 0x3e00008  jr          $ra
    ctx->pc = 0x21A264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A264u;
        // 0x21a268: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A26Cu;
    // 0x21a26c: 0x0  nop
    ctx->pc = 0x21a26cu;
    // NOP
    // 0x21a270: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21a270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21a274: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21a274u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21a278: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x21a278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x21a27c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21a27cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a280: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21a280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21a284: 0x24a5f118  addiu       $a1, $a1, -0xEE8
    ctx->pc = 0x21a284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963480));
    // 0x21a288: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21a288u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a28c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21A28Cu;
    SET_GPR_U32(ctx, 31, 0x21A294u);
    ctx->pc = 0x21A290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A28Cu;
    // 0x21a290: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21A28Cu, 0x21A294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A294u;
label_21a294:
    // 0x21a294: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a298: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21A298u;
    {
        const bool branch_taken_0x21a298 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A298u;
        // 0x21a29c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a298) {
            ctx->pc = 0x21A2ACu;
            goto label_21a2ac;
        }
    }
    ctx->pc = 0x21A2A0u;
    // 0x21a2a0: 0xc19b66e  jal         func_66D9B8
    ctx->pc = 0x21A2A0u;
    SET_GPR_U32(ctx, 31, 0x21A2A8u);
    ctx->pc = 0x66D9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9B8u, 0x21A2A0u, 0x21A2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A2A8u;
label_21a2a8:
    // 0x21a2a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21a2a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_21a2ac:
    // 0x21a2ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21a2acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a2b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x21a2b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a2b4: 0x3e00008  jr          $ra
    ctx->pc = 0x21A2B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A2B4u;
        // 0x21a2b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A2B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A2BCu;
    // 0x21a2bc: 0x0  nop
    ctx->pc = 0x21a2bcu;
    // NOP
    // 0x21a2c0: 0x3e00008  jr          $ra
    ctx->pc = 0x21A2C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A2C0u;
        // 0x21a2c4: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A2C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A2C8u;
    // 0x21a2c8: 0x3e00008  jr          $ra
    ctx->pc = 0x21A2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A2C8u;
        // 0x21a2cc: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A2C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A2D0u;
    // 0x21a2d0: 0x3e00008  jr          $ra
    ctx->pc = 0x21A2D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A2D0u;
        // 0x21a2d4: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A2D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A2D8u;
    // 0x21a2d8: 0x3e00008  jr          $ra
    ctx->pc = 0x21A2D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A2D8u;
        // 0x21a2dc: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A2D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A2E0u;
    // 0x21a2e0: 0x3e00008  jr          $ra
    ctx->pc = 0x21A2E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A2E0u;
        // 0x21a2e4: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A2E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A2E8u;
    // 0x21a2e8: 0x3e00008  jr          $ra
    ctx->pc = 0x21A2E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A2E8u;
        // 0x21a2ec: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A2E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A2F0u;
    // 0x21a2f0: 0x3e00008  jr          $ra
    ctx->pc = 0x21A2F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A2F0u;
        // 0x21a2f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A2F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A2F8u;
    // 0x21a2f8: 0x3e00008  jr          $ra
    ctx->pc = 0x21A2F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A2F8u;
        // 0x21a2fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A2F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A300u;
}
