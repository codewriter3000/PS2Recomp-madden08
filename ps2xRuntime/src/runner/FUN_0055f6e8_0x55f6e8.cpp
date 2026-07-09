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

// Function: FUN_0055f6e8
// Address: 0x55f6e8 - 0x55f7a8
void FUN_0055f6e8_0x55f6e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055f6e8_0x55f6e8");
#endif

    switch (ctx->pc) {
        case 0x55f75cu: goto label_55f75c;
        case 0x55f784u: goto label_55f784;
        default: break;
    }

    ctx->pc = 0x55f6e8u;

    // 0x55f6e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x55f6e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x55f6ec: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x55f6ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x55f6f0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x55f6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x55f6f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x55f6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55f6f8: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x55F6F8u;
    {
        const bool branch_taken_0x55f6f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x55F6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F6F8u;
        // 0x55f6fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f6f8) {
            ctx->pc = 0x55F738u;
            goto label_55f738;
        }
    }
    ctx->pc = 0x55F700u;
    // 0x55f700: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x55f700u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x55f704: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55F704u;
    {
        const bool branch_taken_0x55f704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55F708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F704u;
        // 0x55f708: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f704) {
            ctx->pc = 0x55F71Cu;
            goto label_55f71c;
        }
    }
    ctx->pc = 0x55F70Cu;
    // 0x55f70c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x55F70Cu;
    {
        const bool branch_taken_0x55f70c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x55F710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F70Cu;
        // 0x55f710: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f70c) {
            ctx->pc = 0x55F72Cu;
            goto label_55f72c;
        }
    }
    ctx->pc = 0x55F714u;
    // 0x55f714: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x55F714u;
    {
        const bool branch_taken_0x55f714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x55f714) {
            ctx->pc = 0x55F754u;
            goto label_55f754;
        }
    }
    ctx->pc = 0x55F71Cu;
label_55f71c:
    // 0x55f71c: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x55F71Cu;
    {
        const bool branch_taken_0x55f71c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x55F720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F71Cu;
        // 0x55f720: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f71c) {
            ctx->pc = 0x55F744u;
            goto label_55f744;
        }
    }
    ctx->pc = 0x55F724u;
    // 0x55f724: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x55F724u;
    {
        const bool branch_taken_0x55f724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x55f724) {
            ctx->pc = 0x55F754u;
            goto label_55f754;
        }
    }
    ctx->pc = 0x55F72Cu;
label_55f72c:
    // 0x55f72c: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55f72cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55f730: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x55F730u;
    {
        const bool branch_taken_0x55f730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55F734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F730u;
        // 0x55f734: 0x24020078  addiu       $v0, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f730) {
            ctx->pc = 0x55F74Cu;
            goto label_55f74c;
        }
    }
    ctx->pc = 0x55F738u;
label_55f738:
    // 0x55f738: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55f738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55f73c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x55F73Cu;
    {
        const bool branch_taken_0x55f73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55F740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F73Cu;
        // 0x55f740: 0x24020258  addiu       $v0, $zero, 0x258 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f73c) {
            ctx->pc = 0x55F74Cu;
            goto label_55f74c;
        }
    }
    ctx->pc = 0x55F744u;
label_55f744:
    // 0x55f744: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55f744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55f748: 0x240200f0  addiu       $v0, $zero, 0xF0
    ctx->pc = 0x55f748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
label_55f74c:
    // 0x55f74c: 0xac620034  sw          $v0, 0x34($v1)
    ctx->pc = 0x55f74cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 2));
    // 0x55f750: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x55f750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_55f754:
    // 0x55f754: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x55F754u;
    SET_GPR_U32(ctx, 31, 0x55F75Cu);
    ctx->pc = 0x55F758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F754u;
    // 0x55f758: 0x2410003c  addiu       $s0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x55F754u, 0x55F75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F75Cu;
label_55f75c:
    // 0x55f75c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x55f75cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x55f760: 0x8f868ffc  lw          $a2, -0x7004($gp)
    ctx->pc = 0x55f760u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55f764: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x55f764u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x55f768: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x55f768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f76c: 0x701818  mult        $v1, $v1, $s0
    ctx->pc = 0x55f76cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x55f770: 0x8cc20034  lw          $v0, 0x34($a2)
    ctx->pc = 0x55f770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
    // 0x55f774: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x55f774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x55f778: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x55f778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x55f77c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x55F77Cu;
    SET_GPR_U32(ctx, 31, 0x55F784u);
    ctx->pc = 0x55F780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F77Cu;
    // 0x55f780: 0xacc20034  sw          $v0, 0x34($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x55F77Cu, 0x55F784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F784u;
label_55f784:
    // 0x55f784: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x55f784u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x55f788: 0x8f848ffc  lw          $a0, -0x7004($gp)
    ctx->pc = 0x55f788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55f78c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x55f78cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55f790: 0x8c830034  lw          $v1, 0x34($a0)
    ctx->pc = 0x55f790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x55f794: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55f794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55f798: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x55f798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x55f79c: 0xac830034  sw          $v1, 0x34($a0)
    ctx->pc = 0x55f79cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 3));
    // 0x55f7a0: 0x3e00008  jr          $ra
    ctx->pc = 0x55F7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55F7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F7A0u;
        // 0x55f7a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55F7A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55F7A8u;
}
