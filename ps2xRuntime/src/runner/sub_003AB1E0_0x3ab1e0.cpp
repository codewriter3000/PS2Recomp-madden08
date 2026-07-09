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

// Function: sub_003AB1E0
// Address: 0x3ab1e0 - 0x3ab2e8
void sub_003AB1E0_0x3ab1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AB1E0_0x3ab1e0");
#endif

    switch (ctx->pc) {
        case 0x3ab214u: goto label_3ab214;
        case 0x3ab230u: goto label_3ab230;
        case 0x3ab260u: goto label_3ab260;
        case 0x3ab2a0u: goto label_3ab2a0;
        case 0x3ab2acu: goto label_3ab2ac;
        case 0x3ab2c0u: goto label_3ab2c0;
        default: break;
    }

    ctx->pc = 0x3ab1e0u;

    // 0x3ab1e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ab1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ab1e4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ab1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3ab1e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ab1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ab1ec: 0x24421030  addiu       $v0, $v0, 0x1030
    ctx->pc = 0x3ab1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4144));
    // 0x3ab1f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ab1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ab1f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ab1f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab1f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ab1f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ab1fc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3ab1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3ab200: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x3ab200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3ab204: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AB204u;
    {
        const bool branch_taken_0x3ab204 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AB208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB204u;
        // 0x3ab208: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ab204) {
            ctx->pc = 0x3AB214u;
            goto label_3ab214;
        }
    }
    ctx->pc = 0x3AB20Cu;
    // 0x3ab20c: 0xc0e9060  jal         func_3A4180
    ctx->pc = 0x3AB20Cu;
    SET_GPR_U32(ctx, 31, 0x3AB214u);
    ctx->pc = 0x3A4180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A4180u, 0x3AB20Cu, 0x3AB214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB214u;
label_3ab214:
    // 0x3ab214: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ab214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3ab218: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3ab218u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3ab21c: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3ab21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3ab220: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AB220u;
    {
        const bool branch_taken_0x3ab220 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AB224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB220u;
        // 0x3ab224: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ab220) {
            ctx->pc = 0x3AB230u;
            goto label_3ab230;
        }
    }
    ctx->pc = 0x3AB228u;
    // 0x3ab228: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3AB228u;
    SET_GPR_U32(ctx, 31, 0x3AB230u);
    ctx->pc = 0x3AB22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB228u;
    // 0x3ab22c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3AB228u, 0x3AB230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB230u;
label_3ab230:
    // 0x3ab230: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ab230u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ab234: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ab234u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ab238: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ab238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ab23c: 0x3e00008  jr          $ra
    ctx->pc = 0x3AB23Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AB240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB23Cu;
        // 0x3ab240: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AB23Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AB244u;
    // 0x3ab244: 0x0  nop
    ctx->pc = 0x3ab244u;
    // NOP
    // 0x3ab248: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ab248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3ab24c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ab24cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ab250: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3ab250u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3ab254: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3ab254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab258: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3AB258u;
    SET_GPR_U32(ctx, 31, 0x3AB260u);
    ctx->pc = 0x3AB25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB258u;
    // 0x3ab25c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3AB258u, 0x3AB260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB260u;
label_3ab260:
    // 0x3ab260: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ab260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ab264: 0x3e00008  jr          $ra
    ctx->pc = 0x3AB264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AB268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB264u;
        // 0x3ab268: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AB264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AB26Cu;
    // 0x3ab26c: 0x0  nop
    ctx->pc = 0x3ab26cu;
    // NOP
    // 0x3ab270: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ab270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ab274: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ab274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3ab278: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ab278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ab27c: 0x24421050  addiu       $v0, $v0, 0x1050
    ctx->pc = 0x3ab27cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4176));
    // 0x3ab280: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ab280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ab284: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3ab284u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab288: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ab288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ab28c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ab28cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab290: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3ab290u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3ab294: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3ab294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3ab298: 0xc0eacc0  jal         func_3AB300
    ctx->pc = 0x3AB298u;
    SET_GPR_U32(ctx, 31, 0x3AB2A0u);
    ctx->pc = 0x3AB29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB298u;
    // 0x3ab29c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AB300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AB300u, 0x3AB298u, 0x3AB2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB2A0u;
label_3ab2a0:
    // 0x3ab2a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ab2a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab2a4: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3AB2A4u;
    SET_GPR_U32(ctx, 31, 0x3AB2ACu);
    ctx->pc = 0x3AB2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB2A4u;
    // 0x3ab2a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3AB2A4u, 0x3AB2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB2ACu;
label_3ab2ac:
    // 0x3ab2ac: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3ab2acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3ab2b0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AB2B0u;
    {
        const bool branch_taken_0x3ab2b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AB2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB2B0u;
        // 0x3ab2b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ab2b0) {
            ctx->pc = 0x3AB2C0u;
            goto label_3ab2c0;
        }
    }
    ctx->pc = 0x3AB2B8u;
    // 0x3ab2b8: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3AB2B8u;
    SET_GPR_U32(ctx, 31, 0x3AB2C0u);
    ctx->pc = 0x3AB2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB2B8u;
    // 0x3ab2bc: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3AB2B8u, 0x3AB2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB2C0u;
label_3ab2c0:
    // 0x3ab2c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ab2c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ab2c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ab2c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ab2c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ab2c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ab2cc: 0x3e00008  jr          $ra
    ctx->pc = 0x3AB2CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AB2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB2CCu;
        // 0x3ab2d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AB2CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AB2D4u;
    // 0x3ab2d4: 0x0  nop
    ctx->pc = 0x3ab2d4u;
    // NOP
    // 0x3ab2d8: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3ab2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3ab2dc: 0x3e00008  jr          $ra
    ctx->pc = 0x3AB2DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AB2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB2DCu;
        // 0x3ab2e0: 0x24426988  addiu       $v0, $v0, 0x6988 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27016));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AB2DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AB2E4u;
    // 0x3ab2e4: 0x0  nop
    ctx->pc = 0x3ab2e4u;
    // NOP
}
