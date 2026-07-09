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

// Function: sub_001EB270
// Address: 0x1eb270 - 0x1eb300
void sub_001EB270_0x1eb270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB270_0x1eb270");
#endif

    switch (ctx->pc) {
        case 0x1eb298u: goto label_1eb298;
        case 0x1eb2b4u: goto label_1eb2b4;
        case 0x1eb2c8u: goto label_1eb2c8;
        case 0x1eb2f0u: goto label_1eb2f0;
        default: break;
    }

    ctx->pc = 0x1eb270u;

    // 0x1eb270: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1eb270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1eb274: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1eb274u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1eb278: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1eb278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1eb27c: 0x24a5d3e0  addiu       $a1, $a1, -0x2C20
    ctx->pc = 0x1eb27cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956000));
    // 0x1eb280: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1eb280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1eb284: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb288: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1eb288u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1eb28c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1eb28cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1eb290: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EB290u;
    SET_GPR_U32(ctx, 31, 0x1EB298u);
    ctx->pc = 0x1EB294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB290u;
    // 0x1eb294: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EB290u, 0x1EB298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB298u;
label_1eb298:
    // 0x1eb298: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1EB298u;
    {
        const bool branch_taken_0x1eb298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB298u;
        // 0x1eb29c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb298) {
            ctx->pc = 0x1EB2F4u;
            goto label_1eb2f4;
        }
    }
    ctx->pc = 0x1EB2A0u;
    // 0x1eb2a0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1eb2a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1eb2a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb2a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb2a8: 0x24a5d1d8  addiu       $a1, $a1, -0x2E28
    ctx->pc = 0x1eb2a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955480));
    // 0x1eb2ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EB2ACu;
    SET_GPR_U32(ctx, 31, 0x1EB2B4u);
    ctx->pc = 0x1EB2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB2ACu;
    // 0x1eb2b0: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EB2ACu, 0x1EB2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB2B4u;
label_1eb2b4:
    // 0x1eb2b4: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1EB2B4u;
    {
        const bool branch_taken_0x1eb2b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB2B4u;
        // 0x1eb2b8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb2b4) {
            ctx->pc = 0x1EB2F4u;
            goto label_1eb2f4;
        }
    }
    ctx->pc = 0x1EB2BCu;
    // 0x1eb2bc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1eb2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb2c0: 0xc07bc12  jal         func_1EF048
    ctx->pc = 0x1EB2C0u;
    SET_GPR_U32(ctx, 31, 0x1EB2C8u);
    ctx->pc = 0x1EB2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB2C0u;
    // 0x1eb2c4: 0x37a50008  ori         $a1, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF048u, 0x1EB2C0u, 0x1EB2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB2C8u;
label_1eb2c8:
    // 0x1eb2c8: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1eb2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1eb2cc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1eb2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1eb2d0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1eb2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1eb2d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb2d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb2d8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1eb2d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1eb2dc: 0x24a5d408  addiu       $a1, $a1, -0x2BF8
    ctx->pc = 0x1eb2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956040));
    // 0x1eb2e0: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x1eb2e0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x1eb2e4: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x1eb2e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb2e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EB2E8u;
    SET_GPR_U32(ctx, 31, 0x1EB2F0u);
    ctx->pc = 0x1EB2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB2E8u;
    // 0x1eb2ec: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EB2E8u, 0x1EB2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB2F0u;
label_1eb2f0:
    // 0x1eb2f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1eb2f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1eb2f4:
    // 0x1eb2f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB2F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB2F4u;
        // 0x1eb2f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB2F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB2FCu;
    // 0x1eb2fc: 0x0  nop
    ctx->pc = 0x1eb2fcu;
    // NOP
}
