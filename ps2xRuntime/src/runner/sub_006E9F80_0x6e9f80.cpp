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

// Function: sub_006E9F80
// Address: 0x6e9f80 - 0x6ea030
void sub_006E9F80_0x6e9f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E9F80_0x6e9f80");
#endif

    switch (ctx->pc) {
        case 0x6e9f90u: goto label_6e9f90;
        case 0x6e9f98u: goto label_6e9f98;
        case 0x6e9fb8u: goto label_6e9fb8;
        case 0x6e9fd4u: goto label_6e9fd4;
        case 0x6e9fe8u: goto label_6e9fe8;
        case 0x6e9ffcu: goto label_6e9ffc;
        case 0x6ea004u: goto label_6ea004;
        case 0x6ea018u: goto label_6ea018;
        case 0x6ea020u: goto label_6ea020;
        default: break;
    }

    ctx->pc = 0x6e9f80u;

    // 0x6e9f80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e9f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6e9f84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e9f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e9f88: 0xc1c52dc  jal         func_714B70
    ctx->pc = 0x6E9F88u;
    SET_GPR_U32(ctx, 31, 0x6E9F90u);
    ctx->pc = 0x714B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x714B70u, 0x6E9F88u, 0x6E9F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9F90u;
label_6e9f90:
    // 0x6e9f90: 0xc1c6150  jal         func_718540
    ctx->pc = 0x6E9F90u;
    SET_GPR_U32(ctx, 31, 0x6E9F98u);
    ctx->pc = 0x718540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718540u, 0x6E9F90u, 0x6E9F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9F98u;
label_6e9f98:
    // 0x6e9f98: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x6e9f98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x6e9f9c: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x6e9f9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x6e9fa0: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x6E9FA0u;
    {
        const bool branch_taken_0x6e9fa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9FA0u;
        // 0x6e9fa4: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9fa0) {
            ctx->pc = 0x6E9FE0u;
            goto label_6e9fe0;
        }
    }
    ctx->pc = 0x6E9FA8u;
    // 0x6e9fa8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E9FA8u;
    {
        const bool branch_taken_0x6e9fa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9FA8u;
        // 0x6e9fac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9fa8) {
            ctx->pc = 0x6E9FC0u;
            goto label_6e9fc0;
        }
    }
    ctx->pc = 0x6E9FB0u;
    // 0x6e9fb0: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x6E9FB0u;
    SET_GPR_U32(ctx, 31, 0x6E9FB8u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x6E9FB0u, 0x6E9FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9FB8u;
label_6e9fb8:
    // 0x6e9fb8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6E9FB8u;
    {
        const bool branch_taken_0x6e9fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9FB8u;
        // 0x6e9fbc: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9fb8) {
            ctx->pc = 0x6E9FC4u;
            goto label_6e9fc4;
        }
    }
    ctx->pc = 0x6E9FC0u;
label_6e9fc0:
    // 0x6e9fc0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6e9fc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6e9fc4:
    // 0x6e9fc4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6E9FC4u;
    {
        const bool branch_taken_0x6e9fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e9fc4) {
            ctx->pc = 0x6EA018u;
            goto label_6ea018;
        }
    }
    ctx->pc = 0x6E9FCCu;
    // 0x6e9fcc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6E9FCCu;
    SET_GPR_U32(ctx, 31, 0x6E9FD4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6E9FCCu, 0x6E9FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9FD4u;
label_6e9fd4:
    // 0x6e9fd4: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x6e9fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6e9fd8: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x6E9FD8u;
    {
        const bool branch_taken_0x6e9fd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6e9fd8) {
            ctx->pc = 0x6EA018u;
            goto label_6ea018;
        }
    }
    ctx->pc = 0x6E9FE0u;
label_6e9fe0:
    // 0x6e9fe0: 0xc1c5800  jal         func_716000
    ctx->pc = 0x6E9FE0u;
    SET_GPR_U32(ctx, 31, 0x6E9FE8u);
    ctx->pc = 0x6E9FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9FE0u;
    // 0x6e9fe4: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x6E9FE0u, 0x6E9FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9FE8u;
label_6e9fe8:
    // 0x6e9fe8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E9FE8u;
    {
        const bool branch_taken_0x6e9fe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9FE8u;
        // 0x6e9fec: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9fe8) {
            ctx->pc = 0x6E9FFCu;
            goto label_6e9ffc;
        }
    }
    ctx->pc = 0x6E9FF0u;
    // 0x6e9ff0: 0x240500b4  addiu       $a1, $zero, 0xB4
    ctx->pc = 0x6e9ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x6e9ff4: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x6E9FF4u;
    SET_GPR_U32(ctx, 31, 0x6E9FFCu);
    ctx->pc = 0x6E9FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9FF4u;
    // 0x6e9ff8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x6E9FF4u, 0x6E9FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9FFCu;
label_6e9ffc:
    // 0x6e9ffc: 0xc1c5800  jal         func_716000
    ctx->pc = 0x6E9FFCu;
    SET_GPR_U32(ctx, 31, 0x6EA004u);
    ctx->pc = 0x6EA000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9FFCu;
    // 0x6ea000: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x6E9FFCu, 0x6EA004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA004u;
label_6ea004:
    // 0x6ea004: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6EA004u;
    {
        const bool branch_taken_0x6ea004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA004u;
        // 0x6ea008: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea004) {
            ctx->pc = 0x6EA018u;
            goto label_6ea018;
        }
    }
    ctx->pc = 0x6EA00Cu;
    // 0x6ea00c: 0x240500b4  addiu       $a1, $zero, 0xB4
    ctx->pc = 0x6ea00cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x6ea010: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x6EA010u;
    SET_GPR_U32(ctx, 31, 0x6EA018u);
    ctx->pc = 0x6EA014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA010u;
    // 0x6ea014: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x6EA010u, 0x6EA018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA018u;
label_6ea018:
    // 0x6ea018: 0xc1f784a  jal         func_7DE128
    ctx->pc = 0x6EA018u;
    SET_GPR_U32(ctx, 31, 0x6EA020u);
    ctx->pc = 0x7DE128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE128u, 0x6EA018u, 0x6EA020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA020u;
label_6ea020:
    // 0x6ea020: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ea020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ea024: 0x3e00008  jr          $ra
    ctx->pc = 0x6EA024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EA028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA024u;
        // 0x6ea028: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EA024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EA02Cu;
    // 0x6ea02c: 0x0  nop
    ctx->pc = 0x6ea02cu;
    // NOP
}
