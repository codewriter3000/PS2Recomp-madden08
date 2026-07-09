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

// Function: FUN_004670c0
// Address: 0x4670c0 - 0x467138
void FUN_004670c0_0x4670c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004670c0_0x4670c0");
#endif

    switch (ctx->pc) {
        case 0x4670f4u: goto label_4670f4;
        case 0x467100u: goto label_467100;
        case 0x46710cu: goto label_46710c;
        case 0x467120u: goto label_467120;
        default: break;
    }

    ctx->pc = 0x4670c0u;

    // 0x4670c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4670c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4670c4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4670c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x4670c8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4670c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4670cc: 0x24425a80  addiu       $v0, $v0, 0x5A80
    ctx->pc = 0x4670ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23168));
    // 0x4670d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4670d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4670d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4670d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4670d8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4670d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4670dc: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x4670dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x4670e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4670e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4670e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4670e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4670e8: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x4670e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x4670ec: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x4670ECu;
    SET_GPR_U32(ctx, 31, 0x4670F4u);
    ctx->pc = 0x4670F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4670ECu;
    // 0x4670f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x4670ECu, 0x4670F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4670F4u;
label_4670f4:
    // 0x4670f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4670f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4670f8: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x4670F8u;
    SET_GPR_U32(ctx, 31, 0x467100u);
    ctx->pc = 0x4670FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4670F8u;
    // 0x4670fc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x4670F8u, 0x467100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467100u;
label_467100:
    // 0x467100: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x467100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467104: 0xc115cda  jal         func_457368
    ctx->pc = 0x467104u;
    SET_GPR_U32(ctx, 31, 0x46710Cu);
    ctx->pc = 0x467108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467104u;
    // 0x467108: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x467104u, 0x46710Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46710Cu;
label_46710c:
    // 0x46710c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x46710cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x467110: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x467110u;
    {
        const bool branch_taken_0x467110 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x467114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467110u;
        // 0x467114: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x467110) {
            ctx->pc = 0x467124u;
            goto label_467124;
        }
    }
    ctx->pc = 0x467118u;
    // 0x467118: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x467118u;
    SET_GPR_U32(ctx, 31, 0x467120u);
    ctx->pc = 0x46711Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467118u;
    // 0x46711c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x467118u, 0x467120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467120u;
label_467120:
    // 0x467120: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x467120u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_467124:
    // 0x467124: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x467124u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x467128: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x467128u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46712c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46712cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x467130: 0x3e00008  jr          $ra
    ctx->pc = 0x467130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x467134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467130u;
        // 0x467134: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x467130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x467138u;
}
