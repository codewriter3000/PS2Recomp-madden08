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

// Function: FUN_0058d2d0
// Address: 0x58d2d0 - 0x58d3a4
void FUN_0058d2d0_0x58d2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058d2d0_0x58d2d0");
#endif

    switch (ctx->pc) {
        case 0x58d344u: goto label_58d344;
        case 0x58d350u: goto label_58d350;
        case 0x58d378u: goto label_58d378;
        case 0x58d384u: goto label_58d384;
        case 0x58d390u: goto label_58d390;
        default: break;
    }

    ctx->pc = 0x58d2d0u;

    // 0x58d2d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x58d2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x58d2d4: 0x3c013d38  lui         $at, 0x3D38
    ctx->pc = 0x58d2d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15672 << 16));
    // 0x58d2d8: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x58d2d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x58d2dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58d2dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58d2e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x58d2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x58d2e4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x58d2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x58d2e8: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x58d2e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x58d2ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x58d2ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x58d2f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x58d2f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58d2f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x58d2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x58d2f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58d2f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58d2fc: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x58d2fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x58d300: 0xe62100b8  swc1        $f1, 0xB8($s1)
    ctx->pc = 0x58d300u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 184), bits); }
    // 0x58d304: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x58d304u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x58d308: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x58d308u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x58d30c: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x58d30cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x58d310: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x58d310u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x58d314: 0xae2000b4  sw          $zero, 0xB4($s1)
    ctx->pc = 0x58d314u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 180), GPR_U32(ctx, 0));
    // 0x58d318: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x58d318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x58d31c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x58D31Cu;
    {
        const bool branch_taken_0x58d31c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x58D320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58D31Cu;
        // 0x58d320: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58d31c) {
            ctx->pc = 0x58D358u;
            goto label_58d358;
        }
    }
    ctx->pc = 0x58D324u;
    // 0x58d324: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x58d324u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x58d328: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x58d328u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58d32c: 0xae24001c  sw          $a0, 0x1C($s1)
    ctx->pc = 0x58d32cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 4));
    // 0x58d330: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x58d330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x58d334: 0xae2000b0  sw          $zero, 0xB0($s1)
    ctx->pc = 0x58d334u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 176), GPR_U32(ctx, 0));
    // 0x58d338: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x58d338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58d33c: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x58D33Cu;
    SET_GPR_U32(ctx, 31, 0x58D344u);
    ctx->pc = 0x58D340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D33Cu;
    // 0x58d340: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x58D33Cu, 0x58D344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D344u;
label_58d344:
    // 0x58d344: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x58d344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58d348: 0xc206380  jal         func_818E00
    ctx->pc = 0x58D348u;
    SET_GPR_U32(ctx, 31, 0x58D350u);
    ctx->pc = 0x58D34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D348u;
    // 0x58d34c: 0xae2200b0  sw          $v0, 0xB0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 176), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818E00u, 0x58D348u, 0x58D350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D350u;
label_58d350:
    // 0x58d350: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x58D350u;
    {
        const bool branch_taken_0x58d350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58D354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58D350u;
        // 0x58d354: 0x26300030  addiu       $s0, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58d350) {
            ctx->pc = 0x58D36Cu;
            goto label_58d36c;
        }
    }
    ctx->pc = 0x58D358u;
label_58d358:
    // 0x58d358: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x58d358u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x58d35c: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x58d35cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x58d360: 0x8c6200b0  lw          $v0, 0xB0($v1)
    ctx->pc = 0x58d360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 176)));
    // 0x58d364: 0xae2200b0  sw          $v0, 0xB0($s1)
    ctx->pc = 0x58d364u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 176), GPR_U32(ctx, 2));
    // 0x58d368: 0x26300030  addiu       $s0, $s1, 0x30
    ctx->pc = 0x58d368u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_58d36c:
    // 0x58d36c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x58d36cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x58d370: 0xc205f4e  jal         func_817D38
    ctx->pc = 0x58D370u;
    SET_GPR_U32(ctx, 31, 0x58D378u);
    ctx->pc = 0x58D374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D370u;
    // 0x58d374: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D38u, 0x58D370u, 0x58D378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D378u;
label_58d378:
    // 0x58d378: 0x8e2500b0  lw          $a1, 0xB0($s1)
    ctx->pc = 0x58d378u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x58d37c: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x58D37Cu;
    SET_GPR_U32(ctx, 31, 0x58D384u);
    ctx->pc = 0x58D380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D37Cu;
    // 0x58d380: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x58D37Cu, 0x58D384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D384u;
label_58d384:
    // 0x58d384: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58d384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58d388: 0xc2061dc  jal         func_818770
    ctx->pc = 0x58D388u;
    SET_GPR_U32(ctx, 31, 0x58D390u);
    ctx->pc = 0x58D38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D388u;
    // 0x58d38c: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818770u, 0x58D388u, 0x58D390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D390u;
label_58d390:
    // 0x58d390: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x58d390u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58d394: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x58d394u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58d398: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58d398u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58d39c: 0x3e00008  jr          $ra
    ctx->pc = 0x58D39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58D3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58D39Cu;
        // 0x58d3a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58D39Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58D3A4u;
}
