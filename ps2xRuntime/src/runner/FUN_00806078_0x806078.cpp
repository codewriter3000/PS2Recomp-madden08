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

// Function: FUN_00806078
// Address: 0x806078 - 0x806250
void FUN_00806078_0x806078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00806078_0x806078");
#endif

    switch (ctx->pc) {
        case 0x8060b4u: goto label_8060b4;
        case 0x806104u: goto label_806104;
        case 0x80612cu: goto label_80612c;
        case 0x806144u: goto label_806144;
        case 0x806158u: goto label_806158;
        case 0x8061b4u: goto label_8061b4;
        case 0x8061dcu: goto label_8061dc;
        case 0x8061fcu: goto label_8061fc;
        case 0x806210u: goto label_806210;
        default: break;
    }

    ctx->pc = 0x806078u;

label_806078:
    // 0x806078: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x806078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x80607c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x80607cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x806080: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x806080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x806084: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x806084u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806088: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x806088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x80608c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x80608cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806090: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x806090u;
    {
        const bool branch_taken_0x806090 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x806094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806090u;
        // 0x806094: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806090) {
            ctx->pc = 0x8060A4u;
            goto label_8060a4;
        }
    }
    ctx->pc = 0x806098u;
    // 0x806098: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x806098u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x80609c: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x80609Cu;
    {
        const bool branch_taken_0x80609c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8060A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80609Cu;
        // 0x8060a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80609c) {
            ctx->pc = 0x806238u;
            goto label_806238;
        }
    }
    ctx->pc = 0x8060A4u;
label_8060a4:
    // 0x8060a4: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x8060a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x8060a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x8060a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8060ac: 0xc2012a4  jal         func_804A90
    ctx->pc = 0x8060ACu;
    SET_GPR_U32(ctx, 31, 0x8060B4u);
    ctx->pc = 0x8060B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8060ACu;
    // 0x8060b0: 0x2484d640  addiu       $a0, $a0, -0x29C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804A90u, 0x8060ACu, 0x8060B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8060B4u;
label_8060b4:
    // 0x8060b4: 0x14400060  bnez        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x8060B4u;
    {
        const bool branch_taken_0x8060b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8060B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8060B4u;
        // 0x8060b8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8060b4) {
            ctx->pc = 0x806238u;
            goto label_806238;
        }
    }
    ctx->pc = 0x8060BCu;
    // 0x8060bc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x8060bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x8060c0: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x8060c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x8060c4: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x8060c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
    // 0x8060c8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x8060c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x8060cc: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x8060ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x8060d0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x8060D0u;
    {
        const bool branch_taken_0x8060d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8060D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8060D0u;
        // 0x8060d4: 0x2c62000d  sltiu       $v0, $v1, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8060d0) {
            ctx->pc = 0x8060F0u;
            goto label_8060f0;
        }
    }
    ctx->pc = 0x8060D8u;
    // 0x8060d8: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x8060D8u;
    {
        const bool branch_taken_0x8060d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8060DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8060D8u;
        // 0x8060dc: 0x2c62000a  sltiu       $v0, $v1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8060d8) {
            ctx->pc = 0x806160u;
            goto label_806160;
        }
    }
    ctx->pc = 0x8060E0u;
    // 0x8060e0: 0x54400020  bnel        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x8060E0u;
    {
        const bool branch_taken_0x8060e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8060e0) {
            ctx->pc = 0x8060E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8060E0u;
            // 0x8060e4: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x806164u;
            goto label_806164;
        }
    }
    ctx->pc = 0x8060E8u;
    // 0x8060e8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x8060E8u;
    {
        const bool branch_taken_0x8060e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8060ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8060E8u;
        // 0x8060ec: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8060e8) {
            ctx->pc = 0x80614Cu;
            goto label_80614c;
        }
    }
    ctx->pc = 0x8060F0u;
label_8060f0:
    // 0x8060f0: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x8060F0u;
    {
        const bool branch_taken_0x8060f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x8060f0) {
            ctx->pc = 0x8060F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8060F0u;
            // 0x8060f4: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x806110u;
            goto label_806110;
        }
    }
    ctx->pc = 0x8060F8u;
    // 0x8060f8: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x8060f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x8060fc: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x8060FCu;
    SET_GPR_U32(ctx, 31, 0x806104u);
    ctx->pc = 0x806100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8060FCu;
    // 0x806100: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x8060FCu, 0x806104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x806104u;
