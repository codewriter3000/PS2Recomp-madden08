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

// Function: FUN_003cc940
// Address: 0x3cc940 - 0x3cc990
void FUN_003cc940_0x3cc940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cc940_0x3cc940");
#endif

    switch (ctx->pc) {
        case 0x3cc974u: goto label_3cc974;
        default: break;
    }

    ctx->pc = 0x3cc940u;

    // 0x3cc940: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cc940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3cc944: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x3cc944u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cc948: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cc948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3cc94c: 0x2c620033  sltiu       $v0, $v1, 0x33
    ctx->pc = 0x3cc94cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
    // 0x3cc950: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cc950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3cc954: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3CC954u;
    {
        const bool branch_taken_0x3cc954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CC958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC954u;
        // 0x3cc958: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cc954) {
            ctx->pc = 0x3CC97Cu;
            goto label_3cc97c;
        }
    }
    ctx->pc = 0x3CC95Cu;
    // 0x3cc95c: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x3cc95cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x3cc960: 0x8e020120  lw          $v0, 0x120($s0)
    ctx->pc = 0x3cc960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 288)));
    // 0x3cc964: 0x652818  mult        $a1, $v1, $a1
    ctx->pc = 0x3cc964u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x3cc968: 0x8e040180  lw          $a0, 0x180($s0)
    ctx->pc = 0x3cc968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 384)));
    // 0x3cc96c: 0xc0f2b1e  jal         func_3CAC78
    ctx->pc = 0x3CC96Cu;
    SET_GPR_U32(ctx, 31, 0x3CC974u);
    ctx->pc = 0x3CC970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC96Cu;
    // 0x3cc970: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CAC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CAC78u, 0x3CC96Cu, 0x3CC974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC974u;
label_3cc974:
    // 0x3cc974: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3CC974u;
    {
        const bool branch_taken_0x3cc974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CC978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC974u;
        // 0x3cc978: 0x8e020180  lw          $v0, 0x180($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cc974) {
            ctx->pc = 0x3CC980u;
            goto label_3cc980;
        }
    }
    ctx->pc = 0x3CC97Cu;
label_3cc97c:
    // 0x3cc97c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3cc97cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cc980:
    // 0x3cc980: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cc980u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3cc984: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cc984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3cc988: 0x3e00008  jr          $ra
    ctx->pc = 0x3CC988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CC98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC988u;
        // 0x3cc98c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CC988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CC990u;
}
