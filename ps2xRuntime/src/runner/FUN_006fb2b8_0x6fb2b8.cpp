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

// Function: FUN_006fb2b8
// Address: 0x6fb2b8 - 0x6fb390
void FUN_006fb2b8_0x6fb2b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fb2b8_0x6fb2b8");
#endif

    switch (ctx->pc) {
        case 0x6fb320u: goto label_6fb320;
        default: break;
    }

    ctx->pc = 0x6fb2b8u;

    // 0x6fb2b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6fb2b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6fb2bc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fb2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6fb2c0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6fb2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6fb2c4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6fb2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6fb2c8: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x6fb2c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6fb2cc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6fb2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6fb2d0: 0x2452dd58  addiu       $s2, $v0, -0x22A8
    ctx->pc = 0x6fb2d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958424));
    // 0x6fb2d4: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6FB2D4u;
    {
        const bool branch_taken_0x6fb2d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FB2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB2D4u;
        // 0x6fb2d8: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb2d4) {
            ctx->pc = 0x6FB2F0u;
            goto label_6fb2f0;
        }
    }
    ctx->pc = 0x6FB2DCu;
    // 0x6fb2dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fb2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fb2e0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6FB2E0u;
    {
        const bool branch_taken_0x6fb2e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6FB2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB2E0u;
        // 0x6fb2e4: 0x24117fff  addiu       $s1, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb2e0) {
            ctx->pc = 0x6FB2F8u;
            goto label_6fb2f8;
        }
    }
    ctx->pc = 0x6FB2E8u;
    // 0x6fb2e8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6FB2E8u;
    {
        const bool branch_taken_0x6fb2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FB2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB2E8u;
        // 0x6fb2ec: 0x92450004  lbu         $a1, 0x4($s2) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb2e8) {
            ctx->pc = 0x6FB300u;
            goto label_6fb300;
        }
    }
    ctx->pc = 0x6FB2F0u;
label_6fb2f0:
    // 0x6fb2f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6FB2F0u;
    {
        const bool branch_taken_0x6fb2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FB2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB2F0u;
        // 0x6fb2f4: 0x9451dd58  lhu         $s1, -0x22A8($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294958424)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb2f0) {
            ctx->pc = 0x6FB2FCu;
            goto label_6fb2fc;
        }
    }
    ctx->pc = 0x6FB2F8u;
label_6fb2f8:
    // 0x6fb2f8: 0x96510002  lhu         $s1, 0x2($s2)
    ctx->pc = 0x6fb2f8u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
label_6fb2fc:
    // 0x6fb2fc: 0x92450004  lbu         $a1, 0x4($s2)
    ctx->pc = 0x6fb2fcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
label_6fb300:
    // 0x6fb300: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6fb300u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6fb304: 0x3c07008f  lui         $a3, 0x8F
    ctx->pc = 0x6fb304u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)143 << 16));
    // 0x6fb308: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6fb308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb30c: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x6fb30cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb310: 0x24c636f0  addiu       $a2, $a2, 0x36F0
    ctx->pc = 0x6fb310u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 14064));
    // 0x6fb314: 0x24e73700  addiu       $a3, $a3, 0x3700
    ctx->pc = 0x6fb314u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 14080));
    // 0x6fb318: 0xc1bd982  jal         func_6F6608
    ctx->pc = 0x6FB318u;
    SET_GPR_U32(ctx, 31, 0x6FB320u);
    ctx->pc = 0x6FB31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FB318u;
    // 0x6fb31c: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6608u, 0x6FB318u, 0x6FB320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB320u;
label_6fb320:
    // 0x6fb320: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x6fb320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6fb324: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6fb324u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6fb328: 0x2042018  mult        $a0, $s0, $a0
    ctx->pc = 0x6fb328u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6fb32c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6fb32cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fb330: 0x24638198  addiu       $v1, $v1, -0x7E68
    ctx->pc = 0x6fb330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934936));
    // 0x6fb334: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x6fb334u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6fb338: 0x8faa0008  lw          $t2, 0x8($sp)
    ctx->pc = 0x6fb338u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6fb33c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6fb33cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fb340: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x6fb340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6fb344: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6fb344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fb348: 0xaca7000c  sw          $a3, 0xC($a1)
    ctx->pc = 0x6fb348u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 7));
    // 0x6fb34c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x6fb34cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb350: 0xacc90010  sw          $t1, 0x10($a2)
    ctx->pc = 0x6fb350u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 9));
    // 0x6fb354: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x6fb354u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb358: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x6fb358u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb35c: 0x834821  addu        $t1, $a0, $v1
    ctx->pc = 0x6fb35cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6fb360: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x6fb360u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x6fb364: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x6fb364u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb368: 0xad0a0014  sw          $t2, 0x14($t0)
    ctx->pc = 0x6fb368u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 20), GPR_U32(ctx, 10));
    // 0x6fb36c: 0xace50018  sw          $a1, 0x18($a3)
    ctx->pc = 0x6fb36cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 5));
    // 0x6fb370: 0x92450005  lbu         $a1, 0x5($s2)
    ctx->pc = 0x6fb370u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x6fb374: 0xad220000  sw          $v0, 0x0($t1)
    ctx->pc = 0x6fb374u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
    // 0x6fb378: 0xacc50004  sw          $a1, 0x4($a2)
    ctx->pc = 0x6fb378u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 5));
    // 0x6fb37c: 0xac710008  sw          $s1, 0x8($v1)
    ctx->pc = 0x6fb37cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 17));
    // 0x6fb380: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6fb380u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fb384: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6fb384u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fb388: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB388u;
        // 0x6fb38c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB390u;
}
