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

// Function: FUN_00481660
// Address: 0x481660 - 0x481948
void FUN_00481660_0x481660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00481660_0x481660");
#endif

    switch (ctx->pc) {
        case 0x481680u: goto label_481680;
        case 0x481728u: goto label_481728;
        case 0x481788u: goto label_481788;
        case 0x4817ccu: goto label_4817cc;
        case 0x481820u: goto label_481820;
        case 0x481888u: goto label_481888;
        case 0x481890u: goto label_481890;
        case 0x4818a4u: goto label_4818a4;
        case 0x4818acu: goto label_4818ac;
        case 0x4818b4u: goto label_4818b4;
        case 0x4818c4u: goto label_4818c4;
        case 0x48190cu: goto label_48190c;
        default: break;
    }

    ctx->pc = 0x481660u;

    // 0x481660: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x481660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x481664: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x481664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x481668: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x481668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x48166c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x48166cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x481670: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x481670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x481674: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x481674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x481678: 0xc1204a2  jal         func_481288
    ctx->pc = 0x481678u;
    SET_GPR_U32(ctx, 31, 0x481680u);
    ctx->pc = 0x48167Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481678u;
    // 0x48167c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481288u, 0x481678u, 0x481680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481680u;
label_481680:
    // 0x481680: 0x104000aa  beqz        $v0, . + 4 + (0xAA << 2)
    ctx->pc = 0x481680u;
    {
        const bool branch_taken_0x481680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x481684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481680u;
        // 0x481684: 0x8f908378  lw          $s0, -0x7C88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481680) {
            ctx->pc = 0x48192Cu;
            goto label_48192c;
        }
    }
    ctx->pc = 0x481688u;
    // 0x481688: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x481688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x48168c: 0x24040f8c  addiu       $a0, $zero, 0xF8C
    ctx->pc = 0x48168cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3980));
    // 0x481690: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x481690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x481694: 0x84437d76  lh          $v1, 0x7D76($v0)
    ctx->pc = 0x481694u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32118)));
    // 0x481698: 0x80457d7c  lb          $a1, 0x7D7C($v0)
    ctx->pc = 0x481698u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 32124)));
    // 0x48169c: 0x641018  mult        $v0, $v1, $a0
    ctx->pc = 0x48169cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4816a0: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4816A0u;
    {
        const bool branch_taken_0x4816a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4816A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4816A0u;
        // 0x4816a4: 0x509021  addu        $s2, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4816a0) {
            ctx->pc = 0x4816BCu;
            goto label_4816bc;
        }
    }
    ctx->pc = 0x4816A8u;
    // 0x4816a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4816a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4816ac: 0x10a20074  beq         $a1, $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x4816ACu;
    {
        const bool branch_taken_0x4816ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x4816ac) {
            ctx->pc = 0x481880u;
            goto label_481880;
        }
    }
    ctx->pc = 0x4816B4u;
    // 0x4816b4: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x4816B4u;
    {
        const bool branch_taken_0x4816b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4816b4) {
            ctx->pc = 0x481888u;
            goto label_481888;
        }
    }
    ctx->pc = 0x4816BCu;
label_4816bc:
    // 0x4816bc: 0x8e241c2c  lw          $a0, 0x1C2C($s1)
    ctx->pc = 0x4816bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7212)));
    // 0x4816c0: 0x8e231c28  lw          $v1, 0x1C28($s1)
    ctx->pc = 0x4816c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7208)));
    // 0x4816c4: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x4816c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4816c8: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x4816C8u;
    {
        const bool branch_taken_0x4816c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4816c8) {
            ctx->pc = 0x4816CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4816C8u;
            // 0x4816cc: 0x8e221c34  lw          $v0, 0x1C34($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7220)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4816D8u;
            goto label_4816d8;
        }
    }
    ctx->pc = 0x4816D0u;
    // 0x4816d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4816D0u;
    {
        const bool branch_taken_0x4816d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4816D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4816D0u;
        // 0x4816d4: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4816d0) {
            ctx->pc = 0x4816E4u;
            goto label_4816e4;
        }
    }
    ctx->pc = 0x4816D8u;
