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

// Function: FUN_00811168
// Address: 0x811168 - 0x8111c8
void FUN_00811168_0x811168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00811168_0x811168");
#endif

    switch (ctx->pc) {
        case 0x8111a0u: goto label_8111a0;
        case 0x8111b0u: goto label_8111b0;
        default: break;
    }

    ctx->pc = 0x811168u;

    // 0x811168: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x811168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x81116c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x81116cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811170: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x811170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x811174: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x811174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x811178: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x811178u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81117c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x81117cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x811180: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x811180u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811184: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x811184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x811188: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x811188u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81118c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x81118cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x811190: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x811190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811194: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x811194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x811198: 0xc2043da  jal         func_810F68
    ctx->pc = 0x811198u;
    SET_GPR_U32(ctx, 31, 0x8111A0u);
    ctx->pc = 0x81119Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x811198u;
    // 0x81119c: 0x23203  sra         $a2, $v0, 8 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x810F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x810F68u, 0x811198u, 0x8111A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8111A0u;
label_8111a0:
    // 0x8111a0: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x8111a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x8111a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x8111a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8111a8: 0xc20440a  jal         func_811028
    ctx->pc = 0x8111A8u;
    SET_GPR_U32(ctx, 31, 0x8111B0u);
    ctx->pc = 0x8111ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8111A8u;
    // 0x8111ac: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811028u, 0x8111A8u, 0x8111B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8111B0u;
label_8111b0:
    // 0x8111b0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x8111b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8111b4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x8111b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8111b8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x8111b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8111bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8111bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8111c0: 0x3e00008  jr          $ra
    ctx->pc = 0x8111C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8111C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8111C0u;
        // 0x8111c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8111C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8111C8u;
}
