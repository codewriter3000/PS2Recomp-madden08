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

// Function: sub_00549230
// Address: 0x549230 - 0x549288
void sub_00549230_0x549230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00549230_0x549230");
#endif

    switch (ctx->pc) {
        case 0x549248u: goto label_549248;
        case 0x54926cu: goto label_54926c;
        case 0x549274u: goto label_549274;
        default: break;
    }

    ctx->pc = 0x549230u;

    // 0x549230: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x549230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x549234: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x549234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x549238: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x549238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54923c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x54923cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549240: 0xc1523da  jal         func_548F68
    ctx->pc = 0x549240u;
    SET_GPR_U32(ctx, 31, 0x549248u);
    ctx->pc = 0x549244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549240u;
    // 0x549244: 0x96040b1e  lhu         $a0, 0xB1E($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2846)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x548F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548F68u, 0x549240u, 0x549248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549248u;
label_549248:
    // 0x549248: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x549248u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54924c: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x54924Cu;
    {
        const bool branch_taken_0x54924c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x549250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54924Cu;
        // 0x549250: 0xae050c28  sw          $a1, 0xC28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3112), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54924c) {
            ctx->pc = 0x549264u;
            goto label_549264;
        }
    }
    ctx->pc = 0x549254u;
    // 0x549254: 0x92020b4b  lbu         $v0, 0xB4B($s0)
    ctx->pc = 0x549254u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2891)));
    // 0x549258: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x549258u;
    {
        const bool branch_taken_0x549258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54925Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549258u;
        // 0x54925c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549258) {
            ctx->pc = 0x549264u;
            goto label_549264;
        }
    }
    ctx->pc = 0x549260u;
    // 0x549260: 0xa0a20004  sb          $v0, 0x4($a1)
    ctx->pc = 0x549260u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4), (uint8_t)GPR_U32(ctx, 2));
label_549264:
    // 0x549264: 0xc1dbe06  jal         func_76F818
    ctx->pc = 0x549264u;
    SET_GPR_U32(ctx, 31, 0x54926Cu);
    ctx->pc = 0x549268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549264u;
    // 0x549268: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76F818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76F818u, 0x549264u, 0x54926Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54926Cu;
label_54926c:
    // 0x54926c: 0xc152282  jal         func_548A08
    ctx->pc = 0x54926Cu;
    SET_GPR_U32(ctx, 31, 0x549274u);
    ctx->pc = 0x549270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54926Cu;
    // 0x549270: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x548A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548A08u, 0x54926Cu, 0x549274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549274u;
label_549274:
    // 0x549274: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x549274u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x549278: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x549278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54927c: 0x3e00008  jr          $ra
    ctx->pc = 0x54927Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x549280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54927Cu;
        // 0x549280: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54927Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x549284u;
    // 0x549284: 0x0  nop
    ctx->pc = 0x549284u;
    // NOP
}
