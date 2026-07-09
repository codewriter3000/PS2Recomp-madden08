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

// Function: FUN_0054c478
// Address: 0x54c478 - 0x54c548
void FUN_0054c478_0x54c478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054c478_0x54c478");
#endif

    switch (ctx->pc) {
        case 0x54c4a0u: goto label_54c4a0;
        case 0x54c4b4u: goto label_54c4b4;
        case 0x54c4d0u: goto label_54c4d0;
        case 0x54c4fcu: goto label_54c4fc;
        case 0x54c51cu: goto label_54c51c;
        case 0x54c524u: goto label_54c524;
        case 0x54c534u: goto label_54c534;
        default: break;
    }

    ctx->pc = 0x54c478u;

    // 0x54c478: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x54c478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x54c47c: 0x3c060055  lui         $a2, 0x55
    ctx->pc = 0x54c47cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)85 << 16));
    // 0x54c480: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x54c480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x54c484: 0x24c6c160  addiu       $a2, $a2, -0x3EA0
    ctx->pc = 0x54c484u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951264));
    // 0x54c488: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x54c488u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x54c48c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x54c48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x54c490: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54c490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54c494: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x54c494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c498: 0xc153e0e  jal         func_54F838
    ctx->pc = 0x54C498u;
    SET_GPR_U32(ctx, 31, 0x54C4A0u);
    ctx->pc = 0x54C49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C498u;
    // 0x54c49c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F838u, 0x54C498u, 0x54C4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C4A0u;
label_54c4a0:
    // 0x54c4a0: 0x3c060055  lui         $a2, 0x55
    ctx->pc = 0x54c4a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)85 << 16));
    // 0x54c4a4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x54c4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x54c4a8: 0x24c6c200  addiu       $a2, $a2, -0x3E00
    ctx->pc = 0x54c4a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951424));
    // 0x54c4ac: 0xc153e0e  jal         func_54F838
    ctx->pc = 0x54C4ACu;
    SET_GPR_U32(ctx, 31, 0x54C4B4u);
    ctx->pc = 0x54C4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C4ACu;
    // 0x54c4b0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F838u, 0x54C4ACu, 0x54C4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C4B4u;
label_54c4b4:
    // 0x54c4b4: 0x3c087265  lui         $t0, 0x7265
    ctx->pc = 0x54c4b4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)29285 << 16));
    // 0x54c4b8: 0x27858eec  addiu       $a1, $gp, -0x7114
    ctx->pc = 0x54c4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938348));
    // 0x54c4bc: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x54c4bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x54c4c0: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x54c4c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x54c4c4: 0x35086673  ori         $t0, $t0, 0x6673
    ctx->pc = 0x54c4c4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)26227);
    // 0x54c4c8: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x54C4C8u;
    SET_GPR_U32(ctx, 31, 0x54C4D0u);
    ctx->pc = 0x54C4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C4C8u;
    // 0x54c4cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x54C4C8u, 0x54C4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C4D0u;
label_54c4d0:
    // 0x54c4d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x54c4d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c4d4: 0x3c050055  lui         $a1, 0x55
    ctx->pc = 0x54c4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)85 << 16));
    // 0x54c4d8: 0x3c060055  lui         $a2, 0x55
    ctx->pc = 0x54c4d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)85 << 16));
    // 0x54c4dc: 0x3c070055  lui         $a3, 0x55
    ctx->pc = 0x54c4dcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)85 << 16));
    // 0x54c4e0: 0x3c080055  lui         $t0, 0x55
    ctx->pc = 0x54c4e0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)85 << 16));
    // 0x54c4e4: 0x24a5b5d8  addiu       $a1, $a1, -0x4A28
    ctx->pc = 0x54c4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948312));
    // 0x54c4e8: 0x2508b8e0  addiu       $t0, $t0, -0x4720
    ctx->pc = 0x54c4e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294949088));
    // 0x54c4ec: 0x24c6b7f8  addiu       $a2, $a2, -0x4808
    ctx->pc = 0x54c4ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948856));
    // 0x54c4f0: 0x24e7b860  addiu       $a3, $a3, -0x47A0
    ctx->pc = 0x54c4f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294948960));
    // 0x54c4f4: 0xc206874  jal         func_81A1D0
    ctx->pc = 0x54C4F4u;
    SET_GPR_U32(ctx, 31, 0x54C4FCu);
    ctx->pc = 0x54C4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C4F4u;
    // 0x54c4f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1D0u, 0x54C4F4u, 0x54C4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C4FCu;
label_54c4fc:
    // 0x54c4fc: 0x3c050055  lui         $a1, 0x55
    ctx->pc = 0x54c4fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)85 << 16));
    // 0x54c500: 0x3c060055  lui         $a2, 0x55
    ctx->pc = 0x54c500u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)85 << 16));
    // 0x54c504: 0x3c070055  lui         $a3, 0x55
    ctx->pc = 0x54c504u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)85 << 16));
    // 0x54c508: 0x24a5ba68  addiu       $a1, $a1, -0x4598
    ctx->pc = 0x54c508u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949480));
    // 0x54c50c: 0x24c6bf98  addiu       $a2, $a2, -0x4068
    ctx->pc = 0x54c50cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950808));
    // 0x54c510: 0x24e7bba8  addiu       $a3, $a3, -0x4458
    ctx->pc = 0x54c510u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294949800));
    // 0x54c514: 0xc20687a  jal         func_81A1E8
    ctx->pc = 0x54C514u;
    SET_GPR_U32(ctx, 31, 0x54C51Cu);
    ctx->pc = 0x54C518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C514u;
    // 0x54c518: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1E8u, 0x54C514u, 0x54C51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C51Cu;
label_54c51c:
    // 0x54c51c: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x54C51Cu;
    SET_GPR_U32(ctx, 31, 0x54C524u);
    ctx->pc = 0x54C520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C51Cu;
    // 0x54c520: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x54C51Cu, 0x54C524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C524u;
label_54c524:
    // 0x54c524: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54c524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c528: 0xa4510008  sh          $s1, 0x8($v0)
    ctx->pc = 0x54c528u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 17));
    // 0x54c52c: 0xc206862  jal         func_81A188
    ctx->pc = 0x54C52Cu;
    SET_GPR_U32(ctx, 31, 0x54C534u);
    ctx->pc = 0x54C530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C52Cu;
    // 0x54c530: 0xa440000a  sh          $zero, 0xA($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x54C52Cu, 0x54C534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C534u;
label_54c534:
    // 0x54c534: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x54c534u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54c538: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x54c538u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54c53c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54c53cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54c540: 0x3e00008  jr          $ra
    ctx->pc = 0x54C540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54C544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C540u;
        // 0x54c544: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54C540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54C548u;
}
