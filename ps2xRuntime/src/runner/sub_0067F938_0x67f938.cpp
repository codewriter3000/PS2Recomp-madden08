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

// Function: sub_0067F938
// Address: 0x67f938 - 0x67fa00
void sub_0067F938_0x67f938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067F938_0x67f938");
#endif

    switch (ctx->pc) {
        case 0x67f948u: goto label_67f948;
        case 0x67f958u: goto label_67f958;
        case 0x67f960u: goto label_67f960;
        case 0x67f970u: goto label_67f970;
        case 0x67f97cu: goto label_67f97c;
        case 0x67f984u: goto label_67f984;
        case 0x67f990u: goto label_67f990;
        case 0x67f998u: goto label_67f998;
        case 0x67f9a4u: goto label_67f9a4;
        case 0x67f9acu: goto label_67f9ac;
        case 0x67f9b8u: goto label_67f9b8;
        case 0x67f9c0u: goto label_67f9c0;
        case 0x67f9ccu: goto label_67f9cc;
        case 0x67f9d4u: goto label_67f9d4;
        case 0x67f9e0u: goto label_67f9e0;
        case 0x67f9e8u: goto label_67f9e8;
        default: break;
    }

    ctx->pc = 0x67f938u;

    // 0x67f938: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x67f938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67f93c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67f93cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67f940: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x67F940u;
    SET_GPR_U32(ctx, 31, 0x67F948u);
    ctx->pc = 0x67F944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F940u;
    // 0x67f944: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x67F940u, 0x67F948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F948u;
label_67f948:
    // 0x67f948: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67f948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f94c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x67f94cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x67f950: 0xc14e492  jal         func_539248
    ctx->pc = 0x67F950u;
    SET_GPR_U32(ctx, 31, 0x67F958u);
    ctx->pc = 0x67F954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F950u;
    // 0x67f954: 0x24850010  addiu       $a1, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539248u, 0x67F950u, 0x67F958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F958u;
label_67f958:
    // 0x67f958: 0xc1c0ede  jal         func_703B78
    ctx->pc = 0x67F958u;
    SET_GPR_U32(ctx, 31, 0x67F960u);
    ctx->pc = 0x67F95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F958u;
    // 0x67f95c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703B78u, 0x67F958u, 0x67F960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F960u;
label_67f960:
    // 0x67f960: 0x240501f4  addiu       $a1, $zero, 0x1F4
    ctx->pc = 0x67f960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    // 0x67f964: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x67f964u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f968: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x67F968u;
    SET_GPR_U32(ctx, 31, 0x67F970u);
    ctx->pc = 0x67F96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F968u;
    // 0x67f96c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x67F968u, 0x67F970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F970u;
label_67f970:
    // 0x67f970: 0x8f84a61c  lw          $a0, -0x59E4($gp)
    ctx->pc = 0x67f970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f974: 0xc14df20  jal         func_537C80
    ctx->pc = 0x67F974u;
    SET_GPR_U32(ctx, 31, 0x67F97Cu);
    ctx->pc = 0x67F978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F974u;
    // 0x67f978: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x67F974u, 0x67F97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F97Cu;
label_67f97c:
    // 0x67f97c: 0xc19fc00  jal         func_67F000
    ctx->pc = 0x67F97Cu;
    SET_GPR_U32(ctx, 31, 0x67F984u);
    ctx->pc = 0x67F980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F97Cu;
    // 0x67f980: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67F000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F000u, 0x67F97Cu, 0x67F984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F984u;
label_67f984:
    // 0x67f984: 0x8f84a61c  lw          $a0, -0x59E4($gp)
    ctx->pc = 0x67f984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f988: 0xc14df20  jal         func_537C80
    ctx->pc = 0x67F988u;
    SET_GPR_U32(ctx, 31, 0x67F990u);
    ctx->pc = 0x67F98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F988u;
    // 0x67f98c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x67F988u, 0x67F990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F990u;
