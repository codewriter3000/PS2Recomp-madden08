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

// Function: FUN_0042b6b8
// Address: 0x42b6b8 - 0x42b71c
void FUN_0042b6b8_0x42b6b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042b6b8_0x42b6b8");
#endif

    switch (ctx->pc) {
        case 0x42b6ccu: goto label_42b6cc;
        case 0x42b6dcu: goto label_42b6dc;
        case 0x42b6e8u: goto label_42b6e8;
        case 0x42b6f0u: goto label_42b6f0;
        case 0x42b6f8u: goto label_42b6f8;
        case 0x42b700u: goto label_42b700;
        default: break;
    }

    ctx->pc = 0x42b6b8u;

    // 0x42b6b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42b6b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42b6bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x42b6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42b6c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42b6c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42b6c4: 0xc10f620  jal         func_43D880
    ctx->pc = 0x42B6C4u;
    SET_GPR_U32(ctx, 31, 0x42B6CCu);
    ctx->pc = 0x42B6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B6C4u;
    // 0x42b6c8: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D880u, 0x42B6C4u, 0x42B6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B6CCu;
label_42b6cc:
    // 0x42b6cc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x42b6ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x42b6d0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x42b6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x42b6d4: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x42B6D4u;
    SET_GPR_U32(ctx, 31, 0x42B6DCu);
    ctx->pc = 0x42B6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B6D4u;
    // 0x42b6d8: 0x24a5e270  addiu       $a1, $a1, -0x1D90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x42B6D4u, 0x42B6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B6DCu;
label_42b6dc:
    // 0x42b6dc: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x42b6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x42b6e0: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x42B6E0u;
    SET_GPR_U32(ctx, 31, 0x42B6E8u);
    ctx->pc = 0x42B6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B6E0u;
    // 0x42b6e4: 0x24847c00  addiu       $a0, $a0, 0x7C00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x42B6E0u, 0x42B6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B6E8u;
label_42b6e8:
    // 0x42b6e8: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x42B6E8u;
    SET_GPR_U32(ctx, 31, 0x42B6F0u);
    ctx->pc = 0x42B6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B6E8u;
    // 0x42b6ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x42B6E8u, 0x42B6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B6F0u;
label_42b6f0:
    // 0x42b6f0: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x42B6F0u;
    SET_GPR_U32(ctx, 31, 0x42B6F8u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x42B6F0u, 0x42B6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B6F8u;
label_42b6f8:
    // 0x42b6f8: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x42B6F8u;
    SET_GPR_U32(ctx, 31, 0x42B700u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x42B6F8u, 0x42B700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B700u;
label_42b700:
    // 0x42b700: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42b700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42b704: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42b704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42b708: 0x24423bc8  addiu       $v0, $v0, 0x3BC8
    ctx->pc = 0x42b708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15304));
    // 0x42b70c: 0xac4000b0  sw          $zero, 0xB0($v0)
    ctx->pc = 0x42b70cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943C78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943C78u, _value); } while (0);
    // 0x42b710: 0xac4000ac  sw          $zero, 0xAC($v0)
    ctx->pc = 0x42b710u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943C74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943C74u, _value); } while (0);
    // 0x42b714: 0x3e00008  jr          $ra
    ctx->pc = 0x42B714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42B718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B714u;
        // 0x42b718: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42B714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42B71Cu;
}
