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

// Function: sub_006902D0
// Address: 0x6902d0 - 0x690478
void sub_006902D0_0x6902d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006902D0_0x6902d0");
#endif

    switch (ctx->pc) {
        case 0x690308u: goto label_690308;
        case 0x69032cu: goto label_69032c;
        case 0x69034cu: goto label_69034c;
        case 0x690360u: goto label_690360;
        case 0x690380u: goto label_690380;
        case 0x69039cu: goto label_69039c;
        case 0x6903e4u: goto label_6903e4;
        case 0x6903f4u: goto label_6903f4;
        case 0x690420u: goto label_690420;
        case 0x690448u: goto label_690448;
        default: break;
    }

    ctx->pc = 0x6902d0u;

    // 0x6902d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6902d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6902d4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6902d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6902d8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6902d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6902dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6902dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6902e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6902e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6902e4: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x6902e4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x6902e8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6902e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6902ec: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x6902ecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x6902f0: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x6902f0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x6902f4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6902f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6902f8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x6902f8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x6902fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6902fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x690300: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x690300u;
    SET_GPR_U32(ctx, 31, 0x690308u);
    ctx->pc = 0x690304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690300u;
    // 0x690304: 0x30d200ff  andi        $s2, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x690300u, 0x690308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690308u;
label_690308:
    // 0x690308: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x690308u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69030c: 0x16200016  bnez        $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x69030Cu;
    {
        const bool branch_taken_0x69030c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x690310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69030Cu;
        // 0x690310: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69030c) {
            ctx->pc = 0x690368u;
            goto label_690368;
        }
    }
    ctx->pc = 0x690314u;
    // 0x690314: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x690314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x690318: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x690318u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x69031c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x69031Cu;
    {
        const bool branch_taken_0x69031c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x690320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69031Cu;
        // 0x690320: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69031c) {
            ctx->pc = 0x690334u;
            goto label_690334;
        }
    }
    ctx->pc = 0x690324u;
    // 0x690324: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x690324u;
    SET_GPR_U32(ctx, 31, 0x69032Cu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x690324u, 0x69032Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69032Cu;
label_69032c:
    // 0x69032c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x69032Cu;
    {
        const bool branch_taken_0x69032c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69032Cu;
        // 0x690330: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x69032c) {
            ctx->pc = 0x690338u;
            goto label_690338;
        }
    }
    ctx->pc = 0x690334u;
label_690334:
    // 0x690334: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x690334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_690338:
    // 0x690338: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x690338u;
    {
        const bool branch_taken_0x690338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69033Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690338u;
        // 0x69033c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690338) {
            ctx->pc = 0x690354u;
            goto label_690354;
        }
    }
    ctx->pc = 0x690340u;
    // 0x690340: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x690340u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x690344: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x690344u;
    SET_GPR_U32(ctx, 31, 0x69034Cu);
    ctx->pc = 0x690348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690344u;
    // 0x690348: 0x24a5d650  addiu       $a1, $a1, -0x29B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x690344u, 0x69034Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69034Cu;
label_69034c:
    // 0x69034c: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x69034Cu;
    {
        const bool branch_taken_0x69034c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69034Cu;
        // 0x690350: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69034c) {
            ctx->pc = 0x690450u;
            goto label_690450;
        }
    }
    ctx->pc = 0x690354u;
label_690354:
    // 0x690354: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x690354u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x690358: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x690358u;
    SET_GPR_U32(ctx, 31, 0x690360u);
    ctx->pc = 0x69035Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690358u;
    // 0x69035c: 0x24a586f8  addiu       $a1, $a1, -0x7908 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x690358u, 0x690360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690360u;
label_690360:
    // 0x690360: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x690360u;
    {
        const bool branch_taken_0x690360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690360u;
        // 0x690364: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690360) {
            ctx->pc = 0x690450u;
            goto label_690450;
        }
    }
    ctx->pc = 0x690368u;
label_690368:
    // 0x690368: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x690368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x69036c: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x69036Cu;
    {
        const bool branch_taken_0x69036c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x690370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69036Cu;
        // 0x690370: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69036c) {
            ctx->pc = 0x690388u;
            goto label_690388;
        }
    }
    ctx->pc = 0x690374u;
    // 0x690374: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x690374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690378: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x690378u;
    SET_GPR_U32(ctx, 31, 0x690380u);
    ctx->pc = 0x69037Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690378u;
    // 0x69037c: 0x24a5d660  addiu       $a1, $a1, -0x29A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x690378u, 0x690380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690380u;
label_690380:
    // 0x690380: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x690380u;
    {
        const bool branch_taken_0x690380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690380u;
        // 0x690384: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690380) {
            ctx->pc = 0x690450u;
            goto label_690450;
        }
    }
    ctx->pc = 0x690388u;
