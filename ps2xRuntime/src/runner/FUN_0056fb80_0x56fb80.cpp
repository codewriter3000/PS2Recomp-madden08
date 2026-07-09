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

// Function: FUN_0056fb80
// Address: 0x56fb80 - 0x56fbe0
void FUN_0056fb80_0x56fb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0056fb80_0x56fb80");
#endif

    switch (ctx->pc) {
        case 0x56fba0u: goto label_56fba0;
        case 0x56fbacu: goto label_56fbac;
        default: break;
    }

    ctx->pc = 0x56fb80u;

    // 0x56fb80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x56fb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x56fb84: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x56fb84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x56fb88: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x56fb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x56fb8c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x56fb8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56fb90: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x56fb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x56fb94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x56fb94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56fb98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56fb98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x56fb9c: 0x2412fbff  addiu       $s2, $zero, -0x401
    ctx->pc = 0x56fb9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966271));
label_56fba0:
    // 0x56fba0: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x56fba0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x56fba4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x56FBA4u;
    SET_GPR_U32(ctx, 31, 0x56FBACu);
    ctx->pc = 0x56FBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FBA4u;
    // 0x56fba8: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x56FBA4u, 0x56FBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FBACu;
label_56fbac:
    // 0x56fbac: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x56fbacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x56fbb0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x56fbb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x56fbb4: 0x2a04000b  slti        $a0, $s0, 0xB
    ctx->pc = 0x56fbb4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x56fbb8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x56fbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x56fbbc: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x56fbbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x56fbc0: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x56FBC0u;
    {
        const bool branch_taken_0x56fbc0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x56FBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FBC0u;
        // 0x56fbc4: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56fbc0) {
            ctx->pc = 0x56FBA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_56fba0;
        }
    }
    ctx->pc = 0x56FBC8u;
    // 0x56fbc8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x56fbc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x56fbcc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x56fbccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x56fbd0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x56fbd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x56fbd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56fbd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56fbd8: 0x3e00008  jr          $ra
    ctx->pc = 0x56FBD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56FBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FBD8u;
        // 0x56fbdc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56FBD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56FBE0u;
}
