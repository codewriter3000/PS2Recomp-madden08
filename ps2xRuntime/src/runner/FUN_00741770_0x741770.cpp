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

// Function: FUN_00741770
// Address: 0x741770 - 0x7417c0
void FUN_00741770_0x741770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00741770_0x741770");
#endif

    switch (ctx->pc) {
        case 0x74179cu: goto label_74179c;
        default: break;
    }

    ctx->pc = 0x741770u;

    // 0x741770: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x741770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x741774: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x741774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x741778: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x741778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x74177c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x74177cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741780: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x741780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x741784: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x741784u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741788: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x741788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x74178c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x74178Cu;
    {
        const bool branch_taken_0x74178c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x741790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74178Cu;
        // 0x741790: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74178c) {
            ctx->pc = 0x7417A8u;
            goto label_7417a8;
        }
    }
    ctx->pc = 0x741794u;
    // 0x741794: 0xc11b034  jal         func_46C0D0
    ctx->pc = 0x741794u;
    SET_GPR_U32(ctx, 31, 0x74179Cu);
    ctx->pc = 0x741798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741794u;
    // 0x741798: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C0D0u, 0x741794u, 0x74179Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74179Cu;
label_74179c:
    // 0x74179c: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x74179cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x7417a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7417A0u;
    {
        const bool branch_taken_0x7417a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7417A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7417A0u;
        // 0x7417a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7417a0) {
            ctx->pc = 0x7417ACu;
            goto label_7417ac;
        }
    }
    ctx->pc = 0x7417A8u;
label_7417a8:
    // 0x7417a8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7417a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7417ac:
    // 0x7417ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7417acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7417b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7417b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7417b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7417b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7417b8: 0x3e00008  jr          $ra
    ctx->pc = 0x7417B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7417BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7417B8u;
        // 0x7417bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7417B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7417C0u;
}