label_690388:
    // 0x690388: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x690388u;
    {
        const bool branch_taken_0x690388 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x69038Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690388u;
        // 0x69038c: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690388) {
            ctx->pc = 0x6903A4u;
            goto label_6903a4;
        }
    }
    ctx->pc = 0x690390u;
    // 0x690390: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x690390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690394: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x690394u;
    SET_GPR_U32(ctx, 31, 0x69039Cu);
    ctx->pc = 0x690398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690394u;
    // 0x690398: 0x24a5d670  addiu       $a1, $a1, -0x2990 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x690394u, 0x69039Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69039Cu;
label_69039c:
    // 0x69039c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x69039Cu;
    {
        const bool branch_taken_0x69039c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6903A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69039Cu;
        // 0x6903a0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69039c) {
            ctx->pc = 0x690450u;
            goto label_690450;
        }
    }
    ctx->pc = 0x6903A4u;
label_6903a4:
    // 0x6903a4: 0x4614a840  add.s       $f1, $f21, $f20
    ctx->pc = 0x6903a4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
    // 0x6903a8: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x6903a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x6903ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6903acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6903b0: 0x0  nop
    ctx->pc = 0x6903b0u;
    // NOP
    // 0x6903b4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x6903b4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6903b8: 0x0  nop
    ctx->pc = 0x6903b8u;
    // NOP
    // 0x6903bc: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x6903BCu;
    {
        const bool branch_taken_0x6903bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6903C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6903BCu;
        // 0x6903c0: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6903bc) {
            ctx->pc = 0x6903ECu;
            goto label_6903ec;
        }
    }
    ctx->pc = 0x6903C4u;
    // 0x6903c4: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x6903c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6903c8: 0x2442b880  addiu       $v0, $v0, -0x4780
    ctx->pc = 0x6903c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948992));
    // 0x6903cc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6903ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6903d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6903d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6903d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6903d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6903d8: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x6903d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6903dc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6903DCu;
    SET_GPR_U32(ctx, 31, 0x6903E4u);
    ctx->pc = 0x6903E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6903DCu;
    // 0x6903e0: 0x24a5d688  addiu       $a1, $a1, -0x2978 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6903DCu, 0x6903E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6903E4u;
label_6903e4:
    // 0x6903e4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x6903E4u;
    {
        const bool branch_taken_0x6903e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6903E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6903E4u;
        // 0x6903e8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6903e4) {
            ctx->pc = 0x69044Cu;
            goto label_69044c;
        }
    }
    ctx->pc = 0x6903ECu;
label_6903ec:
    // 0x6903ec: 0xc178460  jal         func_5E1180
    ctx->pc = 0x6903ECu;
    SET_GPR_U32(ctx, 31, 0x6903F4u);
    ctx->pc = 0x6903F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6903ECu;
    // 0x6903f0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1180u, 0x6903ECu, 0x6903F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6903F4u;
label_6903f4:
    // 0x6903f4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6903f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6903f8: 0x14e0000b  bnez        $a3, . + 4 + (0xB << 2)
    ctx->pc = 0x6903F8u;
    {
        const bool branch_taken_0x6903f8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x6903FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6903F8u;
        // 0x6903fc: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6903f8) {
            ctx->pc = 0x690428u;
            goto label_690428;
        }
    }
    ctx->pc = 0x690400u;
    // 0x690400: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x690400u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x690404: 0x2442b880  addiu       $v0, $v0, -0x4780
    ctx->pc = 0x690404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948992));
    // 0x690408: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x690408u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69040c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x69040cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x690410: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x690410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690414: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x690414u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x690418: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x690418u;
    SET_GPR_U32(ctx, 31, 0x690420u);
    ctx->pc = 0x69041Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690418u;
    // 0x69041c: 0x24a5d698  addiu       $a1, $a1, -0x2968 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x690418u, 0x690420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690420u;
label_690420:
    // 0x690420: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x690420u;
    {
        const bool branch_taken_0x690420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690420u;
        // 0x690424: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690420) {
            ctx->pc = 0x69044Cu;
            goto label_69044c;
        }
    }
    ctx->pc = 0x690428u;
label_690428:
    // 0x690428: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x690428u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x69042c: 0x2442b880  addiu       $v0, $v0, -0x4780
    ctx->pc = 0x69042cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948992));
    // 0x690430: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x690430u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x690434: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x690434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x690438: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x690438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69043c: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x69043cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x690440: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x690440u;
    SET_GPR_U32(ctx, 31, 0x690448u);
    ctx->pc = 0x690444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690440u;
    // 0x690444: 0x24a58770  addiu       $a1, $a1, -0x7890 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x690440u, 0x690448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690448u;
label_690448:
    // 0x690448: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x690448u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_69044c:
    // 0x69044c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x69044cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_690450:
    // 0x690450: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x690450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x690454: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x690454u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x690458: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x690458u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69045c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x69045cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x690460: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x690460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x690464: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x690464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x690468: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x690468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x69046c: 0x3e00008  jr          $ra
    ctx->pc = 0x69046Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x690470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69046Cu;
        // 0x690470: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69046Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x690474u;
    // 0x690474: 0x0  nop
    ctx->pc = 0x690474u;
    // NOP
}
