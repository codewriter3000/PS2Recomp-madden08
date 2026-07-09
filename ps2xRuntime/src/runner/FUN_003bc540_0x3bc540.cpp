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

// Function: FUN_003bc540
// Address: 0x3bc540 - 0x3bc5b0
void FUN_003bc540_0x3bc540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bc540_0x3bc540");
#endif

    switch (ctx->pc) {
        case 0x3bc57cu: goto label_3bc57c;
        case 0x3bc588u: goto label_3bc588;
        case 0x3bc59cu: goto label_3bc59c;
        default: break;
    }

    ctx->pc = 0x3bc540u;

    // 0x3bc540: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bc540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3bc544: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bc544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3bc548: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bc548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3bc54c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3bc54cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3bc550: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bc550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3bc554: 0x24421d90  addiu       $v0, $v0, 0x1D90
    ctx->pc = 0x3bc554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7568));
    // 0x3bc558: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bc558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bc55c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bc55cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc560: 0x24631dc0  addiu       $v1, $v1, 0x1DC0
    ctx->pc = 0x3bc560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7616));
    // 0x3bc564: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bc564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc568: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3bc568u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x3bc56c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3bc56cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x3bc570: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3bc570u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x3bc574: 0xc1197b6  jal         func_465ED8
    ctx->pc = 0x3BC574u;
    SET_GPR_U32(ctx, 31, 0x3BC57Cu);
    ctx->pc = 0x3BC578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC574u;
    // 0x3bc578: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3BC574u, 0x3BC57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC57Cu;
label_3bc57c:
    // 0x3bc57c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bc57cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc580: 0xc115cda  jal         func_457368
    ctx->pc = 0x3BC580u;
    SET_GPR_U32(ctx, 31, 0x3BC588u);
    ctx->pc = 0x3BC584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC580u;
    // 0x3bc584: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3BC580u, 0x3BC588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC588u;
label_3bc588:
    // 0x3bc588: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3bc588u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3bc58c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3BC58Cu;
    {
        const bool branch_taken_0x3bc58c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BC590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC58Cu;
        // 0x3bc590: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bc58c) {
            ctx->pc = 0x3BC5A0u;
            goto label_3bc5a0;
        }
    }
    ctx->pc = 0x3BC594u;
    // 0x3bc594: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3BC594u;
    SET_GPR_U32(ctx, 31, 0x3BC59Cu);
    ctx->pc = 0x3BC598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC594u;
    // 0x3bc598: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BC594u, 0x3BC59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC59Cu;
label_3bc59c:
    // 0x3bc59c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bc59cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bc5a0:
    // 0x3bc5a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bc5a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bc5a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bc5a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bc5a8: 0x3e00008  jr          $ra
    ctx->pc = 0x3BC5A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC5A8u;
        // 0x3bc5ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC5A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC5B0u;
}
