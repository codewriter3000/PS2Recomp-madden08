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

// Function: FUN_006042f8
// Address: 0x6042f8 - 0x6043e0
void FUN_006042f8_0x6042f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006042f8_0x6042f8");
#endif

    switch (ctx->pc) {
        case 0x604314u: goto label_604314;
        case 0x604320u: goto label_604320;
        case 0x604334u: goto label_604334;
        case 0x604344u: goto label_604344;
        default: break;
    }

    ctx->pc = 0x6042f8u;

    // 0x6042f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6042f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6042fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6042fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x604300: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x604300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x604304: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x604304u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604308: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x604308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x60430c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x60430Cu;
    SET_GPR_U32(ctx, 31, 0x604314u);
    ctx->pc = 0x604310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60430Cu;
    // 0x604310: 0x8c840324  lw          $a0, 0x324($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x60430Cu, 0x604314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604314u;
label_604314:
    // 0x604314: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x604314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x604318: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x604318u;
    SET_GPR_U32(ctx, 31, 0x604320u);
    ctx->pc = 0x60431Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604318u;
    // 0x60431c: 0x3051ffff  andi        $s1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x604318u, 0x604320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604320u;
label_604320:
    // 0x604320: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x604320u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x604324: 0x16110029  bne         $s0, $s1, . + 4 + (0x29 << 2)
    ctx->pc = 0x604324u;
    {
        const bool branch_taken_0x604324 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x604328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604324u;
        // 0x604328: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604324) {
            ctx->pc = 0x6043CCu;
            goto label_6043cc;
        }
    }
    ctx->pc = 0x60432Cu;
    // 0x60432c: 0xc1810f8  jal         func_6043E0
    ctx->pc = 0x60432Cu;
    SET_GPR_U32(ctx, 31, 0x604334u);
    ctx->pc = 0x604330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60432Cu;
    // 0x604330: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6043E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6043E0u, 0x60432Cu, 0x604334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604334u;
label_604334:
    // 0x604334: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x604334u;
    {
        const bool branch_taken_0x604334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x604338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604334u;
        // 0x604338: 0x2e0200cf  sltiu       $v0, $s0, 0xCF (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)207) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x604334) {
            ctx->pc = 0x604350u;
            goto label_604350;
        }
    }
    ctx->pc = 0x60433Cu;
    // 0x60433c: 0xc1810f8  jal         func_6043E0
    ctx->pc = 0x60433Cu;
    SET_GPR_U32(ctx, 31, 0x604344u);
    ctx->pc = 0x604340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60433Cu;
    // 0x604340: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6043E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6043E0u, 0x60433Cu, 0x604344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604344u;
label_604344:
    // 0x604344: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x604344u;
    {
        const bool branch_taken_0x604344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x604348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604344u;
        // 0x604348: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604344) {
            ctx->pc = 0x6043CCu;
            goto label_6043cc;
        }
    }
    ctx->pc = 0x60434Cu;
    // 0x60434c: 0x2e0200cf  sltiu       $v0, $s0, 0xCF
    ctx->pc = 0x60434cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)207) ? 1 : 0);
label_604350:
    // 0x604350: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x604350u;
    {
        const bool branch_taken_0x604350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x604354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604350u;
        // 0x604354: 0x2e0200be  sltiu       $v0, $s0, 0xBE (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)190) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x604350) {
            ctx->pc = 0x604394u;
            goto label_604394;
        }
    }
    ctx->pc = 0x604358u;
    // 0x604358: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x604358u;
    {
        const bool branch_taken_0x604358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60435Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604358u;
        // 0x60435c: 0x2e020098  sltiu       $v0, $s0, 0x98 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)152) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x604358) {
            ctx->pc = 0x6043C0u;
            goto label_6043c0;
        }
    }
    ctx->pc = 0x604360u;
    // 0x604360: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x604360u;
    {
        const bool branch_taken_0x604360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x604364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604360u;
        // 0x604364: 0x2e020092  sltiu       $v0, $s0, 0x92 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)146) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x604360) {
            ctx->pc = 0x604380u;
            goto label_604380;
        }
    }
    ctx->pc = 0x604368u;
    // 0x604368: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x604368u;
    {
        const bool branch_taken_0x604368 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60436Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604368u;
        // 0x60436c: 0x2402006b  addiu       $v0, $zero, 0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604368) {
            ctx->pc = 0x6043C0u;
            goto label_6043c0;
        }
    }
    ctx->pc = 0x604370u;
    // 0x604370: 0x12020013  beq         $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x604370u;
    {
        const bool branch_taken_0x604370 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x604374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604370u;
        // 0x604374: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604370) {
            ctx->pc = 0x6043C0u;
            goto label_6043c0;
        }
    }
    ctx->pc = 0x604378u;
    // 0x604378: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x604378u;
    {
        const bool branch_taken_0x604378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60437Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604378u;
        // 0x60437c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604378) {
            ctx->pc = 0x6043D0u;
            goto label_6043d0;
        }
    }
    ctx->pc = 0x604380u;
