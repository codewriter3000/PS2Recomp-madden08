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

// Function: FUN_002dfcf0
// Address: 0x2dfcf0 - 0x2dffb4
void FUN_002dfcf0_0x2dfcf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002dfcf0_0x2dfcf0");
#endif

    switch (ctx->pc) {
        case 0x2dfcf0u: goto label_2dfcf0;
        case 0x2dfcf4u: goto label_2dfcf4;
        case 0x2dfcf8u: goto label_2dfcf8;
        case 0x2dfcfcu: goto label_2dfcfc;
        case 0x2dfd00u: goto label_2dfd00;
        case 0x2dfd04u: goto label_2dfd04;
        case 0x2dfd08u: goto label_2dfd08;
        case 0x2dfd0cu: goto label_2dfd0c;
        case 0x2dfd10u: goto label_2dfd10;
        case 0x2dfd14u: goto label_2dfd14;
        case 0x2dfd18u: goto label_2dfd18;
        case 0x2dfd1cu: goto label_2dfd1c;
        case 0x2dfd20u: goto label_2dfd20;
        case 0x2dfd24u: goto label_2dfd24;
        case 0x2dfd28u: goto label_2dfd28;
        case 0x2dfd2cu: goto label_2dfd2c;
        case 0x2dfd30u: goto label_2dfd30;
        case 0x2dfd34u: goto label_2dfd34;
        case 0x2dfd38u: goto label_2dfd38;
        case 0x2dfd3cu: goto label_2dfd3c;
        case 0x2dfd40u: goto label_2dfd40;
        case 0x2dfd44u: goto label_2dfd44;
        case 0x2dfd48u: goto label_2dfd48;
        case 0x2dfd4cu: goto label_2dfd4c;
        case 0x2dfd50u: goto label_2dfd50;
        case 0x2dfd54u: goto label_2dfd54;
        case 0x2dfd58u: goto label_2dfd58;
        case 0x2dfd5cu: goto label_2dfd5c;
        case 0x2dfd60u: goto label_2dfd60;
        case 0x2dfd64u: goto label_2dfd64;
        case 0x2dfd68u: goto label_2dfd68;
        case 0x2dfd6cu: goto label_2dfd6c;
        case 0x2dfd70u: goto label_2dfd70;
        case 0x2dfd74u: goto label_2dfd74;
        case 0x2dfd78u: goto label_2dfd78;
        case 0x2dfd7cu: goto label_2dfd7c;
        case 0x2dfd80u: goto label_2dfd80;
        case 0x2dfd84u: goto label_2dfd84;
        case 0x2dfd88u: goto label_2dfd88;
        case 0x2dfd8cu: goto label_2dfd8c;
        case 0x2dfd90u: goto label_2dfd90;
        case 0x2dfd94u: goto label_2dfd94;
        case 0x2dfd98u: goto label_2dfd98;
        case 0x2dfd9cu: goto label_2dfd9c;
        case 0x2dfda0u: goto label_2dfda0;
        case 0x2dfda4u: goto label_2dfda4;
        case 0x2dfda8u: goto label_2dfda8;
        case 0x2dfdacu: goto label_2dfdac;
        case 0x2dfdb0u: goto label_2dfdb0;
        case 0x2dfdb4u: goto label_2dfdb4;
        case 0x2dfdb8u: goto label_2dfdb8;
        case 0x2dfdbcu: goto label_2dfdbc;
        case 0x2dfdc0u: goto label_2dfdc0;
        case 0x2dfdc4u: goto label_2dfdc4;
        case 0x2dfdc8u: goto label_2dfdc8;
        case 0x2dfdccu: goto label_2dfdcc;
        case 0x2dfdd0u: goto label_2dfdd0;
        case 0x2dfdd4u: goto label_2dfdd4;
        case 0x2dfdd8u: goto label_2dfdd8;
        case 0x2dfddcu: goto label_2dfddc;
        case 0x2dfde0u: goto label_2dfde0;
        case 0x2dfde4u: goto label_2dfde4;
        case 0x2dfde8u: goto label_2dfde8;
        case 0x2dfdecu: goto label_2dfdec;
        case 0x2dfdf0u: goto label_2dfdf0;
        case 0x2dfdf4u: goto label_2dfdf4;
        case 0x2dfdf8u: goto label_2dfdf8;
        case 0x2dfdfcu: goto label_2dfdfc;
        case 0x2dfe00u: goto label_2dfe00;
        case 0x2dfe04u: goto label_2dfe04;
        case 0x2dfe08u: goto label_2dfe08;
        case 0x2dfe0cu: goto label_2dfe0c;
        case 0x2dfe10u: goto label_2dfe10;
        case 0x2dfe14u: goto label_2dfe14;
        case 0x2dfe18u: goto label_2dfe18;
        case 0x2dfe1cu: goto label_2dfe1c;
        case 0x2dfe20u: goto label_2dfe20;
        case 0x2dfe24u: goto label_2dfe24;
        case 0x2dfe28u: goto label_2dfe28;
        case 0x2dfe2cu: goto label_2dfe2c;
        case 0x2dfe30u: goto label_2dfe30;
        case 0x2dfe34u: goto label_2dfe34;
        case 0x2dfe38u: goto label_2dfe38;
        case 0x2dfe3cu: goto label_2dfe3c;
        case 0x2dfe40u: goto label_2dfe40;
        case 0x2dfe44u: goto label_2dfe44;
        case 0x2dfe48u: goto label_2dfe48;
        case 0x2dfe4cu: goto label_2dfe4c;
        case 0x2dfe50u: goto label_2dfe50;
        case 0x2dfe54u: goto label_2dfe54;
        case 0x2dfe58u: goto label_2dfe58;
        case 0x2dfe5cu: goto label_2dfe5c;
        case 0x2dfe60u: goto label_2dfe60;
        case 0x2dfe64u: goto label_2dfe64;
        case 0x2dfe68u: goto label_2dfe68;
        case 0x2dfe6cu: goto label_2dfe6c;
        case 0x2dfe70u: goto label_2dfe70;
        case 0x2dfe74u: goto label_2dfe74;
        case 0x2dfe78u: goto label_2dfe78;
        case 0x2dfe7cu: goto label_2dfe7c;
        case 0x2dfe80u: goto label_2dfe80;
        case 0x2dfe84u: goto label_2dfe84;
        case 0x2dfe88u: goto label_2dfe88;
        case 0x2dfe8cu: goto label_2dfe8c;
        case 0x2dfe90u: goto label_2dfe90;
        case 0x2dfe94u: goto label_2dfe94;
        case 0x2dfe98u: goto label_2dfe98;
        case 0x2dfe9cu: goto label_2dfe9c;
        case 0x2dfea0u: goto label_2dfea0;
        case 0x2dfea4u: goto label_2dfea4;
        case 0x2dfea8u: goto label_2dfea8;
        case 0x2dfeacu: goto label_2dfeac;
        case 0x2dfeb0u: goto label_2dfeb0;
        case 0x2dfeb4u: goto label_2dfeb4;
        case 0x2dfeb8u: goto label_2dfeb8;
        case 0x2dfebcu: goto label_2dfebc;
        case 0x2dfec0u: goto label_2dfec0;
        case 0x2dfec4u: goto label_2dfec4;
        case 0x2dfec8u: goto label_2dfec8;
        case 0x2dfeccu: goto label_2dfecc;
        case 0x2dfed0u: goto label_2dfed0;
        case 0x2dfed4u: goto label_2dfed4;
        case 0x2dfed8u: goto label_2dfed8;
        case 0x2dfedcu: goto label_2dfedc;
        case 0x2dfee0u: goto label_2dfee0;
        case 0x2dfee4u: goto label_2dfee4;
        case 0x2dfee8u: goto label_2dfee8;
        case 0x2dfeecu: goto label_2dfeec;
        case 0x2dfef0u: goto label_2dfef0;
        case 0x2dfef4u: goto label_2dfef4;
        case 0x2dfef8u: goto label_2dfef8;
        case 0x2dfefcu: goto label_2dfefc;
        case 0x2dff00u: goto label_2dff00;
        case 0x2dff04u: goto label_2dff04;
        case 0x2dff08u: goto label_2dff08;
        case 0x2dff0cu: goto label_2dff0c;
        case 0x2dff10u: goto label_2dff10;
        case 0x2dff14u: goto label_2dff14;
        case 0x2dff18u: goto label_2dff18;
        case 0x2dff1cu: goto label_2dff1c;
        case 0x2dff20u: goto label_2dff20;
        case 0x2dff24u: goto label_2dff24;
        case 0x2dff28u: goto label_2dff28;
        case 0x2dff2cu: goto label_2dff2c;
        case 0x2dff30u: goto label_2dff30;
        case 0x2dff34u: goto label_2dff34;
        case 0x2dff38u: goto label_2dff38;
        case 0x2dff3cu: goto label_2dff3c;
        case 0x2dff40u: goto label_2dff40;
        case 0x2dff44u: goto label_2dff44;
        case 0x2dff48u: goto label_2dff48;
        case 0x2dff4cu: goto label_2dff4c;
        case 0x2dff50u: goto label_2dff50;
        case 0x2dff54u: goto label_2dff54;
        case 0x2dff58u: goto label_2dff58;
        case 0x2dff5cu: goto label_2dff5c;
        case 0x2dff60u: goto label_2dff60;
        case 0x2dff64u: goto label_2dff64;
        case 0x2dff68u: goto label_2dff68;
        case 0x2dff6cu: goto label_2dff6c;
        case 0x2dff70u: goto label_2dff70;
        case 0x2dff74u: goto label_2dff74;
        case 0x2dff78u: goto label_2dff78;
        case 0x2dff7cu: goto label_2dff7c;
        case 0x2dff80u: goto label_2dff80;
        case 0x2dff84u: goto label_2dff84;
        case 0x2dff88u: goto label_2dff88;
        case 0x2dff8cu: goto label_2dff8c;
        case 0x2dff90u: goto label_2dff90;
        case 0x2dff94u: goto label_2dff94;
        case 0x2dff98u: goto label_2dff98;
        case 0x2dff9cu: goto label_2dff9c;
        case 0x2dffa0u: goto label_2dffa0;
        case 0x2dffa4u: goto label_2dffa4;
        case 0x2dffa8u: goto label_2dffa8;
        case 0x2dffacu: goto label_2dffac;
        case 0x2dffb0u: goto label_2dffb0;
        default: break;
    }

    ctx->pc = 0x2dfcf0u;

