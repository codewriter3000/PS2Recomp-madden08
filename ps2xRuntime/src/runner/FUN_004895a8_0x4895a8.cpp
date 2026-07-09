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

// Function: FUN_004895a8
// Address: 0x4895a8 - 0x489618
void FUN_004895a8_0x4895a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004895a8_0x4895a8");
#endif

    switch (ctx->pc) {
        case 0x4895bcu: goto label_4895bc;
        case 0x4895c8u: goto label_4895c8;
        case 0x4895d0u: goto label_4895d0;
        case 0x4895d8u: goto label_4895d8;
        case 0x4895e4u: goto label_4895e4;
        case 0x4895ecu: goto label_4895ec;
        case 0x4895f8u: goto label_4895f8;
        case 0x489600u: goto label_489600;
        case 0x489608u: goto label_489608;
        default: break;
    }

    ctx->pc = 0x4895a8u;

    // 0x4895a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4895a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4895ac: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4895acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4895b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4895b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4895b4: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x4895B4u;
    SET_GPR_U32(ctx, 31, 0x4895BCu);
    ctx->pc = 0x4895B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4895B4u;
    // 0x4895b8: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x4895B4u, 0x4895BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4895BCu;
label_4895bc:
    // 0x4895bc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4895bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4895c0: 0xc162778  jal         func_589DE0
    ctx->pc = 0x4895C0u;
    SET_GPR_U32(ctx, 31, 0x4895C8u);
    ctx->pc = 0x4895C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4895C0u;
    // 0x4895c4: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589DE0u, 0x4895C0u, 0x4895C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4895C8u;
label_4895c8:
    // 0x4895c8: 0xc14f956  jal         func_53E558
    ctx->pc = 0x4895C8u;
    SET_GPR_U32(ctx, 31, 0x4895D0u);
    ctx->pc = 0x4895CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4895C8u;
    // 0x4895cc: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53E558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53E558u, 0x4895C8u, 0x4895D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4895D0u;
label_4895d0:
    // 0x4895d0: 0xc152460  jal         func_549180
    ctx->pc = 0x4895D0u;
    SET_GPR_U32(ctx, 31, 0x4895D8u);
    ctx->pc = 0x549180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549180u, 0x4895D0u, 0x4895D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4895D8u;
label_4895d8:
    // 0x4895d8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4895d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4895dc: 0xc11ae80  jal         func_46BA00
    ctx->pc = 0x4895DCu;
    SET_GPR_U32(ctx, 31, 0x4895E4u);
    ctx->pc = 0x4895E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4895DCu;
    // 0x4895e0: 0x24843560  addiu       $a0, $a0, 0x3560 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BA00u, 0x4895DCu, 0x4895E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4895E4u;
label_4895e4:
    // 0x4895e4: 0xc1dbbac  jal         func_76EEB0
    ctx->pc = 0x4895E4u;
    SET_GPR_U32(ctx, 31, 0x4895ECu);
    ctx->pc = 0x4895E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4895E4u;
    // 0x4895e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76EEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76EEB0u, 0x4895E4u, 0x4895ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4895ECu;
label_4895ec:
    // 0x4895ec: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x4895ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x4895f0: 0xc1c26f6  jal         func_709BD8
    ctx->pc = 0x4895F0u;
    SET_GPR_U32(ctx, 31, 0x4895F8u);
    ctx->pc = 0x4895F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4895F0u;
    // 0x4895f4: 0x24848530  addiu       $a0, $a0, -0x7AD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709BD8u, 0x4895F0u, 0x4895F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4895F8u;
label_4895f8:
    // 0x4895f8: 0xc162b88  jal         func_58AE20
    ctx->pc = 0x4895F8u;
    SET_GPR_U32(ctx, 31, 0x489600u);
    ctx->pc = 0x4895FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4895F8u;
    // 0x4895fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AE20u, 0x4895F8u, 0x489600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489600u;
label_489600:
    // 0x489600: 0xc1629c6  jal         func_58A718
    ctx->pc = 0x489600u;
    SET_GPR_U32(ctx, 31, 0x489608u);
    ctx->pc = 0x58A718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A718u, 0x489600u, 0x489608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489608u;
label_489608:
    // 0x489608: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48960c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48960cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489610: 0x3e00008  jr          $ra
    ctx->pc = 0x489610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489610u;
        // 0x489614: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489618u;
}
