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

// Function: sub_00476250
// Address: 0x476250 - 0x4762c8
void sub_00476250_0x476250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00476250_0x476250");
#endif

    switch (ctx->pc) {
        case 0x476278u: goto label_476278;
        case 0x476284u: goto label_476284;
        case 0x476290u: goto label_476290;
        case 0x4762b4u: goto label_4762b4;
        default: break;
    }

    ctx->pc = 0x476250u;

    // 0x476250: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x476250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x476254: 0x3c086d61  lui         $t0, 0x6D61
    ctx->pc = 0x476254u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28001 << 16));
    // 0x476258: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x476258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x47625c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x47625cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476260: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x476260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x476264: 0x27858304  addiu       $a1, $gp, -0x7CFC
    ctx->pc = 0x476264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935300));
    // 0x476268: 0x24063208  addiu       $a2, $zero, 0x3208
    ctx->pc = 0x476268u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12808));
    // 0x47626c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x47626cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476270: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x476270u;
    SET_GPR_U32(ctx, 31, 0x476278u);
    ctx->pc = 0x476274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476270u;
    // 0x476274: 0x35086474  ori         $t0, $t0, 0x6474 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)25716);
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x476270u, 0x476278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476278u;
label_476278:
    // 0x476278: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x476278u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47627c: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x47627Cu;
    SET_GPR_U32(ctx, 31, 0x476284u);
    ctx->pc = 0x476280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47627Cu;
    // 0x476280: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x47627Cu, 0x476284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476284u;
label_476284:
    // 0x476284: 0x24421904  addiu       $v0, $v0, 0x1904
    ctx->pc = 0x476284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6404));
    // 0x476288: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x476288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47628c: 0x0  nop
    ctx->pc = 0x47628cu;
    // NOP
label_476290:
    // 0x476290: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x476290u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x476294: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x476294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x476298: 0x0  nop
    ctx->pc = 0x476298u;
    // NOP
    // 0x47629c: 0x0  nop
    ctx->pc = 0x47629cu;
    // NOP
    // 0x4762a0: 0x0  nop
    ctx->pc = 0x4762a0u;
    // NOP
    // 0x4762a4: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4762A4u;
    {
        const bool branch_taken_0x4762a4 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x4762A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4762A4u;
        // 0x4762a8: 0x2442e6fc  addiu       $v0, $v0, -0x1904 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960892));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4762a4) {
            ctx->pc = 0x476290u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_476290;
        }
    }
    ctx->pc = 0x4762ACu;
    // 0x4762ac: 0xc206862  jal         func_81A188
    ctx->pc = 0x4762ACu;
    SET_GPR_U32(ctx, 31, 0x4762B4u);
    ctx->pc = 0x4762B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4762ACu;
    // 0x4762b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x4762ACu, 0x4762B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4762B4u;
label_4762b4:
    // 0x4762b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4762b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4762b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4762b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4762bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4762BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4762C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4762BCu;
        // 0x4762c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4762BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4762C4u;
    // 0x4762c4: 0x0  nop
    ctx->pc = 0x4762c4u;
    // NOP
}