label_2dfcf0:
    // 0x2dfcf0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2dfcf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2dfcf4:
    // 0x2dfcf4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2dfcf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2dfcf8:
    // 0x2dfcf8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2dfcf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_2dfcfc:
    // 0x2dfcfc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2dfcfcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2dfd00:
    // 0x2dfd00: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2dfd00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2dfd04:
    // 0x2dfd04: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2dfd04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dfd08:
    // 0x2dfd08: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2dfd08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2dfd0c:
    // 0x2dfd0c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2dfd0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_2dfd10:
    // 0x2dfd10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2dfd10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2dfd14:
    // 0x2dfd14: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x2dfd14u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
label_2dfd18:
    // 0x2dfd18: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dfd18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dfd1c:
    // 0x2dfd1c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2dfd1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dfd20:
    // 0x2dfd20: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2dfd20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dfd24:
    // 0x2dfd24: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dfd24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dfd28:
    // 0x2dfd28: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2dfd28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2dfd2c:
    // 0x2dfd2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2dfd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2dfd30:
    // 0x2dfd30: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2dfd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2dfd34:
    // 0x2dfd34: 0x8c71fffc  lw          $s1, -0x4($v1)
    ctx->pc = 0x2dfd34u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2dfd38:
    // 0x2dfd38: 0xc0b609c  jal         func_2D8270
