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

// Function: sub_0072D350
// Address: 0x72d350 - 0x72d3d8
void sub_0072D350_0x72d350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072D350_0x72d350");
#endif

    switch (ctx->pc) {
        case 0x72d378u: goto label_72d378;
        case 0x72d38cu: goto label_72d38c;
        default: break;
    }

    ctx->pc = 0x72d350u;

    // 0x72d350: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x72d350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x72d354: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x72d354u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x72d358: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x72d358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x72d35c: 0x24a59170  addiu       $a1, $a1, -0x6E90
    ctx->pc = 0x72d35cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938992));
    // 0x72d360: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x72d360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x72d364: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x72d364u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d368: 0x94900b1e  lhu         $s0, 0xB1E($a0)
    ctx->pc = 0x72d368u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2846)));
    // 0x72d36c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x72d36cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d370: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x72D370u;
    SET_GPR_U32(ctx, 31, 0x72D378u);
    ctx->pc = 0x72D374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72D370u;
    // 0x72d374: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x72D370u, 0x72D378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72D378u;
label_72d378:
    // 0x72d378: 0x3c056474  lui         $a1, 0x6474
    ctx->pc = 0x72d378u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25716 << 16));
    // 0x72d37c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x72d37cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d380: 0x34a57573  ori         $a1, $a1, 0x7573
    ctx->pc = 0x72d380u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30067);
    // 0x72d384: 0xc1ca812  jal         func_72A048
    ctx->pc = 0x72D384u;
    SET_GPR_U32(ctx, 31, 0x72D38Cu);
    ctx->pc = 0x72D388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72D384u;
    // 0x72d388: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A048u, 0x72D384u, 0x72D38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72D38Cu;
label_72d38c:
    // 0x72d38c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72D38Cu;
    {
        const bool branch_taken_0x72d38c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D38Cu;
        // 0x72d390: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d38c) {
            ctx->pc = 0x72D3ACu;
            goto label_72d3ac;
        }
    }
    ctx->pc = 0x72D394u;
    // 0x72d394: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x72d394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72d398: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x72d398u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x72d39c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x72D39Cu;
    {
        const bool branch_taken_0x72d39c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D39Cu;
        // 0x72d3a0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d39c) {
            ctx->pc = 0x72D3C4u;
            goto label_72d3c4;
        }
    }
    ctx->pc = 0x72D3A4u;
    // 0x72d3a4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x72D3A4u;
    {
        const bool branch_taken_0x72d3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D3A4u;
        // 0x72d3a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d3a4) {
            ctx->pc = 0x72D3C4u;
            goto label_72d3c4;
        }
    }
    ctx->pc = 0x72D3ACu;
label_72d3ac:
    // 0x72d3ac: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x72d3acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72d3b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x72d3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x72d3b4: 0x2c44000a  sltiu       $a0, $v0, 0xA
    ctx->pc = 0x72d3b4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x72d3b8: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x72D3B8u;
    {
        const bool branch_taken_0x72d3b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x72d3b8) {
            ctx->pc = 0x72D3BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72D3B8u;
            // 0x72d3bc: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72D3C0u;
            goto label_72d3c0;
        }
    }
    ctx->pc = 0x72D3C0u;
label_72d3c0:
    // 0x72d3c0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x72d3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_72d3c4:
    // 0x72d3c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x72d3c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72d3c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x72d3c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72d3cc: 0x3e00008  jr          $ra
    ctx->pc = 0x72D3CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72D3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D3CCu;
        // 0x72d3d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72D3CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72D3D4u;
    // 0x72d3d4: 0x0  nop
    ctx->pc = 0x72d3d4u;
    // NOP
}
