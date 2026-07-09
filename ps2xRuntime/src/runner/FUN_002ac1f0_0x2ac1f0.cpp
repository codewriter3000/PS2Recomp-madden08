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

// Function: FUN_002ac1f0
// Address: 0x2ac1f0 - 0x2ac260
void FUN_002ac1f0_0x2ac1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ac1f0_0x2ac1f0");
#endif

    switch (ctx->pc) {
        case 0x2ac210u: goto label_2ac210;
        case 0x2ac22cu: goto label_2ac22c;
        case 0x2ac244u: goto label_2ac244;
        default: break;
    }

    ctx->pc = 0x2ac1f0u;

    // 0x2ac1f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2ac1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2ac1f4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2ac1f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2ac1f8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2ac1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2ac1fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2ac1fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac200: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2ac200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2ac204: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ac204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ac208: 0xc0aadfa  jal         func_2AB7E8
    ctx->pc = 0x2AC208u;
    SET_GPR_U32(ctx, 31, 0x2AC210u);
    ctx->pc = 0x2AC20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC208u;
    // 0x2ac20c: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB7E8u, 0x2AC208u, 0x2AC210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC210u;
label_2ac210:
    // 0x2ac210: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ac210u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac214: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ac214u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ac218: 0x24a5f5e0  addiu       $a1, $a1, -0xA20
    ctx->pc = 0x2ac218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964704));
    // 0x2ac21c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ac21cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac220: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ac220u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac224: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AC224u;
    SET_GPR_U32(ctx, 31, 0x2AC22Cu);
    ctx->pc = 0x2AC228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC224u;
    // 0x2ac228: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AC224u, 0x2AC22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC22Cu;
label_2ac22c:
    // 0x2ac22c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2AC22Cu;
    {
        const bool branch_taken_0x2ac22c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AC230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC22Cu;
        // 0x2ac230: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac22c) {
            ctx->pc = 0x2AC248u;
            goto label_2ac248;
        }
    }
    ctx->pc = 0x2AC234u;
    // 0x2ac234: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ac234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac238: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2ac238u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac23c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AC23Cu;
    SET_GPR_U32(ctx, 31, 0x2AC244u);
    ctx->pc = 0x2AC240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC23Cu;
    // 0x2ac240: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AC23Cu, 0x2AC244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC244u;
label_2ac244:
    // 0x2ac244: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2ac244u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ac248:
    // 0x2ac248: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2ac248u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ac24c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2ac24cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2ac250: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2ac250u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ac254: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ac254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ac258: 0x3e00008  jr          $ra
    ctx->pc = 0x2AC258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AC25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC258u;
        // 0x2ac25c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AC258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AC260u;
}
