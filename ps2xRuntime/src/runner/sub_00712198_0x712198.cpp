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

// Function: sub_00712198
// Address: 0x712198 - 0x712208
void sub_00712198_0x712198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00712198_0x712198");
#endif

    switch (ctx->pc) {
        case 0x7121bcu: goto label_7121bc;
        case 0x7121c8u: goto label_7121c8;
        default: break;
    }

    ctx->pc = 0x712198u;

    // 0x712198: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x712198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x71219c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x71219cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7121a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7121a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7121a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7121a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7121a8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7121a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7121ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7121acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7121b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7121b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7121b4: 0xc1c43e6  jal         func_710F98
    ctx->pc = 0x7121B4u;
    SET_GPR_U32(ctx, 31, 0x7121BCu);
    ctx->pc = 0x7121B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7121B4u;
    // 0x7121b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x710F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710F98u, 0x7121B4u, 0x7121BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7121BCu;
label_7121bc:
    // 0x7121bc: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x7121bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7121c0: 0xc1f7160  jal         func_7DC580
    ctx->pc = 0x7121C0u;
    SET_GPR_U32(ctx, 31, 0x7121C8u);
    ctx->pc = 0x7121C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7121C0u;
    // 0x7121c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC580u, 0x7121C0u, 0x7121C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7121C8u;
label_7121c8:
    // 0x7121c8: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x7121c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x7121cc: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x7121ccu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x7121d0: 0x8c838774  lw          $v1, -0x788C($a0)
    ctx->pc = 0x7121d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294936436)));
    // 0x7121d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7121d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7121d8: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x7121d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x7121dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7121dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7121e0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7121e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7121e4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7121e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7121e8: 0x3e00008  jr          $ra
    ctx->pc = 0x7121E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7121ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7121E8u;
        // 0x7121ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7121E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7121F0u;
    // 0x7121f0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7121f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7121f4: 0x0  nop
    ctx->pc = 0x7121f4u;
    // NOP
    // 0x7121f8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x7121f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x7121fc: 0x0  nop
    ctx->pc = 0x7121fcu;
    // NOP
    // 0x712200: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x712200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x712204: 0x0  nop
    ctx->pc = 0x712204u;
    // NOP
}