label_2dfd3c:
    if (ctx->pc == 0x2DFD3Cu) {
        ctx->pc = 0x2DFD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFD38u;
        // 0x2dfd3c: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFD40u;
        goto label_2dfd40;
    }
    ctx->pc = 0x2DFD38u;
    SET_GPR_U32(ctx, 31, 0x2DFD40u);
    ctx->pc = 0x2DFD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFD38u;
    // 0x2dfd3c: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2DFD38u, 0x2DFD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFD40u;
label_2dfd40:
    // 0x2dfd40: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2dfd40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2dfd44:
    // 0x2dfd44: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_2dfd48:
    if (ctx->pc == 0x2DFD48u) {
        ctx->pc = 0x2DFD4Cu;
        goto label_2dfd4c;
    }
    ctx->pc = 0x2DFD44u;
    {
        const bool branch_taken_0x2dfd44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2dfd44) {
            ctx->pc = 0x2DFD70u;
            goto label_2dfd70;
        }
    }
    ctx->pc = 0x2DFD4Cu;
label_2dfd4c:
    // 0x2dfd4c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2dfd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dfd50:
    // 0x2dfd50: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2dfd50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2dfd54:
    // 0x2dfd54: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2dfd58:
    if (ctx->pc == 0x2DFD58u) {
        ctx->pc = 0x2DFD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFD54u;
        // 0x2dfd58: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFD5Cu;
        goto label_2dfd5c;
    }
    ctx->pc = 0x2DFD54u;
    {
        const bool branch_taken_0x2dfd54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFD54u;
        // 0x2dfd58: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfd54) {
            ctx->pc = 0x2DFD6Cu;
            goto label_2dfd6c;
        }
    }
    ctx->pc = 0x2DFD5Cu;
