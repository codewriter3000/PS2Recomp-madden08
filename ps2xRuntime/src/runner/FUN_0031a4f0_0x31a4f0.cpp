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

// Function: FUN_0031a4f0
// Address: 0x31a4f0 - 0x31a53c
void FUN_0031a4f0_0x31a4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031a4f0_0x31a4f0");
#endif

    switch (ctx->pc) {
        case 0x31a4f0u: goto label_31a4f0;
        case 0x31a4f4u: goto label_31a4f4;
        case 0x31a4f8u: goto label_31a4f8;
        case 0x31a4fcu: goto label_31a4fc;
        case 0x31a500u: goto label_31a500;
        case 0x31a504u: goto label_31a504;
        case 0x31a508u: goto label_31a508;
        case 0x31a50cu: goto label_31a50c;
        case 0x31a510u: goto label_31a510;
        case 0x31a514u: goto label_31a514;
        case 0x31a518u: goto label_31a518;
        case 0x31a51cu: goto label_31a51c;
        case 0x31a520u: goto label_31a520;
        case 0x31a524u: goto label_31a524;
        case 0x31a528u: goto label_31a528;
        case 0x31a52cu: goto label_31a52c;
        case 0x31a530u: goto label_31a530;
        case 0x31a534u: goto label_31a534;
        case 0x31a538u: goto label_31a538;
        default: break;
    }

    ctx->pc = 0x31a4f0u;

label_31a4f0:
    // 0x31a4f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x31a4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_31a4f4:
    // 0x31a4f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x31a4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_31a4f8:
    // 0x31a4f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31a4f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31a4fc:
    // 0x31a4fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x31a4fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31a500:
    // 0x31a500: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x31a500u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_31a504:
    // 0x31a504: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_31a508:
    if (ctx->pc == 0x31A508u) {
        ctx->pc = 0x31A508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A504u;
        // 0x31a508: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A50Cu;
        goto label_31a50c;
    }
    ctx->pc = 0x31A504u;
    {
        const bool branch_taken_0x31a504 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31a504) {
            ctx->pc = 0x31A508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A504u;
            // 0x31a508: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A524u;
            goto label_31a524;
        }
    }
    ctx->pc = 0x31A50Cu;
label_31a50c:
    // 0x31a50c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31a50cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31a510:
    // 0x31a510: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x31a510u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31a514:
    // 0x31a514: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31a514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31a518:
    // 0x31a518: 0x60f809  jalr        $v1
label_31a51c:
    if (ctx->pc == 0x31A51Cu) {
        ctx->pc = 0x31A51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A518u;
        // 0x31a51c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A520u;
        goto label_31a520;
    }
    ctx->pc = 0x31A518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31A520u);
        ctx->pc = 0x31A51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A518u;
        // 0x31a51c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A518u, 0x31A520u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31A520u;
label_31a520:
    // 0x31a520: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x31a520u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_31a524:
    // 0x31a524: 0xc0c6900  jal         func_31A400
label_31a528:
    if (ctx->pc == 0x31A528u) {
        ctx->pc = 0x31A528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A524u;
        // 0x31a528: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A52Cu;
        goto label_31a52c;
    }
    ctx->pc = 0x31A524u;
    SET_GPR_U32(ctx, 31, 0x31A52Cu);
    ctx->pc = 0x31A528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A524u;
    // 0x31a528: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A400u, 0x31A524u, 0x31A52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A52Cu;
label_31a52c:
    // 0x31a52c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31a52cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31a530:
    // 0x31a530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31a530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31a534:
    // 0x31a534: 0x3e00008  jr          $ra
label_31a538:
    if (ctx->pc == 0x31A538u) {
        ctx->pc = 0x31A538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A534u;
        // 0x31a538: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A53Cu;
        goto label_fallthrough_0x31a534;
    }
    ctx->pc = 0x31A534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31A538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A534u;
        // 0x31a538: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31a534:
    ctx->pc = 0x31A53Cu;
}
