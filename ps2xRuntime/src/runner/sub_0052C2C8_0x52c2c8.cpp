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

// Function: sub_0052C2C8
// Address: 0x52c2c8 - 0x52c360
void sub_0052C2C8_0x52c2c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052C2C8_0x52c2c8");
#endif

    switch (ctx->pc) {
        case 0x52c2e8u: goto label_52c2e8;
        case 0x52c2f4u: goto label_52c2f4;
        case 0x52c340u: goto label_52c340;
        case 0x52c350u: goto label_52c350;
        default: break;
    }

    ctx->pc = 0x52c2c8u;

label_52c2c8:
    // 0x52c2c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x52c2c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x52c2cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x52c2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x52c2d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x52c2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x52c2d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x52c2d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c2d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52c2d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52c2dc: 0x261100f8  addiu       $s1, $s0, 0xF8
    ctx->pc = 0x52c2dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 248));
    // 0x52c2e0: 0xc148b6c  jal         func_522DB0
    ctx->pc = 0x52C2E0u;
    SET_GPR_U32(ctx, 31, 0x52C2E8u);
    ctx->pc = 0x52C2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C2E0u;
    // 0x52c2e4: 0x8e0500f8  lw          $a1, 0xF8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 248)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522DB0u, 0x52C2E0u, 0x52C2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C2E8u;
label_52c2e8:
    // 0x52c2e8: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x52c2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x52c2ec: 0xc148b7c  jal         func_522DF0
    ctx->pc = 0x52C2ECu;
    SET_GPR_U32(ctx, 31, 0x52C2F4u);
    ctx->pc = 0x52C2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C2ECu;
    // 0x52c2f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522DF0u, 0x52C2ECu, 0x52C2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C2F4u;
label_52c2f4:
    // 0x52c2f4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x52c2f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52c2f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x52c2f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52c2fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52c2fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52c300: 0x3e00008  jr          $ra
    ctx->pc = 0x52C300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52C304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C300u;
        // 0x52c304: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52C300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52C308u;
    // 0x52c308: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x52c308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x52c30c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x52c30cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c310: 0x2ca2000d  sltiu       $v0, $a1, 0xD
    ctx->pc = 0x52c310u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x52c314: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x52C314u;
    {
        const bool branch_taken_0x52c314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52C318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C314u;
        // 0x52c318: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c314) {
            ctx->pc = 0x52C350u;
            goto label_52c350;
        }
    }
    ctx->pc = 0x52C31Cu;
    // 0x52c31c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x52c31cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x52c320: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x52c320u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x52c324: 0x24422730  addiu       $v0, $v0, 0x2730
    ctx->pc = 0x52c324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10032));
    // 0x52c328: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x52c328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x52c32c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x52c32cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x52c330: 0x800008  jr          $a0
    ctx->pc = 0x52C330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x52C338u: goto label_52c338;
            case 0x52C348u: goto label_52c348;
            case 0x52C350u: goto label_52c350;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52C330u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x52C338u;
label_52c338:
    // 0x52c338: 0xc14b0b2  jal         func_52C2C8
    ctx->pc = 0x52C338u;
    SET_GPR_U32(ctx, 31, 0x52C340u);
    ctx->pc = 0x52C33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C338u;
    // 0x52c33c: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52C2C8u;
    goto label_52c2c8;
    ctx->pc = 0x52C340u;
label_52c340:
    // 0x52c340: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x52C340u;
    {
        const bool branch_taken_0x52c340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52C344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C340u;
        // 0x52c344: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c340) {
            ctx->pc = 0x52C354u;
            goto label_52c354;
        }
    }
    ctx->pc = 0x52C348u;
label_52c348:
    // 0x52c348: 0xc14b0d8  jal         func_52C360
    ctx->pc = 0x52C348u;
    SET_GPR_U32(ctx, 31, 0x52C350u);
    ctx->pc = 0x52C34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C348u;
    // 0x52c34c: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52C360u, 0x52C348u, 0x52C350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C350u;
label_52c350:
    // 0x52c350: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52c350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_52c354:
    // 0x52c354: 0x3e00008  jr          $ra
    ctx->pc = 0x52C354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52C358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C354u;
        // 0x52c358: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52C354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52C35Cu;
    // 0x52c35c: 0x0  nop
    ctx->pc = 0x52c35cu;
    // NOP
}
