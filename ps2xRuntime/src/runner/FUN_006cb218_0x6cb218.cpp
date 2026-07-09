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

// Function: FUN_006cb218
// Address: 0x6cb218 - 0x6cb2a0
void FUN_006cb218_0x6cb218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cb218_0x6cb218");
#endif

    switch (ctx->pc) {
        case 0x6cb258u: goto label_6cb258;
        case 0x6cb260u: goto label_6cb260;
        case 0x6cb284u: goto label_6cb284;
        default: break;
    }

    ctx->pc = 0x6cb218u;

    // 0x6cb218: 0x27bdfcf0  addiu       $sp, $sp, -0x310
    ctx->pc = 0x6cb218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966512));
    // 0x6cb21c: 0x8f83bdc8  lw          $v1, -0x4238($gp)
    ctx->pc = 0x6cb21cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950344)));
    // 0x6cb220: 0x7fb00300  sq          $s0, 0x300($sp)
    ctx->pc = 0x6cb220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 768), GPR_VEC(ctx, 16));
    // 0x6cb224: 0x7fb102f0  sq          $s1, 0x2F0($sp)
    ctx->pc = 0x6cb224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 752), GPR_VEC(ctx, 17));
    // 0x6cb228: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6cb228u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb22c: 0x7fb202e0  sq          $s2, 0x2E0($sp)
    ctx->pc = 0x6cb22cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 736), GPR_VEC(ctx, 18));
    // 0x6cb230: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6cb230u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb234: 0x7fb302d0  sq          $s3, 0x2D0($sp)
    ctx->pc = 0x6cb234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 720), GPR_VEC(ctx, 19));
    // 0x6cb238: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6cb238u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb23c: 0xffbf02c0  sd          $ra, 0x2C0($sp)
    ctx->pc = 0x6cb23cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 704), GPR_U64(ctx, 31));
    // 0x6cb240: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x6cb240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6cb244: 0x10500006  beq         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6CB244u;
    {
        const bool branch_taken_0x6cb244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x6CB248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB244u;
        // 0x6cb248: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb244) {
            ctx->pc = 0x6CB260u;
            goto label_6cb260;
        }
    }
    ctx->pc = 0x6CB24Cu;
    // 0x6cb24c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6cb24cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb250: 0xc1b2c6a  jal         func_6CB1A8
    ctx->pc = 0x6CB250u;
    SET_GPR_U32(ctx, 31, 0x6CB258u);
    ctx->pc = 0x6CB254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB250u;
    // 0x6cb254: 0x240602bd  addiu       $a2, $zero, 0x2BD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 701));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CB1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CB1A8u, 0x6CB250u, 0x6CB258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB258u;
label_6cb258:
    // 0x6cb258: 0xc1b2bae  jal         func_6CAEB8
    ctx->pc = 0x6CB258u;
    SET_GPR_U32(ctx, 31, 0x6CB260u);
    ctx->pc = 0x6CB25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB258u;
    // 0x6cb25c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CAEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CAEB8u, 0x6CB258u, 0x6CB260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB260u;
label_6cb260:
    // 0x6cb260: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x6cb260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x6cb264: 0x8f82bdc8  lw          $v0, -0x4238($gp)
    ctx->pc = 0x6cb264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950344)));
    // 0x6cb268: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x6cb268u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x6cb26c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6cb26cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb270: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6cb270u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb274: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x6cb274u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
    // 0x6cb278: 0x24a5000c  addiu       $a1, $a1, 0xC
    ctx->pc = 0x6cb278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x6cb27c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6CB27Cu;
    SET_GPR_U32(ctx, 31, 0x6CB284u);
    ctx->pc = 0x6CB280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB27Cu;
    // 0x6cb280: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6CB27Cu, 0x6CB284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB284u;
label_6cb284:
    // 0x6cb284: 0x7bb00300  lq          $s0, 0x300($sp)
    ctx->pc = 0x6cb284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 768)));
    // 0x6cb288: 0x7bb102f0  lq          $s1, 0x2F0($sp)
    ctx->pc = 0x6cb288u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 752)));
    // 0x6cb28c: 0x7bb202e0  lq          $s2, 0x2E0($sp)
    ctx->pc = 0x6cb28cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 736)));
    // 0x6cb290: 0x7bb302d0  lq          $s3, 0x2D0($sp)
    ctx->pc = 0x6cb290u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 720)));
    // 0x6cb294: 0xdfbf02c0  ld          $ra, 0x2C0($sp)
    ctx->pc = 0x6cb294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x6cb298: 0x3e00008  jr          $ra
    ctx->pc = 0x6CB298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CB29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB298u;
        // 0x6cb29c: 0x27bd0310  addiu       $sp, $sp, 0x310 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 784));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CB298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CB2A0u;
}
