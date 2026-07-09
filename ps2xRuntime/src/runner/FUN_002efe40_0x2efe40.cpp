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

// Function: FUN_002efe40
// Address: 0x2efe40 - 0x2effe0
void FUN_002efe40_0x2efe40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002efe40_0x2efe40");
#endif

    switch (ctx->pc) {
        case 0x2efe40u: goto label_2efe40;
        case 0x2efe44u: goto label_2efe44;
        case 0x2efe48u: goto label_2efe48;
        case 0x2efe4cu: goto label_2efe4c;
        case 0x2efe50u: goto label_2efe50;
        case 0x2efe54u: goto label_2efe54;
        case 0x2efe58u: goto label_2efe58;
        case 0x2efe5cu: goto label_2efe5c;
        case 0x2efe60u: goto label_2efe60;
        case 0x2efe64u: goto label_2efe64;
        case 0x2efe68u: goto label_2efe68;
        case 0x2efe6cu: goto label_2efe6c;
        case 0x2efe70u: goto label_2efe70;
        case 0x2efe74u: goto label_2efe74;
        case 0x2efe78u: goto label_2efe78;
        case 0x2efe7cu: goto label_2efe7c;
        case 0x2efe80u: goto label_2efe80;
        case 0x2efe84u: goto label_2efe84;
        case 0x2efe88u: goto label_2efe88;
        case 0x2efe8cu: goto label_2efe8c;
        case 0x2efe90u: goto label_2efe90;
        case 0x2efe94u: goto label_2efe94;
        case 0x2efe98u: goto label_2efe98;
        case 0x2efe9cu: goto label_2efe9c;
        case 0x2efea0u: goto label_2efea0;
        case 0x2efea4u: goto label_2efea4;
        case 0x2efea8u: goto label_2efea8;
        case 0x2efeacu: goto label_2efeac;
        case 0x2efeb0u: goto label_2efeb0;
        case 0x2efeb4u: goto label_2efeb4;
        case 0x2efeb8u: goto label_2efeb8;
        case 0x2efebcu: goto label_2efebc;
        case 0x2efec0u: goto label_2efec0;
        case 0x2efec4u: goto label_2efec4;
        case 0x2efec8u: goto label_2efec8;
        case 0x2efeccu: goto label_2efecc;
        case 0x2efed0u: goto label_2efed0;
        case 0x2efed4u: goto label_2efed4;
        case 0x2efed8u: goto label_2efed8;
        case 0x2efedcu: goto label_2efedc;
        case 0x2efee0u: goto label_2efee0;
        case 0x2efee4u: goto label_2efee4;
        case 0x2efee8u: goto label_2efee8;
        case 0x2efeecu: goto label_2efeec;
        case 0x2efef0u: goto label_2efef0;
        case 0x2efef4u: goto label_2efef4;
        case 0x2efef8u: goto label_2efef8;
        case 0x2efefcu: goto label_2efefc;
        case 0x2eff00u: goto label_2eff00;
        case 0x2eff04u: goto label_2eff04;
        case 0x2eff08u: goto label_2eff08;
        case 0x2eff0cu: goto label_2eff0c;
        case 0x2eff10u: goto label_2eff10;
        case 0x2eff14u: goto label_2eff14;
        case 0x2eff18u: goto label_2eff18;
        case 0x2eff1cu: goto label_2eff1c;
        case 0x2eff20u: goto label_2eff20;
        case 0x2eff24u: goto label_2eff24;
        case 0x2eff28u: goto label_2eff28;
        case 0x2eff2cu: goto label_2eff2c;
        case 0x2eff30u: goto label_2eff30;
        case 0x2eff34u: goto label_2eff34;
        case 0x2eff38u: goto label_2eff38;
        case 0x2eff3cu: goto label_2eff3c;
        case 0x2eff40u: goto label_2eff40;
        case 0x2eff44u: goto label_2eff44;
        case 0x2eff48u: goto label_2eff48;
        case 0x2eff4cu: goto label_2eff4c;
        case 0x2eff50u: goto label_2eff50;
        case 0x2eff54u: goto label_2eff54;
        case 0x2eff58u: goto label_2eff58;
        case 0x2eff5cu: goto label_2eff5c;
        case 0x2eff60u: goto label_2eff60;
        case 0x2eff64u: goto label_2eff64;
        case 0x2eff68u: goto label_2eff68;
        case 0x2eff6cu: goto label_2eff6c;
        case 0x2eff70u: goto label_2eff70;
        case 0x2eff74u: goto label_2eff74;
        case 0x2eff78u: goto label_2eff78;
        case 0x2eff7cu: goto label_2eff7c;
        case 0x2eff80u: goto label_2eff80;
        case 0x2eff84u: goto label_2eff84;
        case 0x2eff88u: goto label_2eff88;
        case 0x2eff8cu: goto label_2eff8c;
        case 0x2eff90u: goto label_2eff90;
        case 0x2eff94u: goto label_2eff94;
        case 0x2eff98u: goto label_2eff98;
        case 0x2eff9cu: goto label_2eff9c;
        case 0x2effa0u: goto label_2effa0;
        case 0x2effa4u: goto label_2effa4;
        case 0x2effa8u: goto label_2effa8;
        case 0x2effacu: goto label_2effac;
        case 0x2effb0u: goto label_2effb0;
        case 0x2effb4u: goto label_2effb4;
        case 0x2effb8u: goto label_2effb8;
        case 0x2effbcu: goto label_2effbc;
        case 0x2effc0u: goto label_2effc0;
        case 0x2effc4u: goto label_2effc4;
        case 0x2effc8u: goto label_2effc8;
        case 0x2effccu: goto label_2effcc;
        case 0x2effd0u: goto label_2effd0;
        case 0x2effd4u: goto label_2effd4;
        case 0x2effd8u: goto label_2effd8;
        case 0x2effdcu: goto label_2effdc;
        default: break;
    }

    ctx->pc = 0x2efe40u;