label_2dfd5c:
    // 0x2dfd5c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2dfd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2dfd60:
    // 0x2dfd60: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2dfd60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2dfd64:
    // 0x2dfd64: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_2dfd68:
    if (ctx->pc == 0x2DFD68u) {
        ctx->pc = 0x2DFD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFD64u;
        // 0x2dfd68: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFD6Cu;
        goto label_2dfd6c;
    }
    ctx->pc = 0x2DFD64u;
    {
        const bool branch_taken_0x2dfd64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DFD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFD64u;
        // 0x2dfd68: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfd64) {
            ctx->pc = 0x2DFD70u;
            goto label_2dfd70;
        }
    }
    ctx->pc = 0x2DFD6Cu;
label_2dfd6c:
    // 0x2dfd6c: 0x8c5343dc  lw          $s3, 0x43DC($v0)
    ctx->pc = 0x2dfd6cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2dfd70:
    // 0x2dfd70: 0x56600065  bnel        $s3, $zero, . + 4 + (0x65 << 2)
label_2dfd74:
    if (ctx->pc == 0x2DFD74u) {
        ctx->pc = 0x2DFD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFD70u;
        // 0x2dfd74: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFD78u;
        goto label_2dfd78;
    }
    ctx->pc = 0x2DFD70u;
    {
        const bool branch_taken_0x2dfd70 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dfd70) {
            ctx->pc = 0x2DFD74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DFD70u;
            // 0x2dfd74: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DFF08u;
            goto label_2dff08;
        }
    }
    ctx->pc = 0x2DFD78u;
label_2dfd78:
    // 0x2dfd78: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2dfd78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dfd7c:
    // 0x2dfd7c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2dfd7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2dfd80:
    // 0x2dfd80: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2dfd80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2dfd84:
    // 0x2dfd84: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2dfd88:
    if (ctx->pc == 0x2DFD88u) {
        ctx->pc = 0x2DFD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFD84u;
        // 0x2dfd88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFD8Cu;
        goto label_2dfd8c;
    }
    ctx->pc = 0x2DFD84u;
    {
        const bool branch_taken_0x2dfd84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2DFD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFD84u;
        // 0x2dfd88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfd84) {
            ctx->pc = 0x2DFD94u;
            goto label_2dfd94;
        }
    }
    ctx->pc = 0x2DFD8Cu;
label_2dfd8c:
    // 0x2dfd8c: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2dfd8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2dfd90:
    // 0x2dfd90: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2dfd90u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2dfd94:
    // 0x2dfd94: 0x10800022  beqz        $a0, . + 4 + (0x22 << 2)
label_2dfd98:
    if (ctx->pc == 0x2DFD98u) {
        ctx->pc = 0x2DFD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFD94u;
        // 0x2dfd98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFD9Cu;
        goto label_2dfd9c;
    }
    ctx->pc = 0x2DFD94u;
    {
        const bool branch_taken_0x2dfd94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFD94u;
        // 0x2dfd98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfd94) {
            ctx->pc = 0x2DFE20u;
            goto label_2dfe20;
        }
    }
    ctx->pc = 0x2DFD9Cu;
label_2dfd9c:
    // 0x2dfd9c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2dfd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2dfda0:
    // 0x2dfda0: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2dfda0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2dfda4:
    // 0x2dfda4: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2dfda8:
    if (ctx->pc == 0x2DFDA8u) {
        ctx->pc = 0x2DFDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFDA4u;
        // 0x2dfda8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFDACu;
        goto label_2dfdac;
    }
    ctx->pc = 0x2DFDA4u;
    {
        const bool branch_taken_0x2dfda4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2DFDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFDA4u;
        // 0x2dfda8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfda4) {
            ctx->pc = 0x2DFDB4u;
            goto label_2dfdb4;
        }
    }
    ctx->pc = 0x2DFDACu;
label_2dfdac:
    // 0x2dfdac: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2dfdacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2dfdb0:
    // 0x2dfdb0: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2dfdb0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2dfdb4:
    // 0x2dfdb4: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
