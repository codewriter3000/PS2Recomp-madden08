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

// Function: sub_00239290
// Address: 0x239290 - 0x239328
void sub_00239290_0x239290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239290_0x239290");
#endif

    switch (ctx->pc) {
        case 0x2392d8u: goto label_2392d8;
        case 0x2392e0u: goto label_2392e0;
        case 0x2392e8u: goto label_2392e8;
        case 0x2392f0u: goto label_2392f0;
        case 0x239300u: goto label_239300;
        case 0x239308u: goto label_239308;
        case 0x239318u: goto label_239318;
        default: break;
    }

    ctx->pc = 0x239290u;

    // 0x239290: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x239290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x239294: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x239294u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x239298: 0x90842e84  lbu         $a0, 0x2E84($a0)
    ctx->pc = 0x239298u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x912E84u));
    // 0x23929c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23929cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2392a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2392a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2392a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2392a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2392a8: 0x2c830007  sltiu       $v1, $a0, 0x7
    ctx->pc = 0x2392a8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x2392ac: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x2392ACu;
    {
        const bool branch_taken_0x2392ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2392B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2392ACu;
        // 0x2392b0: 0xaf82de18  sw          $v0, -0x21E8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294958616), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2392ac) {
            ctx->pc = 0x239318u;
            goto label_239318;
        }
    }
    ctx->pc = 0x2392B4u;
    // 0x2392b4: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2392b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2392b8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2392b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2392bc: 0x2442a090  addiu       $v0, $v0, -0x5F70
    ctx->pc = 0x2392bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942864));
    // 0x2392c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2392c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2392c4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2392c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2392c8: 0x800008  jr          $a0
    ctx->pc = 0x2392C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2392D0u: goto label_2392d0;
            case 0x239310u: goto label_239310;
            case 0x239318u: goto label_239318;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2392C8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2392D0u;
label_2392d0:
    // 0x2392d0: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x2392D0u;
    SET_GPR_U32(ctx, 31, 0x2392D8u);
    ctx->pc = 0x2392D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2392D0u;
    // 0x2392d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x2392D0u, 0x2392D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2392D8u;
label_2392d8:
    // 0x2392d8: 0xc1ba590  jal         func_6E9640
    ctx->pc = 0x2392D8u;
    SET_GPR_U32(ctx, 31, 0x2392E0u);
    ctx->pc = 0x6E9640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9640u, 0x2392D8u, 0x2392E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2392E0u;
label_2392e0:
    // 0x2392e0: 0xc1ba590  jal         func_6E9640
    ctx->pc = 0x2392E0u;
    SET_GPR_U32(ctx, 31, 0x2392E8u);
    ctx->pc = 0x6E9640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9640u, 0x2392E0u, 0x2392E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2392E8u;
label_2392e8:
    // 0x2392e8: 0xc09a902  jal         func_26A408
    ctx->pc = 0x2392E8u;
    SET_GPR_U32(ctx, 31, 0x2392F0u);
    ctx->pc = 0x26A408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A408u, 0x2392E8u, 0x2392F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2392F0u;
label_2392f0:
    // 0x2392f0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x2392f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2392f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2392f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2392f8: 0xc1c2194  jal         func_708650
    ctx->pc = 0x2392F8u;
    SET_GPR_U32(ctx, 31, 0x239300u);
    ctx->pc = 0x2392FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2392F8u;
    // 0x2392fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708650u, 0x2392F8u, 0x239300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239300u;
label_239300:
    // 0x239300: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x239300u;
    SET_GPR_U32(ctx, 31, 0x239308u);
    ctx->pc = 0x239304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239300u;
    // 0x239304: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x239300u, 0x239308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239308u;
label_239308:
    // 0x239308: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x239308u;
    {
        const bool branch_taken_0x239308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23930Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239308u;
        // 0x23930c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239308) {
            ctx->pc = 0x23931Cu;
            goto label_23931c;
        }
    }
    ctx->pc = 0x239310u;
label_239310:
    // 0x239310: 0xc18ce54  jal         func_633950
    ctx->pc = 0x239310u;
    SET_GPR_U32(ctx, 31, 0x239318u);
    ctx->pc = 0x239314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239310u;
    // 0x239314: 0x2404001d  addiu       $a0, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x239310u, 0x239318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239318u;
label_239318:
    // 0x239318: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x239318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23931c:
    // 0x23931c: 0x3e00008  jr          $ra
    ctx->pc = 0x23931Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23931Cu;
        // 0x239320: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23931Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239324u;
    // 0x239324: 0x0  nop
    ctx->pc = 0x239324u;
    // NOP
}
