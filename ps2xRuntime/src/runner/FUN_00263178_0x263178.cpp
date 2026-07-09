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

// Function: FUN_00263178
// Address: 0x263178 - 0x263220
void FUN_00263178_0x263178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00263178_0x263178");
#endif

    switch (ctx->pc) {
        case 0x2631a4u: goto label_2631a4;
        case 0x2631c0u: goto label_2631c0;
        case 0x2631d4u: goto label_2631d4;
        case 0x2631e0u: goto label_2631e0;
        default: break;
    }

    ctx->pc = 0x263178u;

    // 0x263178: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x263178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x26317c: 0x9382ed08  lbu         $v0, -0x12F8($gp)
    ctx->pc = 0x26317cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962440)));
    // 0x263180: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x263180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x263184: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x263184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x263188: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x263188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x26318c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x26318cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x263190: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x263190u;
    {
        const bool branch_taken_0x263190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x263194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263190u;
        // 0x263194: 0xffbf0080  sd          $ra, 0x80($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263190) {
            ctx->pc = 0x263200u;
            goto label_263200;
        }
    }
    ctx->pc = 0x263198u;
    // 0x263198: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x263198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26319c: 0xc09a9be  jal         func_26A6F8
    ctx->pc = 0x26319Cu;
    SET_GPR_U32(ctx, 31, 0x2631A4u);
    ctx->pc = 0x2631A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26319Cu;
    // 0x2631a0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A6F8u, 0x26319Cu, 0x2631A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2631A4u;
label_2631a4:
    // 0x2631a4: 0x9382ed00  lbu         $v0, -0x1300($gp)
    ctx->pc = 0x2631a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962432)));
    // 0x2631a8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2631A8u;
    {
        const bool branch_taken_0x2631a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2631ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2631A8u;
        // 0x2631ac: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2631a8) {
            ctx->pc = 0x263200u;
            goto label_263200;
        }
    }
    ctx->pc = 0x2631B0u;
    // 0x2631b0: 0x3c130016  lui         $s3, 0x16
    ctx->pc = 0x2631b0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)22 << 16));
    // 0x2631b4: 0x245253a0  addiu       $s2, $v0, 0x53A0
    ctx->pc = 0x2631b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 21408));
    // 0x2631b8: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x2631b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2631bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2631bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2631c0:
    // 0x2631c0: 0x26659118  addiu       $a1, $s3, -0x6EE8
    ctx->pc = 0x2631c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294938904));
    // 0x2631c4: 0xa6500004  sh          $s0, 0x4($s2)
    ctx->pc = 0x2631c4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x2631c8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2631c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2631cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2631CCu;
    SET_GPR_U32(ctx, 31, 0x2631D4u);
    ctx->pc = 0x2631D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2631CCu;
    // 0x2631d0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2631CCu, 0x2631D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2631D4u;
label_2631d4:
    // 0x2631d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2631d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2631d8: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2631D8u;
    SET_GPR_U32(ctx, 31, 0x2631E0u);
    ctx->pc = 0x2631DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2631D8u;
    // 0x2631dc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2631D8u, 0x2631E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2631E0u;
label_2631e0:
    // 0x2631e0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2631E0u;
    {
        const bool branch_taken_0x2631e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2631E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2631E0u;
        // 0x2631e4: 0x9382ed00  lbu         $v0, -0x1300($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2631e0) {
            ctx->pc = 0x2631F0u;
            goto label_2631f0;
        }
    }
    ctx->pc = 0x2631E8u;
    // 0x2631e8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2631E8u;
    {
        const bool branch_taken_0x2631e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2631ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2631E8u;
        // 0x2631ec: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2631e8) {
            ctx->pc = 0x263204u;
            goto label_263204;
        }
    }
    ctx->pc = 0x2631F0u;
label_2631f0:
    // 0x2631f0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2631f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2631f4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2631f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2631f8: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x2631F8u;
    {
        const bool branch_taken_0x2631f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2631FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2631F8u;
        // 0x2631fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2631f8) {
            ctx->pc = 0x2631C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2631c0;
        }
    }
    ctx->pc = 0x263200u;
label_263200:
    // 0x263200: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x263200u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_263204:
    // 0x263204: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x263204u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x263208: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x263208u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x26320c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x26320cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x263210: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x263210u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x263214: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x263214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x263218: 0x3e00008  jr          $ra
    ctx->pc = 0x263218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26321Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263218u;
        // 0x26321c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263220u;
}
