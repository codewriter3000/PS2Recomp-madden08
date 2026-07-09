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

// Function: FUN_00568270
// Address: 0x568270 - 0x568328
void FUN_00568270_0x568270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00568270_0x568270");
#endif

    switch (ctx->pc) {
        case 0x568280u: goto label_568280;
        case 0x568290u: goto label_568290;
        case 0x5682a8u: goto label_5682a8;
        case 0x5682e8u: goto label_5682e8;
        case 0x568304u: goto label_568304;
        case 0x56830cu: goto label_56830c;
        case 0x56831cu: goto label_56831c;
        default: break;
    }

    ctx->pc = 0x568270u;

    // 0x568270: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x568270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x568274: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x568274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x568278: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x568278u;
    SET_GPR_U32(ctx, 31, 0x568280u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x568278u, 0x568280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568280u;
label_568280:
    // 0x568280: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x568280u;
    {
        const bool branch_taken_0x568280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x568284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568280u;
        // 0x568284: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568280) {
            ctx->pc = 0x568298u;
            goto label_568298;
        }
    }
    ctx->pc = 0x568288u;
    // 0x568288: 0xc157d32  jal         func_55F4C8
    ctx->pc = 0x568288u;
    SET_GPR_U32(ctx, 31, 0x568290u);
    ctx->pc = 0x55F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F4C8u, 0x568288u, 0x568290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568290u;
label_568290:
    // 0x568290: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x568290u;
    {
        const bool branch_taken_0x568290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x568294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568290u;
        // 0x568294: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568290) {
            ctx->pc = 0x5682BCu;
            goto label_5682bc;
        }
    }
    ctx->pc = 0x568298u;
label_568298:
    // 0x568298: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x568298u;
    {
        const bool branch_taken_0x568298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56829Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568298u;
        // 0x56829c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568298) {
            ctx->pc = 0x5682B0u;
            goto label_5682b0;
        }
    }
    ctx->pc = 0x5682A0u;
    // 0x5682a0: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5682A0u;
    SET_GPR_U32(ctx, 31, 0x5682A8u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5682A0u, 0x5682A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5682A8u;
label_5682a8:
    // 0x5682a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5682A8u;
    {
        const bool branch_taken_0x5682a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5682ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5682A8u;
        // 0x5682ac: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5682a8) {
            ctx->pc = 0x5682B4u;
            goto label_5682b4;
        }
    }
    ctx->pc = 0x5682B0u;
label_5682b0:
    // 0x5682b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5682b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5682b4:
    // 0x5682b4: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5682B4u;
    {
        const bool branch_taken_0x5682b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5682B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5682B4u;
        // 0x5682b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5682b4) {
            ctx->pc = 0x568320u;
            goto label_568320;
        }
    }
    ctx->pc = 0x5682BCu;
label_5682bc:
    // 0x5682bc: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x5682bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5682c0: 0x9062028c  lbu         $v0, 0x28C($v1)
    ctx->pc = 0x5682c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 652)));
    // 0x5682c4: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5682C4u;
    {
        const bool branch_taken_0x5682c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5682C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5682C4u;
        // 0x5682c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5682c4) {
            ctx->pc = 0x568320u;
            goto label_568320;
        }
    }
    ctx->pc = 0x5682CCu;
    // 0x5682cc: 0x9062028b  lbu         $v0, 0x28B($v1)
    ctx->pc = 0x5682ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 651)));
    // 0x5682d0: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5682D0u;
    {
        const bool branch_taken_0x5682d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5682D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5682D0u;
        // 0x5682d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5682d0) {
            ctx->pc = 0x568320u;
            goto label_568320;
        }
    }
    ctx->pc = 0x5682D8u;
    // 0x5682d8: 0x3c040006  lui         $a0, 0x6
    ctx->pc = 0x5682d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)6 << 16));
    // 0x5682dc: 0xa062028b  sb          $v0, 0x28B($v1)
    ctx->pc = 0x5682dcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 651), (uint8_t)GPR_U32(ctx, 2));
    // 0x5682e0: 0xc1d53ec  jal         func_754FB0
    ctx->pc = 0x5682E0u;
    SET_GPR_U32(ctx, 31, 0x5682E8u);
    ctx->pc = 0x5682E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5682E0u;
    // 0x5682e4: 0x34849000  ori         $a0, $a0, 0x9000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36864);
    ctx->in_delay_slot = false;
    ctx->pc = 0x754FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754FB0u, 0x5682E0u, 0x5682E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5682E8u;
label_5682e8:
    // 0x5682e8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5682E8u;
    {
        const bool branch_taken_0x5682e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5682ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5682E8u;
        // 0x5682ec: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5682e8) {
            ctx->pc = 0x568314u;
            goto label_568314;
        }
    }
    ctx->pc = 0x5682F0u;
    // 0x5682f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5682f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5682f4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x5682f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5682f8: 0x34c68080  ori         $a2, $a2, 0x8080
    ctx->pc = 0x5682f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32896);
    // 0x5682fc: 0xc1d530c  jal         func_754C30
    ctx->pc = 0x5682FCu;
    SET_GPR_U32(ctx, 31, 0x568304u);
    ctx->pc = 0x568300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5682FCu;
    // 0x568300: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754C30u, 0x5682FCu, 0x568304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568304u;
label_568304:
    // 0x568304: 0xc15a074  jal         func_5681D0
    ctx->pc = 0x568304u;
    SET_GPR_U32(ctx, 31, 0x56830Cu);
    ctx->pc = 0x5681D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5681D0u, 0x568304u, 0x56830Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56830Cu;
label_56830c:
    // 0x56830c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x56830Cu;
    {
        const bool branch_taken_0x56830c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x568310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56830Cu;
        // 0x568310: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56830c) {
            ctx->pc = 0x568320u;
            goto label_568320;
        }
    }
    ctx->pc = 0x568314u;
label_568314:
    // 0x568314: 0xc15a074  jal         func_5681D0
    ctx->pc = 0x568314u;
    SET_GPR_U32(ctx, 31, 0x56831Cu);
    ctx->pc = 0x5681D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5681D0u, 0x568314u, 0x56831Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56831Cu;
label_56831c:
    // 0x56831c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56831cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_568320:
    // 0x568320: 0x3e00008  jr          $ra
    ctx->pc = 0x568320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x568324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568320u;
        // 0x568324: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x568320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x568328u;
}