label_604380:
    // 0x604380: 0x2e0200ab  sltiu       $v0, $s0, 0xAB
    ctx->pc = 0x604380u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)171) ? 1 : 0);
    // 0x604384: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x604384u;
    {
        const bool branch_taken_0x604384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x604388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604384u;
        // 0x604388: 0x2e0200a8  sltiu       $v0, $s0, 0xA8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)168) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x604384) {
            ctx->pc = 0x6043C8u;
            goto label_6043c8;
        }
    }
    ctx->pc = 0x60438Cu;
    // 0x60438c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x60438Cu;
    {
        const bool branch_taken_0x60438c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x60438c) {
            ctx->pc = 0x6043B8u;
            goto label_6043b8;
        }
    }
    ctx->pc = 0x604394u;
label_604394:
    // 0x604394: 0x2e0200d2  sltiu       $v0, $s0, 0xD2
    ctx->pc = 0x604394u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)210) ? 1 : 0);
    // 0x604398: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x604398u;
    {
        const bool branch_taken_0x604398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60439Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604398u;
        // 0x60439c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604398) {
            ctx->pc = 0x6043CCu;
            goto label_6043cc;
        }
    }
    ctx->pc = 0x6043A0u;
    // 0x6043a0: 0x2e0200da  sltiu       $v0, $s0, 0xDA
    ctx->pc = 0x6043a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)218) ? 1 : 0);
    // 0x6043a4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6043A4u;
    {
        const bool branch_taken_0x6043a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6043A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6043A4u;
        // 0x6043a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6043a4) {
            ctx->pc = 0x6043CCu;
            goto label_6043cc;
        }
    }
    ctx->pc = 0x6043ACu;
    // 0x6043ac: 0x2e020113  sltiu       $v0, $s0, 0x113
    ctx->pc = 0x6043acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)275) ? 1 : 0);
    // 0x6043b0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6043B0u;
    {
        const bool branch_taken_0x6043b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6043B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6043B0u;
        // 0x6043b4: 0x2e020111  sltiu       $v0, $s0, 0x111 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)273) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6043b0) {
            ctx->pc = 0x6043C8u;
            goto label_6043c8;
        }
    }
    ctx->pc = 0x6043B8u;
label_6043b8:
    // 0x6043b8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6043B8u;
    {
        const bool branch_taken_0x6043b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6043BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6043B8u;
        // 0x6043bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6043b8) {
            ctx->pc = 0x6043CCu;
            goto label_6043cc;
        }
    }
    ctx->pc = 0x6043C0u;
label_6043c0:
    // 0x6043c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6043C0u;
    {
        const bool branch_taken_0x6043c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6043C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6043C0u;
        // 0x6043c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6043c0) {
            ctx->pc = 0x6043CCu;
            goto label_6043cc;
        }
    }
    ctx->pc = 0x6043C8u;
label_6043c8:
    // 0x6043c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6043c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6043cc:
    // 0x6043cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6043ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6043d0:
    // 0x6043d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6043d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6043d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6043d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6043d8: 0x3e00008  jr          $ra
    ctx->pc = 0x6043D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6043DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6043D8u;
        // 0x6043dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6043D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6043E0u;
}
