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

// Function: sub_00828310
// Address: 0x828310 - 0x8283e0
void sub_00828310_0x828310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00828310_0x828310");
#endif

    ctx->pc = 0x828310u;

    // 0x828310: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x828310u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x828314: 0x3c03ff7f  lui         $v1, 0xFF7F
    ctx->pc = 0x828314u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65407 << 16));
    // 0x828318: 0x34a52010  ori         $a1, $a1, 0x2010
    ctx->pc = 0x828318u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8208);
    // 0x82831c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x82831cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x828320: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x828320u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x828324: 0x3c060080  lui         $a2, 0x80
    ctx->pc = 0x828324u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
    // 0x828328: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x828328u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82832c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x82832cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x828330: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x828330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x828334: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x828334u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x828338: 0x8ce3087c  lw          $v1, 0x87C($a3)
    ctx->pc = 0x828338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 2172)));
    // 0x82833c: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x82833Cu;
    {
        const bool branch_taken_0x82833c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x828340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82833Cu;
        // 0x828340: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82833c) {
            ctx->pc = 0x828384u;
            goto label_828384;
        }
    }
    ctx->pc = 0x828344u;
    // 0x828344: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x828344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x828348: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x828348u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x82834c: 0x3c047000  lui         $a0, 0x7000
    ctx->pc = 0x82834cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
    // 0x828350: 0x3c057000  lui         $a1, 0x7000
    ctx->pc = 0x828350u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28672 << 16));
    // 0x828354: 0x3c067000  lui         $a2, 0x7000
    ctx->pc = 0x828354u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28672 << 16));
    // 0x828358: 0x34423600  ori         $v0, $v0, 0x3600
    ctx->pc = 0x828358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13824);
    // 0x82835c: 0x34631800  ori         $v1, $v1, 0x1800
    ctx->pc = 0x82835cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)6144);
    // 0x828360: 0x34841b00  ori         $a0, $a0, 0x1B00
    ctx->pc = 0x828360u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)6912);
    // 0x828364: 0x34a53300  ori         $a1, $a1, 0x3300
    ctx->pc = 0x828364u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)13056);
    // 0x828368: 0xace20830  sw          $v0, 0x830($a3)
    ctx->pc = 0x828368u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 2096), GPR_U32(ctx, 2));
    // 0x82836c: 0xace605a0  sw          $a2, 0x5A0($a3)
    ctx->pc = 0x82836cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 1440), GPR_U32(ctx, 6));
    // 0x828370: 0xace305a4  sw          $v1, 0x5A4($a3)
    ctx->pc = 0x828370u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 1444), GPR_U32(ctx, 3));
    // 0x828374: 0xace406e0  sw          $a0, 0x6E0($a3)
    ctx->pc = 0x828374u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 1760), GPR_U32(ctx, 4));
    // 0x828378: 0xace506e4  sw          $a1, 0x6E4($a3)
    ctx->pc = 0x828378u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 1764), GPR_U32(ctx, 5));
    // 0x82837c: 0x3e00008  jr          $ra
    ctx->pc = 0x82837Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x828380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82837Cu;
        // 0x828380: 0xace00820  sw          $zero, 0x820($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 2080), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82837Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x828384u;
label_828384:
    // 0x828384: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x828384u;
    {
        const bool branch_taken_0x828384 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x828388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828384u;
        // 0x828388: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828384) {
            ctx->pc = 0x8283D0u;
            goto label_8283d0;
        }
    }
    ctx->pc = 0x82838Cu;
    // 0x82838c: 0x3c020fff  lui         $v0, 0xFFF
    ctx->pc = 0x82838cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
    // 0x828390: 0x24e40880  addiu       $a0, $a3, 0x880
    ctx->pc = 0x828390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 2176));
    // 0x828394: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x828394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x828398: 0x24e30b80  addiu       $v1, $a3, 0xB80
    ctx->pc = 0x828398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 2944));
    // 0x82839c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x82839cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x8283a0: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x8283a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x8283a4: 0x3c053000  lui         $a1, 0x3000
    ctx->pc = 0x8283a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12288 << 16));
    // 0x8283a8: 0x24e20e80  addiu       $v0, $a3, 0xE80
    ctx->pc = 0x8283a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 3712));
    // 0x8283ac: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x8283acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x8283b0: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x8283b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x8283b4: 0xace20830  sw          $v0, 0x830($a3)
    ctx->pc = 0x8283b4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 2096), GPR_U32(ctx, 2));
    // 0x8283b8: 0xace405a4  sw          $a0, 0x5A4($a3)
    ctx->pc = 0x8283b8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 1444), GPR_U32(ctx, 4));
    // 0x8283bc: 0xace306e4  sw          $v1, 0x6E4($a3)
    ctx->pc = 0x8283bcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 1764), GPR_U32(ctx, 3));
    // 0x8283c0: 0xace00820  sw          $zero, 0x820($a3)
    ctx->pc = 0x8283c0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 2080), GPR_U32(ctx, 0));
    // 0x8283c4: 0xace005a0  sw          $zero, 0x5A0($a3)
    ctx->pc = 0x8283c4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 1440), GPR_U32(ctx, 0));
    // 0x8283c8: 0x3e00008  jr          $ra
    ctx->pc = 0x8283C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8283CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8283C8u;
        // 0x8283cc: 0xace006e0  sw          $zero, 0x6E0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 1760), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8283C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8283D0u;
label_8283d0:
    // 0x8283d0: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x8283d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8283d4: 0x820aa88  j           func_82AA20
    ctx->pc = 0x8283D4u;
    ctx->pc = 0x8283D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8283D4u;
    // 0x8283d8: 0x24a52b80  addiu       $a1, $a1, 0x2B80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA20u;
    sub_0082AA20_0x82aa20(rdram, ctx, runtime); return;
    ctx->pc = 0x8283DCu;
    // 0x8283dc: 0x0  nop
    ctx->pc = 0x8283dcu;
    // NOP
}
