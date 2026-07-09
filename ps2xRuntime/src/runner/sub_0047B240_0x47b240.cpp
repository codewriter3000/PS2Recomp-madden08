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

// Function: sub_0047B240
// Address: 0x47b240 - 0x47b310
void sub_0047B240_0x47b240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047B240_0x47b240");
#endif

    switch (ctx->pc) {
        case 0x47b258u: goto label_47b258;
        case 0x47b270u: goto label_47b270;
        case 0x47b2c0u: goto label_47b2c0;
        case 0x47b2e0u: goto label_47b2e0;
        case 0x47b300u: goto label_47b300;
        default: break;
    }

    ctx->pc = 0x47b240u;

    // 0x47b240: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x47b240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x47b244: 0x8f84836c  lw          $a0, -0x7C94($gp)
    ctx->pc = 0x47b244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935404)));
    // 0x47b248: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x47b248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x47b24c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47b24cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47b250: 0xc1206b4  jal         func_481AD0
    ctx->pc = 0x47B250u;
    SET_GPR_U32(ctx, 31, 0x47B258u);
    ctx->pc = 0x47B254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B250u;
    // 0x47b254: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481AD0u, 0x47B250u, 0x47B258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B258u;
label_47b258:
    // 0x47b258: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x47b258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47b25c: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x47B25Cu;
    {
        const bool branch_taken_0x47b25c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B25Cu;
        // 0x47b260: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b25c) {
            ctx->pc = 0x47B29Cu;
            goto label_47b29c;
        }
    }
    ctx->pc = 0x47B264u;
    // 0x47b264: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x47B264u;
    {
        const bool branch_taken_0x47b264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B264u;
        // 0x47b268: 0x84830000  lh          $v1, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b264) {
            ctx->pc = 0x47B278u;
            goto label_47b278;
        }
    }
    ctx->pc = 0x47B26Cu;
    // 0x47b26c: 0x0  nop
    ctx->pc = 0x47b26cu;
    // NOP
label_47b270:
    // 0x47b270: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x47b270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x47b274: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x47b274u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_47b278:
    // 0x47b278: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x47B278u;
    {
        const bool branch_taken_0x47b278 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x47B27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B278u;
        // 0x47b27c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b278) {
            ctx->pc = 0x47B29Cu;
            goto label_47b29c;
        }
    }
    ctx->pc = 0x47B280u;
    // 0x47b280: 0x0  nop
    ctx->pc = 0x47b280u;
    // NOP
    // 0x47b284: 0x5462fffa  bnel        $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x47B284u;
    {
        const bool branch_taken_0x47b284 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x47b284) {
            ctx->pc = 0x47B288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47B284u;
            // 0x47b288: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47B270u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47b270;
        }
    }
    ctx->pc = 0x47B28Cu;
    // 0x47b28c: 0x84820002  lh          $v0, 0x2($a0)
    ctx->pc = 0x47b28cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x47b290: 0x5040fff7  beql        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x47B290u;
    {
        const bool branch_taken_0x47b290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47b290) {
            ctx->pc = 0x47B294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47B290u;
            // 0x47b294: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47B270u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47b270;
        }
    }
    ctx->pc = 0x47B298u;
    // 0x47b298: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x47b298u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_47b29c:
    // 0x47b29c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x47b29cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47b2a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47b2a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47b2a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x47b2a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47b2a8: 0x3e00008  jr          $ra
    ctx->pc = 0x47B2A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47B2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B2A8u;
        // 0x47b2ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47B2A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47B2B0u;
    // 0x47b2b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x47b2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x47b2b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47b2b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47b2b8: 0xc148c52  jal         func_523148
    ctx->pc = 0x47B2B8u;
    SET_GPR_U32(ctx, 31, 0x47B2C0u);
    ctx->pc = 0x523148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523148u, 0x47B2B8u, 0x47B2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B2C0u;
label_47b2c0:
    // 0x47b2c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47b2c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47b2c4: 0x3e00008  jr          $ra
    ctx->pc = 0x47B2C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47B2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B2C4u;
        // 0x47b2c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47B2C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47B2CCu;
    // 0x47b2cc: 0x0  nop
    ctx->pc = 0x47b2ccu;
    // NOP
    // 0x47b2d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x47b2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x47b2d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47b2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47b2d8: 0xc148c7c  jal         func_5231F0
    ctx->pc = 0x47B2D8u;
    SET_GPR_U32(ctx, 31, 0x47B2E0u);
    ctx->pc = 0x5231F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5231F0u, 0x47B2D8u, 0x47B2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B2E0u;
label_47b2e0:
    // 0x47b2e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47b2e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47b2e4: 0x3e00008  jr          $ra
    ctx->pc = 0x47B2E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47B2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B2E4u;
        // 0x47b2e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47B2E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47B2ECu;
    // 0x47b2ec: 0x0  nop
    ctx->pc = 0x47b2ecu;
    // NOP
    // 0x47b2f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x47b2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x47b2f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47b2f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47b2f8: 0xc148c90  jal         func_523240
    ctx->pc = 0x47B2F8u;
    SET_GPR_U32(ctx, 31, 0x47B300u);
    ctx->pc = 0x523240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523240u, 0x47B2F8u, 0x47B300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B300u;
label_47b300:
    // 0x47b300: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47b300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47b304: 0x3e00008  jr          $ra
    ctx->pc = 0x47B304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47B308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B304u;
        // 0x47b308: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47B304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47B30Cu;
    // 0x47b30c: 0x0  nop
    ctx->pc = 0x47b30cu;
    // NOP
}
