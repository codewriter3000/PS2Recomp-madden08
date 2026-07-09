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

// Function: FUN_0045c9c8
// Address: 0x45c9c8 - 0x45ca34
void FUN_0045c9c8_0x45c9c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045c9c8_0x45c9c8");
#endif

    switch (ctx->pc) {
        case 0x45c9f4u: goto label_45c9f4;
        case 0x45ca00u: goto label_45ca00;
        case 0x45ca0cu: goto label_45ca0c;
        case 0x45ca20u: goto label_45ca20;
        default: break;
    }

    ctx->pc = 0x45c9c8u;

    // 0x45c9c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45c9c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x45c9cc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45c9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x45c9d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45c9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x45c9d4: 0x24425f10  addiu       $v0, $v0, 0x5F10
    ctx->pc = 0x45c9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24336));
    // 0x45c9d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45c9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x45c9dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x45c9dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45c9e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c9e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45c9e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x45c9e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45c9e8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x45c9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x45c9ec: 0xc11728e  jal         func_45CA38
    ctx->pc = 0x45C9ECu;
    SET_GPR_U32(ctx, 31, 0x45C9F4u);
    ctx->pc = 0x45C9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45C9ECu;
    // 0x45c9f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45CA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45CA38u, 0x45C9ECu, 0x45C9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45C9F4u;
label_45c9f4:
    // 0x45c9f4: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x45c9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x45c9f8: 0xc116ff8  jal         func_45BFE0
    ctx->pc = 0x45C9F8u;
    SET_GPR_U32(ctx, 31, 0x45CA00u);
    ctx->pc = 0x45C9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45C9F8u;
    // 0x45c9fc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x45C9F8u, 0x45CA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CA00u;
label_45ca00:
    // 0x45ca00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45ca00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45ca04: 0xc115d7a  jal         func_4575E8
    ctx->pc = 0x45CA04u;
    SET_GPR_U32(ctx, 31, 0x45CA0Cu);
    ctx->pc = 0x45CA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CA04u;
    // 0x45ca08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575E8u, 0x45CA04u, 0x45CA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CA0Cu;
label_45ca0c:
    // 0x45ca0c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x45ca0cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x45ca10: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x45CA10u;
    {
        const bool branch_taken_0x45ca10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x45CA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CA10u;
        // 0x45ca14: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45ca10) {
            ctx->pc = 0x45CA24u;
            goto label_45ca24;
        }
    }
    ctx->pc = 0x45CA18u;
    // 0x45ca18: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x45CA18u;
    SET_GPR_U32(ctx, 31, 0x45CA20u);
    ctx->pc = 0x45CA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CA18u;
    // 0x45ca1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x45CA18u, 0x45CA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CA20u;
label_45ca20:
    // 0x45ca20: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45ca20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45ca24:
    // 0x45ca24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45ca24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45ca28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45ca28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45ca2c: 0x3e00008  jr          $ra
    ctx->pc = 0x45CA2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45CA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CA2Cu;
        // 0x45ca30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45CA2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45CA34u;
}