label_806104:
    // 0x806104: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x806104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x806108: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x806108u;
    {
        const bool branch_taken_0x806108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80610Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806108u;
        // 0x80610c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806108) {
            ctx->pc = 0x806118u;
            goto label_806118;
        }
    }
    ctx->pc = 0x806110u;
label_806110:
    // 0x806110: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x806110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x806114: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x806114u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_806118:
    // 0x806118: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x806118u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x80611c: 0x8f84205c  lw          $a0, 0x205C($gp)
    ctx->pc = 0x80611cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
    // 0x806120: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x806120u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x806124: 0xc1fdd66  jal         func_7F7598
    ctx->pc = 0x806124u;
    SET_GPR_U32(ctx, 31, 0x80612Cu);
    ctx->pc = 0x806128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x806124u;
    // 0x806128: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x806124u, 0x80612Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80612Cu;
label_80612c:
    // 0x80612c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x80612Cu;
    {
        const bool branch_taken_0x80612c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x806130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80612Cu;
        // 0x806130: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80612c) {
            ctx->pc = 0x806170u;
            goto label_806170;
        }
    }
    ctx->pc = 0x806134u;
    // 0x806134: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x806134u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x806138: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x806138u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x80613c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x80613Cu;
    SET_GPR_U32(ctx, 31, 0x806144u);
    ctx->pc = 0x806140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80613Cu;
    // 0x806140: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x80613Cu, 0x806144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x806144u;
label_806144:
    // 0x806144: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x806144u;
    {
        const bool branch_taken_0x806144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x806148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806144u;
        // 0x806148: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806144) {
            ctx->pc = 0x806170u;
            goto label_806170;
        }
    }
    ctx->pc = 0x80614Cu;
label_80614c:
    // 0x80614c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x80614cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x806150: 0xc20181e  jal         func_806078
    ctx->pc = 0x806150u;
    SET_GPR_U32(ctx, 31, 0x806158u);
    ctx->pc = 0x806154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x806150u;
    // 0x806154: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x806078u;
    goto label_806078;
    ctx->pc = 0x806158u;
label_806158:
    // 0x806158: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x806158u;
    {
        const bool branch_taken_0x806158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806158u;
        // 0x80615c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806158) {
            ctx->pc = 0x806170u;
            goto label_806170;
        }
    }
    ctx->pc = 0x806160u;
label_806160:
    // 0x806160: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x806160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_806164:
    // 0x806164: 0xde420008  ld          $v0, 0x8($s2)
    ctx->pc = 0x806164u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x806168: 0xfc620008  sd          $v0, 0x8($v1)
    ctx->pc = 0x806168u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 2));
    // 0x80616c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x80616cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_806170:
    // 0x806170: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x806170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x806174: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x806174u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x806178: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x806178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x80617c: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x80617cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x806180: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x806180u;
    {
        const bool branch_taken_0x806180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x806184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806180u;
        // 0x806184: 0x2c62000d  sltiu       $v0, $v1, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x806180) {
            ctx->pc = 0x8061A0u;
            goto label_8061a0;
        }
    }
    ctx->pc = 0x806188u;
    // 0x806188: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x806188u;
    {
        const bool branch_taken_0x806188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80618Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806188u;
        // 0x80618c: 0x2c62000a  sltiu       $v0, $v1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x806188) {
            ctx->pc = 0x806218u;
            goto label_806218;
        }
    }
    ctx->pc = 0x806190u;
    // 0x806190: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x806190u;
    {
        const bool branch_taken_0x806190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x806190) {
            ctx->pc = 0x806194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x806190u;
            // 0x806194: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80621Cu;
            goto label_80621c;
        }
    }
    ctx->pc = 0x806198u;
    // 0x806198: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x806198u;
    {
        const bool branch_taken_0x806198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80619Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806198u;
        // 0x80619c: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806198) {
            ctx->pc = 0x806204u;
            goto label_806204;
        }
    }
    ctx->pc = 0x8061A0u;
