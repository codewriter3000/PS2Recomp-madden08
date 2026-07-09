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

// Function: FUN_0032c358
// Address: 0x32c358 - 0x32c3f0
void FUN_0032c358_0x32c358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032c358_0x32c358");
#endif

    switch (ctx->pc) {
        case 0x32c374u: goto label_32c374;
        case 0x32c390u: goto label_32c390;
        case 0x32c39cu: goto label_32c39c;
        case 0x32c3b8u: goto label_32c3b8;
        case 0x32c3c4u: goto label_32c3c4;
        case 0x32c3e0u: goto label_32c3e0;
        default: break;
    }

    ctx->pc = 0x32c358u;

    // 0x32c358: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32c358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x32c35c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32c35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x32c360: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32c360u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c364: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32c364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32c368: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x32c368u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
    // 0x32c36c: 0xc0ca8fa  jal         func_32A3E8
    ctx->pc = 0x32C36Cu;
    SET_GPR_U32(ctx, 31, 0x32C374u);
    ctx->pc = 0x32C370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C36Cu;
    // 0x32c370: 0x2484c3f0  addiu       $a0, $a0, -0x3C10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A3E8u, 0x32C36Cu, 0x32C374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C374u;
label_32c374:
    // 0x32c374: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x32c374u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x32c378: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x32c378u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x32c37c: 0x24a5cfd8  addiu       $a1, $a1, -0x3028
    ctx->pc = 0x32c37cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954968));
    // 0x32c380: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32c380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c384: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x32c384u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c388: 0xc0c9b0e  jal         func_326C38
    ctx->pc = 0x32C388u;
    SET_GPR_U32(ctx, 31, 0x32C390u);
    ctx->pc = 0x32C38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C388u;
    // 0x32c38c: 0xac622f58  sw          $v0, 0x2F58($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12120), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x326C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x326C38u, 0x32C388u, 0x32C390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C390u;
label_32c390:
    // 0x32c390: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x32c390u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
    // 0x32c394: 0xc0ca8fa  jal         func_32A3E8
    ctx->pc = 0x32C394u;
    SET_GPR_U32(ctx, 31, 0x32C39Cu);
    ctx->pc = 0x32C398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C394u;
    // 0x32c398: 0x2484c468  addiu       $a0, $a0, -0x3B98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A3E8u, 0x32C394u, 0x32C39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C39Cu;
label_32c39c:
    // 0x32c39c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x32c39cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x32c3a0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x32c3a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x32c3a4: 0x24a5cfe0  addiu       $a1, $a1, -0x3020
    ctx->pc = 0x32c3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954976));
    // 0x32c3a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32c3a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c3ac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x32c3acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c3b0: 0xc0c9b0e  jal         func_326C38
    ctx->pc = 0x32C3B0u;
    SET_GPR_U32(ctx, 31, 0x32C3B8u);
    ctx->pc = 0x32C3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C3B0u;
    // 0x32c3b4: 0xac622f5c  sw          $v0, 0x2F5C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12124), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x326C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x326C38u, 0x32C3B0u, 0x32C3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C3B8u;
label_32c3b8:
    // 0x32c3b8: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x32c3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
    // 0x32c3bc: 0xc0ca8fa  jal         func_32A3E8
    ctx->pc = 0x32C3BCu;
    SET_GPR_U32(ctx, 31, 0x32C3C4u);
    ctx->pc = 0x32C3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C3BCu;
    // 0x32c3c0: 0x2484c638  addiu       $a0, $a0, -0x39C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A3E8u, 0x32C3BCu, 0x32C3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C3C4u;
label_32c3c4:
    // 0x32c3c4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x32c3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x32c3c8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x32c3c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x32c3cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32c3ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c3d0: 0xac622f60  sw          $v0, 0x2F60($v1)
    ctx->pc = 0x32c3d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x892F60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x892F60u, _value); } while (0);
    // 0x32c3d4: 0x24a5cfe8  addiu       $a1, $a1, -0x3018
    ctx->pc = 0x32c3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954984));
    // 0x32c3d8: 0xc0c9b0e  jal         func_326C38
    ctx->pc = 0x32C3D8u;
    SET_GPR_U32(ctx, 31, 0x32C3E0u);
    ctx->pc = 0x32C3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C3D8u;
    // 0x32c3dc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x326C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x326C38u, 0x32C3D8u, 0x32C3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C3E0u;
label_32c3e0:
    // 0x32c3e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32c3e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32c3e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32c3e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32c3e8: 0x3e00008  jr          $ra
    ctx->pc = 0x32C3E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32C3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C3E8u;
        // 0x32c3ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C3E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32C3F0u;
}