label_4816d8:
    // 0x4816d8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4816d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4816dc: 0x44182a  slt         $v1, $v0, $a0
    ctx->pc = 0x4816dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4816e0: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x4816e0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_4816e4:
    // 0x4816e4: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x4816e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x4816e8: 0x34138000  ori         $s3, $zero, 0x8000
    ctx->pc = 0x4816e8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x4816ec: 0xae440f80  sw          $a0, 0xF80($s2)
    ctx->pc = 0x4816ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 3968), GPR_U32(ctx, 4));
    // 0x4816f0: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x4816f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x4816f4: 0x84427d76  lh          $v0, 0x7D76($v0)
    ctx->pc = 0x4816f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32118)));
    // 0x4816f8: 0x18400010  blez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4816F8u;
    {
        const bool branch_taken_0x4816f8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x4816FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4816F8u;
        // 0x4816fc: 0x24030f8c  addiu       $v1, $zero, 0xF8C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3980));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4816f8) {
            ctx->pc = 0x48173Cu;
            goto label_48173c;
        }
    }
    ctx->pc = 0x481700u;
    // 0x481700: 0x8e241c2c  lw          $a0, 0x1C2C($s1)
    ctx->pc = 0x481700u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7212)));
    // 0x481704: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x481704u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x481708: 0xb01021  addu        $v0, $a1, $s0
    ctx->pc = 0x481708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x48170c: 0x8c43fff4  lw          $v1, -0xC($v0)
    ctx->pc = 0x48170cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967284)));
    // 0x481710: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x481710u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x481714: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x481714u;
    {
        const bool branch_taken_0x481714 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x481718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481714u;
        // 0x481718: 0x24a5f074  addiu       $a1, $a1, -0xF8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963316));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481714) {
            ctx->pc = 0x48173Cu;
            goto label_48173c;
        }
    }
    ctx->pc = 0x48171Cu;
    // 0x48171c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x48171cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481720: 0xc11f652  jal         func_47D948
    ctx->pc = 0x481720u;
    SET_GPR_U32(ctx, 31, 0x481728u);
    ctx->pc = 0x481724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481720u;
    // 0x481724: 0x2052821  addu        $a1, $s0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47D948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47D948u, 0x481720u, 0x481728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481728u;
label_481728:
    // 0x481728: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x481728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x48172c: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x48172cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x481730: 0x94627d76  lhu         $v0, 0x7D76($v1)
    ctx->pc = 0x481730u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 32118)));
    // 0x481734: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x481734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x481738: 0xa4627d76  sh          $v0, 0x7D76($v1)
    ctx->pc = 0x481738u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 32118), (uint16_t)GPR_U32(ctx, 2));
label_48173c:
    // 0x48173c: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x48173cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x481740: 0x34138000  ori         $s3, $zero, 0x8000
    ctx->pc = 0x481740u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x481744: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x481744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x481748: 0x84627d74  lh          $v0, 0x7D74($v1)
    ctx->pc = 0x481748u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32116)));
    // 0x48174c: 0x84657d76  lh          $a1, 0x7D76($v1)
    ctx->pc = 0x48174cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32118)));
    // 0x481750: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x481750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x481754: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x481754u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x481758: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x481758u;
    {
        const bool branch_taken_0x481758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48175Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481758u;
        // 0x48175c: 0x24020f8c  addiu       $v0, $zero, 0xF8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3980));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481758) {
            ctx->pc = 0x48179Cu;
            goto label_48179c;
        }
    }
    ctx->pc = 0x481760u;
    // 0x481760: 0x8e241c2c  lw          $a0, 0x1C2C($s1)
    ctx->pc = 0x481760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7212)));
    // 0x481764: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x481764u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x481768: 0xb01821  addu        $v1, $a1, $s0
    ctx->pc = 0x481768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x48176c: 0x8c621f0c  lw          $v0, 0x1F0C($v1)
    ctx->pc = 0x48176cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 7948)));
    // 0x481770: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x481770u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x481774: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x481774u;
    {
        const bool branch_taken_0x481774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x481778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481774u;
        // 0x481778: 0x24a50f8c  addiu       $a1, $a1, 0xF8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3980));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481774) {
            ctx->pc = 0x48179Cu;
            goto label_48179c;
        }
    }
    ctx->pc = 0x48177Cu;
    // 0x48177c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x48177cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481780: 0xc11f652  jal         func_47D948
    ctx->pc = 0x481780u;
    SET_GPR_U32(ctx, 31, 0x481788u);
    ctx->pc = 0x481784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481780u;
    // 0x481784: 0x2052821  addu        $a1, $s0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47D948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47D948u, 0x481780u, 0x481788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481788u;
