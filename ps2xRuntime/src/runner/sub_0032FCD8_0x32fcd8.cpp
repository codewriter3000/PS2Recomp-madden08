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

// Function: sub_0032FCD8
// Address: 0x32fcd8 - 0x32fd70
void sub_0032FCD8_0x32fcd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032FCD8_0x32fcd8");
#endif

    switch (ctx->pc) {
        case 0x32fd04u: goto label_32fd04;
        case 0x32fd44u: goto label_32fd44;
        case 0x32fd58u: goto label_32fd58;
        default: break;
    }

    ctx->pc = 0x32fcd8u;

    // 0x32fcd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32fcd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x32fcdc: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x32fcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x32fce0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32fce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x32fce4: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x32fce4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32fce8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32fce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32fcec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32fcecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32fcf0: 0x2442d338  addiu       $v0, $v0, -0x2CC8
    ctx->pc = 0x32fcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955832));
    // 0x32fcf4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x32fcf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x32fcf8: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x32fcf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x32fcfc: 0xc0cbf66  jal         func_32FD98
    ctx->pc = 0x32FCFCu;
    SET_GPR_U32(ctx, 31, 0x32FD04u);
    ctx->pc = 0x32FD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32FCFCu;
    // 0x32fd00: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32FD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32FD98u, 0x32FCFCu, 0x32FD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32FD04u;
label_32fd04:
    // 0x32fd04: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x32fd04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32fd08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32fd08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32fd0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32fd0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32fd10: 0x3e00008  jr          $ra
    ctx->pc = 0x32FD10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32FD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FD10u;
        // 0x32fd14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32FD10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32FD18u;
    // 0x32fd18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32fd18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32fd1c: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x32fd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x32fd20: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32fd20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x32fd24: 0x2442d338  addiu       $v0, $v0, -0x2CC8
    ctx->pc = 0x32fd24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955832));
    // 0x32fd28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32fd28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32fd2c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x32fd2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32fd30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32fd30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32fd34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32fd34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32fd38: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x32fd38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
    // 0x32fd3c: 0xc1f6ff4  jal         func_7DBFD0
    ctx->pc = 0x32FD3Cu;
    SET_GPR_U32(ctx, 31, 0x32FD44u);
    ctx->pc = 0x32FD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32FD3Cu;
    // 0x32fd40: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DBFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBFD0u, 0x32FD3Cu, 0x32FD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32FD44u;
label_32fd44:
    // 0x32fd44: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x32fd44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x32fd48: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x32FD48u;
    {
        const bool branch_taken_0x32fd48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x32FD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FD48u;
        // 0x32fd4c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32fd48) {
            ctx->pc = 0x32FD5Cu;
            goto label_32fd5c;
        }
    }
    ctx->pc = 0x32FD50u;
    // 0x32fd50: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x32FD50u;
    SET_GPR_U32(ctx, 31, 0x32FD58u);
    ctx->pc = 0x32FD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32FD50u;
    // 0x32fd54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x32FD50u, 0x32FD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32FD58u;
label_32fd58:
    // 0x32fd58: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32fd58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32fd5c:
    // 0x32fd5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32fd5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32fd60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32fd60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32fd64: 0x3e00008  jr          $ra
    ctx->pc = 0x32FD64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32FD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FD64u;
        // 0x32fd68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32FD64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32FD6Cu;
    // 0x32fd6c: 0x0  nop
    ctx->pc = 0x32fd6cu;
    // NOP
}
