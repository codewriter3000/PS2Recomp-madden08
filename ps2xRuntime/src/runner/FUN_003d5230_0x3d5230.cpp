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

// Function: FUN_003d5230
// Address: 0x3d5230 - 0x3d5294
void FUN_003d5230_0x3d5230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d5230_0x3d5230");
#endif

    switch (ctx->pc) {
        case 0x3d5268u: goto label_3d5268;
        case 0x3d5278u: goto label_3d5278;
        default: break;
    }

    ctx->pc = 0x3d5230u;

    // 0x3d5230: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3d5230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3d5234: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3d5234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3d5238: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d5238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d523c: 0x14a0000c  bnez        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x3D523Cu;
    {
        const bool branch_taken_0x3d523c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D5240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D523Cu;
        // 0x3d5240: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d523c) {
            ctx->pc = 0x3D5270u;
            goto label_3d5270;
        }
    }
    ctx->pc = 0x3D5244u;
    // 0x3d5244: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x3d5244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x3d5248: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x3d5248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3d524c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3d524cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3d5250: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D5250u;
    {
        const bool branch_taken_0x3d5250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3D5254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5250u;
        // 0x3d5254: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5250) {
            ctx->pc = 0x3D5260u;
            goto label_3d5260;
        }
    }
    ctx->pc = 0x3D5258u;
    // 0x3d5258: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3D5258u;
    {
        const bool branch_taken_0x3d5258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D525Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5258u;
        // 0x3d525c: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5258) {
            ctx->pc = 0x3D5284u;
            goto label_3d5284;
        }
    }
    ctx->pc = 0x3D5260u;
label_3d5260:
    // 0x3d5260: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x3D5260u;
    SET_GPR_U32(ctx, 31, 0x3D5268u);
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3D5260u, 0x3D5268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5268u;
label_3d5268:
    // 0x3d5268: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3D5268u;
    {
        const bool branch_taken_0x3d5268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D526Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5268u;
        // 0x3d526c: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5268) {
            ctx->pc = 0x3D5284u;
            goto label_3d5284;
        }
    }
    ctx->pc = 0x3D5270u;
label_3d5270:
    // 0x3d5270: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x3D5270u;
    SET_GPR_U32(ctx, 31, 0x3D5278u);
    ctx->pc = 0x3D5274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5270u;
    // 0x3d5274: 0xae050028  sw          $a1, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3D5270u, 0x3D5278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5278u;
label_3d5278:
    // 0x3d5278: 0x24427530  addiu       $v0, $v0, 0x7530
    ctx->pc = 0x3d5278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30000));
    // 0x3d527c: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x3d527cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x3d5280: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x3d5280u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_3d5284:
    // 0x3d5284: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3d5284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d5288: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d5288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d528c: 0x3e00008  jr          $ra
    ctx->pc = 0x3D528Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D5290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D528Cu;
        // 0x3d5290: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D528Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D5294u;
}