label_481788:
    // 0x481788: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x481788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x48178c: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x48178cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x481790: 0x94627d76  lhu         $v0, 0x7D76($v1)
    ctx->pc = 0x481790u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 32118)));
    // 0x481794: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x481794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x481798: 0xa4627d76  sh          $v0, 0x7D76($v1)
    ctx->pc = 0x481798u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 32118), (uint16_t)GPR_U32(ctx, 2));
label_48179c:
    // 0x48179c: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x48179cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x4817a0: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x4817a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x4817a4: 0x24050f8c  addiu       $a1, $zero, 0xF8C
    ctx->pc = 0x4817a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3980));
    // 0x4817a8: 0x8e261c54  lw          $a2, 0x1C54($s1)
    ctx->pc = 0x4817a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7252)));
    // 0x4817ac: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4817acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4817b0: 0x84437d76  lh          $v1, 0x7D76($v0)
    ctx->pc = 0x4817b0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32118)));
    // 0x4817b4: 0x651018  mult        $v0, $v1, $a1
    ctx->pc = 0x4817b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4817b8: 0x502821  addu        $a1, $v0, $s0
    ctx->pc = 0x4817b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x4817bc: 0xc51025  or          $v0, $a2, $a1
    ctx->pc = 0x4817bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x4817c0: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x4817c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x4817c4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4817C4u;
    {
        const bool branch_taken_0x4817c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4817C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4817C4u;
        // 0x4817c8: 0x24c20f40  addiu       $v0, $a2, 0xF40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 3904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4817c4) {
            ctx->pc = 0x481820u;
            goto label_481820;
        }
    }
    ctx->pc = 0x4817CCu;
label_4817cc:
    // 0x4817cc: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x4817ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x4817d0: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x4817d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x4817d4: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x4817d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x4817d8: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x4817d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x4817dc: 0x68c70017  ldl         $a3, 0x17($a2)
    ctx->pc = 0x4817dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x4817e0: 0x6cc70010  ldr         $a3, 0x10($a2)
    ctx->pc = 0x4817e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x4817e4: 0x68c8001f  ldl         $t0, 0x1F($a2)
    ctx->pc = 0x4817e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x4817e8: 0x6cc80018  ldr         $t0, 0x18($a2)
    ctx->pc = 0x4817e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x4817ec: 0xb0a30007  sdl         $v1, 0x7($a1)
    ctx->pc = 0x4817ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4817f0: 0xb4a30000  sdr         $v1, 0x0($a1)
    ctx->pc = 0x4817f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4817f4: 0xb0a4000f  sdl         $a0, 0xF($a1)
    ctx->pc = 0x4817f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4817f8: 0xb4a40008  sdr         $a0, 0x8($a1)
    ctx->pc = 0x4817f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4817fc: 0xb0a70017  sdl         $a3, 0x17($a1)
    ctx->pc = 0x4817fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x481800: 0xb4a70010  sdr         $a3, 0x10($a1)
    ctx->pc = 0x481800u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x481804: 0xb0a8001f  sdl         $t0, 0x1F($a1)
    ctx->pc = 0x481804u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x481808: 0xb4a80018  sdr         $t0, 0x18($a1)
    ctx->pc = 0x481808u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x48180c: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x48180cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x481810: 0x14c2ffee  bne         $a2, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x481810u;
    {
        const bool branch_taken_0x481810 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x481814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481810u;
        // 0x481814: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481810) {
            ctx->pc = 0x4817CCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4817cc;
        }
    }
    ctx->pc = 0x481818u;
    // 0x481818: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x481818u;
    {
        const bool branch_taken_0x481818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x481818) {
            ctx->pc = 0x48184Cu;
            goto label_48184c;
        }
    }
    ctx->pc = 0x481820u;
