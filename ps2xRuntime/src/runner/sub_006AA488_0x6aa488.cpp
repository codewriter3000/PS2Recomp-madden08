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

// Function: sub_006AA488
// Address: 0x6aa488 - 0x6aa550
void sub_006AA488_0x6aa488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AA488_0x6aa488");
#endif

    switch (ctx->pc) {
        case 0x6aa4b0u: goto label_6aa4b0;
        case 0x6aa4c0u: goto label_6aa4c0;
        case 0x6aa4d0u: goto label_6aa4d0;
        case 0x6aa4f0u: goto label_6aa4f0;
        case 0x6aa508u: goto label_6aa508;
        case 0x6aa520u: goto label_6aa520;
        default: break;
    }

    ctx->pc = 0x6aa488u;

    // 0x6aa488: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6aa488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6aa48c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6aa48cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa490: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6aa490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6aa494: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6aa494u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa498: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6aa498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6aa49c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6aa49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6aa4a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6aa4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6aa4a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6aa4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6aa4a8: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x6AA4A8u;
    SET_GPR_U32(ctx, 31, 0x6AA4B0u);
    ctx->pc = 0x6AA4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AA4A8u;
    // 0x6aa4ac: 0x24043980  addiu       $a0, $zero, 0x3980 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x6AA4A8u, 0x6AA4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA4B0u;
label_6aa4b0:
    // 0x6aa4b0: 0x24043c00  addiu       $a0, $zero, 0x3C00
    ctx->pc = 0x6aa4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15360));
    // 0x6aa4b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6aa4b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa4b8: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x6AA4B8u;
    SET_GPR_U32(ctx, 31, 0x6AA4C0u);
    ctx->pc = 0x6AA4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AA4B8u;
    // 0x6aa4bc: 0xaf82b648  sw          $v0, -0x49B8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948424), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x6AA4B8u, 0x6AA4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA4C0u;
label_6aa4c0:
    // 0x6aa4c0: 0xaf82b64c  sw          $v0, -0x49B4($gp)
    ctx->pc = 0x6aa4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948428), GPR_U32(ctx, 2));
    // 0x6aa4c4: 0x24040240  addiu       $a0, $zero, 0x240
    ctx->pc = 0x6aa4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 576));
    // 0x6aa4c8: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x6AA4C8u;
    SET_GPR_U32(ctx, 31, 0x6AA4D0u);
    ctx->pc = 0x6AA4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AA4C8u;
    // 0x6aa4cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x6AA4C8u, 0x6AA4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA4D0u;
label_6aa4d0:
    // 0x6aa4d0: 0xaf82b650  sw          $v0, -0x49B0($gp)
    ctx->pc = 0x6aa4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948432), GPR_U32(ctx, 2));
    // 0x6aa4d4: 0x16600002  bnez        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x6AA4D4u;
    {
        const bool branch_taken_0x6aa4d4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AA4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA4D4u;
        // 0x6aa4d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa4d4) {
            ctx->pc = 0x6AA4E0u;
            goto label_6aa4e0;
        }
    }
    ctx->pc = 0x6AA4DCu;
    // 0x6aa4dc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6aa4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6aa4e0:
    // 0x6aa4e0: 0xaf82b5e8  sw          $v0, -0x4A18($gp)
    ctx->pc = 0x6aa4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948328), GPR_U32(ctx, 2));
    // 0x6aa4e4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6aa4e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa4e8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6aa4e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa4ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6aa4ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6aa4f0:
    // 0x6aa4f0: 0x8f84b648  lw          $a0, -0x49B8($gp)
    ctx->pc = 0x6aa4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948424)));
    // 0x6aa4f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6aa4f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa4f8: 0x240600b8  addiu       $a2, $zero, 0xB8
    ctx->pc = 0x6aa4f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
    // 0x6aa4fc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6aa4fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6aa500: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6AA500u;
    SET_GPR_U32(ctx, 31, 0x6AA508u);
    ctx->pc = 0x6AA504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AA500u;
    // 0x6aa504: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6AA500u, 0x6AA508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA508u;
label_6aa508:
    // 0x6aa508: 0x261000b8  addiu       $s0, $s0, 0xB8
    ctx->pc = 0x6aa508u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 184));
    // 0x6aa50c: 0x8f84b64c  lw          $a0, -0x49B4($gp)
    ctx->pc = 0x6aa50cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948428)));
    // 0x6aa510: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6aa510u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa514: 0x240600c0  addiu       $a2, $zero, 0xC0
    ctx->pc = 0x6aa514u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x6aa518: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6AA518u;
    SET_GPR_U32(ctx, 31, 0x6AA520u);
    ctx->pc = 0x6AA51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AA518u;
    // 0x6aa51c: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6AA518u, 0x6AA520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA520u;
label_6aa520:
    // 0x6aa520: 0x2e420050  sltiu       $v0, $s2, 0x50
    ctx->pc = 0x6aa520u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
    // 0x6aa524: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x6AA524u;
    {
        const bool branch_taken_0x6aa524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AA528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA524u;
        // 0x6aa528: 0x263100c0  addiu       $s1, $s1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa524) {
            ctx->pc = 0x6AA4F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6aa4f0;
        }
    }
    ctx->pc = 0x6AA52Cu;
    // 0x6aa52c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6aa52cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa530: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6aa530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6aa534: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6aa534u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6aa538: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6aa538u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6aa53c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6aa53cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6aa540: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6aa540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6aa544: 0x3e00008  jr          $ra
    ctx->pc = 0x6AA544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AA548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA544u;
        // 0x6aa548: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AA544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AA54Cu;
    // 0x6aa54c: 0x0  nop
    ctx->pc = 0x6aa54cu;
    // NOP
}
