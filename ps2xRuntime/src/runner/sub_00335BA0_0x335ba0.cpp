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

// Function: sub_00335BA0
// Address: 0x335ba0 - 0x335c60
void sub_00335BA0_0x335ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00335BA0_0x335ba0");
#endif

    switch (ctx->pc) {
        case 0x335bd4u: goto label_335bd4;
        case 0x335bdcu: goto label_335bdc;
        case 0x335bf8u: goto label_335bf8;
        case 0x335c30u: goto label_335c30;
        case 0x335c40u: goto label_335c40;
        default: break;
    }

    ctx->pc = 0x335ba0u;

    // 0x335ba0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x335ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x335ba4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x335ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x335ba8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x335ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x335bac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x335bacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335bb0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x335bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x335bb4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x335bb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335bb8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x335bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335bbc: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x335bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x335bc0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x335bc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335bc4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x335bc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335bc8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x335bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x335bcc: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x335BCCu;
    SET_GPR_U32(ctx, 31, 0x335BD4u);
    ctx->pc = 0x335BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335BCCu;
    // 0x335bd0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x335BCCu, 0x335BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335BD4u;
label_335bd4:
    // 0x335bd4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x335BD4u;
    SET_GPR_U32(ctx, 31, 0x335BDCu);
    ctx->pc = 0x335BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335BD4u;
    // 0x335bd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x335BD4u, 0x335BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335BDCu;
label_335bdc:
    // 0x335bdc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x335BDCu;
    {
        const bool branch_taken_0x335bdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x335BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335BDCu;
        // 0x335be0: 0x5d1021  addu        $v0, $v0, $sp (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335bdc) {
            ctx->pc = 0x335C20u;
            goto label_335c20;
        }
    }
    ctx->pc = 0x335BE4u;
    // 0x335be4: 0x2406005c  addiu       $a2, $zero, 0x5C
    ctx->pc = 0x335be4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x335be8: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x335be8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x335bec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x335becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335bf0: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x335bf0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x335bf4: 0x0  nop
    ctx->pc = 0x335bf4u;
    // NOP
label_335bf8:
    // 0x335bf8: 0x50660004  beql        $v1, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x335BF8u;
    {
        const bool branch_taken_0x335bf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x335bf8) {
            ctx->pc = 0x335BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x335BF8u;
            // 0x335bfc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x335C0Cu;
            goto label_335c0c;
        }
    }
    ctx->pc = 0x335C00u;
    // 0x335c00: 0x14650003  bne         $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x335C00u;
    {
        const bool branch_taken_0x335c00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x335c00) {
            ctx->pc = 0x335C10u;
            goto label_335c10;
        }
    }
    ctx->pc = 0x335C08u;
    // 0x335c08: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x335c08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_335c0c:
    // 0x335c0c: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x335c0cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
label_335c10:
    // 0x335c10: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x335C10u;
    {
        const bool branch_taken_0x335c10 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x335C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335C10u;
        // 0x335c14: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335c10) {
            ctx->pc = 0x335C20u;
            goto label_335c20;
        }
    }
    ctx->pc = 0x335C18u;
    // 0x335c18: 0x5444fff7  bnel        $v0, $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x335C18u;
    {
        const bool branch_taken_0x335c18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x335c18) {
            ctx->pc = 0x335C1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x335C18u;
            // 0x335c1c: 0x80430000  lb          $v1, 0x0($v0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x335BF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_335bf8;
        }
    }
    ctx->pc = 0x335C20u;
label_335c20:
    // 0x335c20: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x335c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335c24: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x335c24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335c28: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x335C28u;
    SET_GPR_U32(ctx, 31, 0x335C30u);
    ctx->pc = 0x335C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335C28u;
    // 0x335c2c: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x335C28u, 0x335C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335C30u;
label_335c30:
    // 0x335c30: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x335c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335c34: 0x26250001  addiu       $a1, $s1, 0x1
    ctx->pc = 0x335c34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x335c38: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x335C38u;
    SET_GPR_U32(ctx, 31, 0x335C40u);
    ctx->pc = 0x335C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335C38u;
    // 0x335c3c: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x335C38u, 0x335C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335C40u;
label_335c40:
    // 0x335c40: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x335c40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x335c44: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x335c44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x335c48: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x335c48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x335c4c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x335c4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x335c50: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x335c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x335c54: 0x3e00008  jr          $ra
    ctx->pc = 0x335C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x335C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335C54u;
        // 0x335c58: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x335C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x335C5Cu;
    // 0x335c5c: 0x0  nop
    ctx->pc = 0x335c5cu;
    // NOP
}