label_481820:
    // 0x481820: 0xdcc30000  ld          $v1, 0x0($a2)
    ctx->pc = 0x481820u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x481824: 0xdcc40008  ld          $a0, 0x8($a2)
    ctx->pc = 0x481824u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x481828: 0xdcc70010  ld          $a3, 0x10($a2)
    ctx->pc = 0x481828u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x48182c: 0xdcc80018  ld          $t0, 0x18($a2)
    ctx->pc = 0x48182cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x481830: 0xfca30000  sd          $v1, 0x0($a1)
    ctx->pc = 0x481830u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 3));
    // 0x481834: 0xfca40008  sd          $a0, 0x8($a1)
    ctx->pc = 0x481834u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 4));
    // 0x481838: 0xfca70010  sd          $a3, 0x10($a1)
    ctx->pc = 0x481838u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 7));
    // 0x48183c: 0xfca80018  sd          $t0, 0x18($a1)
    ctx->pc = 0x48183cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 8));
    // 0x481840: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x481840u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x481844: 0x14c2fff6  bne         $a2, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x481844u;
    {
        const bool branch_taken_0x481844 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x481848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481844u;
        // 0x481848: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481844) {
            ctx->pc = 0x481820u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_481820;
        }
    }
    ctx->pc = 0x48184Cu;
label_48184c:
    // 0x48184c: 0x68c20007  ldl         $v0, 0x7($a2)
    ctx->pc = 0x48184cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x481850: 0x6cc20000  ldr         $v0, 0x0($a2)
    ctx->pc = 0x481850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x481854: 0x68c3000f  ldl         $v1, 0xF($a2)
    ctx->pc = 0x481854u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x481858: 0x6cc30008  ldr         $v1, 0x8($a2)
    ctx->pc = 0x481858u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x48185c: 0x68c40017  ldl         $a0, 0x17($a2)
    ctx->pc = 0x48185cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x481860: 0x6cc40010  ldr         $a0, 0x10($a2)
    ctx->pc = 0x481860u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x481864: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x481864u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x481868: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x481868u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x48186c: 0xb0a3000f  sdl         $v1, 0xF($a1)
    ctx->pc = 0x48186cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x481870: 0xb4a30008  sdr         $v1, 0x8($a1)
    ctx->pc = 0x481870u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x481874: 0xb0a40017  sdl         $a0, 0x17($a1)
    ctx->pc = 0x481874u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x481878: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x481878u;
    {
        const bool branch_taken_0x481878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48187Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481878u;
        // 0x48187c: 0xb4a40010  sdr         $a0, 0x10($a1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x481878) {
            ctx->pc = 0x481888u;
            goto label_481888;
        }
    }
    ctx->pc = 0x481880u;
label_481880:
    // 0x481880: 0xc11f736  jal         func_47DCD8
    ctx->pc = 0x481880u;
    SET_GPR_U32(ctx, 31, 0x481888u);
    ctx->pc = 0x481884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481880u;
    // 0x481884: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47DCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47DCD8u, 0x481880u, 0x481888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481888u;
label_481888:
    // 0x481888: 0xc11fd80  jal         func_47F600
    ctx->pc = 0x481888u;
    SET_GPR_U32(ctx, 31, 0x481890u);
    ctx->pc = 0x48188Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481888u;
    // 0x48188c: 0x34108000  ori         $s0, $zero, 0x8000 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    ctx->in_delay_slot = false;
    ctx->pc = 0x47F600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47F600u, 0x481888u, 0x481890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481890u;
label_481890:
    // 0x481890: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x481890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x481894: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x481894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x481898: 0x90447d7e  lbu         $a0, 0x7D7E($v0)
    ctx->pc = 0x481898u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32126)));
    // 0x48189c: 0xc11fb30  jal         func_47ECC0
    ctx->pc = 0x48189Cu;
    SET_GPR_U32(ctx, 31, 0x4818A4u);
    ctx->pc = 0x4818A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48189Cu;
    // 0x4818a0: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x47ECC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47ECC0u, 0x48189Cu, 0x4818A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4818A4u;
label_4818a4:
    // 0x4818a4: 0xc11fc50  jal         func_47F140
    ctx->pc = 0x4818A4u;
    SET_GPR_U32(ctx, 31, 0x4818ACu);
    ctx->pc = 0x47F140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47F140u, 0x4818A4u, 0x4818ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4818ACu;
