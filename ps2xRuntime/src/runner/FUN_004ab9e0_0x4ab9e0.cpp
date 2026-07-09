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

// Function: FUN_004ab9e0
// Address: 0x4ab9e0 - 0x4aba40
void FUN_004ab9e0_0x4ab9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ab9e0_0x4ab9e0");
#endif

    switch (ctx->pc) {
        case 0x4aba0cu: goto label_4aba0c;
        case 0x4aba24u: goto label_4aba24;
        default: break;
    }

    ctx->pc = 0x4ab9e0u;

    // 0x4ab9e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4ab9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4ab9e4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4ab9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4ab9e8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4ab9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4ab9ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ab9ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ab9f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4ab9f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4ab9f4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4ab9f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ab9f8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4ab9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4ab9fc: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x4ab9fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aba00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4aba00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4aba04: 0xc12ae76  jal         func_4AB9D8
    ctx->pc = 0x4ABA04u;
    SET_GPR_U32(ctx, 31, 0x4ABA0Cu);
    ctx->pc = 0x4ABA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABA04u;
    // 0x4aba08: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AB9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AB9D8u, 0x4ABA04u, 0x4ABA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABA0Cu;
label_4aba0c:
    // 0x4aba0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4aba0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aba10: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4aba10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aba14: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4aba14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aba18: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x4aba18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aba1c: 0xc12cb02  jal         func_4B2C08
    ctx->pc = 0x4ABA1Cu;
    SET_GPR_U32(ctx, 31, 0x4ABA24u);
    ctx->pc = 0x4ABA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABA1Cu;
    // 0x4aba20: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2C08u, 0x4ABA1Cu, 0x4ABA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABA24u;
label_4aba24:
    // 0x4aba24: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4aba24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4aba28: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4aba28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4aba2c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4aba2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4aba30: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4aba30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4aba34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4aba34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4aba38: 0x3e00008  jr          $ra
    ctx->pc = 0x4ABA38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4ABA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ABA38u;
        // 0x4aba3c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4ABA38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4ABA40u;
}
