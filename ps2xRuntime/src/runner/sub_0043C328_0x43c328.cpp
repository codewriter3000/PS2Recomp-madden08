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

// Function: sub_0043C328
// Address: 0x43c328 - 0x43c3e8
void sub_0043C328_0x43c328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043C328_0x43c328");
#endif

    switch (ctx->pc) {
        case 0x43c340u: goto label_43c340;
        case 0x43c348u: goto label_43c348;
        case 0x43c350u: goto label_43c350;
        case 0x43c358u: goto label_43c358;
        case 0x43c360u: goto label_43c360;
        case 0x43c368u: goto label_43c368;
        case 0x43c370u: goto label_43c370;
        case 0x43c378u: goto label_43c378;
        case 0x43c380u: goto label_43c380;
        case 0x43c388u: goto label_43c388;
        case 0x43c398u: goto label_43c398;
        case 0x43c3a0u: goto label_43c3a0;
        case 0x43c3a8u: goto label_43c3a8;
        case 0x43c3c0u: goto label_43c3c0;
        case 0x43c3c8u: goto label_43c3c8;
        case 0x43c3d8u: goto label_43c3d8;
        default: break;
    }

    ctx->pc = 0x43c328u;

    // 0x43c328: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x43c328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43c32c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x43c32cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x43c330: 0xac252fec  sw          $a1, 0x2FEC($at)
    ctx->pc = 0x43c330u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x912FECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912FECu, _value); } while (0);
    // 0x43c334: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43c334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43c338: 0xc1ba5f6  jal         func_6E97D8
    ctx->pc = 0x43C338u;
    SET_GPR_U32(ctx, 31, 0x43C340u);
    ctx->pc = 0x43C33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C338u;
    // 0x43c33c: 0xaf845878  sw          $a0, 0x5878($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22648), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D8u, 0x43C338u, 0x43C340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C340u;
label_43c340:
    // 0x43c340: 0xc1ba5c6  jal         func_6E9718
    ctx->pc = 0x43C340u;
    SET_GPR_U32(ctx, 31, 0x43C348u);
    ctx->pc = 0x43C344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C340u;
    // 0x43c344: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9718u, 0x43C340u, 0x43C348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C348u;
label_43c348:
    // 0x43c348: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x43C348u;
    SET_GPR_U32(ctx, 31, 0x43C350u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x43C348u, 0x43C350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C350u;
label_43c350:
    // 0x43c350: 0xc1ba5c6  jal         func_6E9718
    ctx->pc = 0x43C350u;
    SET_GPR_U32(ctx, 31, 0x43C358u);
    ctx->pc = 0x43C354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C350u;
    // 0x43c354: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9718u, 0x43C350u, 0x43C358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C358u;
label_43c358:
    // 0x43c358: 0xc1badfa  jal         func_6EB7E8
    ctx->pc = 0x43C358u;
    SET_GPR_U32(ctx, 31, 0x43C360u);
    ctx->pc = 0x6EB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB7E8u, 0x43C358u, 0x43C360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C360u;
label_43c360:
    // 0x43c360: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x43C360u;
    SET_GPR_U32(ctx, 31, 0x43C368u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x43C360u, 0x43C368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C368u;
label_43c368:
    // 0x43c368: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x43C368u;
    SET_GPR_U32(ctx, 31, 0x43C370u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x43C368u, 0x43C370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C370u;
label_43c370:
    // 0x43c370: 0xc1ba576  jal         func_6E95D8
    ctx->pc = 0x43C370u;
    SET_GPR_U32(ctx, 31, 0x43C378u);
    ctx->pc = 0x43C374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C370u;
    // 0x43c374: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E95D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E95D8u, 0x43C370u, 0x43C378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C378u;
label_43c378:
    // 0x43c378: 0xc19f9ac  jal         func_67E6B0
    ctx->pc = 0x43C378u;
    SET_GPR_U32(ctx, 31, 0x43C380u);
    ctx->pc = 0x43C37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C378u;
    // 0x43c37c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6B0u, 0x43C378u, 0x43C380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C380u;
label_43c380:
    // 0x43c380: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x43C380u;
    SET_GPR_U32(ctx, 31, 0x43C388u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x43C380u, 0x43C388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C388u;
label_43c388:
    // 0x43c388: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x43c388u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x43c38c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x43c38cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x43c390: 0xc19f990  jal         func_67E640
    ctx->pc = 0x43C390u;
    SET_GPR_U32(ctx, 31, 0x43C398u);
    ctx->pc = 0x43C394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C390u;
    // 0x43c394: 0x22603  sra         $a0, $v0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E640u, 0x43C390u, 0x43C398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C398u;
label_43c398:
    // 0x43c398: 0xc19f9b6  jal         func_67E6D8
    ctx->pc = 0x43C398u;
    SET_GPR_U32(ctx, 31, 0x43C3A0u);
    ctx->pc = 0x43C39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C398u;
    // 0x43c39c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6D8u, 0x43C398u, 0x43C3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C3A0u;
label_43c3a0:
    // 0x43c3a0: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x43C3A0u;
    SET_GPR_U32(ctx, 31, 0x43C3A8u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x43C3A0u, 0x43C3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C3A8u;
label_43c3a8:
    // 0x43c3a8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x43c3a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c3ac: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x43c3acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c3b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x43c3b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c3b4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x43c3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x43c3b8: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x43C3B8u;
    SET_GPR_U32(ctx, 31, 0x43C3C0u);
    ctx->pc = 0x43C3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C3B8u;
    // 0x43c3bc: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x43C3B8u, 0x43C3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C3C0u;
label_43c3c0:
    // 0x43c3c0: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x43C3C0u;
    SET_GPR_U32(ctx, 31, 0x43C3C8u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x43C3C0u, 0x43C3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C3C8u;
label_43c3c8:
    // 0x43c3c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x43c3c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c3cc: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x43c3ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x43c3d0: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x43C3D0u;
    SET_GPR_U32(ctx, 31, 0x43C3D8u);
    ctx->pc = 0x43C3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C3D0u;
    // 0x43c3d4: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x43C3D0u, 0x43C3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C3D8u;
label_43c3d8:
    // 0x43c3d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43c3d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43c3dc: 0x3e00008  jr          $ra
    ctx->pc = 0x43C3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43C3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C3DCu;
        // 0x43c3e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43C3DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43C3E4u;
    // 0x43c3e4: 0x0  nop
    ctx->pc = 0x43c3e4u;
    // NOP
}