label_2efe40:
    // 0x2efe40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2efe40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2efe44:
    // 0x2efe44: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2efe44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2efe48:
    // 0x2efe48: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2efe48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2efe4c:
    // 0x2efe4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2efe4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2efe50:
    // 0x2efe50: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2efe50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2efe54:
    // 0x2efe54: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2efe54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2efe58:
    // 0x2efe58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2efe58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2efe5c:
    // 0x2efe5c: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x2efe5cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2efe60:
    // 0x2efe60: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x2efe60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2efe64:
    // 0x2efe64: 0x12020057  beq         $s0, $v0, . + 4 + (0x57 << 2)
label_2efe68:
    if (ctx->pc == 0x2EFE68u) {
        ctx->pc = 0x2EFE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFE64u;
        // 0x2efe68: 0x24130014  addiu       $s3, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFE6Cu;
        goto label_2efe6c;
    }
    ctx->pc = 0x2EFE64u;
    {
        const bool branch_taken_0x2efe64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2EFE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFE64u;
        // 0x2efe68: 0x24130014  addiu       $s3, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efe64) {
            ctx->pc = 0x2EFFC4u;
            goto label_2effc4;
        }
    }
    ctx->pc = 0x2EFE6Cu;
label_2efe6c:
    // 0x2efe6c: 0x3c12cccc  lui         $s2, 0xCCCC
    ctx->pc = 0x2efe6cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)52428 << 16));
label_2efe70:
    // 0x2efe70: 0x3652cccd  ori         $s2, $s2, 0xCCCD
    ctx->pc = 0x2efe70u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)52429);
label_2efe74:
    // 0x2efe74: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2efe74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2efe78:
    // 0x2efe78: 0x14400048  bnez        $v0, . + 4 + (0x48 << 2)
label_2efe7c:
    if (ctx->pc == 0x2EFE7Cu) {
        ctx->pc = 0x2EFE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFE78u;
        // 0x2efe7c: 0x8e260008  lw          $a2, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFE80u;
        goto label_2efe80;
    }
    ctx->pc = 0x2EFE78u;
    {
        const bool branch_taken_0x2efe78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EFE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFE78u;
        // 0x2efe7c: 0x8e260008  lw          $a2, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efe78) {
            ctx->pc = 0x2EFF9Cu;
            goto label_2eff9c;
        }
    }
    ctx->pc = 0x2EFE80u;
label_2efe80:
    // 0x2efe80: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2efe80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_2efe84:
    // 0x2efe84: 0x54450046  bnel        $v0, $a1, . + 4 + (0x46 << 2)
label_2efe88:
    if (ctx->pc == 0x2EFE88u) {
        ctx->pc = 0x2EFE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFE84u;
        // 0x2efe88: 0x8e2211a8  lw          $v0, 0x11A8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4520)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFE8Cu;
        goto label_2efe8c;
    }
    ctx->pc = 0x2EFE84u;
    {
        const bool branch_taken_0x2efe84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2efe84) {
            ctx->pc = 0x2EFE88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EFE84u;
            // 0x2efe88: 0x8e2211a8  lw          $v0, 0x11A8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4520)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EFFA0u;
            goto label_2effa0;
        }
    }
    ctx->pc = 0x2EFE8Cu;