label_2dfdb8:
    if (ctx->pc == 0x2DFDB8u) {
        ctx->pc = 0x2DFDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFDB4u;
        // 0x2dfdb8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFDBCu;
        goto label_2dfdbc;
    }
    ctx->pc = 0x2DFDB4u;
    {
        const bool branch_taken_0x2dfdb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFDB4u;
        // 0x2dfdb8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfdb4) {
            ctx->pc = 0x2DFE1Cu;
            goto label_2dfe1c;
        }
    }
    ctx->pc = 0x2DFDBCu;
label_2dfdbc:
    // 0x2dfdbc: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2dfdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2dfdc0:
    // 0x2dfdc0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_2dfdc4:
    if (ctx->pc == 0x2DFDC4u) {
        ctx->pc = 0x2DFDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFDC0u;
        // 0x2dfdc4: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFDC8u;
        goto label_2dfdc8;
    }
    ctx->pc = 0x2DFDC0u;
    {
        const bool branch_taken_0x2dfdc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DFDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFDC0u;
        // 0x2dfdc4: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfdc0) {
            ctx->pc = 0x2DFDD0u;
            goto label_2dfdd0;
        }
    }
    ctx->pc = 0x2DFDC8u;
label_2dfdc8:
    // 0x2dfdc8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_2dfdcc:
    if (ctx->pc == 0x2DFDCCu) {
        ctx->pc = 0x2DFDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFDC8u;
        // 0x2dfdcc: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFDD0u;
        goto label_2dfdd0;
    }
    ctx->pc = 0x2DFDC8u;
    {
        const bool branch_taken_0x2dfdc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFDC8u;
        // 0x2dfdcc: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfdc8) {
            ctx->pc = 0x2DFDD8u;
            goto label_2dfdd8;
        }
    }
    ctx->pc = 0x2DFDD0u;
label_2dfdd0:
    // 0x2dfdd0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2dfdd0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dfdd4:
    // 0x2dfdd4: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2dfdd4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2dfdd8:
    // 0x2dfdd8: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2dfdd8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2dfddc:
    // 0x2dfddc: 0x1200003c  beqz        $s0, . + 4 + (0x3C << 2)
label_2dfde0:
    if (ctx->pc == 0x2DFDE0u) {
        ctx->pc = 0x2DFDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFDDCu;
        // 0x2dfde0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFDE4u;
        goto label_2dfde4;
    }
    ctx->pc = 0x2DFDDCu;
    {
        const bool branch_taken_0x2dfddc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFDDCu;
        // 0x2dfde0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfddc) {
            ctx->pc = 0x2DFED0u;
            goto label_2dfed0;
        }
    }
    ctx->pc = 0x2DFDE4u;
label_2dfde4:
    // 0x2dfde4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2dfde4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dfde8:
    // 0x2dfde8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2dfde8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2dfdec:
    // 0x2dfdec: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2dfdecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2dfdf0:
    // 0x2dfdf0: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2dfdf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2dfdf4:
    // 0x2dfdf4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2dfdf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2dfdf8:
    // 0x2dfdf8: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2dfdf8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2dfdfc:
    // 0x2dfdfc: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2dfdfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2dfe00:
    // 0x2dfe00: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2dfe00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dfe04:
    // 0x2dfe04: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2dfe04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2dfe08:
    // 0x2dfe08: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2dfe08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2dfe0c:
    // 0x2dfe0c: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
label_2dfe10:
    if (ctx->pc == 0x2DFE10u) {
        ctx->pc = 0x2DFE14u;
        goto label_2dfe14;
    }
    ctx->pc = 0x2DFE0Cu;
    {
        const bool branch_taken_0x2dfe0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dfe0c) {
            ctx->pc = 0x2DFE9Cu;
            goto label_2dfe9c;
        }
    }
    ctx->pc = 0x2DFE14u;
label_2dfe14:
    // 0x2dfe14: 0x10000026  b           . + 4 + (0x26 << 2)
label_2dfe18:
    if (ctx->pc == 0x2DFE18u) {
        ctx->pc = 0x2DFE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFE14u;
        // 0x2dfe18: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFE1Cu;
        goto label_2dfe1c;
    }
    ctx->pc = 0x2DFE14u;
    {
        const bool branch_taken_0x2dfe14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFE14u;
        // 0x2dfe18: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfe14) {
            ctx->pc = 0x2DFEB0u;
            goto label_2dfeb0;
        }
    }
    ctx->pc = 0x2DFE1Cu;