label_4818ac:
    // 0x4818ac: 0xc11fdbe  jal         func_47F6F8
    ctx->pc = 0x4818ACu;
    SET_GPR_U32(ctx, 31, 0x4818B4u);
    ctx->pc = 0x4818B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4818ACu;
    // 0x4818b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47F6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47F6F8u, 0x4818ACu, 0x4818B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4818B4u;
label_4818b4:
    // 0x4818b4: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x4818b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x4818b8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x4818b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x4818bc: 0xc166de2  jal         func_59B788
    ctx->pc = 0x4818BCu;
    SET_GPR_U32(ctx, 31, 0x4818C4u);
    ctx->pc = 0x4818C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4818BCu;
    // 0x4818c0: 0x94447d7a  lhu         $a0, 0x7D7A($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 32122)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B788u, 0x4818BCu, 0x4818C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4818C4u;
label_4818c4:
    // 0x4818c4: 0x8f848378  lw          $a0, -0x7C88($gp)
    ctx->pc = 0x4818c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x4818c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4818c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4818cc: 0x904821  addu        $t1, $a0, $s0
    ctx->pc = 0x4818ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x4818d0: 0x91227d85  lbu         $v0, 0x7D85($t1)
    ctx->pc = 0x4818d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 32133)));
    // 0x4818d4: 0x54430016  bnel        $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x4818D4u;
    {
        const bool branch_taken_0x4818d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4818d4) {
            ctx->pc = 0x4818D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4818D4u;
            // 0x4818d8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x481930u;
            goto label_481930;
        }
    }
    ctx->pc = 0x4818DCu;
    // 0x4818dc: 0x8d227d64  lw          $v0, 0x7D64($t1)
    ctx->pc = 0x4818dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 32100)));
    // 0x4818e0: 0x3407fd68  ori         $a3, $zero, 0xFD68
    ctx->pc = 0x4818e0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64872);
    // 0x4818e4: 0x873821  addu        $a3, $a0, $a3
    ctx->pc = 0x4818e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x4818e8: 0x8d257d60  lw          $a1, 0x7D60($t1)
    ctx->pc = 0x4818e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 32096)));
    // 0x4818ec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4818ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4818f0: 0x3c08008b  lui         $t0, 0x8B
    ctx->pc = 0x4818f0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)139 << 16));
    // 0x4818f4: 0xc52c7d5c  lwc1        $f12, 0x7D5C($t1)
    ctx->pc = 0x4818f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 32092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4818f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4818f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4818fc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4818fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481900: 0xad227d64  sw          $v0, 0x7D64($t1)
    ctx->pc = 0x481900u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32100), GPR_U32(ctx, 2));
    // 0x481904: 0xc12085a  jal         func_482168
    ctx->pc = 0x481904u;
    SET_GPR_U32(ctx, 31, 0x48190Cu);
    ctx->pc = 0x481908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481904u;
    // 0x481908: 0x250888a0  addiu       $t0, $t0, -0x7760 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294936736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x482168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x482168u, 0x481904u, 0x48190Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48190Cu;
label_48190c:
    // 0x48190c: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x48190cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x481910: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x481910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x481914: 0x8c837d64  lw          $v1, 0x7D64($a0)
    ctx->pc = 0x481914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32100)));
    // 0x481918: 0x8c827d60  lw          $v0, 0x7D60($a0)
    ctx->pc = 0x481918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32096)));
    // 0x48191c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x48191Cu;
    {
        const bool branch_taken_0x48191c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x481920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48191Cu;
        // 0x481920: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48191c) {
            ctx->pc = 0x481930u;
            goto label_481930;
        }
    }
    ctx->pc = 0x481924u;
    // 0x481924: 0xa0807d85  sb          $zero, 0x7D85($a0)
    ctx->pc = 0x481924u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 32133), (uint8_t)GPR_U32(ctx, 0));
    // 0x481928: 0xac807d64  sw          $zero, 0x7D64($a0)
    ctx->pc = 0x481928u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32100), GPR_U32(ctx, 0));
label_48192c:
    // 0x48192c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x48192cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_481930:
    // 0x481930: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x481930u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x481934: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x481934u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x481938: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x481938u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48193c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48193cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x481940: 0x3e00008  jr          $ra
    ctx->pc = 0x481940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x481944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481940u;
        // 0x481944: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x481940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x481948u;
}
