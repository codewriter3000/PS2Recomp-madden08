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

// Function: sub_0040FA20
// Address: 0x40fa20 - 0x40fb98
void sub_0040FA20_0x40fa20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040FA20_0x40fa20");
#endif

    switch (ctx->pc) {
        case 0x40fa48u: goto label_40fa48;
        case 0x40faecu: goto label_40faec;
        case 0x40fb4cu: goto label_40fb4c;
        case 0x40fb60u: goto label_40fb60;
        default: break;
    }

    ctx->pc = 0x40fa20u;

    // 0x40fa20: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x40fa20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x40fa24: 0x3c055444  lui         $a1, 0x5444
    ctx->pc = 0x40fa24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21572 << 16));
    // 0x40fa28: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x40fa28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x40fa2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40fa2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40fa30: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x40fa30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x40fa34: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x40fa34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x40fa38: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x40fa38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x40fa3c: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x40fa3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x40fa40: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x40FA40u;
    SET_GPR_U32(ctx, 31, 0x40FA48u);
    ctx->pc = 0x40FA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FA40u;
    // 0x40fa44: 0x34a54d54  ori         $a1, $a1, 0x4D54 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19796);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x40FA40u, 0x40FA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FA48u;
label_40fa48:
    // 0x40fa48: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x40FA48u;
    {
        const bool branch_taken_0x40fa48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40FA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40FA48u;
        // 0x40fa4c: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40fa48) {
            ctx->pc = 0x40FAF4u;
            goto label_40faf4;
        }
    }
    ctx->pc = 0x40FA50u;
    // 0x40fa50: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40fa50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40fa54: 0x24a54010  addiu       $a1, $a1, 0x4010
    ctx->pc = 0x40fa54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16400));
    // 0x40fa58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40fa58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40fa5c: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x40fa5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x40fa60: 0x2447000c  addiu       $a3, $v0, 0xC
    ctx->pc = 0x40fa60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x40fa64: 0x24480010  addiu       $t0, $v0, 0x10
    ctx->pc = 0x40fa64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x40fa68: 0x24490014  addiu       $t1, $v0, 0x14
    ctx->pc = 0x40fa68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x40fa6c: 0x244a0018  addiu       $t2, $v0, 0x18
    ctx->pc = 0x40fa6cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x40fa70: 0x24430004  addiu       $v1, $v0, 0x4
    ctx->pc = 0x40fa70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x40fa74: 0x244c001c  addiu       $t4, $v0, 0x1C
    ctx->pc = 0x40fa74u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
    // 0x40fa78: 0x244d0020  addiu       $t5, $v0, 0x20
    ctx->pc = 0x40fa78u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x40fa7c: 0x244e0024  addiu       $t6, $v0, 0x24
    ctx->pc = 0x40fa7cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x40fa80: 0x244f0048  addiu       $t7, $v0, 0x48
    ctx->pc = 0x40fa80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 72));
    // 0x40fa84: 0x2450004c  addiu       $s0, $v0, 0x4C
    ctx->pc = 0x40fa84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 76));
    // 0x40fa88: 0x24510052  addiu       $s1, $v0, 0x52
    ctx->pc = 0x40fa88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 82));
    // 0x40fa8c: 0x24520051  addiu       $s2, $v0, 0x51
    ctx->pc = 0x40fa8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 81));
    // 0x40fa90: 0x2453004e  addiu       $s3, $v0, 0x4E
    ctx->pc = 0x40fa90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 78));
    // 0x40fa94: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x40fa94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x40fa98: 0x244b0044  addiu       $t3, $v0, 0x44
    ctx->pc = 0x40fa98u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 68));
    // 0x40fa9c: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x40fa9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x40faa0: 0x24460028  addiu       $a2, $v0, 0x28
    ctx->pc = 0x40faa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x40faa4: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x40faa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x40faa8: 0x2447002c  addiu       $a3, $v0, 0x2C
    ctx->pc = 0x40faa8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 44));
    // 0x40faac: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x40faacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x40fab0: 0x24480038  addiu       $t0, $v0, 0x38
    ctx->pc = 0x40fab0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    // 0x40fab4: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x40fab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    // 0x40fab8: 0x2449003c  addiu       $t1, $v0, 0x3C
    ctx->pc = 0x40fab8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x40fabc: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x40fabcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x40fac0: 0x244a0040  addiu       $t2, $v0, 0x40
    ctx->pc = 0x40fac0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x40fac4: 0xafac0038  sw          $t4, 0x38($sp)
    ctx->pc = 0x40fac4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 12));
    // 0x40fac8: 0xafad0040  sw          $t5, 0x40($sp)
    ctx->pc = 0x40fac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 13));
    // 0x40facc: 0xafae0048  sw          $t6, 0x48($sp)
    ctx->pc = 0x40faccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 14));
    // 0x40fad0: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x40fad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
    // 0x40fad4: 0xafb00058  sw          $s0, 0x58($sp)
    ctx->pc = 0x40fad4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 16));
    // 0x40fad8: 0xafb10060  sw          $s1, 0x60($sp)
    ctx->pc = 0x40fad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 17));
    // 0x40fadc: 0xafb20068  sw          $s2, 0x68($sp)
    ctx->pc = 0x40fadcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 18));
    // 0x40fae0: 0xafb30070  sw          $s3, 0x70($sp)
    ctx->pc = 0x40fae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 19));
    // 0x40fae4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x40FAE4u;
    SET_GPR_U32(ctx, 31, 0x40FAECu);
    ctx->pc = 0x40FAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FAE4u;
    // 0x40fae8: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x40FAE4u, 0x40FAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FAECu;
