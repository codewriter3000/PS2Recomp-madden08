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

// Function: FUN_003bf228
// Address: 0x3bf228 - 0x3bf298
void FUN_003bf228_0x3bf228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bf228_0x3bf228");
#endif

    switch (ctx->pc) {
        case 0x3bf240u: goto label_3bf240;
        case 0x3bf260u: goto label_3bf260;
        case 0x3bf270u: goto label_3bf270;
        case 0x3bf280u: goto label_3bf280;
        default: break;
    }

    ctx->pc = 0x3bf228u;

    // 0x3bf228: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bf228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3bf22c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bf22cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3bf230: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bf230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3bf234: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bf234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bf238: 0xc0efbec  jal         func_3BEFB0
    ctx->pc = 0x3BF238u;
    SET_GPR_U32(ctx, 31, 0x3BF240u);
    ctx->pc = 0x3BF23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF238u;
    // 0x3bf23c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BEFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BEFB0u, 0x3BF238u, 0x3BF240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF240u;
label_3bf240:
    // 0x3bf240: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3BF240u;
    {
        const bool branch_taken_0x3bf240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BF244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF240u;
        // 0x3bf244: 0x26270020  addiu       $a3, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bf240) {
            ctx->pc = 0x3BF284u;
            goto label_3bf284;
        }
    }
    ctx->pc = 0x3BF248u;
    // 0x3bf248: 0x8e280068  lw          $t0, 0x68($s1)
    ctx->pc = 0x3bf248u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x3bf24c: 0x8e290060  lw          $t1, 0x60($s1)
    ctx->pc = 0x3bf24cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x3bf250: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3bf250u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3bf254: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x3bf254u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3bf258: 0xc0f0b9e  jal         func_3C2E78
    ctx->pc = 0x3BF258u;
    SET_GPR_U32(ctx, 31, 0x3BF260u);
    ctx->pc = 0x3BF25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF258u;
    // 0x3bf25c: 0x8e260010  lw          $a2, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2E78u, 0x3BF258u, 0x3BF260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF260u;
label_3bf260:
    // 0x3bf260: 0x8e25006c  lw          $a1, 0x6C($s1)
    ctx->pc = 0x3bf260u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x3bf264: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3bf264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bf268: 0xc0f0aea  jal         func_3C2BA8
    ctx->pc = 0x3BF268u;
    SET_GPR_U32(ctx, 31, 0x3BF270u);
    ctx->pc = 0x3BF26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF268u;
    // 0x3bf26c: 0x8e260064  lw          $a2, 0x64($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2BA8u, 0x3BF268u, 0x3BF270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF270u;
label_3bf270:
    // 0x3bf270: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bf270u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bf274: 0x8e240070  lw          $a0, 0x70($s1)
    ctx->pc = 0x3bf274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x3bf278: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BF278u;
    SET_GPR_U32(ctx, 31, 0x3BF280u);
    ctx->pc = 0x3BF27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF278u;
    // 0x3bf27c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BF278u, 0x3BF280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF280u;
label_3bf280:
    // 0x3bf280: 0xae300070  sw          $s0, 0x70($s1)
    ctx->pc = 0x3bf280u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 16));
label_3bf284:
    // 0x3bf284: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bf284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3bf288: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bf288u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bf28c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bf28cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bf290: 0x3e00008  jr          $ra
    ctx->pc = 0x3BF290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BF294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF290u;
        // 0x3bf294: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BF298u;
}
