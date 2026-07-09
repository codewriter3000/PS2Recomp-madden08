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

// Function: sub_005344E8
// Address: 0x5344e8 - 0x534558
void sub_005344E8_0x5344e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005344E8_0x5344e8");
#endif

    switch (ctx->pc) {
        case 0x534514u: goto label_534514;
        case 0x534524u: goto label_534524;
        default: break;
    }

    ctx->pc = 0x5344e8u;

    // 0x5344e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5344e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5344ec: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x5344ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x5344f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5344f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5344f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5344f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5344f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5344f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5344fc: 0x3c110092  lui         $s1, 0x92
    ctx->pc = 0x5344fcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)146 << 16));
    // 0x534500: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x534500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x534504: 0x2484bc88  addiu       $a0, $a0, -0x4378
    ctx->pc = 0x534504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950024));
    // 0x534508: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x534508u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x53450c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x53450Cu;
    SET_GPR_U32(ctx, 31, 0x534514u);
    ctx->pc = 0x534510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53450Cu;
    // 0x534510: 0x2630bb48  addiu       $s0, $s1, -0x44B8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x53450Cu, 0x534514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534514u;
label_534514:
    // 0x534514: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x534514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534518: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x534518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53451c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x53451Cu;
    SET_GPR_U32(ctx, 31, 0x534524u);
    ctx->pc = 0x534520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53451Cu;
    // 0x534520: 0x24060140  addiu       $a2, $zero, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x53451Cu, 0x534524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534524u;
label_534524:
    // 0x534524: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x534524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x534528: 0xa3808dd6  sb          $zero, -0x722A($gp)
    ctx->pc = 0x534528u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938070), (uint8_t)GPR_U32(ctx, 0));
    // 0x53452c: 0xa623bb48  sh          $v1, -0x44B8($s1)
    ctx->pc = 0x53452cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4294949704), (uint16_t)GPR_U32(ctx, 3));
    // 0x534530: 0xa6030002  sh          $v1, 0x2($s0)
    ctx->pc = 0x534530u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x534534: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x534534u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x534538: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x534538u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53453c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53453cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x534540: 0xa7838dd4  sh          $v1, -0x722C($gp)
    ctx->pc = 0x534540u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938068), (uint16_t)GPR_U32(ctx, 3));
    // 0x534544: 0xa3808dd7  sb          $zero, -0x7229($gp)
    ctx->pc = 0x534544u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938071), (uint8_t)GPR_U32(ctx, 0));
    // 0x534548: 0xa3808dd8  sb          $zero, -0x7228($gp)
    ctx->pc = 0x534548u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938072), (uint8_t)GPR_U32(ctx, 0));
    // 0x53454c: 0x3e00008  jr          $ra
    ctx->pc = 0x53454Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x534550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53454Cu;
        // 0x534550: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53454Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x534554u;
    // 0x534554: 0x0  nop
    ctx->pc = 0x534554u;
    // NOP
}
