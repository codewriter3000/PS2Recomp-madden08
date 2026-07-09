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

// Function: FUN_002511f0
// Address: 0x2511f0 - 0x251268
void FUN_002511f0_0x2511f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002511f0_0x2511f0");
#endif

    switch (ctx->pc) {
        case 0x251228u: goto label_251228;
        case 0x251238u: goto label_251238;
        case 0x251254u: goto label_251254;
        default: break;
    }

    ctx->pc = 0x2511f0u;

    // 0x2511f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2511f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2511f4: 0x2c82003f  sltiu       $v0, $a0, 0x3F
    ctx->pc = 0x2511f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)63) ? 1 : 0);
    // 0x2511f8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2511f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2511fc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2511fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x251200: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x251200u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251204: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x251204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x251208: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x251208u;
    {
        const bool branch_taken_0x251208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25120Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251208u;
        // 0x25120c: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251208) {
            ctx->pc = 0x251240u;
            goto label_251240;
        }
    }
    ctx->pc = 0x251210u;
    // 0x251210: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x251210u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251214: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x251214u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x251218: 0x24a530a0  addiu       $a1, $a1, 0x30A0
    ctx->pc = 0x251218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12448));
    // 0x25121c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25121cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251220: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x251220u;
    SET_GPR_U32(ctx, 31, 0x251228u);
    ctx->pc = 0x251224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251220u;
    // 0x251224: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x251220u, 0x251228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251228u;
label_251228:
    // 0x251228: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x251228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25122c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x25122cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251230: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x251230u;
    SET_GPR_U32(ctx, 31, 0x251238u);
    ctx->pc = 0x251234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251230u;
    // 0x251234: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x251230u, 0x251238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251238u;
label_251238:
    // 0x251238: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x251238u;
    {
        const bool branch_taken_0x251238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25123Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251238u;
        // 0x25123c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251238) {
            ctx->pc = 0x251258u;
            goto label_251258;
        }
    }
    ctx->pc = 0x251240u;
label_251240:
    // 0x251240: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x251240u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x251244: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x251244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251248: 0x24a530d8  addiu       $a1, $a1, 0x30D8
    ctx->pc = 0x251248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12504));
    // 0x25124c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x25124Cu;
    SET_GPR_U32(ctx, 31, 0x251254u);
    ctx->pc = 0x251250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25124Cu;
    // 0x251250: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x25124Cu, 0x251254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251254u;
label_251254:
    // 0x251254: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x251254u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_251258:
    // 0x251258: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x251258u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25125c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x25125cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x251260: 0x3e00008  jr          $ra
    ctx->pc = 0x251260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251260u;
        // 0x251264: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251268u;
}
