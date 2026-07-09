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

// Function: sub_0068F6C8
// Address: 0x68f6c8 - 0x68f750
void sub_0068F6C8_0x68f6c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068F6C8_0x68f6c8");
#endif

    switch (ctx->pc) {
        case 0x68f700u: goto label_68f700;
        case 0x68f710u: goto label_68f710;
        case 0x68f720u: goto label_68f720;
        case 0x68f730u: goto label_68f730;
        default: break;
    }

    ctx->pc = 0x68f6c8u;

    // 0x68f6c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x68f6c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68f6cc: 0x8f83af10  lw          $v1, -0x50F0($gp)
    ctx->pc = 0x68f6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946576)));
    // 0x68f6d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x68f6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x68f6d4: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x68f6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x68f6d8: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x68F6D8u;
    {
        const bool branch_taken_0x68f6d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x68F6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F6D8u;
        // 0x68f6dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f6d8) {
            ctx->pc = 0x68F73Cu;
            goto label_68f73c;
        }
    }
    ctx->pc = 0x68F6E0u;
    // 0x68f6e0: 0x9382af18  lbu         $v0, -0x50E8($gp)
    ctx->pc = 0x68f6e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294946584)));
    // 0x68f6e4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x68F6E4u;
    {
        const bool branch_taken_0x68f6e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68F6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F6E4u;
        // 0x68f6e8: 0x8f83af0c  lw          $v1, -0x50F4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f6e4) {
            ctx->pc = 0x68F6F8u;
            goto label_68f6f8;
        }
    }
    ctx->pc = 0x68F6ECu;
    // 0x68f6ec: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x68f6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x68f6f0: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x68F6F0u;
    {
        const bool branch_taken_0x68f6f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x68F6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F6F0u;
        // 0x68f6f4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f6f0) {
            ctx->pc = 0x68F740u;
            goto label_68f740;
        }
    }
    ctx->pc = 0x68F6F8u;
label_68f6f8:
    // 0x68f6f8: 0xc1a3bd6  jal         func_68EF58
    ctx->pc = 0x68F6F8u;
    SET_GPR_U32(ctx, 31, 0x68F700u);
    ctx->pc = 0x68F6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F6F8u;
    // 0x68f6fc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68EF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68EF58u, 0x68F6F8u, 0x68F700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F700u;
label_68f700:
    // 0x68f700: 0x1050000b  beq         $v0, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x68F700u;
    {
        const bool branch_taken_0x68f700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x68F704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F700u;
        // 0x68f704: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f700) {
            ctx->pc = 0x68F730u;
            goto label_68f730;
        }
    }
    ctx->pc = 0x68F708u;
    // 0x68f708: 0xc1a3bec  jal         func_68EFB0
    ctx->pc = 0x68F708u;
    SET_GPR_U32(ctx, 31, 0x68F710u);
    ctx->pc = 0x68EFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68EFB0u, 0x68F708u, 0x68F710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F710u;
label_68f710:
    // 0x68f710: 0x10500007  beq         $v0, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x68F710u;
    {
        const bool branch_taken_0x68f710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x68F714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F710u;
        // 0x68f714: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f710) {
            ctx->pc = 0x68F730u;
            goto label_68f730;
        }
    }
    ctx->pc = 0x68F718u;
    // 0x68f718: 0xc1a3c10  jal         func_68F040
    ctx->pc = 0x68F718u;
    SET_GPR_U32(ctx, 31, 0x68F720u);
    ctx->pc = 0x68F040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68F040u, 0x68F718u, 0x68F720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F720u;
label_68f720:
    // 0x68f720: 0x10500003  beq         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x68F720u;
    {
        const bool branch_taken_0x68f720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x68F724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F720u;
        // 0x68f724: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f720) {
            ctx->pc = 0x68F730u;
            goto label_68f730;
        }
    }
    ctx->pc = 0x68F728u;
    // 0x68f728: 0xc1a3c66  jal         func_68F198
    ctx->pc = 0x68F728u;
    SET_GPR_U32(ctx, 31, 0x68F730u);
    ctx->pc = 0x68F198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68F198u, 0x68F728u, 0x68F730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F730u;
label_68f730:
    // 0x68f730: 0xaf82af0c  sw          $v0, -0x50F4($gp)
    ctx->pc = 0x68f730u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946572), GPR_U32(ctx, 2));
    // 0x68f734: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68f734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68f738: 0xa382af18  sb          $v0, -0x50E8($gp)
    ctx->pc = 0x68f738u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946584), (uint8_t)GPR_U32(ctx, 2));
label_68f73c:
    // 0x68f73c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x68f73cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_68f740:
    // 0x68f740: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68f740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68f744: 0x3e00008  jr          $ra
    ctx->pc = 0x68F744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68F748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F744u;
        // 0x68f748: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68F744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68F74Cu;
    // 0x68f74c: 0x0  nop
    ctx->pc = 0x68f74cu;
    // NOP
}
