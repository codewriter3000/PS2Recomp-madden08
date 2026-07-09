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

// Function: sub_006B6480
// Address: 0x6b6480 - 0x6b6558
void sub_006B6480_0x6b6480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B6480_0x6b6480");
#endif

    switch (ctx->pc) {
        case 0x6b6494u: goto label_6b6494;
        case 0x6b64b0u: goto label_6b64b0;
        case 0x6b64c8u: goto label_6b64c8;
        case 0x6b64e0u: goto label_6b64e0;
        case 0x6b64e8u: goto label_6b64e8;
        case 0x6b6504u: goto label_6b6504;
        case 0x6b650cu: goto label_6b650c;
        case 0x6b6514u: goto label_6b6514;
        case 0x6b6528u: goto label_6b6528;
        case 0x6b653cu: goto label_6b653c;
        case 0x6b6544u: goto label_6b6544;
        default: break;
    }

    ctx->pc = 0x6b6480u;

    // 0x6b6480: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6b6480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6b6484: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6b6484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6b6488: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b6488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b648c: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6B648Cu;
    SET_GPR_U32(ctx, 31, 0x6B6494u);
    ctx->pc = 0x6B6490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B648Cu;
    // 0x6b6490: 0x3c103244  lui         $s0, 0x3244 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)12868 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6B648Cu, 0x6B6494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6494u;
label_6b6494:
    // 0x6b6494: 0x36104250  ori         $s0, $s0, 0x4250
    ctx->pc = 0x6b6494u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16976);
    // 0x6b6498: 0x3c033244  lui         $v1, 0x3244
    ctx->pc = 0x6b6498u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12868 << 16));
    // 0x6b649c: 0x3c043154  lui         $a0, 0x3154
    ctx->pc = 0x6b649cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12628 << 16));
    // 0x6b64a0: 0x34634250  ori         $v1, $v1, 0x4250
    ctx->pc = 0x6b64a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16976);
    // 0x6b64a4: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x6b64a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x6b64a8: 0xc1bb7be  jal         func_6EDEF8
    ctx->pc = 0x6B64A8u;
    SET_GPR_U32(ctx, 31, 0x6B64B0u);
    ctx->pc = 0x6B64ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B64A8u;
    // 0x6b64ac: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEF8u, 0x6B64A8u, 0x6B64B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B64B0u;
label_6b64b0:
    // 0x6b64b0: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x6b64b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x6b64b4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6b64b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b64b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6b64b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b64bc: 0x34a58060  ori         $a1, $a1, 0x8060
    ctx->pc = 0x6b64bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32864);
    // 0x6b64c0: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x6B64C0u;
    SET_GPR_U32(ctx, 31, 0x6B64C8u);
    ctx->pc = 0x6B64C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B64C0u;
    // 0x6b64c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x6B64C0u, 0x6B64C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B64C8u;
label_6b64c8:
    // 0x6b64c8: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x6b64c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x6b64cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6b64ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b64d0: 0x34c68060  ori         $a2, $a2, 0x8060
    ctx->pc = 0x6b64d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32864);
    // 0x6b64d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b64d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b64d8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B64D8u;
    SET_GPR_U32(ctx, 31, 0x6B64E0u);
    ctx->pc = 0x6B64DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B64D8u;
    // 0x6b64dc: 0xaf82b908  sw          $v0, -0x46F8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949128), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B64D8u, 0x6B64E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B64E0u;
label_6b64e0:
    // 0x6b64e0: 0xc169558  jal         func_5A5560
    ctx->pc = 0x6B64E0u;
    SET_GPR_U32(ctx, 31, 0x6B64E8u);
    ctx->pc = 0x5A5560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5560u, 0x6B64E0u, 0x6B64E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B64E8u;
label_6b64e8:
    // 0x6b64e8: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b64e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b64ec: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x6b64ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6b64f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6b64f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b64f4: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x6b64f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6b64f8: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x6b64f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x6b64fc: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x6B64FCu;
    SET_GPR_U32(ctx, 31, 0x6B6504u);
    ctx->pc = 0x6B6500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B64FCu;
    // 0x6b6500: 0xac700014  sw          $s0, 0x14($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x6B64FCu, 0x6B6504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6504u;
label_6b6504:
    // 0x6b6504: 0xc1add76  jal         func_6B75D8
    ctx->pc = 0x6B6504u;
    SET_GPR_U32(ctx, 31, 0x6B650Cu);
    ctx->pc = 0x6B75D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B75D8u, 0x6B6504u, 0x6B650Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B650Cu;
label_6b650c:
    // 0x6b650c: 0xc1afc26  jal         func_6BF098
    ctx->pc = 0x6B650Cu;
    SET_GPR_U32(ctx, 31, 0x6B6514u);
    ctx->pc = 0x6B6510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B650Cu;
    // 0x6b6510: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BF098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BF098u, 0x6B650Cu, 0x6B6514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6514u;
label_6b6514:
    // 0x6b6514: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6b6514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b6518: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B6518u;
    {
        const bool branch_taken_0x6b6518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6B651Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6518u;
        // 0x6b651c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6518) {
            ctx->pc = 0x6B6530u;
            goto label_6b6530;
        }
    }
    ctx->pc = 0x6B6520u;
    // 0x6b6520: 0xc1add64  jal         func_6B7590
    ctx->pc = 0x6B6520u;
    SET_GPR_U32(ctx, 31, 0x6B6528u);
    ctx->pc = 0x6B7590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B7590u, 0x6B6520u, 0x6B6528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6528u;
label_6b6528:
    // 0x6b6528: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6B6528u;
    {
        const bool branch_taken_0x6b6528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b6528) {
            ctx->pc = 0x6B653Cu;
            goto label_6b653c;
        }
    }
    ctx->pc = 0x6B6530u;
label_6b6530:
    // 0x6b6530: 0x2784b910  addiu       $a0, $gp, -0x46F0
    ctx->pc = 0x6b6530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294949136));
    // 0x6b6534: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B6534u;
    SET_GPR_U32(ctx, 31, 0x6B653Cu);
    ctx->pc = 0x6B6538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6534u;
    // 0x6b6538: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B6534u, 0x6B653Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B653Cu;
label_6b653c:
    // 0x6b653c: 0xc183710  jal         func_60DC40
    ctx->pc = 0x6B653Cu;
    SET_GPR_U32(ctx, 31, 0x6B6544u);
    ctx->pc = 0x60DC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60DC40u, 0x6B653Cu, 0x6B6544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6544u;
label_6b6544:
    // 0x6b6544: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6b6544u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b6548: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b6548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b654c: 0x3e00008  jr          $ra
    ctx->pc = 0x6B654Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B6550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B654Cu;
        // 0x6b6550: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B654Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B6554u;
    // 0x6b6554: 0x0  nop
    ctx->pc = 0x6b6554u;
    // NOP
}
