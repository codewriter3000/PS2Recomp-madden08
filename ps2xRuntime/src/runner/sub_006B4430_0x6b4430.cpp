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

// Function: sub_006B4430
// Address: 0x6b4430 - 0x6b44b0
void sub_006B4430_0x6b4430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B4430_0x6b4430");
#endif

    switch (ctx->pc) {
        case 0x6b4458u: goto label_6b4458;
        case 0x6b4478u: goto label_6b4478;
        case 0x6b4490u: goto label_6b4490;
        default: break;
    }

    ctx->pc = 0x6b4430u;

    // 0x6b4430: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6b4430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6b4434: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6b4434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6b4438: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6b4438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6b443c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6b443cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4440: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6b4440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6b4444: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6b4444u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4448: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6b4448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6b444c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6b444cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6b4450: 0xc1ad13e  jal         func_6B44F8
    ctx->pc = 0x6B4450u;
    SET_GPR_U32(ctx, 31, 0x6B4458u);
    ctx->pc = 0x6B4454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4450u;
    // 0x6b4454: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B44F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B44F8u, 0x6B4450u, 0x6B4458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4458u;
label_6b4458:
    // 0x6b4458: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6b4458u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b445c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6b445cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6b4460: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6b4460u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4464: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6b4464u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4468: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6b4468u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b446c: 0x24a54a88  addiu       $a1, $a1, 0x4A88
    ctx->pc = 0x6b446cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19080));
    // 0x6b4470: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6B4470u;
    SET_GPR_U32(ctx, 31, 0x6B4478u);
    ctx->pc = 0x6B4474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4470u;
    // 0x6b4474: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6B4470u, 0x6B4478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4478u;
label_6b4478:
    // 0x6b4478: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x6b4478u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b447c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6b447cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4480: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6b4480u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4484: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6b4484u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4488: 0xc1ad0e8  jal         func_6B43A0
    ctx->pc = 0x6B4488u;
    SET_GPR_U32(ctx, 31, 0x6B4490u);
    ctx->pc = 0x6B448Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4488u;
    // 0x6b448c: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B43A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B43A0u, 0x6B4488u, 0x6B4490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4490u;
label_6b4490:
    // 0x6b4490: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6b4490u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b4494: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6b4494u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b4498: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6b4498u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b449c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6b449cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b44a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6b44a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b44a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6B44A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B44A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B44A4u;
        // 0x6b44a8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B44A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B44ACu;
    // 0x6b44ac: 0x0  nop
    ctx->pc = 0x6b44acu;
    // NOP
}
