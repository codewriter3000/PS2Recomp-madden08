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

// Function: sub_00450478
// Address: 0x450478 - 0x4504c8
void sub_00450478_0x450478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00450478_0x450478");
#endif

    switch (ctx->pc) {
        case 0x450498u: goto label_450498;
        case 0x4504b4u: goto label_4504b4;
        default: break;
    }

    ctx->pc = 0x450478u;

    // 0x450478: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x450478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x45047c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x45047cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x450480: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x450480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x450484: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x450484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x450488: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x450488u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45048c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x45048cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x450490: 0xc194906  jal         func_652418
    ctx->pc = 0x450490u;
    SET_GPR_U32(ctx, 31, 0x450498u);
    ctx->pc = 0x450494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450490u;
    // 0x450494: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x450490u, 0x450498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450498u;
label_450498:
    // 0x450498: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x450498u;
    {
        const bool branch_taken_0x450498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45049Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450498u;
        // 0x45049c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x450498) {
            ctx->pc = 0x4504B4u;
            goto label_4504b4;
        }
    }
    ctx->pc = 0x4504A0u;
    // 0x4504a0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4504a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x4504a4: 0x24a51850  addiu       $a1, $a1, 0x1850
    ctx->pc = 0x4504a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6224));
    // 0x4504a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4504a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4504ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4504ACu;
    SET_GPR_U32(ctx, 31, 0x4504B4u);
    ctx->pc = 0x4504B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4504ACu;
    // 0x4504b0: 0x24c70004  addiu       $a3, $a2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4504ACu, 0x4504B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4504B4u;
label_4504b4:
    // 0x4504b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4504b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4504b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4504b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4504bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4504BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4504C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4504BCu;
        // 0x4504c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4504BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4504C4u;
    // 0x4504c4: 0x0  nop
    ctx->pc = 0x4504c4u;
    // NOP
}
