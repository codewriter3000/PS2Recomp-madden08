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

// Function: FUN_00420cb0
// Address: 0x420cb0 - 0x420d28
void FUN_00420cb0_0x420cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00420cb0_0x420cb0");
#endif

    switch (ctx->pc) {
        case 0x420cc0u: goto label_420cc0;
        case 0x420cc8u: goto label_420cc8;
        case 0x420cd4u: goto label_420cd4;
        case 0x420cdcu: goto label_420cdc;
        case 0x420ce4u: goto label_420ce4;
        case 0x420cecu: goto label_420cec;
        case 0x420d04u: goto label_420d04;
        case 0x420d0cu: goto label_420d0c;
        case 0x420d1cu: goto label_420d1c;
        default: break;
    }

    ctx->pc = 0x420cb0u;

    // 0x420cb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x420cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x420cb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x420cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x420cb8: 0xc107efa  jal         func_41FBE8
    ctx->pc = 0x420CB8u;
    SET_GPR_U32(ctx, 31, 0x420CC0u);
    ctx->pc = 0x41FBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41FBE8u, 0x420CB8u, 0x420CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420CC0u;
label_420cc0:
    // 0x420cc0: 0xc10d652  jal         func_435948
    ctx->pc = 0x420CC0u;
    SET_GPR_U32(ctx, 31, 0x420CC8u);
    ctx->pc = 0x420CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420CC0u;
    // 0x420cc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435948u, 0x420CC0u, 0x420CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420CC8u;
label_420cc8:
    // 0x420cc8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x420cc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420ccc: 0xc16320a  jal         func_58C828
    ctx->pc = 0x420CCCu;
    SET_GPR_U32(ctx, 31, 0x420CD4u);
    ctx->pc = 0x420CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420CCCu;
    // 0x420cd0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x420CCCu, 0x420CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420CD4u;
label_420cd4:
    // 0x420cd4: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x420CD4u;
    SET_GPR_U32(ctx, 31, 0x420CDCu);
    ctx->pc = 0x420CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420CD4u;
    // 0x420cd8: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x420CD4u, 0x420CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420CDCu;
label_420cdc:
    // 0x420cdc: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x420CDCu;
    SET_GPR_U32(ctx, 31, 0x420CE4u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x420CDCu, 0x420CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420CE4u;
label_420ce4:
    // 0x420ce4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x420CE4u;
    SET_GPR_U32(ctx, 31, 0x420CECu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x420CE4u, 0x420CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420CECu;
label_420cec:
    // 0x420cec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x420cecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420cf0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x420cf0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420cf4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x420cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420cf8: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x420cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x420cfc: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x420CFCu;
    SET_GPR_U32(ctx, 31, 0x420D04u);
    ctx->pc = 0x420D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420CFCu;
    // 0x420d00: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x420CFCu, 0x420D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420D04u;
label_420d04:
    // 0x420d04: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x420D04u;
    SET_GPR_U32(ctx, 31, 0x420D0Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x420D04u, 0x420D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420D0Cu;
label_420d0c:
    // 0x420d0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x420d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420d10: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x420d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x420d14: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x420D14u;
    SET_GPR_U32(ctx, 31, 0x420D1Cu);
    ctx->pc = 0x420D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420D14u;
    // 0x420d18: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x420D14u, 0x420D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420D1Cu;
label_420d1c:
    // 0x420d1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x420d1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x420d20: 0x3e00008  jr          $ra
    ctx->pc = 0x420D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x420D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420D20u;
        // 0x420d24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x420D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x420D28u;
}
