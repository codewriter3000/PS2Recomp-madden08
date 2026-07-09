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

// Function: sub_0034D2A0
// Address: 0x34d2a0 - 0x34d320
void sub_0034D2A0_0x34d2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034D2A0_0x34d2a0");
#endif

    switch (ctx->pc) {
        case 0x34d2a0u: goto label_34d2a0;
        case 0x34d2a4u: goto label_34d2a4;
        case 0x34d2a8u: goto label_34d2a8;
        case 0x34d2acu: goto label_34d2ac;
        case 0x34d2b0u: goto label_34d2b0;
        case 0x34d2b4u: goto label_34d2b4;
        case 0x34d2b8u: goto label_34d2b8;
        case 0x34d2bcu: goto label_34d2bc;
        case 0x34d2c0u: goto label_34d2c0;
        case 0x34d2c4u: goto label_34d2c4;
        case 0x34d2c8u: goto label_34d2c8;
        case 0x34d2ccu: goto label_34d2cc;
        case 0x34d2d0u: goto label_34d2d0;
        case 0x34d2d4u: goto label_34d2d4;
        case 0x34d2d8u: goto label_34d2d8;
        case 0x34d2dcu: goto label_34d2dc;
        case 0x34d2e0u: goto label_34d2e0;
        case 0x34d2e4u: goto label_34d2e4;
        case 0x34d2e8u: goto label_34d2e8;
        case 0x34d2ecu: goto label_34d2ec;
        case 0x34d2f0u: goto label_34d2f0;
        case 0x34d2f4u: goto label_34d2f4;
        case 0x34d2f8u: goto label_34d2f8;
        case 0x34d2fcu: goto label_34d2fc;
        case 0x34d300u: goto label_34d300;
        case 0x34d304u: goto label_34d304;
        case 0x34d308u: goto label_34d308;
        case 0x34d30cu: goto label_34d30c;
        case 0x34d310u: goto label_34d310;
        case 0x34d314u: goto label_34d314;
        case 0x34d318u: goto label_34d318;
        case 0x34d31cu: goto label_34d31c;
        default: break;
    }

    ctx->pc = 0x34d2a0u;

label_34d2a0:
    // 0x34d2a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x34d2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_34d2a4:
    // 0x34d2a4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x34d2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_34d2a8:
    // 0x34d2a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34d2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_34d2ac:
    // 0x34d2ac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x34d2acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34d2b0:
    // 0x34d2b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34d2b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34d2b4:
    // 0x34d2b4: 0xc0d355e  jal         func_34D578
label_34d2b8:
    if (ctx->pc == 0x34D2B8u) {
        ctx->pc = 0x34D2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D2B4u;
        // 0x34d2b8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D2BCu;
        goto label_34d2bc;
    }
    ctx->pc = 0x34D2B4u;
    SET_GPR_U32(ctx, 31, 0x34D2BCu);
    ctx->pc = 0x34D2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D2B4u;
    // 0x34d2b8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34D578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34D578u, 0x34D2B4u, 0x34D2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D2BCu;
label_34d2bc:
    // 0x34d2bc: 0xc115ad6  jal         func_456B58
label_34d2c0:
    if (ctx->pc == 0x34D2C0u) {
        ctx->pc = 0x34D2C4u;
        goto label_34d2c4;
    }
    ctx->pc = 0x34D2BCu;
    SET_GPR_U32(ctx, 31, 0x34D2C4u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x34D2BCu, 0x34D2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D2C4u;
label_34d2c4:
    // 0x34d2c4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34d2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34d2c8:
    // 0x34d2c8: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34d2c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34d2cc:
    // 0x34d2cc: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x34d2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34d2d0:
    // 0x34d2d0: 0xa0f809  jalr        $a1
label_34d2d4:
    if (ctx->pc == 0x34D2D4u) {
        ctx->pc = 0x34D2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D2D0u;
        // 0x34d2d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D2D8u;
        goto label_34d2d8;
    }
    ctx->pc = 0x34D2D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34D2D8u);
        ctx->pc = 0x34D2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D2D0u;
        // 0x34d2d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D2D0u, 0x34D2D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D2D8u;
label_34d2d8:
    // 0x34d2d8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34d2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34d2dc:
    // 0x34d2dc: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x34d2dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34d2e0:
    // 0x34d2e0: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x34d2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_34d2e4:
    // 0x34d2e4: 0xa0f809  jalr        $a1
label_34d2e8:
    if (ctx->pc == 0x34D2E8u) {
        ctx->pc = 0x34D2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D2E4u;
        // 0x34d2e8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D2ECu;
        goto label_34d2ec;
    }
    ctx->pc = 0x34D2E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34D2ECu);
        ctx->pc = 0x34D2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D2E4u;
        // 0x34d2e8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D2E4u, 0x34D2ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D2ECu;
label_34d2ec:
    // 0x34d2ec: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34d2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34d2f0:
    // 0x34d2f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34d2f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34d2f4:
    // 0x34d2f4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34d2f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34d2f8:
    // 0x34d2f8: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x34d2f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_34d2fc:
    // 0x34d2fc: 0x8c670074  lw          $a3, 0x74($v1)
    ctx->pc = 0x34d2fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_34d300:
    // 0x34d300: 0xe0f809  jalr        $a3
label_34d304:
    if (ctx->pc == 0x34D304u) {
        ctx->pc = 0x34D304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D300u;
        // 0x34d304: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D308u;
        goto label_34d308;
    }
    ctx->pc = 0x34D300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x34D308u);
        ctx->pc = 0x34D304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D300u;
        // 0x34d304: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D300u, 0x34D308u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D308u;
label_34d308:
    // 0x34d308: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x34d308u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34d30c:
    // 0x34d30c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34d30cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34d310:
    // 0x34d310: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34d310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34d314:
    // 0x34d314: 0x3e00008  jr          $ra
label_34d318:
    if (ctx->pc == 0x34D318u) {
        ctx->pc = 0x34D318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D314u;
        // 0x34d318: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D31Cu;
        goto label_34d31c;
    }
    ctx->pc = 0x34D314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34D318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D314u;
        // 0x34d318: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34D31Cu;
label_34d31c:
    // 0x34d31c: 0x0  nop
    ctx->pc = 0x34d31cu;
    // NOP
}
