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

// Function: FUN_001e12a8
// Address: 0x1e12a8 - 0x1e1330
void FUN_001e12a8_0x1e12a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e12a8_0x1e12a8");
#endif

    switch (ctx->pc) {
        case 0x1e12c0u: goto label_1e12c0;
        case 0x1e12d8u: goto label_1e12d8;
        case 0x1e12f0u: goto label_1e12f0;
        case 0x1e1308u: goto label_1e1308;
        case 0x1e1324u: goto label_1e1324;
        default: break;
    }

    ctx->pc = 0x1e12a8u;

    // 0x1e12a8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e12a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e12ac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e12acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e12b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e12b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e12b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e12b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e12b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E12B8u;
    SET_GPR_U32(ctx, 31, 0x1E12C0u);
    ctx->pc = 0x1E12BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E12B8u;
    // 0x1e12bc: 0x24a59ea8  addiu       $a1, $a1, -0x6158 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E12B8u, 0x1E12C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E12C0u;
label_1e12c0:
    // 0x1e12c0: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1E12C0u;
    {
        const bool branch_taken_0x1e12c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E12C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E12C0u;
        // 0x1e12c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e12c0) {
            ctx->pc = 0x1E1328u;
            goto label_1e1328;
        }
    }
    ctx->pc = 0x1E12C8u;
    // 0x1e12c8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e12c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e12cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e12ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e12d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E12D0u;
    SET_GPR_U32(ctx, 31, 0x1E12D8u);
    ctx->pc = 0x1E12D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E12D0u;
    // 0x1e12d4: 0x24a59ec0  addiu       $a1, $a1, -0x6140 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E12D0u, 0x1E12D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E12D8u;
label_1e12d8:
    // 0x1e12d8: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1E12D8u;
    {
        const bool branch_taken_0x1e12d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E12DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E12D8u;
        // 0x1e12dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e12d8) {
            ctx->pc = 0x1E1328u;
            goto label_1e1328;
        }
    }
    ctx->pc = 0x1E12E0u;
    // 0x1e12e0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e12e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e12e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e12e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e12e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E12E8u;
    SET_GPR_U32(ctx, 31, 0x1E12F0u);
    ctx->pc = 0x1E12ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E12E8u;
    // 0x1e12ec: 0x24a59ed8  addiu       $a1, $a1, -0x6128 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E12E8u, 0x1E12F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E12F0u;
label_1e12f0:
    // 0x1e12f0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1E12F0u;
    {
        const bool branch_taken_0x1e12f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E12F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E12F0u;
        // 0x1e12f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e12f0) {
            ctx->pc = 0x1E1328u;
            goto label_1e1328;
        }
    }
    ctx->pc = 0x1E12F8u;
    // 0x1e12f8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e12f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e12fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e12fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1300: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E1300u;
    SET_GPR_U32(ctx, 31, 0x1E1308u);
    ctx->pc = 0x1E1304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1300u;
    // 0x1e1304: 0x24a59ef0  addiu       $a1, $a1, -0x6110 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E1300u, 0x1E1308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1308u;
label_1e1308:
    // 0x1e1308: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E1308u;
    {
        const bool branch_taken_0x1e1308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E130Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1308u;
        // 0x1e130c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1308) {
            ctx->pc = 0x1E1328u;
            goto label_1e1328;
        }
    }
    ctx->pc = 0x1E1310u;
    // 0x1e1310: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1e1310u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1e1314: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e1314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1318: 0x24a50898  addiu       $a1, $a1, 0x898
    ctx->pc = 0x1e1318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2200));
    // 0x1e131c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E131Cu;
    SET_GPR_U32(ctx, 31, 0x1E1324u);
    ctx->pc = 0x1E1320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E131Cu;
    // 0x1e1320: 0x240603f7  addiu       $a2, $zero, 0x3F7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E131Cu, 0x1E1324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1324u;
label_1e1324:
    // 0x1e1324: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e1324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1e1328:
    // 0x1e1328: 0x3e00008  jr          $ra
    ctx->pc = 0x1E1328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E132Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1328u;
        // 0x1e132c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E1330u;
}