label_2efe8c:
    // 0x2efe8c: 0x206102b  sltu        $v0, $s0, $a2
    ctx->pc = 0x2efe8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_2efe90:
    // 0x2efe90: 0x5040001d  beql        $v0, $zero, . + 4 + (0x1D << 2)
label_2efe94:
    if (ctx->pc == 0x2EFE94u) {
        ctx->pc = 0x2EFE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFE90u;
        // 0x2efe94: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFE98u;
        goto label_2efe98;
    }
    ctx->pc = 0x2EFE90u;
    {
        const bool branch_taken_0x2efe90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2efe90) {
            ctx->pc = 0x2EFE94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EFE90u;
            // 0x2efe94: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EFF08u;
            goto label_2eff08;
        }
    }
    ctx->pc = 0x2EFE98u;
label_2efe98:
    // 0x2efe98: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2efe98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2efe9c:
    // 0x2efe9c: 0x24130014  addiu       $s3, $zero, 0x14
    ctx->pc = 0x2efe9cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_2efea0:
    // 0x2efea0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2efea0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2efea4:
    // 0x2efea4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2efea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2efea8:
    // 0x2efea8: 0x60f809  jalr        $v1
label_2efeac:
    if (ctx->pc == 0x2EFEACu) {
        ctx->pc = 0x2EFEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFEA8u;
        // 0x2efeac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFEB0u;
        goto label_2efeb0;
    }
    ctx->pc = 0x2EFEA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EFEB0u);
        ctx->pc = 0x2EFEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFEA8u;
        // 0x2efeac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EFEA8u, 0x2EFEB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EFEB0u;
label_2efeb0:
    // 0x2efeb0: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x2efeb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2efeb4:
    // 0x2efeb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2efeb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2efeb8:
    // 0x2efeb8: 0xd03023  subu        $a2, $a2, $s0
    ctx->pc = 0x2efeb8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_2efebc:
    // 0x2efebc: 0xd23018  mult        $a2, $a2, $s2
    ctx->pc = 0x2efebcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_2efec0:
    // 0x2efec0: 0x63083  sra         $a2, $a2, 2
    ctx->pc = 0x2efec0u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
label_2efec4:
    // 0x2efec4: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x2efec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_2efec8:
    // 0x2efec8: 0xd30018  mult        $zero, $a2, $s3
    ctx->pc = 0x2efec8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_2efecc:
    // 0x2efecc: 0x3012  mflo        $a2
    ctx->pc = 0x2efeccu;
    SET_GPR_U64(ctx, 6, ctx->lo);
label_2efed0:
    // 0x2efed0: 0xc1eb592  jal         func_7AD648
label_2efed4:
    if (ctx->pc == 0x2EFED4u) {
        ctx->pc = 0x2EFED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFED0u;
        // 0x2efed4: 0x24850014  addiu       $a1, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFED8u;
        goto label_2efed8;
    }
    ctx->pc = 0x2EFED0u;
    SET_GPR_U32(ctx, 31, 0x2EFED8u);
    ctx->pc = 0x2EFED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EFED0u;
    // 0x2efed4: 0x24850014  addiu       $a1, $a0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x2EFED0u, 0x2EFED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EFED8u;
label_2efed8:
    // 0x2efed8: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x2efed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2efedc:
    // 0x2efedc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2efedcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2efee0:
    // 0x2efee0: 0x2442ffec  addiu       $v0, $v0, -0x14
    ctx->pc = 0x2efee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967276));
label_2efee4:
    // 0x2efee4: 0x44182b  sltu        $v1, $v0, $a0
    ctx->pc = 0x2efee4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_2efee8:
    // 0x2efee8: 0x50600036  beql        $v1, $zero, . + 4 + (0x36 << 2)
label_2efeec:
    if (ctx->pc == 0x2EFEECu) {
        ctx->pc = 0x2EFEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFEE8u;
        // 0x2efeec: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFEF0u;
        goto label_2efef0;
    }
    ctx->pc = 0x2EFEE8u;
    {
        const bool branch_taken_0x2efee8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2efee8) {
            ctx->pc = 0x2EFEECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EFEE8u;
            // 0x2efeec: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EFFC4u;
            goto label_2effc4;
        }
    }
    ctx->pc = 0x2EFEF0u;
label_2efef0:
    // 0x2efef0: 0x8e2211a8  lw          $v0, 0x11A8($s1)
    ctx->pc = 0x2efef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4520)));
label_2efef4:
    // 0x2efef4: 0x531018  mult        $v0, $v0, $s3
    ctx->pc = 0x2efef4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_2efef8:
    // 0x2efef8: 0x2442ffec  addiu       $v0, $v0, -0x14
    ctx->pc = 0x2efef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967276));