label_40faec:
    // 0x40faec: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x40FAECu;
    {
        const bool branch_taken_0x40faec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40FAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40FAECu;
        // 0x40faf0: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40faec) {
            ctx->pc = 0x40FB64u;
            goto label_40fb64;
        }
    }
    ctx->pc = 0x40FAF4u;
label_40faf4:
    // 0x40faf4: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x40faf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x40faf8: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x40faf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x40fafc: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x40fafcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x40fb00: 0xa040004c  sb          $zero, 0x4C($v0)
    ctx->pc = 0x40fb00u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 76), (uint8_t)GPR_U32(ctx, 0));
    // 0x40fb04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x40fb04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40fb08: 0xac44002c  sw          $a0, 0x2C($v0)
    ctx->pc = 0x40fb08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 4));
    // 0x40fb0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x40fb0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40fb10: 0x8f890918  lw          $t1, 0x918($gp)
    ctx->pc = 0x40fb10u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
    // 0x40fb14: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x40fb14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x40fb18: 0xac430048  sw          $v1, 0x48($v0)
    ctx->pc = 0x40fb18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 3));
    // 0x40fb1c: 0xac440028  sw          $a0, 0x28($v0)
    ctx->pc = 0x40fb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 4));
    // 0x40fb20: 0xac47003c  sw          $a3, 0x3C($v0)
    ctx->pc = 0x40fb20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 7));
    // 0x40fb24: 0xac480044  sw          $t0, 0x44($v0)
    ctx->pc = 0x40fb24u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 68), GPR_U32(ctx, 8));
    // 0x40fb28: 0xac470038  sw          $a3, 0x38($v0)
    ctx->pc = 0x40fb28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 7));
    // 0x40fb2c: 0xac480040  sw          $t0, 0x40($v0)
    ctx->pc = 0x40fb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 8));
    // 0x40fb30: 0xa1200052  sb          $zero, 0x52($t1)
    ctx->pc = 0x40fb30u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 82), (uint8_t)GPR_U32(ctx, 0));
    // 0x40fb34: 0x8f820918  lw          $v0, 0x918($gp)
    ctx->pc = 0x40fb34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
    // 0x40fb38: 0xa0400051  sb          $zero, 0x51($v0)
    ctx->pc = 0x40fb38u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 81), (uint8_t)GPR_U32(ctx, 0));
    // 0x40fb3c: 0x8f830918  lw          $v1, 0x918($gp)
    ctx->pc = 0x40fb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
    // 0x40fb40: 0xa060004e  sb          $zero, 0x4E($v1)
    ctx->pc = 0x40fb40u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 78), (uint8_t)GPR_U32(ctx, 0));
    // 0x40fb44: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x40FB44u;
    SET_GPR_U32(ctx, 31, 0x40FB4Cu);
    ctx->pc = 0x40FB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FB44u;
    // 0x40fb48: 0x8f840918  lw          $a0, 0x918($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x40FB44u, 0x40FB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FB4Cu;
label_40fb4c:
    // 0x40fb4c: 0x8f840918  lw          $a0, 0x918($gp)
    ctx->pc = 0x40fb4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
    // 0x40fb50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x40fb50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40fb54: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x40fb54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x40fb58: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x40FB58u;
    SET_GPR_U32(ctx, 31, 0x40FB60u);
    ctx->pc = 0x40FB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FB58u;
    // 0x40fb5c: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x40FB58u, 0x40FB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FB60u;
label_40fb60:
    // 0x40fb60: 0x8f820918  lw          $v0, 0x918($gp)
    ctx->pc = 0x40fb60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
label_40fb64:
    // 0x40fb64: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x40fb64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x40fb68: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x40fb68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40fb6c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x40fb6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x40fb70: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x40fb70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x40fb74: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x40fb74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x40fb78: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x40fb78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x40fb7c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x40fb7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x40fb80: 0xa0430050  sb          $v1, 0x50($v0)
    ctx->pc = 0x40fb80u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 80), (uint8_t)GPR_U32(ctx, 3));
    // 0x40fb84: 0xac440034  sw          $a0, 0x34($v0)
    ctx->pc = 0x40fb84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 4));
    // 0x40fb88: 0xac440030  sw          $a0, 0x30($v0)
    ctx->pc = 0x40fb88u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 4));
    // 0x40fb8c: 0x3e00008  jr          $ra
    ctx->pc = 0x40FB8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40FB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40FB8Cu;
        // 0x40fb90: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40FB8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40FB94u;
    // 0x40fb94: 0x0  nop
    ctx->pc = 0x40fb94u;
    // NOP
}
