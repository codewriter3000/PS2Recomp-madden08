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

// Function: FUN_00354670
// Address: 0x354670 - 0x3546cc
void FUN_00354670_0x354670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00354670_0x354670");
#endif

    switch (ctx->pc) {
        case 0x354670u: goto label_354670;
        case 0x354674u: goto label_354674;
        case 0x354678u: goto label_354678;
        case 0x35467cu: goto label_35467c;
        case 0x354680u: goto label_354680;
        case 0x354684u: goto label_354684;
        case 0x354688u: goto label_354688;
        case 0x35468cu: goto label_35468c;
        case 0x354690u: goto label_354690;
        case 0x354694u: goto label_354694;
        case 0x354698u: goto label_354698;
        case 0x35469cu: goto label_35469c;
        case 0x3546a0u: goto label_3546a0;
        case 0x3546a4u: goto label_3546a4;
        case 0x3546a8u: goto label_3546a8;
        case 0x3546acu: goto label_3546ac;
        case 0x3546b0u: goto label_3546b0;
        case 0x3546b4u: goto label_3546b4;
        case 0x3546b8u: goto label_3546b8;
        case 0x3546bcu: goto label_3546bc;
        case 0x3546c0u: goto label_3546c0;
        case 0x3546c4u: goto label_3546c4;
        case 0x3546c8u: goto label_3546c8;
        default: break;
    }

    ctx->pc = 0x354670u;

label_354670:
    // 0x354670: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x354670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_354674:
    // 0x354674: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x354674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_354678:
    // 0x354678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x354678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35467c:
    // 0x35467c: 0xc115ad6  jal         func_456B58
label_354680:
    if (ctx->pc == 0x354680u) {
        ctx->pc = 0x354680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35467Cu;
        // 0x354680: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354684u;
        goto label_354684;
    }
    ctx->pc = 0x35467Cu;
    SET_GPR_U32(ctx, 31, 0x354684u);
    ctx->pc = 0x354680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35467Cu;
    // 0x354680: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x35467Cu, 0x354684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354684u;
label_354684:
    // 0x354684: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x354684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_354688:
    // 0x354688: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x354688u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_35468c:
    // 0x35468c: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x35468cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_354690:
    // 0x354690: 0xa0f809  jalr        $a1
label_354694:
    if (ctx->pc == 0x354694u) {
        ctx->pc = 0x354694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354690u;
        // 0x354694: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354698u;
        goto label_354698;
    }
    ctx->pc = 0x354690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x354698u);
        ctx->pc = 0x354694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354690u;
        // 0x354694: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354690u, 0x354698u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354698u;
label_354698:
    // 0x354698: 0x8e080018  lw          $t0, 0x18($s0)
    ctx->pc = 0x354698u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_35469c:
    // 0x35469c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x35469cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3546a0:
    // 0x3546a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3546a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3546a4:
    // 0x3546a4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3546a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3546a8:
    // 0x3546a8: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x3546a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_3546ac:
    // 0x3546ac: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3546acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3546b0:
    // 0x3546b0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3546b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3546b4:
    // 0x3546b4: 0x60f809  jalr        $v1
label_3546b8:
    if (ctx->pc == 0x3546B8u) {
        ctx->pc = 0x3546B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3546B4u;
        // 0x3546b8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3546BCu;
        goto label_3546bc;
    }
    ctx->pc = 0x3546B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3546BCu);
        ctx->pc = 0x3546B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3546B4u;
        // 0x3546b8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3546B4u, 0x3546BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3546BCu;
label_3546bc:
    // 0x3546bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3546bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3546c0:
    // 0x3546c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3546c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3546c4:
    // 0x3546c4: 0x3e00008  jr          $ra
label_3546c8:
    if (ctx->pc == 0x3546C8u) {
        ctx->pc = 0x3546C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3546C4u;
        // 0x3546c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3546CCu;
        goto label_fallthrough_0x3546c4;
    }
    ctx->pc = 0x3546C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3546C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3546C4u;
        // 0x3546c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3546C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3546c4:
    ctx->pc = 0x3546CCu;
}
