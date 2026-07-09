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

// Function: FUN_00782060
// Address: 0x782060 - 0x782140
void FUN_00782060_0x782060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00782060_0x782060");
#endif

    switch (ctx->pc) {
        case 0x7820a0u: goto label_7820a0;
        case 0x7820b4u: goto label_7820b4;
        case 0x7820c4u: goto label_7820c4;
        default: break;
    }

    ctx->pc = 0x782060u;

    // 0x782060: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x782060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x782064: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x782064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x782068: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x782068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78206c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x78206cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x782070: 0x8e0200e8  lw          $v0, 0xE8($s0)
    ctx->pc = 0x782070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 232)));
    // 0x782074: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x782074u;
    {
        const bool branch_taken_0x782074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x782074) {
            ctx->pc = 0x782078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x782074u;
            // 0x782078: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7820A0u;
            goto label_7820a0;
        }
    }
    ctx->pc = 0x78207Cu;
    // 0x78207c: 0x8e0301d8  lw          $v1, 0x1D8($s0)
    ctx->pc = 0x78207cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 472)));
    // 0x782080: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x782080u;
    {
        const bool branch_taken_0x782080 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x782080) {
            ctx->pc = 0x782084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x782080u;
            // 0x782084: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7820A0u;
            goto label_7820a0;
        }
    }
    ctx->pc = 0x782088u;
    // 0x782088: 0x8e0201f4  lw          $v0, 0x1F4($s0)
    ctx->pc = 0x782088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 500)));
    // 0x78208c: 0x50400028  beql        $v0, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x78208Cu;
    {
        const bool branch_taken_0x78208c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78208c) {
            ctx->pc = 0x782090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78208Cu;
            // 0x782090: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x782130u;
            goto label_782130;
        }
    }
    ctx->pc = 0x782094u;
    // 0x782094: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x782094u;
    {
        const bool branch_taken_0x782094 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x782094) {
            ctx->pc = 0x7820E4u;
            goto label_7820e4;
        }
    }
    ctx->pc = 0x78209Cu;
    // 0x78209c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x78209cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7820a0:
    // 0x7820a0: 0x8c4300d8  lw          $v1, 0xD8($v0)
    ctx->pc = 0x7820a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 216)));
    // 0x7820a4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7820A4u;
    {
        const bool branch_taken_0x7820a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7820a4) {
            ctx->pc = 0x7820BCu;
            goto label_7820bc;
        }
    }
    ctx->pc = 0x7820ACu;
    // 0x7820ac: 0xc1e0786  jal         func_781E18
    ctx->pc = 0x7820ACu;
    SET_GPR_U32(ctx, 31, 0x7820B4u);
    ctx->pc = 0x7820B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7820ACu;
    // 0x7820b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781E18u, 0x7820ACu, 0x7820B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7820B4u;
label_7820b4:
    // 0x7820b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7820B4u;
    {
        const bool branch_taken_0x7820b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7820B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7820B4u;
        // 0x7820b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7820b4) {
            ctx->pc = 0x7820C8u;
            goto label_7820c8;
        }
    }
    ctx->pc = 0x7820BCu;
label_7820bc:
    // 0x7820bc: 0xc1e076e  jal         func_781DB8
    ctx->pc = 0x7820BCu;
    SET_GPR_U32(ctx, 31, 0x7820C4u);
    ctx->pc = 0x7820C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7820BCu;
    // 0x7820c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781DB8u, 0x7820BCu, 0x7820C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7820C4u;
label_7820c4:
    // 0x7820c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7820c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7820c8:
    // 0x7820c8: 0x8e0200e8  lw          $v0, 0xE8($s0)
    ctx->pc = 0x7820c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 232)));
    // 0x7820cc: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x7820CCu;
    {
        const bool branch_taken_0x7820cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7820cc) {
            ctx->pc = 0x7820D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7820CCu;
            // 0x7820d0: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7820A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7820a0;
        }
    }
    ctx->pc = 0x7820D4u;
    // 0x7820d4: 0x8e0201d8  lw          $v0, 0x1D8($s0)
    ctx->pc = 0x7820d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 472)));
    // 0x7820d8: 0x5440fff1  bnel        $v0, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x7820D8u;
    {
        const bool branch_taken_0x7820d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7820d8) {
            ctx->pc = 0x7820DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7820D8u;
            // 0x7820dc: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7820A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7820a0;
        }
    }
    ctx->pc = 0x7820E0u;
    // 0x7820e0: 0x8e0201f4  lw          $v0, 0x1F4($s0)
    ctx->pc = 0x7820e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 500)));
label_7820e4:
    // 0x7820e4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7820E4u;
    {
        const bool branch_taken_0x7820e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7820E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7820E4u;
        // 0x7820e8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7820e4) {
            ctx->pc = 0x782110u;
            goto label_782110;
        }
    }
    ctx->pc = 0x7820ECu;
    // 0x7820ec: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x7820ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x7820f0: 0x24850010  addiu       $a1, $a0, 0x10
    ctx->pc = 0x7820f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x7820f4: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x7820f4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
    // 0x7820f8: 0x8e0301f0  lw          $v1, 0x1F0($s0)
    ctx->pc = 0x7820f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 496)));
    // 0x7820fc: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x7820fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x782100: 0x8e0201f4  lw          $v0, 0x1F4($s0)
    ctx->pc = 0x782100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 500)));
    // 0x782104: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x782104u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x782108: 0xae0001f4  sw          $zero, 0x1F4($s0)
    ctx->pc = 0x782108u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 500), GPR_U32(ctx, 0));
    // 0x78210c: 0xae0001f0  sw          $zero, 0x1F0($s0)
    ctx->pc = 0x78210cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 496), GPR_U32(ctx, 0));
label_782110:
    // 0x782110: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x782110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x782114: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x782114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x782118: 0x3c031100  lui         $v1, 0x1100
    ctx->pc = 0x782118u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4352 << 16));
    // 0x78211c: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x78211cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
    // 0x782120: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x782120u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
    // 0x782124: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x782124u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x782128: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x782128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x78212c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x78212cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_782130:
    // 0x782130: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x782130u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x782134: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x782134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x782138: 0x3e00008  jr          $ra
    ctx->pc = 0x782138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78213Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782138u;
        // 0x78213c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x782138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x782140u;
}
