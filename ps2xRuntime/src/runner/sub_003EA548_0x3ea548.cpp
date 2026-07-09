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

// Function: sub_003EA548
// Address: 0x3ea548 - 0x3ea588
void sub_003EA548_0x3ea548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EA548_0x3ea548");
#endif

    switch (ctx->pc) {
        case 0x3ea55cu: goto label_3ea55c;
        default: break;
    }

    ctx->pc = 0x3ea548u;

    // 0x3ea548: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ea548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ea54c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ea54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ea550: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ea550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ea554: 0xc0fa7a4  jal         func_3E9E90
    ctx->pc = 0x3EA554u;
    SET_GPR_U32(ctx, 31, 0x3EA55Cu);
    ctx->pc = 0x3EA558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA554u;
    // 0x3ea558: 0x2410fff8  addiu       $s0, $zero, -0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9E90u, 0x3EA554u, 0x3EA55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA55Cu;
label_3ea55c:
    // 0x3ea55c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3ea55cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea560: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EA560u;
    {
        const bool branch_taken_0x3ea560 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EA564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA560u;
        // 0x3ea564: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea560) {
            ctx->pc = 0x3EA570u;
            goto label_3ea570;
        }
    }
    ctx->pc = 0x3EA568u;
    // 0x3ea568: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3ea568u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea56c: 0xa4620006  sh          $v0, 0x6($v1)
    ctx->pc = 0x3ea56cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 2));
label_3ea570:
    // 0x3ea570: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3ea570u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea574: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ea574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ea578: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ea578u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ea57c: 0x3e00008  jr          $ra
    ctx->pc = 0x3EA57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EA580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA57Cu;
        // 0x3ea580: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EA57Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EA584u;
    // 0x3ea584: 0x0  nop
    ctx->pc = 0x3ea584u;
    // NOP
}
