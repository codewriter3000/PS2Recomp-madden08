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

// Function: sub_005DE218
// Address: 0x5de218 - 0x5de2d0
void sub_005DE218_0x5de218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DE218_0x5de218");
#endif

    switch (ctx->pc) {
        case 0x5de22cu: goto label_5de22c;
        case 0x5de234u: goto label_5de234;
        case 0x5de250u: goto label_5de250;
        case 0x5de260u: goto label_5de260;
        case 0x5de270u: goto label_5de270;
        case 0x5de27cu: goto label_5de27c;
        case 0x5de294u: goto label_5de294;
        case 0x5de2bcu: goto label_5de2bc;
        default: break;
    }

    ctx->pc = 0x5de218u;

    // 0x5de218: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5de218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5de21c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5de21cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5de220: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5de220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5de224: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5DE224u;
    SET_GPR_U32(ctx, 31, 0x5DE22Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5DE224u, 0x5DE22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE22Cu;
label_5de22c:
    // 0x5de22c: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5DE22Cu;
    SET_GPR_U32(ctx, 31, 0x5DE234u);
    ctx->pc = 0x5DE230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE22Cu;
    // 0x5de230: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5DE22Cu, 0x5DE234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE234u;
label_5de234:
    // 0x5de234: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x5DE234u;
    {
        const bool branch_taken_0x5de234 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DE238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE234u;
        // 0x5de238: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de234) {
            ctx->pc = 0x5DE2BCu;
            goto label_5de2bc;
        }
    }
    ctx->pc = 0x5DE23Cu;
    // 0x5de23c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5de23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5de240: 0x5062001f  beql        $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x5DE240u;
    {
        const bool branch_taken_0x5de240 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5de240) {
            ctx->pc = 0x5DE244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DE240u;
            // 0x5de244: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DE2C0u;
            goto label_5de2c0;
        }
    }
    ctx->pc = 0x5DE248u;
    // 0x5de248: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5DE248u;
    SET_GPR_U32(ctx, 31, 0x5DE250u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5DE248u, 0x5DE250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE250u;
label_5de250:
    // 0x5de250: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5de250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de254: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5de254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de258: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x5DE258u;
    SET_GPR_U32(ctx, 31, 0x5DE260u);
    ctx->pc = 0x5DE25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE258u;
    // 0x5de25c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x5DE258u, 0x5DE260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE260u;
label_5de260:
    // 0x5de260: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DE260u;
    {
        const bool branch_taken_0x5de260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5de260) {
            ctx->pc = 0x5DE27Cu;
            goto label_5de27c;
        }
    }
    ctx->pc = 0x5DE268u;
    // 0x5de268: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5DE268u;
    SET_GPR_U32(ctx, 31, 0x5DE270u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5DE268u, 0x5DE270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE270u;
label_5de270:
    // 0x5de270: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5de270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de274: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5DE274u;
    SET_GPR_U32(ctx, 31, 0x5DE27Cu);
    ctx->pc = 0x5DE278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE274u;
    // 0x5de278: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5DE274u, 0x5DE27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE27Cu;
label_5de27c:
    // 0x5de27c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5de27cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5de280: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5de280u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5de284: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5de284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de288: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5de288u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5de28c: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x5DE28Cu;
    SET_GPR_U32(ctx, 31, 0x5DE294u);
    ctx->pc = 0x5DE290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE28Cu;
    // 0x5de290: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x5DE28Cu, 0x5DE294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE294u;
label_5de294:
    // 0x5de294: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5de294u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5de298: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x5de298u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x5de29c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5DE29Cu;
    {
        const bool branch_taken_0x5de29c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DE2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE29Cu;
        // 0x5de2a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de29c) {
            ctx->pc = 0x5DE2ACu;
            goto label_5de2ac;
        }
    }
    ctx->pc = 0x5DE2A4u;
    // 0x5de2a4: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x5de2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x5de2a8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5de2a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5de2ac:
    // 0x5de2ac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DE2ACu;
    {
        const bool branch_taken_0x5de2ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DE2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE2ACu;
        // 0x5de2b0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de2ac) {
            ctx->pc = 0x5DE2C0u;
            goto label_5de2c0;
        }
    }
    ctx->pc = 0x5DE2B4u;
    // 0x5de2b4: 0xc177696  jal         func_5DDA58
    ctx->pc = 0x5DE2B4u;
    SET_GPR_U32(ctx, 31, 0x5DE2BCu);
    ctx->pc = 0x5DDA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DDA58u, 0x5DE2B4u, 0x5DE2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE2BCu;
label_5de2bc:
    // 0x5de2bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5de2bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5de2c0:
    // 0x5de2c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5de2c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5de2c4: 0x3e00008  jr          $ra
    ctx->pc = 0x5DE2C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DE2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE2C4u;
        // 0x5de2c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DE2C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DE2CCu;
    // 0x5de2cc: 0x0  nop
    ctx->pc = 0x5de2ccu;
    // NOP
}