label_8061a0:
    // 0x8061a0: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x8061A0u;
    {
        const bool branch_taken_0x8061a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x8061a0) {
            ctx->pc = 0x8061A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8061A0u;
            // 0x8061a4: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8061C0u;
            goto label_8061c0;
        }
    }
    ctx->pc = 0x8061A8u;
    // 0x8061a8: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x8061a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x8061ac: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x8061ACu;
    SET_GPR_U32(ctx, 31, 0x8061B4u);
    ctx->pc = 0x8061B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8061ACu;
    // 0x8061b0: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x8061ACu, 0x8061B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8061B4u;
label_8061b4:
    // 0x8061b4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8061b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8061b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8061B8u;
    {
        const bool branch_taken_0x8061b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8061BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8061B8u;
        // 0x8061bc: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8061b8) {
            ctx->pc = 0x8061C8u;
            goto label_8061c8;
        }
    }
    ctx->pc = 0x8061C0u;
label_8061c0:
    // 0x8061c0: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x8061c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x8061c4: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x8061c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
label_8061c8:
    // 0x8061c8: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x8061c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x8061cc: 0x8f84205c  lw          $a0, 0x205C($gp)
    ctx->pc = 0x8061ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
    // 0x8061d0: 0x8cc50014  lw          $a1, 0x14($a2)
    ctx->pc = 0x8061d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x8061d4: 0xc1fdd66  jal         func_7F7598
    ctx->pc = 0x8061D4u;
    SET_GPR_U32(ctx, 31, 0x8061DCu);
    ctx->pc = 0x8061D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8061D4u;
    // 0x8061d8: 0x24c60018  addiu       $a2, $a2, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x8061D4u, 0x8061DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8061DCu;
label_8061dc:
    // 0x8061dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x8061dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8061e0: 0x56000012  bnel        $s0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x8061E0u;
    {
        const bool branch_taken_0x8061e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x8061e0) {
            ctx->pc = 0x8061E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8061E0u;
            // 0x8061e4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80622Cu;
            goto label_80622c;
        }
    }
    ctx->pc = 0x8061E8u;
    // 0x8061e8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x8061e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x8061ec: 0x8e450018  lw          $a1, 0x18($s2)
    ctx->pc = 0x8061ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x8061f0: 0x8c460014  lw          $a2, 0x14($v0)
    ctx->pc = 0x8061f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x8061f4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x8061F4u;
    SET_GPR_U32(ctx, 31, 0x8061FCu);
    ctx->pc = 0x8061F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8061F4u;
    // 0x8061f8: 0x8c440018  lw          $a0, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x8061F4u, 0x8061FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8061FCu;
label_8061fc:
    // 0x8061fc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x8061FCu;
    {
        const bool branch_taken_0x8061fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x806200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8061FCu;
        // 0x806200: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8061fc) {
            ctx->pc = 0x80622Cu;
            goto label_80622c;
        }
    }
    ctx->pc = 0x806204u;
label_806204:
    // 0x806204: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x806204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x806208: 0xc20181e  jal         func_806078
    ctx->pc = 0x806208u;
    SET_GPR_U32(ctx, 31, 0x806210u);
    ctx->pc = 0x80620Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x806208u;
    // 0x80620c: 0x24a50018  addiu       $a1, $a1, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x806078u;
    goto label_806078;
    ctx->pc = 0x806210u;
label_806210:
    // 0x806210: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x806210u;
    {
        const bool branch_taken_0x806210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x806214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806210u;
        // 0x806214: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806210) {
            ctx->pc = 0x806228u;
            goto label_806228;
        }
    }
    ctx->pc = 0x806218u;
label_806218:
    // 0x806218: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x806218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_80621c:
    // 0x80621c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x80621cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806220: 0xde420018  ld          $v0, 0x18($s2)
    ctx->pc = 0x806220u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x806224: 0xfc620018  sd          $v0, 0x18($v1)
    ctx->pc = 0x806224u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 2));
label_806228:
    // 0x806228: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x806228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_80622c:
    // 0x80622c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x80622cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806230: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x806230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x806234: 0xac830010  sw          $v1, 0x10($a0)
    ctx->pc = 0x806234u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
label_806238:
    // 0x806238: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x806238u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x80623c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x80623cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x806240: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x806240u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x806244: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x806244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x806248: 0x3e00008  jr          $ra
    ctx->pc = 0x806248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80624Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806248u;
        // 0x80624c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x806248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x806250u;
}
