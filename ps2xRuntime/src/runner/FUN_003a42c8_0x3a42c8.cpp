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

// Function: FUN_003a42c8
// Address: 0x3a42c8 - 0x3a431c
void FUN_003a42c8_0x3a42c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a42c8_0x3a42c8");
#endif

    switch (ctx->pc) {
        case 0x3a42c8u: goto label_3a42c8;
        case 0x3a42ccu: goto label_3a42cc;
        case 0x3a42d0u: goto label_3a42d0;
        case 0x3a42d4u: goto label_3a42d4;
        case 0x3a42d8u: goto label_3a42d8;
        case 0x3a42dcu: goto label_3a42dc;
        case 0x3a42e0u: goto label_3a42e0;
        case 0x3a42e4u: goto label_3a42e4;
        case 0x3a42e8u: goto label_3a42e8;
        case 0x3a42ecu: goto label_3a42ec;
        case 0x3a42f0u: goto label_3a42f0;
        case 0x3a42f4u: goto label_3a42f4;
        case 0x3a42f8u: goto label_3a42f8;
        case 0x3a42fcu: goto label_3a42fc;
        case 0x3a4300u: goto label_3a4300;
        case 0x3a4304u: goto label_3a4304;
        case 0x3a4308u: goto label_3a4308;
        case 0x3a430cu: goto label_3a430c;
        case 0x3a4310u: goto label_3a4310;
        case 0x3a4314u: goto label_3a4314;
        case 0x3a4318u: goto label_3a4318;
        default: break;
    }

    ctx->pc = 0x3a42c8u;

label_3a42c8:
    // 0x3a42c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a42c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a42cc:
    // 0x3a42cc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a42ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a42d0:
    // 0x3a42d0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3a42d4:
    if (ctx->pc == 0x3A42D4u) {
        ctx->pc = 0x3A42D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A42D0u;
        // 0x3a42d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A42D8u;
        goto label_3a42d8;
    }
    ctx->pc = 0x3A42D0u;
    {
        const bool branch_taken_0x3a42d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A42D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A42D0u;
        // 0x3a42d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a42d0) {
            ctx->pc = 0x3A4308u;
            goto label_3a4308;
        }
    }
    ctx->pc = 0x3A42D8u;
label_3a42d8:
    // 0x3a42d8: 0x8f8240f8  lw          $v0, 0x40F8($gp)
    ctx->pc = 0x3a42d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16632)));
label_3a42dc:
    // 0x3a42dc: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x3a42dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_3a42e0:
    // 0x3a42e0: 0x8c660020  lw          $a2, 0x20($v1)
    ctx->pc = 0x3a42e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_3a42e4:
    // 0x3a42e4: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x3a42e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a42e8:
    // 0x3a42e8: 0x84a40010  lh          $a0, 0x10($a1)
    ctx->pc = 0x3a42e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
label_3a42ec:
    // 0x3a42ec: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x3a42ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_3a42f0:
    // 0x3a42f0: 0x40f809  jalr        $v0
label_3a42f4:
    if (ctx->pc == 0x3A42F4u) {
        ctx->pc = 0x3A42F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A42F0u;
        // 0x3a42f4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A42F8u;
        goto label_3a42f8;
    }
    ctx->pc = 0x3A42F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A42F8u);
        ctx->pc = 0x3A42F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A42F0u;
        // 0x3a42f4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A42F0u, 0x3A42F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A42F8u;
label_3a42f8:
    // 0x3a42f8: 0xc0e9506  jal         func_3A5418
label_3a42fc:
    if (ctx->pc == 0x3A42FCu) {
        ctx->pc = 0x3A42FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A42F8u;
        // 0x3a42fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4300u;
        goto label_3a4300;
    }
    ctx->pc = 0x3A42F8u;
    SET_GPR_U32(ctx, 31, 0x3A4300u);
    ctx->pc = 0x3A42FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A42F8u;
    // 0x3a42fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A42F8u, 0x3A4300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4300u;
label_3a4300:
    // 0x3a4300: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a4304:
    if (ctx->pc == 0x3A4304u) {
        ctx->pc = 0x3A4304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4300u;
        // 0x3a4304: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4308u;
        goto label_3a4308;
    }
    ctx->pc = 0x3A4300u;
    {
        const bool branch_taken_0x3a4300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4300u;
        // 0x3a4304: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4300) {
            ctx->pc = 0x3A4314u;
            goto label_3a4314;
        }
    }
    ctx->pc = 0x3A4308u;
label_3a4308:
    // 0x3a4308: 0xc0e94f0  jal         func_3A53C0
label_3a430c:
    if (ctx->pc == 0x3A430Cu) {
        ctx->pc = 0x3A4310u;
        goto label_3a4310;
    }
    ctx->pc = 0x3A4308u;
    SET_GPR_U32(ctx, 31, 0x3A4310u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4308u, 0x3A4310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4310u;
label_3a4310:
    // 0x3a4310: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4314:
    // 0x3a4314: 0x3e00008  jr          $ra
label_3a4318:
    if (ctx->pc == 0x3A4318u) {
        ctx->pc = 0x3A4318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4314u;
        // 0x3a4318: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A431Cu;
        goto label_fallthrough_0x3a4314;
    }
    ctx->pc = 0x3A4314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4314u;
        // 0x3a4318: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a4314:
    ctx->pc = 0x3A431Cu;
}
