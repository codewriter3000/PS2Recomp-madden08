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

// Function: FUN_003969b8
// Address: 0x3969b8 - 0x396a30
void FUN_003969b8_0x3969b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003969b8_0x3969b8");
#endif

    switch (ctx->pc) {
        case 0x3969ecu: goto label_3969ec;
        case 0x3969f8u: goto label_3969f8;
        case 0x396a04u: goto label_396a04;
        case 0x396a18u: goto label_396a18;
        default: break;
    }

    ctx->pc = 0x3969b8u;

    // 0x3969b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3969b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3969bc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3969bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3969c0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3969c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3969c4: 0x2442ed38  addiu       $v0, $v0, -0x12C8
    ctx->pc = 0x3969c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962488));
    // 0x3969c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3969c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3969cc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3969ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3969d0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3969d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3969d4: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x3969d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x3969d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3969d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3969dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3969dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3969e0: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x3969e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x3969e4: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x3969E4u;
    SET_GPR_U32(ctx, 31, 0x3969ECu);
    ctx->pc = 0x3969E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3969E4u;
    // 0x3969e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x3969E4u, 0x3969ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3969ECu;
label_3969ec:
    // 0x3969ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3969ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3969f0: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x3969F0u;
    SET_GPR_U32(ctx, 31, 0x3969F8u);
    ctx->pc = 0x3969F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3969F0u;
    // 0x3969f4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x3969F0u, 0x3969F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3969F8u;
label_3969f8:
    // 0x3969f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3969f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3969fc: 0xc115cda  jal         func_457368
    ctx->pc = 0x3969FCu;
    SET_GPR_U32(ctx, 31, 0x396A04u);
    ctx->pc = 0x396A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3969FCu;
    // 0x396a00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3969FCu, 0x396A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396A04u;
label_396a04:
    // 0x396a04: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x396a04u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x396a08: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x396A08u;
    {
        const bool branch_taken_0x396a08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x396A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396A08u;
        // 0x396a0c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396a08) {
            ctx->pc = 0x396A1Cu;
            goto label_396a1c;
        }
    }
    ctx->pc = 0x396A10u;
    // 0x396a10: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x396A10u;
    SET_GPR_U32(ctx, 31, 0x396A18u);
    ctx->pc = 0x396A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396A10u;
    // 0x396a14: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x396A10u, 0x396A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396A18u;
label_396a18:
    // 0x396a18: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x396a18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_396a1c:
    // 0x396a1c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x396a1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x396a20: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x396a20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x396a24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396a24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x396a28: 0x3e00008  jr          $ra
    ctx->pc = 0x396A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396A28u;
        // 0x396a2c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396A28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396A30u;
}
