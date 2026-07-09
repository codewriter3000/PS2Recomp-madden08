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

// Function: sub_0038B230
// Address: 0x38b230 - 0x38b290
void sub_0038B230_0x38b230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038B230_0x38b230");
#endif

    switch (ctx->pc) {
        case 0x38b230u: goto label_38b230;
        case 0x38b234u: goto label_38b234;
        case 0x38b238u: goto label_38b238;
        case 0x38b23cu: goto label_38b23c;
        case 0x38b240u: goto label_38b240;
        case 0x38b244u: goto label_38b244;
        case 0x38b248u: goto label_38b248;
        case 0x38b24cu: goto label_38b24c;
        case 0x38b250u: goto label_38b250;
        case 0x38b254u: goto label_38b254;
        case 0x38b258u: goto label_38b258;
        case 0x38b25cu: goto label_38b25c;
        case 0x38b260u: goto label_38b260;
        case 0x38b264u: goto label_38b264;
        case 0x38b268u: goto label_38b268;
        case 0x38b26cu: goto label_38b26c;
        case 0x38b270u: goto label_38b270;
        case 0x38b274u: goto label_38b274;
        case 0x38b278u: goto label_38b278;
        case 0x38b27cu: goto label_38b27c;
        case 0x38b280u: goto label_38b280;
        case 0x38b284u: goto label_38b284;
        case 0x38b288u: goto label_38b288;
        case 0x38b28cu: goto label_38b28c;
        default: break;
    }

    ctx->pc = 0x38b230u;

label_38b230:
    // 0x38b230: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x38b230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_38b234:
    // 0x38b234: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x38b234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_38b238:
    // 0x38b238: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38b238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38b23c:
    // 0x38b23c: 0xc0e2c08  jal         func_38B020
label_38b240:
    if (ctx->pc == 0x38B240u) {
        ctx->pc = 0x38B240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B23Cu;
        // 0x38b240: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B244u;
        goto label_38b244;
    }
    ctx->pc = 0x38B23Cu;
    SET_GPR_U32(ctx, 31, 0x38B244u);
    ctx->pc = 0x38B240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B23Cu;
    // 0x38b240: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B020u, 0x38B23Cu, 0x38B244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B244u;
label_38b244:
    // 0x38b244: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38b244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38b248:
    // 0x38b248: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38b248u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38b24c:
    // 0x38b24c: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x38b24cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38b250:
    // 0x38b250: 0xa0f809  jalr        $a1
label_38b254:
    if (ctx->pc == 0x38B254u) {
        ctx->pc = 0x38B254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B250u;
        // 0x38b254: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B258u;
        goto label_38b258;
    }
    ctx->pc = 0x38B250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38B258u);
        ctx->pc = 0x38B254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B250u;
        // 0x38b254: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B250u, 0x38B258u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B258u;
label_38b258:
    // 0x38b258: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x38b258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38b25c:
    // 0x38b25c: 0xc116efa  jal         func_45BBE8
label_38b260:
    if (ctx->pc == 0x38B260u) {
        ctx->pc = 0x38B260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B25Cu;
        // 0x38b260: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B264u;
        goto label_38b264;
    }
    ctx->pc = 0x38B25Cu;
    SET_GPR_U32(ctx, 31, 0x38B264u);
    ctx->pc = 0x38B260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B25Cu;
    // 0x38b260: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38B25Cu, 0x38B264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B264u;
label_38b264:
    // 0x38b264: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38b264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38b268:
    // 0x38b268: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38b268u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38b26c:
    // 0x38b26c: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x38b26cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38b270:
    // 0x38b270: 0xa0f809  jalr        $a1
label_38b274:
    if (ctx->pc == 0x38B274u) {
        ctx->pc = 0x38B274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B270u;
        // 0x38b274: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B278u;
        goto label_38b278;
    }
    ctx->pc = 0x38B270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38B278u);
        ctx->pc = 0x38B274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B270u;
        // 0x38b274: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B270u, 0x38B278u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B278u;
label_38b278:
    // 0x38b278: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x38b278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38b27c:
    // 0x38b27c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x38b27cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38b280:
    // 0x38b280: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38b280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38b284:
    // 0x38b284: 0x3e00008  jr          $ra
label_38b288:
    if (ctx->pc == 0x38B288u) {
        ctx->pc = 0x38B288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B284u;
        // 0x38b288: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B28Cu;
        goto label_38b28c;
    }
    ctx->pc = 0x38B284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38B288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B284u;
        // 0x38b288: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38B28Cu;
label_38b28c:
    // 0x38b28c: 0x0  nop
    ctx->pc = 0x38b28cu;
    // NOP
}
