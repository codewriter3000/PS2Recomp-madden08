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

// Function: sub_0057D220
// Address: 0x57d220 - 0x57d2b8
void sub_0057D220_0x57d220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057D220_0x57d220");
#endif

    switch (ctx->pc) {
        case 0x57d268u: goto label_57d268;
        case 0x57d270u: goto label_57d270;
        case 0x57d27cu: goto label_57d27c;
        case 0x57d290u: goto label_57d290;
        default: break;
    }

    ctx->pc = 0x57d220u;

    // 0x57d220: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x57d220u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d224: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57d224u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57d228: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x57d228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x57d22c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x57d22cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x57d230: 0xc42018  mult        $a0, $a2, $a0
    ctx->pc = 0x57d230u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x57d234: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57d234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57d238: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57d238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57d23c: 0x244205f0  addiu       $v0, $v0, 0x5F0
    ctx->pc = 0x57d23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1520));
    // 0x57d240: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57d240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57d244: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x57d244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x57d248: 0x828821  addu        $s1, $a0, $v0
    ctx->pc = 0x57d248u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x57d24c: 0x92230028  lbu         $v1, 0x28($s1)
    ctx->pc = 0x57d24cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x57d250: 0x54650011  bnel        $v1, $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x57D250u;
    {
        const bool branch_taken_0x57d250 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x57d250) {
            ctx->pc = 0x57D254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57D250u;
            // 0x57d254: 0x92220028  lbu         $v0, 0x28($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57D298u;
            goto label_57d298;
        }
    }
    ctx->pc = 0x57D258u;
    // 0x57d258: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x57d258u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x57d25c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x57d25cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d260: 0xc1d80a0  jal         func_760280
    ctx->pc = 0x57D260u;
    SET_GPR_U32(ctx, 31, 0x57D268u);
    ctx->pc = 0x57D264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D260u;
    // 0x57d264: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x760280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x760280u, 0x57D260u, 0x57D268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D268u;
label_57d268:
    // 0x57d268: 0xc1f88ce  jal         func_7E2338
    ctx->pc = 0x57D268u;
    SET_GPR_U32(ctx, 31, 0x57D270u);
    ctx->pc = 0x57D26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D268u;
    // 0x57d26c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2338u, 0x57D268u, 0x57D270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D270u;
label_57d270:
    // 0x57d270: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57d270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d274: 0xc1f88d0  jal         func_7E2340
    ctx->pc = 0x57D274u;
    SET_GPR_U32(ctx, 31, 0x57D27Cu);
    ctx->pc = 0x57D278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D274u;
    // 0x57d278: 0xa6220024  sh          $v0, 0x24($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 36), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2340u, 0x57D274u, 0x57D27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D27Cu;
label_57d27c:
    // 0x57d27c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x57d27cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x57d280: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x57d280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x57d284: 0xa6220026  sh          $v0, 0x26($s1)
    ctx->pc = 0x57d284u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 38), (uint16_t)GPR_U32(ctx, 2));
    // 0x57d288: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x57D288u;
    SET_GPR_U32(ctx, 31, 0x57D290u);
    ctx->pc = 0x57D28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D288u;
    // 0x57d28c: 0xa2230028  sb          $v1, 0x28($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 40), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x57D288u, 0x57D290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D290u;
label_57d290:
    // 0x57d290: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x57d290u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x57d294: 0x92220028  lbu         $v0, 0x28($s1)
    ctx->pc = 0x57d294u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 40)));
label_57d298:
    // 0x57d298: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57d298u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57d29c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x57d29cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x57d2a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x57d2a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57d2a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57d2a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57d2a8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x57d2a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x57d2ac: 0x3e00008  jr          $ra
    ctx->pc = 0x57D2ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57D2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D2ACu;
        // 0x57d2b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57D2ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57D2B4u;
    // 0x57d2b4: 0x0  nop
    ctx->pc = 0x57d2b4u;
    // NOP
}
