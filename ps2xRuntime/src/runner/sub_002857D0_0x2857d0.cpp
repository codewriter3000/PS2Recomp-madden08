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

// Function: sub_002857D0
// Address: 0x2857d0 - 0x285878
void sub_002857D0_0x2857d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002857D0_0x2857d0");
#endif

    switch (ctx->pc) {
        case 0x285824u: goto label_285824;
        case 0x285848u: goto label_285848;
        default: break;
    }

    ctx->pc = 0x2857d0u;

    // 0x2857d0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2857d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2857d4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2857d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2857d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2857d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2857dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2857dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2857e0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2857e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2857e4: 0x2c830005  sltiu       $v1, $a0, 0x5
    ctx->pc = 0x2857e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2857e8: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2857E8u;
    {
        const bool branch_taken_0x2857e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2857ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2857E8u;
        // 0x2857ec: 0xa0402d  daddu       $t0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2857e8) {
            ctx->pc = 0x28585Cu;
            goto label_28585c;
        }
    }
    ctx->pc = 0x2857F0u;
    // 0x2857f0: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2857f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2857f4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2857f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2857f8: 0x24424780  addiu       $v0, $v0, 0x4780
    ctx->pc = 0x2857f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18304));
    // 0x2857fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2857fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x285800: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x285800u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x285804: 0x800008  jr          $a0
    ctx->pc = 0x285804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x28580Cu: goto label_28580c;
            case 0x28582Cu: goto label_28582c;
            case 0x285850u: goto label_285850;
            case 0x285864u: goto label_285864;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285804u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x28580Cu;
label_28580c:
    // 0x28580c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x28580cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x285810: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x285810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x285814: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x285814u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x285818: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x285818u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x28581c: 0xc0a1268  jal         func_2849A0
    ctx->pc = 0x28581Cu;
    SET_GPR_U32(ctx, 31, 0x285824u);
    ctx->pc = 0x285820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28581Cu;
    // 0x285820: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2849A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2849A0u, 0x28581Cu, 0x285824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285824u;
label_285824:
    // 0x285824: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x285824u;
    {
        const bool branch_taken_0x285824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285824u;
        // 0x285828: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285824) {
            ctx->pc = 0x285868u;
            goto label_285868;
        }
    }
    ctx->pc = 0x28582Cu;
label_28582c:
    // 0x28582c: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x28582cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x285830: 0x95050004  lhu         $a1, 0x4($t0)
    ctx->pc = 0x285830u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x285834: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x285834u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x285838: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x285838u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x28583c: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x28583cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x285840: 0xc0a1234  jal         func_2848D0
    ctx->pc = 0x285840u;
    SET_GPR_U32(ctx, 31, 0x285848u);
    ctx->pc = 0x285844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285840u;
    // 0x285844: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2848D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2848D0u, 0x285840u, 0x285848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285848u;
label_285848:
    // 0x285848: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x285848u;
    {
        const bool branch_taken_0x285848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28584Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285848u;
        // 0x28584c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285848) {
            ctx->pc = 0x285868u;
            goto label_285868;
        }
    }
    ctx->pc = 0x285850u;
label_285850:
    // 0x285850: 0x8f82f5d8  lw          $v0, -0xA28($gp)
    ctx->pc = 0x285850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964696)));
    // 0x285854: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x285854u;
    {
        const bool branch_taken_0x285854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285854u;
        // 0x285858: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285854) {
            ctx->pc = 0x285864u;
            goto label_285864;
        }
    }
    ctx->pc = 0x28585Cu;
label_28585c:
    // 0x28585c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x28585Cu;
    {
        const bool branch_taken_0x28585c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28585Cu;
        // 0x285860: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28585c) {
            ctx->pc = 0x285868u;
            goto label_285868;
        }
    }
    ctx->pc = 0x285864u;
label_285864:
    // 0x285864: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x285864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_285868:
    // 0x285868: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x285868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28586c: 0x3e00008  jr          $ra
    ctx->pc = 0x28586Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x285870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28586Cu;
        // 0x285870: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28586Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x285874u;
    // 0x285874: 0x0  nop
    ctx->pc = 0x285874u;
    // NOP
}
