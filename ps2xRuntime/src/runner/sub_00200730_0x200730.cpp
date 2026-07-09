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

// Function: sub_00200730
// Address: 0x200730 - 0x200798
void sub_00200730_0x200730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00200730_0x200730");
#endif

    switch (ctx->pc) {
        case 0x20074cu: goto label_20074c;
        case 0x200754u: goto label_200754;
        case 0x200764u: goto label_200764;
        case 0x200774u: goto label_200774;
        case 0x200784u: goto label_200784;
        default: break;
    }

    ctx->pc = 0x200730u;

    // 0x200730: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x200730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x200734: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x200734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200738: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x200738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x20073c: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x20073cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x200740: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x200740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x200744: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x200744u;
    SET_GPR_U32(ctx, 31, 0x20074Cu);
    ctx->pc = 0x200748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200744u;
    // 0x200748: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x200744u, 0x20074Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20074Cu;
label_20074c:
    // 0x20074c: 0xc07fc6c  jal         func_1FF1B0
    ctx->pc = 0x20074Cu;
    SET_GPR_U32(ctx, 31, 0x200754u);
    ctx->pc = 0x200750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20074Cu;
    // 0x200750: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF1B0u, 0x20074Cu, 0x200754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200754u;
label_200754:
    // 0x200754: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x200754u;
    {
        const bool branch_taken_0x200754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x200754) {
            ctx->pc = 0x200758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200754u;
            // 0x200758: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200788u;
            goto label_200788;
        }
    }
    ctx->pc = 0x20075Cu;
    // 0x20075c: 0xc07fc86  jal         func_1FF218
    ctx->pc = 0x20075Cu;
    SET_GPR_U32(ctx, 31, 0x200764u);
    ctx->pc = 0x200760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20075Cu;
    // 0x200760: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF218u, 0x20075Cu, 0x200764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200764u;
label_200764:
    // 0x200764: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x200764u;
    {
        const bool branch_taken_0x200764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x200764) {
            ctx->pc = 0x200768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200764u;
            // 0x200768: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200788u;
            goto label_200788;
        }
    }
    ctx->pc = 0x20076Cu;
    // 0x20076c: 0xc07fc98  jal         func_1FF260
    ctx->pc = 0x20076Cu;
    SET_GPR_U32(ctx, 31, 0x200774u);
    ctx->pc = 0x200770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20076Cu;
    // 0x200770: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF260u, 0x20076Cu, 0x200774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200774u;
label_200774:
    // 0x200774: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x200774u;
    {
        const bool branch_taken_0x200774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x200774) {
            ctx->pc = 0x200778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200774u;
            // 0x200778: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200788u;
            goto label_200788;
        }
    }
    ctx->pc = 0x20077Cu;
    // 0x20077c: 0xc07fce6  jal         func_1FF398
    ctx->pc = 0x20077Cu;
    SET_GPR_U32(ctx, 31, 0x200784u);
    ctx->pc = 0x200780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20077Cu;
    // 0x200780: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF398u, 0x20077Cu, 0x200784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200784u;
label_200784:
    // 0x200784: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x200784u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_200788:
    // 0x200788: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x200788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20078c: 0x3e00008  jr          $ra
    ctx->pc = 0x20078Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x200790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20078Cu;
        // 0x200790: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20078Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x200794u;
    // 0x200794: 0x0  nop
    ctx->pc = 0x200794u;
    // NOP
}