label_2efefc:
    // 0x2efefc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2efefcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_2eff00:
    // 0x2eff00: 0x10000030  b           . + 4 + (0x30 << 2)
label_2eff04:
    if (ctx->pc == 0x2EFF04u) {
        ctx->pc = 0x2EFF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFF00u;
        // 0x2eff04: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFF08u;
        goto label_2eff08;
    }
    ctx->pc = 0x2EFF00u;
    {
        const bool branch_taken_0x2eff00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EFF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFF00u;
        // 0x2eff04: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eff00) {
            ctx->pc = 0x2EFFC4u;
            goto label_2effc4;
        }
    }
    ctx->pc = 0x2EFF08u;
label_2eff08:
    // 0x2eff08: 0x70102b  sltu        $v0, $v1, $s0
    ctx->pc = 0x2eff08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_2eff0c:
    // 0x2eff0c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_2eff10:
    if (ctx->pc == 0x2EFF10u) {
        ctx->pc = 0x2EFF14u;
        goto label_2eff14;
    }
    ctx->pc = 0x2EFF0Cu;
    {
        const bool branch_taken_0x2eff0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eff0c) {
            ctx->pc = 0x2EFF74u;
            goto label_2eff74;
        }
    }
    ctx->pc = 0x2EFF14u;
label_2eff14:
    // 0x2eff14: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2eff14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2eff18:
    // 0x2eff18: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2eff18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2eff1c:
    // 0x2eff1c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2eff1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2eff20:
    // 0x2eff20: 0x60f809  jalr        $v1
label_2eff24:
    if (ctx->pc == 0x2EFF24u) {
        ctx->pc = 0x2EFF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFF20u;
        // 0x2eff24: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFF28u;
        goto label_2eff28;
    }
    ctx->pc = 0x2EFF20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EFF28u);
        ctx->pc = 0x2EFF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFF20u;
        // 0x2eff24: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EFF20u, 0x2EFF28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EFF28u;
label_2eff28:
    // 0x2eff28: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x2eff28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2eff2c:
    // 0x2eff2c: 0x2043023  subu        $a2, $s0, $a0
    ctx->pc = 0x2eff2cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_2eff30:
    // 0x2eff30: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2eff30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2eff34:
    // 0x2eff34: 0xd23018  mult        $a2, $a2, $s2
    ctx->pc = 0x2eff34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_2eff38:
    // 0x2eff38: 0x63083  sra         $a2, $a2, 2
    ctx->pc = 0x2eff38u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
label_2eff3c:
    // 0x2eff3c: 0xd30018  mult        $zero, $a2, $s3
    ctx->pc = 0x2eff3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_2eff40:
    // 0x2eff40: 0x3012  mflo        $a2
    ctx->pc = 0x2eff40u;
    SET_GPR_U64(ctx, 6, ctx->lo);
label_2eff44:
    // 0x2eff44: 0xc1eb592  jal         func_7AD648
label_2eff48:
    if (ctx->pc == 0x2EFF48u) {
        ctx->pc = 0x2EFF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFF44u;
        // 0x2eff48: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFF4Cu;
        goto label_2eff4c;
    }
    ctx->pc = 0x2EFF44u;
    SET_GPR_U32(ctx, 31, 0x2EFF4Cu);
    ctx->pc = 0x2EFF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EFF44u;
    // 0x2eff48: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x2EFF44u, 0x2EFF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EFF4Cu;
label_2eff4c:
    // 0x2eff4c: 0x8e2311a8  lw          $v1, 0x11A8($s1)
    ctx->pc = 0x2eff4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4520)));
label_2eff50:
    // 0x2eff50: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2eff50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2eff54:
    // 0x2eff54: 0x731818  mult        $v1, $v1, $s3
    ctx->pc = 0x2eff54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_2eff58:
    // 0x2eff58: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2eff58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2eff5c:
    // 0x2eff5c: 0x24420014  addiu       $v0, $v0, 0x14
    ctx->pc = 0x2eff5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
label_2eff60:
    // 0x2eff60: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2eff60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_2eff64:
    // 0x2eff64: 0x431826  xor         $v1, $v0, $v1
    ctx->pc = 0x2eff64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
label_2eff68:
    // 0x2eff68: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x2eff68u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
label_2eff6c:
    // 0x2eff6c: 0x10000015  b           . + 4 + (0x15 << 2)
