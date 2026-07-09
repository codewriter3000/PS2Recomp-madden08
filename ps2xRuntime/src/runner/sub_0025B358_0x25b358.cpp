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

// Function: sub_0025B358
// Address: 0x25b358 - 0x25b3d8
void sub_0025B358_0x25b358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025B358_0x25b358");
#endif

    switch (ctx->pc) {
        case 0x25b39cu: goto label_25b39c;
        case 0x25b3a4u: goto label_25b3a4;
        case 0x25b3b0u: goto label_25b3b0;
        case 0x25b3b8u: goto label_25b3b8;
        case 0x25b3c0u: goto label_25b3c0;
        case 0x25b3c8u: goto label_25b3c8;
        default: break;
    }

    ctx->pc = 0x25b358u;

    // 0x25b358: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x25b358u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x25b35c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x25b35cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x25b360: 0x24835010  addiu       $v1, $a0, 0x5010
    ctx->pc = 0x25b360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 20496));
    // 0x25b364: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25b364u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25b368: 0xac805010  sw          $zero, 0x5010($a0)
    ctx->pc = 0x25b368u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x885010u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x885010u, _value); } while (0);
    // 0x25b36c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x25b36cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x25b370: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25b370u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25b374: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25b374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25b378: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x25b378u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b37c: 0x24a56160  addiu       $a1, $a1, 0x6160
    ctx->pc = 0x25b37cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24928));
    // 0x25b380: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x25b380u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x885018u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x885018u, _value); } while (0);
    // 0x25b384: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x25b384u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b388: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x25b388u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x885014u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885014u, _value); } while (0);
    // 0x25b38c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25b38cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b390: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x25b390u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88501Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88501Cu, _value); } while (0);
    // 0x25b394: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25B394u;
    SET_GPR_U32(ctx, 31, 0x25B39Cu);
    ctx->pc = 0x25B398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B394u;
    // 0x25b398: 0xaf80e7dc  sw          $zero, -0x1824($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294961116), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25B394u, 0x25B39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B39Cu;
label_25b39c:
    // 0x25b39c: 0xc1b8432  jal         func_6E10C8
    ctx->pc = 0x25B39Cu;
    SET_GPR_U32(ctx, 31, 0x25B3A4u);
    ctx->pc = 0x6E10C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C8u, 0x25B39Cu, 0x25B3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B3A4u;
label_25b3a4:
    // 0x25b3a4: 0xaf82e7d8  sw          $v0, -0x1828($gp)
    ctx->pc = 0x25b3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294961112), GPR_U32(ctx, 2));
    // 0x25b3a8: 0xc1b8430  jal         func_6E10C0
    ctx->pc = 0x25B3A8u;
    SET_GPR_U32(ctx, 31, 0x25B3B0u);
    ctx->pc = 0x25B3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B3A8u;
    // 0x25b3ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C0u, 0x25B3A8u, 0x25B3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B3B0u;
label_25b3b0:
    // 0x25b3b0: 0xc099512  jal         func_265448
    ctx->pc = 0x25B3B0u;
    SET_GPR_U32(ctx, 31, 0x25B3B8u);
    ctx->pc = 0x25B3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B3B0u;
    // 0x25b3b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265448u, 0x25B3B0u, 0x25B3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B3B8u;
label_25b3b8:
    // 0x25b3b8: 0xc099aa0  jal         func_266A80
    ctx->pc = 0x25B3B8u;
    SET_GPR_U32(ctx, 31, 0x25B3C0u);
    ctx->pc = 0x25B3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B3B8u;
    // 0x25b3bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A80u, 0x25B3B8u, 0x25B3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B3C0u;
label_25b3c0:
    // 0x25b3c0: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x25B3C0u;
    SET_GPR_U32(ctx, 31, 0x25B3C8u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x25B3C0u, 0x25B3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B3C8u;
label_25b3c8:
    // 0x25b3c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25b3c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b3cc: 0x3e00008  jr          $ra
    ctx->pc = 0x25B3CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B3CCu;
        // 0x25b3d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B3CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B3D4u;
    // 0x25b3d4: 0x0  nop
    ctx->pc = 0x25b3d4u;
    // NOP
}
