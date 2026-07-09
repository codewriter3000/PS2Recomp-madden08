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

// Function: sub_006EA300
// Address: 0x6ea300 - 0x6ea368
void sub_006EA300_0x6ea300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EA300_0x6ea300");
#endif

    switch (ctx->pc) {
        case 0x6ea324u: goto label_6ea324;
        case 0x6ea330u: goto label_6ea330;
        case 0x6ea33cu: goto label_6ea33c;
        case 0x6ea348u: goto label_6ea348;
        case 0x6ea350u: goto label_6ea350;
        default: break;
    }

    ctx->pc = 0x6ea300u;

    // 0x6ea300: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6ea300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6ea304: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6ea304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6ea308: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6ea308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6ea30c: 0x3c100093  lui         $s0, 0x93
    ctx->pc = 0x6ea30cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    // 0x6ea310: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ea310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ea314: 0x261056b0  addiu       $s0, $s0, 0x56B0
    ctx->pc = 0x6ea314u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 22192));
    // 0x6ea318: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6ea318u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ea31c: 0xc1ebcfe  jal         func_7AF3F8
    ctx->pc = 0x6EA31Cu;
    SET_GPR_U32(ctx, 31, 0x6EA324u);
    ctx->pc = 0x6EA320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA31Cu;
    // 0x6ea320: 0xc60c0014  lwc1        $f12, 0x14($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF3F8u, 0x6EA31Cu, 0x6EA324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA324u;
label_6ea324:
    // 0x6ea324: 0xc60c0018  lwc1        $f12, 0x18($s0)
    ctx->pc = 0x6ea324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6ea328: 0xc1ebcee  jal         func_7AF3B8
    ctx->pc = 0x6EA328u;
    SET_GPR_U32(ctx, 31, 0x6EA330u);
    ctx->pc = 0x6EA32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA328u;
    // 0x6ea32c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF3B8u, 0x6EA328u, 0x6EA330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA330u;
label_6ea330:
    // 0x6ea330: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x6ea330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x6ea334: 0xc11b678  jal         func_46D9E0
    ctx->pc = 0x6EA334u;
    SET_GPR_U32(ctx, 31, 0x6EA33Cu);
    ctx->pc = 0x6EA338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA334u;
    // 0x6ea338: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D9E0u, 0x6EA334u, 0x6EA33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA33Cu;
label_6ea33c:
    // 0x6ea33c: 0x9384c691  lbu         $a0, -0x396F($gp)
    ctx->pc = 0x6ea33cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952593)));
    // 0x6ea340: 0xc16496e  jal         func_5925B8
    ctx->pc = 0x6EA340u;
    SET_GPR_U32(ctx, 31, 0x6EA348u);
    ctx->pc = 0x6EA344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA340u;
    // 0x6ea344: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5925B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925B8u, 0x6EA340u, 0x6EA348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA348u;
label_6ea348:
    // 0x6ea348: 0xc1ebc04  jal         func_7AF010
    ctx->pc = 0x6EA348u;
    SET_GPR_U32(ctx, 31, 0x6EA350u);
    ctx->pc = 0x6EA34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA348u;
    // 0x6ea34c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF010u, 0x6EA348u, 0x6EA350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA350u;
label_6ea350:
    // 0x6ea350: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6ea350u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ea354: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6ea354u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ea358: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ea358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ea35c: 0x3e00008  jr          $ra
    ctx->pc = 0x6EA35Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EA360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA35Cu;
        // 0x6ea360: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EA35Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EA364u;
    // 0x6ea364: 0x0  nop
    ctx->pc = 0x6ea364u;
    // NOP
}