label_2dfe1c:
    // 0x2dfe1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2dfe1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2dfe20:
    // 0x2dfe20: 0xc0c5bba  jal         func_316EE8
label_2dfe24:
    if (ctx->pc == 0x2DFE24u) {
        ctx->pc = 0x2DFE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFE20u;
        // 0x2dfe24: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFE28u;
        goto label_2dfe28;
    }
    ctx->pc = 0x2DFE20u;
    SET_GPR_U32(ctx, 31, 0x2DFE28u);
    ctx->pc = 0x2DFE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFE20u;
    // 0x2dfe24: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DFE20u, 0x2DFE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFE28u;
label_2dfe28:
    // 0x2dfe28: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2dfe28u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_2dfe2c:
    // 0x2dfe2c: 0xc0c5bba  jal         func_316EE8
label_2dfe30:
    if (ctx->pc == 0x2DFE30u) {
        ctx->pc = 0x2DFE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFE2Cu;
        // 0x2dfe30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFE34u;
        goto label_2dfe34;
    }
    ctx->pc = 0x2DFE2Cu;
    SET_GPR_U32(ctx, 31, 0x2DFE34u);
    ctx->pc = 0x2DFE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFE2Cu;
    // 0x2dfe30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DFE2Cu, 0x2DFE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFE34u;
label_2dfe34:
    // 0x2dfe34: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2dfe34u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2dfe38:
    // 0x2dfe38: 0x4601a032  c.eq.s      $f20, $f1
    ctx->pc = 0x2dfe38u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2dfe3c:
    // 0x2dfe3c: 0x0  nop
    ctx->pc = 0x2dfe3cu;
    // NOP
label_2dfe40:
    // 0x2dfe40: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
label_2dfe44:
    if (ctx->pc == 0x2DFE44u) {
        ctx->pc = 0x2DFE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFE40u;
        // 0x2dfe44: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFE48u;
        goto label_2dfe48;
    }
    ctx->pc = 0x2DFE40u;
    {
        const bool branch_taken_0x2dfe40 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2dfe40) {
            ctx->pc = 0x2DFE44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DFE40u;
            // 0x2dfe44: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DFE5Cu;
            goto label_2dfe5c;
        }
    }
    ctx->pc = 0x2DFE48u;
label_2dfe48:
    // 0x2dfe48: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2dfe48u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2dfe4c:
    // 0x2dfe4c: 0x0  nop
    ctx->pc = 0x2dfe4cu;
    // NOP
label_2dfe50:
    // 0x2dfe50: 0x45010003  bc1t        . + 4 + (0x3 << 2)
label_2dfe54:
    if (ctx->pc == 0x2DFE54u) {
        ctx->pc = 0x2DFE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFE50u;
        // 0x2dfe54: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFE58u;
        goto label_2dfe58;
    }
    ctx->pc = 0x2DFE50u;
    {
        const bool branch_taken_0x2dfe50 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2DFE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFE50u;
        // 0x2dfe54: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfe50) {
            ctx->pc = 0x2DFE60u;
            goto label_2dfe60;
        }
    }
    ctx->pc = 0x2DFE58u;
label_2dfe58:
    // 0x2dfe58: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2dfe58u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dfe5c:
    // 0x2dfe5c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2dfe5cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2dfe60:
    // 0x2dfe60: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2dfe60u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2dfe64:
    // 0x2dfe64: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_2dfe68:
    if (ctx->pc == 0x2DFE68u) {
        ctx->pc = 0x2DFE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFE64u;
        // 0x2dfe68: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFE6Cu;
        goto label_2dfe6c;
    }
    ctx->pc = 0x2DFE64u;
    {
        const bool branch_taken_0x2dfe64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFE64u;
        // 0x2dfe68: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfe64) {
            ctx->pc = 0x2DFED0u;
            goto label_2dfed0;
        }
    }
    ctx->pc = 0x2DFE6Cu;
