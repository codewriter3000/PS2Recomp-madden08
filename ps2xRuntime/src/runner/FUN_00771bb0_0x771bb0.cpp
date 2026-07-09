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

// Function: FUN_00771bb0
// Address: 0x771bb0 - 0x771c08
void FUN_00771bb0_0x771bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00771bb0_0x771bb0");
#endif

    switch (ctx->pc) {
        case 0x771bd8u: goto label_771bd8;
        case 0x771bf4u: goto label_771bf4;
        default: break;
    }

    ctx->pc = 0x771bb0u;

    // 0x771bb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x771bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x771bb4: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x771bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x771bb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x771bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x771bbc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x771bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x771bc0: 0x2411000a  addiu       $s1, $zero, 0xA
    ctx->pc = 0x771bc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x771bc4: 0x45880b  movn        $s1, $v0, $a1
    ctx->pc = 0x771bc4u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x771bc8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x771bc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771bcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x771bccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x771bd0: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771BD0u;
    SET_GPR_U32(ctx, 31, 0x771BD8u);
    ctx->pc = 0x771BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771BD0u;
    // 0x771bd4: 0x24050101  addiu       $a1, $zero, 0x101 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771BD0u, 0x771BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771BD8u;
label_771bd8:
    // 0x771bd8: 0x26040c10  addiu       $a0, $s0, 0xC10
    ctx->pc = 0x771bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3088));
    // 0x771bdc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x771bdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771be0: 0x26080d1c  addiu       $t0, $s0, 0xD1C
    ctx->pc = 0x771be0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 3356));
    // 0x771be4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x771be4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771be8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x771be8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771bec: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x771BECu;
    SET_GPR_U32(ctx, 31, 0x771BF4u);
    ctx->pc = 0x771BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771BECu;
    // 0x771bf0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x771BECu, 0x771BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771BF4u;
label_771bf4:
    // 0x771bf4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x771bf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x771bf8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x771bf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x771bfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x771bfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x771c00: 0x3e00008  jr          $ra
    ctx->pc = 0x771C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x771C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771C00u;
        // 0x771c04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x771C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x771C08u;
}
