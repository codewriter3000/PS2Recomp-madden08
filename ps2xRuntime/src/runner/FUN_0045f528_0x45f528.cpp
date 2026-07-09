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

// Function: FUN_0045f528
// Address: 0x45f528 - 0x45f588
void FUN_0045f528_0x45f528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045f528_0x45f528");
#endif

    switch (ctx->pc) {
        case 0x45f560u: goto label_45f560;
        case 0x45f574u: goto label_45f574;
        default: break;
    }

    ctx->pc = 0x45f528u;

    // 0x45f528: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45f528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x45f52c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45f52cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x45f530: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45f530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x45f534: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45f534u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x45f538: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45f538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x45f53c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x45f53cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45f540: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45f540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45f544: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x45f544u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45f548: 0x24426070  addiu       $v0, $v0, 0x6070
    ctx->pc = 0x45f548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24688));
    // 0x45f54c: 0x246360a0  addiu       $v1, $v1, 0x60A0
    ctx->pc = 0x45f54cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24736));
    // 0x45f550: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x45f550u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x45f554: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x45f554u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x45f558: 0xc118b24  jal         func_462C90
    ctx->pc = 0x45F558u;
    SET_GPR_U32(ctx, 31, 0x45F560u);
    ctx->pc = 0x45F55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F558u;
    // 0x45f55c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x462C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x462C90u, 0x45F558u, 0x45F560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F560u;
label_45f560:
    // 0x45f560: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x45f560u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x45f564: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x45F564u;
    {
        const bool branch_taken_0x45f564 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F564u;
        // 0x45f568: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f564) {
            ctx->pc = 0x45F578u;
            goto label_45f578;
        }
    }
    ctx->pc = 0x45F56Cu;
    // 0x45f56c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x45F56Cu;
    SET_GPR_U32(ctx, 31, 0x45F574u);
    ctx->pc = 0x45F570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F56Cu;
    // 0x45f570: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x45F56Cu, 0x45F574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F574u;
label_45f574:
    // 0x45f574: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45f574u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45f578:
    // 0x45f578: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45f578u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45f57c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45f57cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45f580: 0x3e00008  jr          $ra
    ctx->pc = 0x45F580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45F584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F580u;
        // 0x45f584: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45F588u;
}
