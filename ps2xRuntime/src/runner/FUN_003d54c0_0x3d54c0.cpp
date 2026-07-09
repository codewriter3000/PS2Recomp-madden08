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

// Function: FUN_003d54c0
// Address: 0x3d54c0 - 0x3d5550
void FUN_003d54c0_0x3d54c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d54c0_0x3d54c0");
#endif

    switch (ctx->pc) {
        case 0x3d5500u: goto label_3d5500;
        case 0x3d5508u: goto label_3d5508;
        case 0x3d5514u: goto label_3d5514;
        case 0x3d551cu: goto label_3d551c;
        case 0x3d5524u: goto label_3d5524;
        case 0x3d5540u: goto label_3d5540;
        default: break;
    }

    ctx->pc = 0x3d54c0u;

    // 0x3d54c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3d54c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3d54c4: 0x3c036f66  lui         $v1, 0x6F66
    ctx->pc = 0x3d54c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28518 << 16));
    // 0x3d54c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3d54c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3d54cc: 0x3463666c  ori         $v1, $v1, 0x666C
    ctx->pc = 0x3d54ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26220);
    // 0x3d54d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d54d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d54d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d54d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d54d8: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x3d54d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3d54dc: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x3D54DCu;
    {
        const bool branch_taken_0x3d54dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x3D54E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D54DCu;
        // 0x3d54e0: 0x3c076469  lui         $a3, 0x6469 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)25705 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d54dc) {
            ctx->pc = 0x3D5500u;
            goto label_3d5500;
        }
    }
    ctx->pc = 0x3D54E4u;
    // 0x3d54e4: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x3d54e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d54e8: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x3d54e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d54ec: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x3d54ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x3d54f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d54f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d54f4: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x3d54f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3d54f8: 0xc0f573c  jal         func_3D5CF0
    ctx->pc = 0x3D54F8u;
    SET_GPR_U32(ctx, 31, 0x3D5500u);
    ctx->pc = 0x3D54FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D54F8u;
    // 0x3d54fc: 0x34e77363  ori         $a3, $a3, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CF0u, 0x3D54F8u, 0x3D5500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5500u;
label_3d5500:
    // 0x3d5500: 0xc0f7c84  jal         func_3DF210
    ctx->pc = 0x3D5500u;
    SET_GPR_U32(ctx, 31, 0x3D5508u);
    ctx->pc = 0x3D5504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5500u;
    // 0x3d5504: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF210u, 0x3D5500u, 0x3D5508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5508u;
label_3d5508:
    // 0x3d5508: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x3d5508u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3d550c: 0xc0f62fe  jal         func_3D8BF8
    ctx->pc = 0x3D550Cu;
    SET_GPR_U32(ctx, 31, 0x3D5514u);
    ctx->pc = 0x3D5510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D550Cu;
    // 0x3d5510: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8BF8u, 0x3D550Cu, 0x3D5514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5514u;
label_3d5514:
    // 0x3d5514: 0xc0f53da  jal         func_3D4F68
    ctx->pc = 0x3D5514u;
    SET_GPR_U32(ctx, 31, 0x3D551Cu);
    ctx->pc = 0x3D5518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5514u;
    // 0x3d5518: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D4F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D4F68u, 0x3D5514u, 0x3D551Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D551Cu;
label_3d551c:
    // 0x3d551c: 0xc0f54b4  jal         func_3D52D0
    ctx->pc = 0x3D551Cu;
    SET_GPR_U32(ctx, 31, 0x3D5524u);
    ctx->pc = 0x3D5520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D551Cu;
    // 0x3d5520: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D52D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D52D0u, 0x3D551Cu, 0x3D5524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5524u;
label_3d5524:
    // 0x3d5524: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3d5524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d5528: 0xae001f04  sw          $zero, 0x1F04($s0)
    ctx->pc = 0x3d5528u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7940), GPR_U32(ctx, 0));
    // 0x3d552c: 0x260417e8  addiu       $a0, $s0, 0x17E8
    ctx->pc = 0x3d552cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6120));
    // 0x3d5530: 0xae021f10  sw          $v0, 0x1F10($s0)
    ctx->pc = 0x3d5530u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7952), GPR_U32(ctx, 2));
    // 0x3d5534: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d5534u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5538: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3D5538u;
    SET_GPR_U32(ctx, 31, 0x3D5540u);
    ctx->pc = 0x3D553Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5538u;
    // 0x3d553c: 0x240601d4  addiu       $a2, $zero, 0x1D4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 468));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3D5538u, 0x3D5540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5540u;
label_3d5540:
    // 0x3d5540: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3d5540u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d5544: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d5544u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d5548: 0x3e00008  jr          $ra
    ctx->pc = 0x3D5548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D554Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5548u;
        // 0x3d554c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D5548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D5550u;
}
