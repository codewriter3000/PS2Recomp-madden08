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

// Function: sub_007F51E0
// Address: 0x7f51e0 - 0x7f5258
void sub_007F51E0_0x7f51e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F51E0_0x7f51e0");
#endif

    switch (ctx->pc) {
        case 0x7f5204u: goto label_7f5204;
        case 0x7f5214u: goto label_7f5214;
        case 0x7f5220u: goto label_7f5220;
        case 0x7f5230u: goto label_7f5230;
        case 0x7f5244u: goto label_7f5244;
        default: break;
    }

    ctx->pc = 0x7f51e0u;

    // 0x7f51e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f51e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f51e4: 0x8f822010  lw          $v0, 0x2010($gp)
    ctx->pc = 0x7f51e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8208)));
    // 0x7f51e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f51e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f51ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f51ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f51f0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7F51F0u;
    {
        const bool branch_taken_0x7f51f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F51F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F51F0u;
        // 0x7f51f4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f51f0) {
            ctx->pc = 0x7F523Cu;
            goto label_7f523c;
        }
    }
    ctx->pc = 0x7F51F8u;
    // 0x7f51f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7f51f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f51fc: 0xc1f3650  jal         func_7CD940
    ctx->pc = 0x7F51FCu;
    SET_GPR_U32(ctx, 31, 0x7F5204u);
    ctx->pc = 0x7F5200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F51FCu;
    // 0x7f5200: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD940u, 0x7F51FCu, 0x7F5204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5204u;
label_7f5204:
    // 0x7f5204: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F5204u;
    {
        const bool branch_taken_0x7f5204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F5208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5204u;
        // 0x7f5208: 0x8f842010  lw          $a0, 0x2010($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5204) {
            ctx->pc = 0x7F5218u;
            goto label_7f5218;
        }
    }
    ctx->pc = 0x7F520Cu;
    // 0x7f520c: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x7F520Cu;
    SET_GPR_U32(ctx, 31, 0x7F5214u);
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x7F520Cu, 0x7F5214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5214u;
label_7f5214:
    // 0x7f5214: 0x8f842010  lw          $a0, 0x2010($gp)
    ctx->pc = 0x7f5214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8208)));
label_7f5218:
    // 0x7f5218: 0xc1f3598  jal         func_7CD660
    ctx->pc = 0x7F5218u;
    SET_GPR_U32(ctx, 31, 0x7F5220u);
    ctx->pc = 0x7F521Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5218u;
    // 0x7f521c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD660u, 0x7F5218u, 0x7F5220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5220u;
label_7f5220:
    // 0x7f5220: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F5220u;
    {
        const bool branch_taken_0x7f5220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F5224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5220u;
        // 0x7f5224: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5220) {
            ctx->pc = 0x7F5234u;
            goto label_7f5234;
        }
    }
    ctx->pc = 0x7F5228u;
    // 0x7f5228: 0xc1f35c8  jal         func_7CD720
    ctx->pc = 0x7F5228u;
    SET_GPR_U32(ctx, 31, 0x7F5230u);
    ctx->pc = 0x7F522Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5228u;
    // 0x7f522c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD720u, 0x7F5228u, 0x7F5230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5230u;
label_7f5230:
    // 0x7f5230: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7f5230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7f5234:
    // 0x7f5234: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7F5234u;
    {
        const bool branch_taken_0x7f5234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F5238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5234u;
        // 0x7f5238: 0xaf822014  sw          $v0, 0x2014($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8212), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5234) {
            ctx->pc = 0x7F5244u;
            goto label_7f5244;
        }
    }
    ctx->pc = 0x7F523Cu;
label_7f523c:
    // 0x7f523c: 0xc1f35c8  jal         func_7CD720
    ctx->pc = 0x7F523Cu;
    SET_GPR_U32(ctx, 31, 0x7F5244u);
    ctx->pc = 0x7F5240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F523Cu;
    // 0x7f5240: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD720u, 0x7F523Cu, 0x7F5244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5244u;
label_7f5244:
    // 0x7f5244: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f5244u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f5248: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f5248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f524c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F524Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F5250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F524Cu;
        // 0x7f5250: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F524Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F5254u;
    // 0x7f5254: 0x0  nop
    ctx->pc = 0x7f5254u;
    // NOP
}
