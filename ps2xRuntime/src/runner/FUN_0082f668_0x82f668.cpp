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

// Function: FUN_0082f668
// Address: 0x82f668 - 0x82f6f4
void FUN_0082f668_0x82f668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0082f668_0x82f668");
#endif

    switch (ctx->pc) {
        case 0x82f680u: goto label_82f680;
        case 0x82f68cu: goto label_82f68c;
        case 0x82f69cu: goto label_82f69c;
        case 0x82f6a8u: goto label_82f6a8;
        case 0x82f6b4u: goto label_82f6b4;
        case 0x82f6c4u: goto label_82f6c4;
        case 0x82f6d4u: goto label_82f6d4;
        case 0x82f6e0u: goto label_82f6e0;
        default: break;
    }

    ctx->pc = 0x82f668u;

    // 0x82f668: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x82f668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x82f66c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x82f66cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x82f670: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x82f670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x82f674: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x82f674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x82f678: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F678u;
    SET_GPR_U32(ctx, 31, 0x82F680u);
    ctx->pc = 0x82F67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F678u;
    // 0x82f67c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F678u, 0x82F680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F680u;
label_82f680:
    // 0x82f680: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f684: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F684u;
    SET_GPR_U32(ctx, 31, 0x82F68Cu);
    ctx->pc = 0x82F688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F684u;
    // 0x82f688: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F684u, 0x82F68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F68Cu;
label_82f68c:
    // 0x82f68c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x82F68Cu;
    {
        const bool branch_taken_0x82f68c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82F690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F68Cu;
        // 0x82f690: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f68c) {
            ctx->pc = 0x82F6B8u;
            goto label_82f6b8;
        }
    }
    ctx->pc = 0x82F694u;
    // 0x82f694: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F694u;
    SET_GPR_U32(ctx, 31, 0x82F69Cu);
    ctx->pc = 0x82F698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F694u;
    // 0x82f698: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F694u, 0x82F69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F69Cu;
label_82f69c:
    // 0x82f69c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f69cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f6a0: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F6A0u;
    SET_GPR_U32(ctx, 31, 0x82F6A8u);
    ctx->pc = 0x82F6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F6A0u;
    // 0x82f6a4: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F6A0u, 0x82F6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F6A8u;
label_82f6a8:
    // 0x82f6a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f6a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f6ac: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F6ACu;
    SET_GPR_U32(ctx, 31, 0x82F6B4u);
    ctx->pc = 0x82F6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F6ACu;
    // 0x82f6b0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F6ACu, 0x82F6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F6B4u;
label_82f6b4:
    // 0x82f6b4: 0xae020154  sw          $v0, 0x154($s0)
    ctx->pc = 0x82f6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 340), GPR_U32(ctx, 2));
label_82f6b8:
    // 0x82f6b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f6b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f6bc: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F6BCu;
    SET_GPR_U32(ctx, 31, 0x82F6C4u);
    ctx->pc = 0x82F6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F6BCu;
    // 0x82f6c0: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F6BCu, 0x82F6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F6C4u;
label_82f6c4:
    // 0x82f6c4: 0xae020158  sw          $v0, 0x158($s0)
    ctx->pc = 0x82f6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 344), GPR_U32(ctx, 2));
    // 0x82f6c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f6c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f6cc: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F6CCu;
    SET_GPR_U32(ctx, 31, 0x82F6D4u);
    ctx->pc = 0x82F6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F6CCu;
    // 0x82f6d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F6CCu, 0x82F6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F6D4u;
label_82f6d4:
    // 0x82f6d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f6d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f6d8: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F6D8u;
    SET_GPR_U32(ctx, 31, 0x82F6E0u);
    ctx->pc = 0x82F6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F6D8u;
    // 0x82f6dc: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F6D8u, 0x82F6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F6E0u;
label_82f6e0:
    // 0x82f6e0: 0xae02015c  sw          $v0, 0x15C($s0)
    ctx->pc = 0x82f6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 348), GPR_U32(ctx, 2));
    // 0x82f6e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x82f6e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82f6e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82f6e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82f6ec: 0x3e00008  jr          $ra
    ctx->pc = 0x82F6ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82F6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F6ECu;
        // 0x82f6f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82F6ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82F6F4u;
}