label_2dfe6c:
    // 0x2dfe6c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2dfe6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dfe70:
    // 0x2dfe70: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2dfe70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2dfe74:
    // 0x2dfe74: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2dfe74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2dfe78:
    // 0x2dfe78: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2dfe78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2dfe7c:
    // 0x2dfe7c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2dfe7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2dfe80:
    // 0x2dfe80: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2dfe80u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2dfe84:
    // 0x2dfe84: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2dfe84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2dfe88:
    // 0x2dfe88: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2dfe88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dfe8c:
    // 0x2dfe8c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2dfe8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2dfe90:
    // 0x2dfe90: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2dfe90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2dfe94:
    // 0x2dfe94: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2dfe98:
    if (ctx->pc == 0x2DFE98u) {
        ctx->pc = 0x2DFE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFE94u;
        // 0x2dfe98: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFE9Cu;
        goto label_2dfe9c;
    }
    ctx->pc = 0x2DFE94u;
    {
        const bool branch_taken_0x2dfe94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dfe94) {
            ctx->pc = 0x2DFE98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DFE94u;
            // 0x2dfe98: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DFEB0u;
            goto label_2dfeb0;
        }
    }
    ctx->pc = 0x2DFE9Cu;
label_2dfe9c:
    // 0x2dfe9c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2dfe9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2dfea0:
    // 0x2dfea0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2dfea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2dfea4:
    // 0x2dfea4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2dfea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2dfea8:
    // 0x2dfea8: 0x10000006  b           . + 4 + (0x6 << 2)
label_2dfeac:
    if (ctx->pc == 0x2DFEACu) {
        ctx->pc = 0x2DFEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFEA8u;
        // 0x2dfeac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFEB0u;
        goto label_2dfeb0;
    }
    ctx->pc = 0x2DFEA8u;
    {
        const bool branch_taken_0x2dfea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFEA8u;
        // 0x2dfeac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfea8) {
            ctx->pc = 0x2DFEC4u;
            goto label_2dfec4;
        }
    }
    ctx->pc = 0x2DFEB0u;
label_2dfeb0:
    // 0x2dfeb0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2dfeb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2dfeb4:
    // 0x2dfeb4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2dfeb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2dfeb8:
    // 0x2dfeb8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2dfeb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2dfebc:
    // 0x2dfebc: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2dfebcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2dfec0:
    // 0x2dfec0: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2dfec0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2dfec4:
    // 0x2dfec4: 0xae140008  sw          $s4, 0x8($s0)
    ctx->pc = 0x2dfec4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
label_2dfec8:
    // 0x2dfec8: 0x1000000e  b           . + 4 + (0xE << 2)
label_2dfecc:
    if (ctx->pc == 0x2DFECCu) {
        ctx->pc = 0x2DFECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFEC8u;
        // 0x2dfecc: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFED0u;
        goto label_2dfed0;
    }
    ctx->pc = 0x2DFEC8u;
    {
        const bool branch_taken_0x2dfec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFEC8u;
        // 0x2dfecc: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfec8) {
            ctx->pc = 0x2DFF04u;
            goto label_2dff04;
        }
    }
    ctx->pc = 0x2DFED0u;
label_2dfed0:
    // 0x2dfed0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2dfed0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2dfed4:
    // 0x2dfed4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2dfed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2dfed8:
    // 0x2dfed8: 0x40f809  jalr        $v0
label_2dfedc:
    if (ctx->pc == 0x2DFEDCu) {
        ctx->pc = 0x2DFEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFED8u;
        // 0x2dfedc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFEE0u;
        goto label_2dfee0;
    }
    ctx->pc = 0x2DFED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DFEE0u);
        ctx->pc = 0x2DFEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFED8u;
        // 0x2dfedc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DFED8u, 0x2DFEE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DFEE0u;
label_2dfee0:
    // 0x2dfee0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2dfee0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dfee4:
    // 0x2dfee4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2dfee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2dfee8:
    // 0x2dfee8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2dfee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2dfeec:
    // 0x2dfeec: 0xc0ca318  jal         func_328C60
label_2dfef0:
    if (ctx->pc == 0x2DFEF0u) {
        ctx->pc = 0x2DFEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFEECu;
        // 0x2dfef0: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFEF4u;
        goto label_2dfef4;
    }
    ctx->pc = 0x2DFEECu;
    SET_GPR_U32(ctx, 31, 0x2DFEF4u);
    ctx->pc = 0x2DFEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFEECu;
    // 0x2dfef0: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DFEECu, 0x2DFEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFEF4u;
label_2dfef4:
    // 0x2dfef4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2dfef4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2dfef8:
    // 0x2dfef8: 0xae140008  sw          $s4, 0x8($s0)
    ctx->pc = 0x2dfef8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
