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

// Function: sub_0058D238
// Address: 0x58d238 - 0x58d2c8
void sub_0058D238_0x58d238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058D238_0x58d238");
#endif

    switch (ctx->pc) {
        case 0x58d260u: goto label_58d260;
        case 0x58d278u: goto label_58d278;
        case 0x58d288u: goto label_58d288;
        case 0x58d2a0u: goto label_58d2a0;
        default: break;
    }

    ctx->pc = 0x58d238u;

    // 0x58d238: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x58d238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x58d23c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x58d23cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x58d240: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x58d240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x58d244: 0x24a589b8  addiu       $a1, $a1, -0x7648
    ctx->pc = 0x58d244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937016));
    // 0x58d248: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x58d248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x58d24c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x58d24cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58d250: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x58d250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x58d254: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x58d254u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58d258: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x58D258u;
    SET_GPR_U32(ctx, 31, 0x58D260u);
    ctx->pc = 0x58D25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D258u;
    // 0x58d25c: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x58D258u, 0x58D260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D260u;
label_58d260:
    // 0x58d260: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x58d260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58d264: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x58d264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x58d268: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x58D268u;
    {
        const bool branch_taken_0x58d268 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x58d268) {
            ctx->pc = 0x58D280u;
            goto label_58d280;
        }
    }
    ctx->pc = 0x58D270u;
    // 0x58d270: 0xc11db18  jal         func_476C60
    ctx->pc = 0x58D270u;
    SET_GPR_U32(ctx, 31, 0x58D278u);
    ctx->pc = 0x58D274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D270u;
    // 0x58d274: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476C60u, 0x58D270u, 0x58D278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D278u;
label_58d278:
    // 0x58d278: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x58D278u;
    {
        const bool branch_taken_0x58d278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58D27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58D278u;
        // 0x58d27c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58d278) {
            ctx->pc = 0x58D2B4u;
            goto label_58d2b4;
        }
    }
    ctx->pc = 0x58D280u;
label_58d280:
    // 0x58d280: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x58D280u;
    SET_GPR_U32(ctx, 31, 0x58D288u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x58D280u, 0x58D288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D288u;
label_58d288:
    // 0x58d288: 0x8c430048  lw          $v1, 0x48($v0)
    ctx->pc = 0x58d288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x58d28c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x58d28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x58d290: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x58D290u;
    {
        const bool branch_taken_0x58d290 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x58D294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58D290u;
        // 0x58d294: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58d290) {
            ctx->pc = 0x58D2B4u;
            goto label_58d2b4;
        }
    }
    ctx->pc = 0x58D298u;
    // 0x58d298: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x58D298u;
    SET_GPR_U32(ctx, 31, 0x58D2A0u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x58D298u, 0x58D2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D2A0u;
label_58d2a0:
    // 0x58d2a0: 0x8c430048  lw          $v1, 0x48($v0)
    ctx->pc = 0x58d2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x58d2a4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x58d2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x58d2a8: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x58D2A8u;
    {
        const bool branch_taken_0x58d2a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x58d2a8) {
            ctx->pc = 0x58D2ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58D2A8u;
            // 0x58d2ac: 0xa3809685  sb          $zero, -0x697B($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294940293), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58D2B8u;
            goto label_58d2b8;
        }
    }
    ctx->pc = 0x58D2B0u;
    // 0x58d2b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x58d2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_58d2b4:
    // 0x58d2b4: 0xa3829685  sb          $v0, -0x697B($gp)
    ctx->pc = 0x58d2b4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940293), (uint8_t)GPR_U32(ctx, 2));
label_58d2b8:
    // 0x58d2b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x58d2b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58d2bc: 0x3e00008  jr          $ra
    ctx->pc = 0x58D2BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58D2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58D2BCu;
        // 0x58d2c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58D2BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58D2C4u;
    // 0x58d2c4: 0x0  nop
    ctx->pc = 0x58d2c4u;
    // NOP
}
