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

// Function: FUN_0068e528
// Address: 0x68e528 - 0x68e588
void FUN_0068e528_0x68e528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068e528_0x68e528");
#endif

    switch (ctx->pc) {
        case 0x68e564u: goto label_68e564;
        default: break;
    }

    ctx->pc = 0x68e528u;

    // 0x68e528: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x68e528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x68e52c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x68e52cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e530: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x68e530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x68e534: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68e534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e538: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x68e538u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e53c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x68e53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x68e540: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x68e540u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e544: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68e544u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68e548: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68e548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68e54c: 0x24a5d208  addiu       $a1, $a1, -0x2DF8
    ctx->pc = 0x68e54cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955528));
    // 0x68e550: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x68e550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x68e554: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x68e554u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e558: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x68e558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x68e55c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68E55Cu;
    SET_GPR_U32(ctx, 31, 0x68E564u);
    ctx->pc = 0x68E560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E55Cu;
    // 0x68e560: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68E55Cu, 0x68E564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E564u;
label_68e564:
    // 0x68e564: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x68e564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x68e568: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x68e568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68e56c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x68e56cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x68e570: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x68e570u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x68e574: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x68e574u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68e578: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x68e578u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68e57c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68e57cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68e580: 0x3e00008  jr          $ra
    ctx->pc = 0x68E580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68E584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E580u;
        // 0x68e584: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68E580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68E588u;
}
