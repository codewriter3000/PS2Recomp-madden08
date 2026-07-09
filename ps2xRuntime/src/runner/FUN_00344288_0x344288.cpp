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

// Function: FUN_00344288
// Address: 0x344288 - 0x3442e8
void FUN_00344288_0x344288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00344288_0x344288");
#endif

    switch (ctx->pc) {
        case 0x3442a4u: goto label_3442a4;
        default: break;
    }

    ctx->pc = 0x344288u;

    // 0x344288: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x344288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x34428c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34428cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344290: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x344290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x344294: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x344294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344298: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x344298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x34429c: 0xc0d1ba4  jal         func_346E90
    ctx->pc = 0x34429Cu;
    SET_GPR_U32(ctx, 31, 0x3442A4u);
    ctx->pc = 0x3442A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34429Cu;
    // 0x3442a0: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346E90u, 0x34429Cu, 0x3442A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3442A4u;
label_3442a4:
    // 0x3442a4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3442a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3442a8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3442a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3442ac: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3442ACu;
    {
        const bool branch_taken_0x3442ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3442B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3442ACu;
        // 0x3442b0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3442ac) {
            ctx->pc = 0x3442C4u;
            goto label_3442c4;
        }
    }
    ctx->pc = 0x3442B4u;
    // 0x3442b4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3442B4u;
    {
        const bool branch_taken_0x3442b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3442B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3442B4u;
        // 0x3442b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3442b4) {
            ctx->pc = 0x3442CCu;
            goto label_3442cc;
        }
    }
    ctx->pc = 0x3442BCu;
    // 0x3442bc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3442BCu;
    {
        const bool branch_taken_0x3442bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3442C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3442BCu;
        // 0x3442c0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3442bc) {
            ctx->pc = 0x3442DCu;
            goto label_3442dc;
        }
    }
    ctx->pc = 0x3442C4u;
label_3442c4:
    // 0x3442c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3442C4u;
    {
        const bool branch_taken_0x3442c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3442C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3442C4u;
        // 0x3442c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3442c4) {
            ctx->pc = 0x3442D8u;
            goto label_3442d8;
        }
    }
    ctx->pc = 0x3442CCu;
label_3442cc:
    // 0x3442cc: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x3442ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x3442d0: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3442d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x3442d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3442d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3442d8:
    // 0x3442d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3442d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3442dc:
    // 0x3442dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3442dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3442e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3442E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3442E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3442E0u;
        // 0x3442e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3442E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3442E8u;
}
