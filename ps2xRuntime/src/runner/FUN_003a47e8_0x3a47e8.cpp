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

// Function: FUN_003a47e8
// Address: 0x3a47e8 - 0x3a4844
void FUN_003a47e8_0x3a47e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a47e8_0x3a47e8");
#endif

    switch (ctx->pc) {
        case 0x3a47e8u: goto label_3a47e8;
        case 0x3a47ecu: goto label_3a47ec;
        case 0x3a47f0u: goto label_3a47f0;
        case 0x3a47f4u: goto label_3a47f4;
        case 0x3a47f8u: goto label_3a47f8;
        case 0x3a47fcu: goto label_3a47fc;
        case 0x3a4800u: goto label_3a4800;
        case 0x3a4804u: goto label_3a4804;
        case 0x3a4808u: goto label_3a4808;
        case 0x3a480cu: goto label_3a480c;
        case 0x3a4810u: goto label_3a4810;
        case 0x3a4814u: goto label_3a4814;
        case 0x3a4818u: goto label_3a4818;
        case 0x3a481cu: goto label_3a481c;
        case 0x3a4820u: goto label_3a4820;
        case 0x3a4824u: goto label_3a4824;
        case 0x3a4828u: goto label_3a4828;
        case 0x3a482cu: goto label_3a482c;
        case 0x3a4830u: goto label_3a4830;
        case 0x3a4834u: goto label_3a4834;
        case 0x3a4838u: goto label_3a4838;
        case 0x3a483cu: goto label_3a483c;
        case 0x3a4840u: goto label_3a4840;
        default: break;
    }

    ctx->pc = 0x3a47e8u;

label_3a47e8:
    // 0x3a47e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a47e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a47ec:
    // 0x3a47ec: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a47ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a47f0:
    // 0x3a47f0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_3a47f4:
    if (ctx->pc == 0x3A47F4u) {
        ctx->pc = 0x3A47F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A47F0u;
        // 0x3a47f4: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A47F8u;
        goto label_3a47f8;
    }
    ctx->pc = 0x3A47F0u;
    {
        const bool branch_taken_0x3a47f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A47F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A47F0u;
        // 0x3a47f4: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a47f0) {
            ctx->pc = 0x3A4830u;
            goto label_3a4830;
        }
    }
    ctx->pc = 0x3A47F8u;
label_3a47f8:
    // 0x3a47f8: 0x8f824130  lw          $v0, 0x4130($gp)
    ctx->pc = 0x3a47f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16688)));
label_3a47fc:
    // 0x3a47fc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a47fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a4800:
    // 0x3a4800: 0x8c660028  lw          $a2, 0x28($v1)
    ctx->pc = 0x3a4800u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_3a4804:
    // 0x3a4804: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x3a4804u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a4808:
    // 0x3a4808: 0x84a40010  lh          $a0, 0x10($a1)
    ctx->pc = 0x3a4808u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
label_3a480c:
    // 0x3a480c: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x3a480cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_3a4810:
    // 0x3a4810: 0x40f809  jalr        $v0
label_3a4814:
    if (ctx->pc == 0x3A4814u) {
        ctx->pc = 0x3A4814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4810u;
        // 0x3a4814: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4818u;
        goto label_3a4818;
    }
    ctx->pc = 0x3A4810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A4818u);
        ctx->pc = 0x3A4814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4810u;
        // 0x3a4814: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4810u, 0x3A4818u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A4818u;
label_3a4818:
    // 0x3a4818: 0xc0e9520  jal         func_3A5480
label_3a481c:
    if (ctx->pc == 0x3A481Cu) {
        ctx->pc = 0x3A481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4818u;
        // 0x3a481c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4820u;
        goto label_3a4820;
    }
    ctx->pc = 0x3A4818u;
    SET_GPR_U32(ctx, 31, 0x3A4820u);
    ctx->pc = 0x3A481Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4818u;
    // 0x3a481c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A4818u, 0x3A4820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4820u;
label_3a4820:
    // 0x3a4820: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a4820u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a4824:
    // 0x3a4824: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x3a4824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_3a4828:
    // 0x3a4828: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a482c:
    if (ctx->pc == 0x3A482Cu) {
        ctx->pc = 0x3A482Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4828u;
        // 0x3a482c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4830u;
        goto label_3a4830;
    }
    ctx->pc = 0x3A4828u;
    {
        const bool branch_taken_0x3a4828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A482Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4828u;
        // 0x3a482c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4828) {
            ctx->pc = 0x3A4838u;
            goto label_3a4838;
        }
    }
    ctx->pc = 0x3A4830u;
label_3a4830:
    // 0x3a4830: 0xc0e94f0  jal         func_3A53C0
label_3a4834:
    if (ctx->pc == 0x3A4834u) {
        ctx->pc = 0x3A4838u;
        goto label_3a4838;
    }
    ctx->pc = 0x3A4830u;
    SET_GPR_U32(ctx, 31, 0x3A4838u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4830u, 0x3A4838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4838u;
label_3a4838:
    // 0x3a4838: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3a4838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3a483c:
    // 0x3a483c: 0x3e00008  jr          $ra
label_3a4840:
    if (ctx->pc == 0x3A4840u) {
        ctx->pc = 0x3A4840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A483Cu;
        // 0x3a4840: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4844u;
        goto label_fallthrough_0x3a483c;
    }
    ctx->pc = 0x3A483Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A483Cu;
        // 0x3a4840: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A483Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a483c:
    ctx->pc = 0x3A4844u;
}
