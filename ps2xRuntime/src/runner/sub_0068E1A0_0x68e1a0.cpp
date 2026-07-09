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

// Function: sub_0068E1A0
// Address: 0x68e1a0 - 0x68e230
void sub_0068E1A0_0x68e1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068E1A0_0x68e1a0");
#endif

    switch (ctx->pc) {
        case 0x68e1e0u: goto label_68e1e0;
        case 0x68e210u: goto label_68e210;
        default: break;
    }

    ctx->pc = 0x68e1a0u;

    // 0x68e1a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x68e1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68e1a4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68e1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68e1a8: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x68e1a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x68e1ac: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x68E1ACu;
    {
        const bool branch_taken_0x68e1ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68E1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E1ACu;
        // 0x68e1b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e1ac) {
            ctx->pc = 0x68E1CCu;
            goto label_68e1cc;
        }
    }
    ctx->pc = 0x68E1B4u;
    // 0x68e1b4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68e1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68e1b8: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x68e1b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x68e1bc: 0x5082000a  beql        $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x68E1BCu;
    {
        const bool branch_taken_0x68e1bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x68e1bc) {
            ctx->pc = 0x68E1C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68E1BCu;
            // 0x68e1c0: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68E1E8u;
            goto label_68e1e8;
        }
    }
    ctx->pc = 0x68E1C4u;
    // 0x68e1c4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x68E1C4u;
    {
        const bool branch_taken_0x68e1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E1C4u;
        // 0x68e1c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e1c4) {
            ctx->pc = 0x68E218u;
            goto label_68e218;
        }
    }
    ctx->pc = 0x68E1CCu;
label_68e1cc:
    // 0x68e1cc: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x68e1ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x68e1d0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x68e1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x68e1d4: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x68e1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x68e1d8: 0xc11e4c6  jal         func_479318
    ctx->pc = 0x68E1D8u;
    SET_GPR_U32(ctx, 31, 0x68E1E0u);
    ctx->pc = 0x68E1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E1D8u;
    // 0x68e1dc: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479318u, 0x68E1D8u, 0x68E1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E1E0u;
label_68e1e0:
    // 0x68e1e0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x68E1E0u;
    {
        const bool branch_taken_0x68e1e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E1E0u;
        // 0x68e1e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e1e0) {
            ctx->pc = 0x68E220u;
            goto label_68e220;
        }
    }
    ctx->pc = 0x68E1E8u;
label_68e1e8:
    // 0x68e1e8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68e1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68e1ec: 0x8ca60004  lw          $a2, 0x4($a1)
    ctx->pc = 0x68e1ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x68e1f0: 0x2442b788  addiu       $v0, $v0, -0x4878
    ctx->pc = 0x68e1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948744));
    // 0x68e1f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x68e1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x68e1f8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x68e1f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x68e1fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x68e1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x68e200: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x68e200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x68e204: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x68e204u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x68e208: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x68E208u;
    SET_GPR_U32(ctx, 31, 0x68E210u);
    ctx->pc = 0x68E20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E208u;
    // 0x68e20c: 0x24a58670  addiu       $a1, $a1, -0x7990 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x68E208u, 0x68E210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E210u;
label_68e210:
    // 0x68e210: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x68E210u;
    {
        const bool branch_taken_0x68e210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E210u;
        // 0x68e214: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e210) {
            ctx->pc = 0x68E220u;
            goto label_68e220;
        }
    }
    ctx->pc = 0x68E218u;
label_68e218:
    // 0x68e218: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x68E218u;
    {
        const bool branch_taken_0x68e218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E218u;
        // 0x68e21c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e218) {
            ctx->pc = 0x68E224u;
            goto label_68e224;
        }
    }
    ctx->pc = 0x68E220u;
label_68e220:
    // 0x68e220: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68e220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_68e224:
    // 0x68e224: 0x3e00008  jr          $ra
    ctx->pc = 0x68E224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68E228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E224u;
        // 0x68e228: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68E224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68E22Cu;
    // 0x68e22c: 0x0  nop
    ctx->pc = 0x68e22cu;
    // NOP
}
