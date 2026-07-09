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

// Function: sub_00377520
// Address: 0x377520 - 0x377578
void sub_00377520_0x377520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00377520_0x377520");
#endif

    switch (ctx->pc) {
        case 0x37754cu: goto label_37754c;
        case 0x377560u: goto label_377560;
        default: break;
    }

    ctx->pc = 0x377520u;

    // 0x377520: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x377520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x377524: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x377524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x377528: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x377528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37752c: 0x2442d2b8  addiu       $v0, $v0, -0x2D48
    ctx->pc = 0x37752cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955704));
    // 0x377530: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x377530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x377534: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x377534u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x377538: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x377538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37753c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37753cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x377540: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x377540u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x377544: 0xc115cda  jal         func_457368
    ctx->pc = 0x377544u;
    SET_GPR_U32(ctx, 31, 0x37754Cu);
    ctx->pc = 0x377548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377544u;
    // 0x377548: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x377544u, 0x37754Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37754Cu;
label_37754c:
    // 0x37754c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37754cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x377550: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x377550u;
    {
        const bool branch_taken_0x377550 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x377554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377550u;
        // 0x377554: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x377550) {
            ctx->pc = 0x377564u;
            goto label_377564;
        }
    }
    ctx->pc = 0x377558u;
    // 0x377558: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x377558u;
    SET_GPR_U32(ctx, 31, 0x377560u);
    ctx->pc = 0x37755Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377558u;
    // 0x37755c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x377558u, 0x377560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377560u;
label_377560:
    // 0x377560: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x377560u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_377564:
    // 0x377564: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x377564u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x377568: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x377568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37756c: 0x3e00008  jr          $ra
    ctx->pc = 0x37756Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x377570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37756Cu;
        // 0x377570: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37756Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x377574u;
    // 0x377574: 0x0  nop
    ctx->pc = 0x377574u;
    // NOP
}
