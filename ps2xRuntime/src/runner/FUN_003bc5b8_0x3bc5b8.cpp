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

// Function: FUN_003bc5b8
// Address: 0x3bc5b8 - 0x3bc628
void FUN_003bc5b8_0x3bc5b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bc5b8_0x3bc5b8");
#endif

    switch (ctx->pc) {
        case 0x3bc5f4u: goto label_3bc5f4;
        case 0x3bc600u: goto label_3bc600;
        case 0x3bc614u: goto label_3bc614;
        default: break;
    }

    ctx->pc = 0x3bc5b8u;

    // 0x3bc5b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bc5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3bc5bc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bc5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3bc5c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bc5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3bc5c4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3bc5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3bc5c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bc5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3bc5cc: 0x24421d48  addiu       $v0, $v0, 0x1D48
    ctx->pc = 0x3bc5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7496));
    // 0x3bc5d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bc5d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bc5d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bc5d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc5d8: 0x24631d78  addiu       $v1, $v1, 0x1D78
    ctx->pc = 0x3bc5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7544));
    // 0x3bc5dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bc5dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc5e0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3bc5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x3bc5e4: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3bc5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x3bc5e8: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3bc5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x3bc5ec: 0xc1197b6  jal         func_465ED8
    ctx->pc = 0x3BC5ECu;
    SET_GPR_U32(ctx, 31, 0x3BC5F4u);
    ctx->pc = 0x3BC5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC5ECu;
    // 0x3bc5f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3BC5ECu, 0x3BC5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC5F4u;
label_3bc5f4:
    // 0x3bc5f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bc5f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc5f8: 0xc115cda  jal         func_457368
    ctx->pc = 0x3BC5F8u;
    SET_GPR_U32(ctx, 31, 0x3BC600u);
    ctx->pc = 0x3BC5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC5F8u;
    // 0x3bc5fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3BC5F8u, 0x3BC600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC600u;
label_3bc600:
    // 0x3bc600: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3bc600u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3bc604: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3BC604u;
    {
        const bool branch_taken_0x3bc604 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BC608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC604u;
        // 0x3bc608: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bc604) {
            ctx->pc = 0x3BC618u;
            goto label_3bc618;
        }
    }
    ctx->pc = 0x3BC60Cu;
    // 0x3bc60c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3BC60Cu;
    SET_GPR_U32(ctx, 31, 0x3BC614u);
    ctx->pc = 0x3BC610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC60Cu;
    // 0x3bc610: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BC60Cu, 0x3BC614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC614u;
label_3bc614:
    // 0x3bc614: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bc614u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bc618:
    // 0x3bc618: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bc618u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bc61c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bc61cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bc620: 0x3e00008  jr          $ra
    ctx->pc = 0x3BC620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC620u;
        // 0x3bc624: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC628u;
}
