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

// Function: FUN_00768950
// Address: 0x768950 - 0x768990
void FUN_00768950_0x768950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00768950_0x768950");
#endif

    switch (ctx->pc) {
        case 0x768974u: goto label_768974;
        case 0x76897cu: goto label_76897c;
        default: break;
    }

    ctx->pc = 0x768950u;

    // 0x768950: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x768950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x768954: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x768954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x768958: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x768958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76895c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x76895cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768960: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x768960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x768964: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x768964u;
    {
        const bool branch_taken_0x768964 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x768964) {
            ctx->pc = 0x768968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x768964u;
            // 0x768968: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x768984u;
            goto label_768984;
        }
    }
    ctx->pc = 0x76896Cu;
    // 0x76896c: 0xc205000  jal         func_814000
    ctx->pc = 0x76896Cu;
    SET_GPR_U32(ctx, 31, 0x768974u);
    ctx->pc = 0x814000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814000u, 0x76896Cu, 0x768974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768974u;
label_768974:
    // 0x768974: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x768974u;
    SET_GPR_U32(ctx, 31, 0x76897Cu);
    ctx->pc = 0x768978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768974u;
    // 0x768978: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x768974u, 0x76897Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76897Cu;
label_76897c:
    // 0x76897c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x76897cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x768980: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x768980u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_768984:
    // 0x768984: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x768984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x768988: 0x3e00008  jr          $ra
    ctx->pc = 0x768988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76898Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768988u;
        // 0x76898c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x768988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x768990u;
}
