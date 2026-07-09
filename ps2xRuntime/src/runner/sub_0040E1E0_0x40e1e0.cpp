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

// Function: sub_0040E1E0
// Address: 0x40e1e0 - 0x40e278
void sub_0040E1E0_0x40e1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040E1E0_0x40e1e0");
#endif

    switch (ctx->pc) {
        case 0x40e1f4u: goto label_40e1f4;
        case 0x40e208u: goto label_40e208;
        case 0x40e210u: goto label_40e210;
        case 0x40e218u: goto label_40e218;
        case 0x40e22cu: goto label_40e22c;
        case 0x40e240u: goto label_40e240;
        case 0x40e250u: goto label_40e250;
        case 0x40e258u: goto label_40e258;
        default: break;
    }

    ctx->pc = 0x40e1e0u;

    // 0x40e1e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x40e1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x40e1e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x40e1e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x40e1e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40e1e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40e1ec: 0xc1038a2  jal         func_40E288
    ctx->pc = 0x40E1ECu;
    SET_GPR_U32(ctx, 31, 0x40E1F4u);
    ctx->pc = 0x40E288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E288u, 0x40E1ECu, 0x40E1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E1F4u;
label_40e1f4:
    // 0x40e1f4: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x40E1F4u;
    {
        const bool branch_taken_0x40e1f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40E1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E1F4u;
        // 0x40e1f8: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e1f4) {
            ctx->pc = 0x40E260u;
            goto label_40e260;
        }
    }
    ctx->pc = 0x40E1FCu;
    // 0x40e1fc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x40e1fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40e200: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x40E200u;
    SET_GPR_U32(ctx, 31, 0x40E208u);
    ctx->pc = 0x40E204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E200u;
    // 0x40e204: 0xa0500118  sb          $s0, 0x118($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 280), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x40E200u, 0x40E208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E208u;
label_40e208:
    // 0x40e208: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x40E208u;
    SET_GPR_U32(ctx, 31, 0x40E210u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x40E208u, 0x40E210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E210u;
label_40e210:
    // 0x40e210: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x40E210u;
    SET_GPR_U32(ctx, 31, 0x40E218u);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x40E210u, 0x40E218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E218u;
label_40e218:
    // 0x40e218: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40e218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40e21c: 0xa0500118  sb          $s0, 0x118($v0)
    ctx->pc = 0x40e21cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 280), (uint8_t)GPR_U32(ctx, 16));
    // 0x40e220: 0x8f8308f0  lw          $v1, 0x8F0($gp)
    ctx->pc = 0x40e220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40e224: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x40E224u;
    SET_GPR_U32(ctx, 31, 0x40E22Cu);
    ctx->pc = 0x40E228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E224u;
    // 0x40e228: 0xa0600030  sb          $zero, 0x30($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 48), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x40E224u, 0x40E22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E22Cu;
label_40e22c:
    // 0x40e22c: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x40e22cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x40e230: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x40E230u;
    {
        const bool branch_taken_0x40e230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x40E234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E230u;
        // 0x40e234: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e230) {
            ctx->pc = 0x40E268u;
            goto label_40e268;
        }
    }
    ctx->pc = 0x40E238u;
    // 0x40e238: 0xc1c5800  jal         func_716000
    ctx->pc = 0x40E238u;
    SET_GPR_U32(ctx, 31, 0x40E240u);
    ctx->pc = 0x40E23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E238u;
    // 0x40e23c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x40E238u, 0x40E240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E240u;
label_40e240:
    // 0x40e240: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x40E240u;
    {
        const bool branch_taken_0x40e240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40E244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E240u;
        // 0x40e244: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e240) {
            ctx->pc = 0x40E268u;
            goto label_40e268;
        }
    }
    ctx->pc = 0x40E248u;
    // 0x40e248: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x40E248u;
    SET_GPR_U32(ctx, 31, 0x40E250u);
    ctx->pc = 0x40E24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E248u;
    // 0x40e24c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x40E248u, 0x40E250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E250u;
label_40e250:
    // 0x40e250: 0xc1f7264  jal         func_7DC990
    ctx->pc = 0x40E250u;
    SET_GPR_U32(ctx, 31, 0x40E258u);
    ctx->pc = 0x40E254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E250u;
    // 0x40e254: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC990u, 0x40E250u, 0x40E258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E258u;
label_40e258:
    // 0x40e258: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x40E258u;
    {
        const bool branch_taken_0x40e258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40E25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E258u;
        // 0x40e25c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e258) {
            ctx->pc = 0x40E268u;
            goto label_40e268;
        }
    }
    ctx->pc = 0x40E260u;
label_40e260:
    // 0x40e260: 0xa0400118  sb          $zero, 0x118($v0)
    ctx->pc = 0x40e260u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 280), (uint8_t)GPR_U32(ctx, 0));
    // 0x40e264: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x40e264u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_40e268:
    // 0x40e268: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40e268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40e26c: 0x3e00008  jr          $ra
    ctx->pc = 0x40E26Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40E270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E26Cu;
        // 0x40e270: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40E26Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40E274u;
    // 0x40e274: 0x0  nop
    ctx->pc = 0x40e274u;
    // NOP
}
