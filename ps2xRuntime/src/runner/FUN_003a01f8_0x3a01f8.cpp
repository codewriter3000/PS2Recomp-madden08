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

// Function: FUN_003a01f8
// Address: 0x3a01f8 - 0x3a028c
void FUN_003a01f8_0x3a01f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a01f8_0x3a01f8");
#endif

    switch (ctx->pc) {
        case 0x3a0218u: goto label_3a0218;
        case 0x3a0228u: goto label_3a0228;
        case 0x3a023cu: goto label_3a023c;
        case 0x3a024cu: goto label_3a024c;
        case 0x3a0260u: goto label_3a0260;
        case 0x3a0270u: goto label_3a0270;
        case 0x3a0278u: goto label_3a0278;
        default: break;
    }

    ctx->pc = 0x3a01f8u;

    // 0x3a01f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a01f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a01fc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a01fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a0200: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a0200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a0204: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a0204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a0208: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3A0208u;
    {
        const bool branch_taken_0x3a0208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A020Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0208u;
        // 0x3a020c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0208) {
            ctx->pc = 0x3A0220u;
            goto label_3a0220;
        }
    }
    ctx->pc = 0x3A0210u;
    // 0x3a0210: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A0210u;
    SET_GPR_U32(ctx, 31, 0x3A0218u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0210u, 0x3A0218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0218u;
label_3a0218:
    // 0x3a0218: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x3A0218u;
    {
        const bool branch_taken_0x3a0218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0218u;
        // 0x3a021c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0218) {
            ctx->pc = 0x3A027Cu;
            goto label_3a027c;
        }
    }
    ctx->pc = 0x3A0220u;
label_3a0220:
    // 0x3a0220: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A0220u;
    SET_GPR_U32(ctx, 31, 0x3A0228u);
    ctx->pc = 0x3A0224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0220u;
    // 0x3a0224: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A0220u, 0x3A0228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0228u;
label_3a0228:
    // 0x3a0228: 0x8f903ca0  lw          $s0, 0x3CA0($gp)
    ctx->pc = 0x3a0228u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
    // 0x3a022c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a022cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0230: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a0230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0234: 0xc0e37f4  jal         func_38DFD0
    ctx->pc = 0x3A0234u;
    SET_GPR_U32(ctx, 31, 0x3A023Cu);
    ctx->pc = 0x3A0238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0234u;
    // 0x3a0238: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DFD0u, 0x3A0234u, 0x3A023Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A023Cu;
label_3a023c:
    // 0x3a023c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a023cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0240: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3a0240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0244: 0xc0e7f08  jal         func_39FC20
    ctx->pc = 0x3A0244u;
    SET_GPR_U32(ctx, 31, 0x3A024Cu);
    ctx->pc = 0x3A0248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0244u;
    // 0x3a0248: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39FC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39FC20u, 0x3A0244u, 0x3A024Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A024Cu;
label_3a024c:
    // 0x3a024c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3A024Cu;
    {
        const bool branch_taken_0x3a024c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A024Cu;
        // 0x3a0250: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a024c) {
            ctx->pc = 0x3A0270u;
            goto label_3a0270;
        }
    }
    ctx->pc = 0x3A0254u;
    // 0x3a0254: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3a0254u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3a0258: 0xc0e37f4  jal         func_38DFD0
    ctx->pc = 0x3A0258u;
    SET_GPR_U32(ctx, 31, 0x3A0260u);
    ctx->pc = 0x3A025Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0258u;
    // 0x3a025c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DFD0u, 0x3A0258u, 0x3A0260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0260u;
label_3a0260:
    // 0x3a0260: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3a0260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3a0264: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a0264u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0268: 0xc0e3768  jal         func_38DDA0
    ctx->pc = 0x3A0268u;
    SET_GPR_U32(ctx, 31, 0x3A0270u);
    ctx->pc = 0x3A026Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0268u;
    // 0x3a026c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DDA0u, 0x3A0268u, 0x3A0270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0270u;
label_3a0270:
    // 0x3a0270: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3A0270u;
    SET_GPR_U32(ctx, 31, 0x3A0278u);
    ctx->pc = 0x3A0274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0270u;
    // 0x3a0274: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A0270u, 0x3A0278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0278u;
label_3a0278:
    // 0x3a0278: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a0278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a027c:
    // 0x3a027c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a027cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a0280: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a0284: 0x3e00008  jr          $ra
    ctx->pc = 0x3A0284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0284u;
        // 0x3a0288: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A028Cu;
}