label_2dfefc:
    // 0x2dfefc: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x2dfefcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_2dff00:
    // 0x2dff00: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2dff00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2dff04:
    // 0x2dff04: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dff04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dff08:
    // 0x2dff08: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2dff08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2dff0c:
    // 0x2dff0c: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_2dff10:
    if (ctx->pc == 0x2DFF10u) {
        ctx->pc = 0x2DFF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFF0Cu;
        // 0x2dff10: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFF14u;
        goto label_2dff14;
    }
    ctx->pc = 0x2DFF0Cu;
    {
        const bool branch_taken_0x2dff0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DFF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFF0Cu;
        // 0x2dff10: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dff0c) {
            ctx->pc = 0x2DFF60u;
            goto label_2dff60;
        }
    }
    ctx->pc = 0x2DFF14u;
label_2dff14:
    // 0x2dff14: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2dff14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dff18:
    // 0x2dff18: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dff18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dff1c:
    // 0x2dff1c: 0x0  nop
    ctx->pc = 0x2dff1cu;
    // NOP
label_2dff20:
    // 0x2dff20: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dff20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dff24:
    // 0x2dff24: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2dff24u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2dff28:
    // 0x2dff28: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dff28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dff2c:
    // 0x2dff2c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2dff2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2dff30:
    // 0x2dff30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dff30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dff34:
    // 0x2dff34: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2dff34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2dff38:
    // 0x2dff38: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2dff38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dff3c:
    // 0x2dff3c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2dff3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2dff40:
    // 0x2dff40: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2dff40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2dff44:
    // 0x2dff44: 0xa0f809  jalr        $a1
label_2dff48:
    if (ctx->pc == 0x2DFF48u) {
        ctx->pc = 0x2DFF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFF44u;
        // 0x2dff48: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFF4Cu;
        goto label_2dff4c;
    }
    ctx->pc = 0x2DFF44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DFF4Cu);
        ctx->pc = 0x2DFF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFF44u;
        // 0x2dff48: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DFF44u, 0x2DFF4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DFF4Cu;
label_2dff4c:
    // 0x2dff4c: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x2dff4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2dff50:
    // 0x2dff50: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2dff54:
    if (ctx->pc == 0x2DFF54u) {
        ctx->pc = 0x2DFF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFF50u;
        // 0x2dff54: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFF58u;
        goto label_2dff58;
    }
    ctx->pc = 0x2DFF50u;
    {
        const bool branch_taken_0x2dff50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFF50u;
        // 0x2dff54: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dff50) {
            ctx->pc = 0x2DFF20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2dff20;
        }
    }
    ctx->pc = 0x2DFF58u;
label_2dff58:
    // 0x2dff58: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2dff58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2dff5c:
    // 0x2dff5c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2dff5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2dff60:
    // 0x2dff60: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2dff60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dff64:
    // 0x2dff64: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2dff64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dff68:
    // 0x2dff68: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2dff68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2dff6c:
    // 0x2dff6c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2dff6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2dff70:
    // 0x2dff70: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2dff70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2dff74:
    // 0x2dff74: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x2dff74u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
label_2dff78:
    // 0x2dff78: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2dff78u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2dff7c:
    // 0x2dff7c: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2dff7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2dff80:
    // 0x2dff80: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2dff80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2dff84:
    // 0x2dff84: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2dff84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2dff88:
    // 0x2dff88: 0x60f809  jalr        $v1
label_2dff8c:
    if (ctx->pc == 0x2DFF8Cu) {
        ctx->pc = 0x2DFF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFF88u;
        // 0x2dff8c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFF90u;
        goto label_2dff90;
    }
    ctx->pc = 0x2DFF88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DFF90u);
        ctx->pc = 0x2DFF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFF88u;
        // 0x2dff8c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DFF88u, 0x2DFF90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DFF90u;
label_2dff90:
    // 0x2dff90: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2dff90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2dff94:
    // 0x2dff94: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2dff94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2dff98:
    // 0x2dff98: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2dff98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2dff9c:
    // 0x2dff9c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2dff9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2dffa0:
    // 0x2dffa0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2dffa0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2dffa4:
    // 0x2dffa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2dffa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2dffa8:
    // 0x2dffa8: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x2dffa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2dffac:
    // 0x2dffac: 0x3e00008  jr          $ra
label_2dffb0:
    if (ctx->pc == 0x2DFFB0u) {
        ctx->pc = 0x2DFFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFFACu;
        // 0x2dffb0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFFB4u;
        goto label_fallthrough_0x2dffac;
    }
    ctx->pc = 0x2DFFACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DFFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFFACu;
        // 0x2dffb0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DFFACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2dffac:
    ctx->pc = 0x2DFFB4u;
}