label_67f990:
    // 0x67f990: 0xc19fc00  jal         func_67F000
    ctx->pc = 0x67F990u;
    SET_GPR_U32(ctx, 31, 0x67F998u);
    ctx->pc = 0x67F994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F990u;
    // 0x67f994: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67F000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F000u, 0x67F990u, 0x67F998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F998u;
label_67f998:
    // 0x67f998: 0x8f84a61c  lw          $a0, -0x59E4($gp)
    ctx->pc = 0x67f998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f99c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x67F99Cu;
    SET_GPR_U32(ctx, 31, 0x67F9A4u);
    ctx->pc = 0x67F9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F99Cu;
    // 0x67f9a0: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x67F99Cu, 0x67F9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F9A4u;
label_67f9a4:
    // 0x67f9a4: 0xc19fc00  jal         func_67F000
    ctx->pc = 0x67F9A4u;
    SET_GPR_U32(ctx, 31, 0x67F9ACu);
    ctx->pc = 0x67F9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F9A4u;
    // 0x67f9a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67F000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F000u, 0x67F9A4u, 0x67F9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F9ACu;
label_67f9ac:
    // 0x67f9ac: 0x8f84a61c  lw          $a0, -0x59E4($gp)
    ctx->pc = 0x67f9acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f9b0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x67F9B0u;
    SET_GPR_U32(ctx, 31, 0x67F9B8u);
    ctx->pc = 0x67F9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F9B0u;
    // 0x67f9b4: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x67F9B0u, 0x67F9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F9B8u;
label_67f9b8:
    // 0x67f9b8: 0xc19fc00  jal         func_67F000
    ctx->pc = 0x67F9B8u;
    SET_GPR_U32(ctx, 31, 0x67F9C0u);
    ctx->pc = 0x67F9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F9B8u;
    // 0x67f9bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67F000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F000u, 0x67F9B8u, 0x67F9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F9C0u;
label_67f9c0:
    // 0x67f9c0: 0x8f84a61c  lw          $a0, -0x59E4($gp)
    ctx->pc = 0x67f9c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f9c4: 0xc14df20  jal         func_537C80
    ctx->pc = 0x67F9C4u;
    SET_GPR_U32(ctx, 31, 0x67F9CCu);
    ctx->pc = 0x67F9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F9C4u;
    // 0x67f9c8: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x67F9C4u, 0x67F9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F9CCu;
label_67f9cc:
    // 0x67f9cc: 0xc19fc00  jal         func_67F000
    ctx->pc = 0x67F9CCu;
    SET_GPR_U32(ctx, 31, 0x67F9D4u);
    ctx->pc = 0x67F9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F9CCu;
    // 0x67f9d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67F000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F000u, 0x67F9CCu, 0x67F9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F9D4u;
label_67f9d4:
    // 0x67f9d4: 0x8f84a61c  lw          $a0, -0x59E4($gp)
    ctx->pc = 0x67f9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f9d8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x67F9D8u;
    SET_GPR_U32(ctx, 31, 0x67F9E0u);
    ctx->pc = 0x67F9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F9D8u;
    // 0x67f9dc: 0x24840018  addiu       $a0, $a0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x67F9D8u, 0x67F9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F9E0u;
label_67f9e0:
    // 0x67f9e0: 0xc19fc00  jal         func_67F000
    ctx->pc = 0x67F9E0u;
    SET_GPR_U32(ctx, 31, 0x67F9E8u);
    ctx->pc = 0x67F9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F9E0u;
    // 0x67f9e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67F000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F000u, 0x67F9E0u, 0x67F9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F9E8u;
label_67f9e8:
    // 0x67f9e8: 0x8f82a61c  lw          $v0, -0x59E4($gp)
    ctx->pc = 0x67f9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f9ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67f9ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67f9f0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x67f9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x67f9f4: 0x3e00008  jr          $ra
    ctx->pc = 0x67F9F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67F9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F9F4u;
        // 0x67f9f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67F9F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67F9FCu;
    // 0x67f9fc: 0x0  nop
    ctx->pc = 0x67f9fcu;
    // NOP
}