label_2eff70:
    if (ctx->pc == 0x2EFF70u) {
        ctx->pc = 0x2EFF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFF6Cu;
        // 0x2eff70: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFF74u;
        goto label_2eff74;
    }
    ctx->pc = 0x2EFF6Cu;
    {
        const bool branch_taken_0x2eff6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EFF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFF6Cu;
        // 0x2eff70: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eff6c) {
            ctx->pc = 0x2EFFC4u;
            goto label_2effc4;
        }
    }
    ctx->pc = 0x2EFF74u;
label_2eff74:
    // 0x2eff74: 0x1603000a  bne         $s0, $v1, . + 4 + (0xA << 2)
label_2eff78:
    if (ctx->pc == 0x2EFF78u) {
        ctx->pc = 0x2EFF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFF74u;
        // 0x2eff78: 0x8e2211a8  lw          $v0, 0x11A8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4520)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFF7Cu;
        goto label_2eff7c;
    }
    ctx->pc = 0x2EFF74u;
    {
        const bool branch_taken_0x2eff74 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x2EFF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFF74u;
        // 0x2eff78: 0x8e2211a8  lw          $v0, 0x11A8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4520)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eff74) {
            ctx->pc = 0x2EFFA0u;
            goto label_2effa0;
        }
    }
    ctx->pc = 0x2EFF7Cu;
label_2eff7c:
    // 0x2eff7c: 0x26030014  addiu       $v1, $s0, 0x14
    ctx->pc = 0x2eff7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_2eff80:
    // 0x2eff80: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2eff80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2eff84:
    // 0x2eff84: 0x531018  mult        $v0, $v0, $s3
    ctx->pc = 0x2eff84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_2eff88:
    // 0x2eff88: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2eff88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_2eff8c:
    // 0x2eff8c: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x2eff8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
label_2eff90:
    // 0x2eff90: 0x82180a  movz        $v1, $a0, $v0
    ctx->pc = 0x2eff90u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
label_2eff94:
    // 0x2eff94: 0x1000000b  b           . + 4 + (0xB << 2)
label_2eff98:
    if (ctx->pc == 0x2EFF98u) {
        ctx->pc = 0x2EFF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFF94u;
        // 0x2eff98: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFF9Cu;
        goto label_2eff9c;
    }
    ctx->pc = 0x2EFF94u;
    {
        const bool branch_taken_0x2eff94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EFF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFF94u;
        // 0x2eff98: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eff94) {
            ctx->pc = 0x2EFFC4u;
            goto label_2effc4;
        }
    }
    ctx->pc = 0x2EFF9Cu;
label_2eff9c:
    // 0x2eff9c: 0x8e2211a8  lw          $v0, 0x11A8($s1)
    ctx->pc = 0x2eff9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4520)));
label_2effa0:
    // 0x2effa0: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x2effa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_2effa4:
    // 0x2effa4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2effa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2effa8:
    // 0x2effa8: 0x531018  mult        $v0, $v0, $s3
    ctx->pc = 0x2effa8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_2effac:
    // 0x2effac: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x2effacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2effb0:
    // 0x2effb0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2effb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2effb4:
    // 0x2effb4: 0x821026  xor         $v0, $a0, $v0
    ctx->pc = 0x2effb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
label_2effb8:
    // 0x2effb8: 0x82800b  movn        $s0, $a0, $v0
    ctx->pc = 0x2effb8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
label_2effbc:
    // 0x2effbc: 0x5606ffae  bnel        $s0, $a2, . + 4 + (-0x52 << 2)
label_2effc0:
    if (ctx->pc == 0x2EFFC0u) {
        ctx->pc = 0x2EFFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFFBCu;
        // 0x2effc0: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFFC4u;
        goto label_2effc4;
    }
    ctx->pc = 0x2EFFBCu;
    {
        const bool branch_taken_0x2effbc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 6));
        if (branch_taken_0x2effbc) {
            ctx->pc = 0x2EFFC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EFFBCu;
            // 0x2effc0: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EFE78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2efe78;
        }
    }
    ctx->pc = 0x2EFFC4u;
label_2effc4:
    // 0x2effc4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2effc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2effc8:
    // 0x2effc8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2effc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2effcc:
    // 0x2effcc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2effccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2effd0:
    // 0x2effd0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2effd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2effd4:
    // 0x2effd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2effd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2effd8:
    // 0x2effd8: 0x3e00008  jr          $ra
label_2effdc:
    if (ctx->pc == 0x2EFFDCu) {
        ctx->pc = 0x2EFFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFFD8u;
        // 0x2effdc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFFE0u;
        goto label_fallthrough_0x2effd8;
    }
    ctx->pc = 0x2EFFD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EFFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFFD8u;
        // 0x2effdc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EFFD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2effd8:
    ctx->pc = 0x2EFFE0u;
}
