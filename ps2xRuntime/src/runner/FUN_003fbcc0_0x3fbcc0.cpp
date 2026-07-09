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

// Function: FUN_003fbcc0
// Address: 0x3fbcc0 - 0x3fbe00
void FUN_003fbcc0_0x3fbcc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fbcc0_0x3fbcc0");
#endif

    switch (ctx->pc) {
        case 0x3fbce4u: goto label_3fbce4;
        case 0x3fbd08u: goto label_3fbd08;
        case 0x3fbd20u: goto label_3fbd20;
        case 0x3fbd60u: goto label_3fbd60;
        case 0x3fbd98u: goto label_3fbd98;
        case 0x3fbdc0u: goto label_3fbdc0;
        case 0x3fbde0u: goto label_3fbde0;
        default: break;
    }

    ctx->pc = 0x3fbcc0u;

    // 0x3fbcc0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3fbcc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3fbcc4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3fbcc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3fbcc8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3fbcc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3fbccc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3fbcccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbcd0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3fbcd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3fbcd4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3fbcd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3fbcd8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3fbcd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3fbcdc: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x3FBCDCu;
    SET_GPR_U32(ctx, 31, 0x3FBCE4u);
    ctx->pc = 0x3FBCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FBCDCu;
    // 0x3fbce0: 0x3c130089  lui         $s3, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3FBCDCu, 0x3FBCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FBCE4u;
label_3fbce4:
    // 0x3fbce4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3fbce4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbce8: 0x8e624ee8  lw          $v0, 0x4EE8($s3)
    ctx->pc = 0x3fbce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20200)));
    // 0x3fbcec: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x3FBCECu;
    {
        const bool branch_taken_0x3fbcec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FBCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBCECu;
        // 0x3fbcf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fbcec) {
            ctx->pc = 0x3FBDE4u;
            goto label_3fbde4;
        }
    }
    ctx->pc = 0x3FBCF4u;
    // 0x3fbcf4: 0x3c05766f  lui         $a1, 0x766F
    ctx->pc = 0x3fbcf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30319 << 16));
    // 0x3fbcf8: 0x24040044  addiu       $a0, $zero, 0x44
    ctx->pc = 0x3fbcf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x3fbcfc: 0x34a56970  ori         $a1, $a1, 0x6970
    ctx->pc = 0x3fbcfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26992);
    // 0x3fbd00: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3FBD00u;
    SET_GPR_U32(ctx, 31, 0x3FBD08u);
    ctx->pc = 0x3FBD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FBD00u;
    // 0x3fbd04: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3FBD00u, 0x3FBD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FBD08u;
label_3fbd08:
    // 0x3fbd08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3fbd08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbd0c: 0x12000034  beqz        $s0, . + 4 + (0x34 << 2)
    ctx->pc = 0x3FBD0Cu;
    {
        const bool branch_taken_0x3fbd0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FBD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBD0Cu;
        // 0x3fbd10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fbd0c) {
            ctx->pc = 0x3FBDE0u;
            goto label_3fbde0;
        }
    }
    ctx->pc = 0x3FBD14u;
    // 0x3fbd14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3fbd14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbd18: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3FBD18u;
    SET_GPR_U32(ctx, 31, 0x3FBD20u);
    ctx->pc = 0x3FBD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FBD18u;
    // 0x3fbd1c: 0x24060044  addiu       $a2, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3FBD18u, 0x3FBD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FBD20u;
label_3fbd20:
    // 0x3fbd20: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x3fbd20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x3fbd24: 0x3c020fff  lui         $v0, 0xFFF
    ctx->pc = 0x3fbd24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
    // 0x3fbd28: 0x2463f380  addiu       $v1, $v1, -0xC80
    ctx->pc = 0x3fbd28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964096));
    // 0x3fbd2c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3fbd2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x3fbd30: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x3fbd30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x3fbd34: 0x3c042000  lui         $a0, 0x2000
    ctx->pc = 0x3fbd34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8192 << 16));
    // 0x3fbd38: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x3fbd38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x3fbd3c: 0xae110034  sw          $s1, 0x34($s0)
    ctx->pc = 0x3fbd3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 17));
    // 0x3fbd40: 0xae120030  sw          $s2, 0x30($s0)
    ctx->pc = 0x3fbd40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 18));
    // 0x3fbd44: 0x3c05766f  lui         $a1, 0x766F
    ctx->pc = 0x3fbd44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30319 << 16));
    // 0x3fbd48: 0x3c067374  lui         $a2, 0x7374
    ctx->pc = 0x3fbd48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29556 << 16));
    // 0x3fbd4c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3fbd4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3fbd50: 0xae03002c  sw          $v1, 0x2C($s0)
    ctx->pc = 0x3fbd50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 3));
    // 0x3fbd54: 0x34a56970  ori         $a1, $a1, 0x6970
    ctx->pc = 0x3fbd54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26992);
    // 0x3fbd58: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3FBD58u;
    SET_GPR_U32(ctx, 31, 0x3FBD60u);
    ctx->pc = 0x3FBD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FBD58u;
    // 0x3fbd5c: 0x34c67274  ori         $a2, $a2, 0x7274 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29300);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3FBD58u, 0x3FBD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FBD60u;
