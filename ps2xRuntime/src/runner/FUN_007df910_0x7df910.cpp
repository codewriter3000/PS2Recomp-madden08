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

// Function: FUN_007df910
// Address: 0x7df910 - 0x7df9f0
void FUN_007df910_0x7df910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007df910_0x7df910");
#endif

    switch (ctx->pc) {
        case 0x7df930u: goto label_7df930;
        case 0x7df97cu: goto label_7df97c;
        case 0x7df988u: goto label_7df988;
        case 0x7df9acu: goto label_7df9ac;
        case 0x7df9ccu: goto label_7df9cc;
        case 0x7df9dcu: goto label_7df9dc;
        default: break;
    }

    ctx->pc = 0x7df910u;

    // 0x7df910: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7df910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7df914: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7df914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7df918: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x7df918u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x7df91c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7df91cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7df920: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7df920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7df924: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7df924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7df928: 0xc1f7856  jal         func_7DE158
    ctx->pc = 0x7DF928u;
    SET_GPR_U32(ctx, 31, 0x7DF930u);
    ctx->pc = 0x7DF92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF928u;
    // 0x7df92c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE158u, 0x7DF928u, 0x7DF930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF930u;
label_7df930:
    // 0x7df930: 0x5440002b  bnel        $v0, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x7DF930u;
    {
        const bool branch_taken_0x7df930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7df930) {
            ctx->pc = 0x7DF934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DF930u;
            // 0x7df934: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DF9E0u;
            goto label_7df9e0;
        }
    }
    ctx->pc = 0x7DF938u;
    // 0x7df938: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7df938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df93c: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x7df93cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x7df940: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7df940u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7df944: 0x54400026  bnel        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x7DF944u;
    {
        const bool branch_taken_0x7df944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7df944) {
            ctx->pc = 0x7DF948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DF944u;
            // 0x7df948: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DF9E0u;
            goto label_7df9e0;
        }
    }
    ctx->pc = 0x7DF94Cu;
    // 0x7df94c: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x7df94cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x7df950: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x7df950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x7df954: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x7df954u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x7df958: 0x54400021  bnel        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x7DF958u;
    {
        const bool branch_taken_0x7df958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7df958) {
            ctx->pc = 0x7DF95Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DF958u;
            // 0x7df95c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DF9E0u;
            goto label_7df9e0;
        }
    }
    ctx->pc = 0x7DF960u;
    // 0x7df960: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7df960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7df964: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x7df964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x7df968: 0x1043001c  beq         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x7DF968u;
    {
        const bool branch_taken_0x7df968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7DF96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF968u;
        // 0x7df96c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df968) {
            ctx->pc = 0x7DF9DCu;
            goto label_7df9dc;
        }
    }
    ctx->pc = 0x7DF970u;
    // 0x7df970: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x7df970u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7df974: 0xc1f7874  jal         func_7DE1D0
    ctx->pc = 0x7DF974u;
    SET_GPR_U32(ctx, 31, 0x7DF97Cu);
    ctx->pc = 0x7DF978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF974u;
    // 0x7df978: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE1D0u, 0x7DF974u, 0x7DF97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF97Cu;
label_7df97c:
    // 0x7df97c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7df97cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df980: 0xc1f7ee0  jal         func_7DFB80
    ctx->pc = 0x7DF980u;
    SET_GPR_U32(ctx, 31, 0x7DF988u);
    ctx->pc = 0x7DF984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF980u;
    // 0x7df984: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFB80u, 0x7DF980u, 0x7DF988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF988u;
label_7df988:
    // 0x7df988: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7df988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df98c: 0x8c70002c  lw          $s0, 0x2C($v1)
    ctx->pc = 0x7df98cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x7df990: 0x16110004  bne         $s0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DF990u;
    {
        const bool branch_taken_0x7df990 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x7DF994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF990u;
        // 0x7df994: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df990) {
            ctx->pc = 0x7DF9A4u;
            goto label_7df9a4;
        }
    }
    ctx->pc = 0x7DF998u;
    // 0x7df998: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7df998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7df99c: 0xac62002c  sw          $v0, 0x2C($v1)
    ctx->pc = 0x7df99cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 2));
    // 0x7df9a0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7df9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7df9a4:
    // 0x7df9a4: 0xc1f7ee8  jal         func_7DFBA0
    ctx->pc = 0x7DF9A4u;
    SET_GPR_U32(ctx, 31, 0x7DF9ACu);
    ctx->pc = 0x7DF9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF9A4u;
    // 0x7df9a8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFBA0u, 0x7DF9A4u, 0x7DF9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF9ACu;
label_7df9ac:
    // 0x7df9ac: 0x1611000c  bne         $s0, $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x7DF9ACu;
    {
        const bool branch_taken_0x7df9ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x7DF9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF9ACu;
        // 0x7df9b0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df9ac) {
            ctx->pc = 0x7DF9E0u;
            goto label_7df9e0;
        }
    }
    ctx->pc = 0x7DF9B4u;
    // 0x7df9b4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7df9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df9b8: 0x8c82003c  lw          $v0, 0x3C($a0)
    ctx->pc = 0x7df9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x7df9bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7DF9BCu;
    {
        const bool branch_taken_0x7df9bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7df9bc) {
            ctx->pc = 0x7DF9D4u;
            goto label_7df9d4;
        }
    }
    ctx->pc = 0x7DF9C4u;
    // 0x7df9c4: 0xc1f7a26  jal         func_7DE898
    ctx->pc = 0x7DF9C4u;
    SET_GPR_U32(ctx, 31, 0x7DF9CCu);
    ctx->pc = 0x7DF9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF9C4u;
    // 0x7df9c8: 0x8c850034  lw          $a1, 0x34($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE898u, 0x7DF9C4u, 0x7DF9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF9CCu;
label_7df9cc:
    // 0x7df9cc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7DF9CCu;
    {
        const bool branch_taken_0x7df9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DF9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF9CCu;
        // 0x7df9d0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df9cc) {
            ctx->pc = 0x7DF9E0u;
            goto label_7df9e0;
        }
    }
    ctx->pc = 0x7DF9D4u;
label_7df9d4:
    // 0x7df9d4: 0xc1f7a26  jal         func_7DE898
    ctx->pc = 0x7DF9D4u;
    SET_GPR_U32(ctx, 31, 0x7DF9DCu);
    ctx->pc = 0x7DF9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF9D4u;
    // 0x7df9d8: 0x8c850030  lw          $a1, 0x30($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE898u, 0x7DF9D4u, 0x7DF9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF9DCu;
label_7df9dc:
    // 0x7df9dc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7df9dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7df9e0:
    // 0x7df9e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7df9e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7df9e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7df9e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7df9e8: 0x3e00008  jr          $ra
    ctx->pc = 0x7DF9E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DF9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF9E8u;
        // 0x7df9ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DF9E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DF9F0u;
}
