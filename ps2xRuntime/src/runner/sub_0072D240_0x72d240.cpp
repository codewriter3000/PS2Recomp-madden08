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

// Function: sub_0072D240
// Address: 0x72d240 - 0x72d2c8
void sub_0072D240_0x72d240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072D240_0x72d240");
#endif

    switch (ctx->pc) {
        case 0x72d268u: goto label_72d268;
        case 0x72d27cu: goto label_72d27c;
        default: break;
    }

    ctx->pc = 0x72d240u;

    // 0x72d240: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x72d240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x72d244: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x72d244u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x72d248: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x72d248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x72d24c: 0x24a59100  addiu       $a1, $a1, -0x6F00
    ctx->pc = 0x72d24cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938880));
    // 0x72d250: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x72d250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x72d254: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x72d254u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d258: 0x94900b1e  lhu         $s0, 0xB1E($a0)
    ctx->pc = 0x72d258u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2846)));
    // 0x72d25c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x72d25cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d260: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x72D260u;
    SET_GPR_U32(ctx, 31, 0x72D268u);
    ctx->pc = 0x72D264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72D260u;
    // 0x72d264: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x72D260u, 0x72D268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72D268u;
label_72d268:
    // 0x72d268: 0x3c056474  lui         $a1, 0x6474
    ctx->pc = 0x72d268u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25716 << 16));
    // 0x72d26c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x72d26cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d270: 0x34a56173  ori         $a1, $a1, 0x6173
    ctx->pc = 0x72d270u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24947);
    // 0x72d274: 0xc1ca812  jal         func_72A048
    ctx->pc = 0x72D274u;
    SET_GPR_U32(ctx, 31, 0x72D27Cu);
    ctx->pc = 0x72D278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72D274u;
    // 0x72d278: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A048u, 0x72D274u, 0x72D27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72D27Cu;
label_72d27c:
    // 0x72d27c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72D27Cu;
    {
        const bool branch_taken_0x72d27c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D27Cu;
        // 0x72d280: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d27c) {
            ctx->pc = 0x72D29Cu;
            goto label_72d29c;
        }
    }
    ctx->pc = 0x72D284u;
    // 0x72d284: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x72d284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72d288: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x72d288u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x72d28c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x72D28Cu;
    {
        const bool branch_taken_0x72d28c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D28Cu;
        // 0x72d290: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d28c) {
            ctx->pc = 0x72D2B4u;
            goto label_72d2b4;
        }
    }
    ctx->pc = 0x72D294u;
    // 0x72d294: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x72D294u;
    {
        const bool branch_taken_0x72d294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D294u;
        // 0x72d298: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d294) {
            ctx->pc = 0x72D2B4u;
            goto label_72d2b4;
        }
    }
    ctx->pc = 0x72D29Cu;
label_72d29c:
    // 0x72d29c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x72d29cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72d2a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x72d2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x72d2a4: 0x2c44000a  sltiu       $a0, $v0, 0xA
    ctx->pc = 0x72d2a4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x72d2a8: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x72D2A8u;
    {
        const bool branch_taken_0x72d2a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x72d2a8) {
            ctx->pc = 0x72D2ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72D2A8u;
            // 0x72d2ac: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72D2B0u;
            goto label_72d2b0;
        }
    }
    ctx->pc = 0x72D2B0u;
label_72d2b0:
    // 0x72d2b0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x72d2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_72d2b4:
    // 0x72d2b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x72d2b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72d2b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x72d2b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72d2bc: 0x3e00008  jr          $ra
    ctx->pc = 0x72D2BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72D2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D2BCu;
        // 0x72d2c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72D2BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72D2C4u;
    // 0x72d2c4: 0x0  nop
    ctx->pc = 0x72d2c4u;
    // NOP
}