label_3fbd60:
    // 0x3fbd60: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3fbd60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fbd64: 0x26020028  addiu       $v0, $s0, 0x28
    ctx->pc = 0x3fbd64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x3fbd68: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x3fbd68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x3fbd6c: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x3fbd6cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
    // 0x3fbd70: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x3fbd70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x3fbd74: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3fbd74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbd78: 0x25084eec  addiu       $t0, $t0, 0x4EEC
    ctx->pc = 0x3fbd78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 20204));
    // 0x3fbd7c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3fbd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3fbd80: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x3fbd80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x3fbd84: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3fbd84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fbd88: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x3fbd88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3fbd8c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3fbd8cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbd90: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3FBD90u;
    SET_GPR_U32(ctx, 31, 0x3FBD98u);
    ctx->pc = 0x3FBD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FBD90u;
    // 0x3fbd94: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3FBD90u, 0x3FBD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FBD98u;
label_3fbd98:
    // 0x3fbd98: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x3fbd98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x3fbd9c: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x3FBD9Cu;
    {
        const bool branch_taken_0x3fbd9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FBDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBD9Cu;
        // 0x3fbda0: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fbd9c) {
            ctx->pc = 0x3FBDCCu;
            goto label_3fbdcc;
        }
    }
    ctx->pc = 0x3FBDA4u;
    // 0x3fbda4: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x3fbda4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x3fbda8: 0x2442bc68  addiu       $v0, $v0, -0x4398
    ctx->pc = 0x3fbda8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949992));
    // 0x3fbdac: 0x3c040040  lui         $a0, 0x40
    ctx->pc = 0x3fbdacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    // 0x3fbdb0: 0xae020038  sw          $v0, 0x38($s0)
    ctx->pc = 0x3fbdb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
    // 0x3fbdb4: 0x2484bc70  addiu       $a0, $a0, -0x4390
    ctx->pc = 0x3fbdb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950000));
    // 0x3fbdb8: 0xc0f4854  jal         func_3D2150
    ctx->pc = 0x3FBDB8u;
    SET_GPR_U32(ctx, 31, 0x3FBDC0u);
    ctx->pc = 0x3FBDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FBDB8u;
    // 0x3fbdbc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2150u, 0x3FBDB8u, 0x3FBDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FBDC0u;
label_3fbdc0:
    // 0x3fbdc0: 0xae704ee8  sw          $s0, 0x4EE8($s3)
    ctx->pc = 0x3fbdc0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20200), GPR_U32(ctx, 16));
    // 0x3fbdc4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3FBDC4u;
    {
        const bool branch_taken_0x3fbdc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FBDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBDC4u;
        // 0x3fbdc8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fbdc4) {
            ctx->pc = 0x3FBDE4u;
            goto label_3fbde4;
        }
    }
    ctx->pc = 0x3FBDCCu;
label_3fbdcc:
    // 0x3fbdcc: 0x3c05766f  lui         $a1, 0x766F
    ctx->pc = 0x3fbdccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30319 << 16));
    // 0x3fbdd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fbdd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbdd4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3fbdd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbdd8: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3FBDD8u;
    SET_GPR_U32(ctx, 31, 0x3FBDE0u);
    ctx->pc = 0x3FBDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FBDD8u;
    // 0x3fbddc: 0x34a56970  ori         $a1, $a1, 0x6970 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26992);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3FBDD8u, 0x3FBDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FBDE0u;
label_3fbde0:
    // 0x3fbde0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3fbde0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3fbde4:
    // 0x3fbde4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3fbde4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3fbde8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3fbde8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3fbdec: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3fbdecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3fbdf0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3fbdf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3fbdf4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3fbdf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fbdf8: 0x3e00008  jr          $ra
    ctx->pc = 0x3FBDF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FBDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBDF8u;
        // 0x3fbdfc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FBDF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FBE00u;
}
