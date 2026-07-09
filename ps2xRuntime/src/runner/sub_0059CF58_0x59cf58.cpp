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

// Function: sub_0059CF58
// Address: 0x59cf58 - 0x59d020
void sub_0059CF58_0x59cf58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059CF58_0x59cf58");
#endif

    switch (ctx->pc) {
        case 0x59cf78u: goto label_59cf78;
        case 0x59cf90u: goto label_59cf90;
        case 0x59cfa4u: goto label_59cfa4;
        case 0x59cfc0u: goto label_59cfc0;
        case 0x59cfd8u: goto label_59cfd8;
        case 0x59cfe8u: goto label_59cfe8;
        case 0x59d000u: goto label_59d000;
        default: break;
    }

    ctx->pc = 0x59cf58u;

    // 0x59cf58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x59cf58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x59cf5c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x59cf5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x59cf60: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x59cf60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x59cf64: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x59cf64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x59cf68: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x59cf68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x59cf6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59cf6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59cf70: 0xc1688b0  jal         func_5A22C0
    ctx->pc = 0x59CF70u;
    SET_GPR_U32(ctx, 31, 0x59CF78u);
    ctx->pc = 0x5A22C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A22C0u, 0x59CF70u, 0x59CF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CF78u;
label_59cf78:
    // 0x59cf78: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x59cf78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59cf7c: 0x12200020  beqz        $s1, . + 4 + (0x20 << 2)
    ctx->pc = 0x59CF7Cu;
    {
        const bool branch_taken_0x59cf7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x59CF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CF7Cu;
        // 0x59cf80: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59cf7c) {
            ctx->pc = 0x59D000u;
            goto label_59d000;
        }
    }
    ctx->pc = 0x59CF84u;
    // 0x59cf84: 0x92320001  lbu         $s2, 0x1($s1)
    ctx->pc = 0x59cf84u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x59cf88: 0xc15709a  jal         func_55C268
    ctx->pc = 0x59CF88u;
    SET_GPR_U32(ctx, 31, 0x59CF90u);
    ctx->pc = 0x59CF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CF88u;
    // 0x59cf8c: 0x92300002  lbu         $s0, 0x2($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x59CF88u, 0x59CF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CF90u;
label_59cf90:
    // 0x59cf90: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x59cf90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x59cf94: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x59CF94u;
    {
        const bool branch_taken_0x59cf94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x59cf94) {
            ctx->pc = 0x59CF98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59CF94u;
            // 0x59cf98: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59CFB0u;
            goto label_59cfb0;
        }
    }
    ctx->pc = 0x59CF9Cu;
    // 0x59cf9c: 0xc16d9b0  jal         func_5B66C0
    ctx->pc = 0x59CF9Cu;
    SET_GPR_U32(ctx, 31, 0x59CFA4u);
    ctx->pc = 0x5B66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66C0u, 0x59CF9Cu, 0x59CFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CFA4u;
label_59cfa4:
    // 0x59cfa4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x59CFA4u;
    {
        const bool branch_taken_0x59cfa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59CFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CFA4u;
        // 0x59cfa8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59cfa4) {
            ctx->pc = 0x59CFB4u;
            goto label_59cfb4;
        }
    }
    ctx->pc = 0x59CFACu;
    // 0x59cfac: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x59cfacu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_59cfb0:
    // 0x59cfb0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x59cfb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_59cfb4:
    // 0x59cfb4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x59cfb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59cfb8: 0xc16aff8  jal         func_5ABFE0
    ctx->pc = 0x59CFB8u;
    SET_GPR_U32(ctx, 31, 0x59CFC0u);
    ctx->pc = 0x59CFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CFB8u;
    // 0x59cfbc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABFE0u, 0x59CFB8u, 0x59CFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CFC0u;
label_59cfc0:
    // 0x59cfc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x59cfc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59cfc4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x59cfc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x59cfc8: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x59CFC8u;
    {
        const bool branch_taken_0x59cfc8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x59CFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CFC8u;
        // 0x59cfcc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59cfc8) {
            ctx->pc = 0x59CFF0u;
            goto label_59cff0;
        }
    }
    ctx->pc = 0x59CFD0u;
    // 0x59cfd0: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x59CFD0u;
    SET_GPR_U32(ctx, 31, 0x59CFD8u);
    ctx->pc = 0x59CFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CFD0u;
    // 0x59cfd4: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x59CFD0u, 0x59CFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CFD8u;
label_59cfd8:
    // 0x59cfd8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x59CFD8u;
    {
        const bool branch_taken_0x59cfd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59CFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CFD8u;
        // 0x59cfdc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59cfd8) {
            ctx->pc = 0x59CFF0u;
            goto label_59cff0;
        }
    }
    ctx->pc = 0x59CFE0u;
    // 0x59cfe0: 0xc154a20  jal         func_552880
    ctx->pc = 0x59CFE0u;
    SET_GPR_U32(ctx, 31, 0x59CFE8u);
    ctx->pc = 0x59CFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CFE0u;
    // 0x59cfe4: 0x904401fc  lbu         $a0, 0x1FC($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 508)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552880u, 0x59CFE0u, 0x59CFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CFE8u;
label_59cfe8:
    // 0x59cfe8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x59cfe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59cfec: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x59cfecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_59cff0:
    // 0x59cff0: 0x3a020005  xori        $v0, $s0, 0x5
    ctx->pc = 0x59cff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)5);
    // 0x59cff4: 0x202200b  movn        $a0, $s0, $v0
    ctx->pc = 0x59cff4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 16));
    // 0x59cff8: 0xc1549b4  jal         func_5526D0
    ctx->pc = 0x59CFF8u;
    SET_GPR_U32(ctx, 31, 0x59D000u);
    ctx->pc = 0x59CFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CFF8u;
    // 0x59cffc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5526D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5526D0u, 0x59CFF8u, 0x59D000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D000u;
label_59d000:
    // 0x59d000: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x59d000u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x59d004: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x59d004u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59d008: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x59d008u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59d00c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x59d00cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59d010: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59d010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59d014: 0x3e00008  jr          $ra
    ctx->pc = 0x59D014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59D018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D014u;
        // 0x59d018: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59D014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59D01Cu;
    // 0x59d01c: 0x0  nop
    ctx->pc = 0x59d01cu;
    // NOP
}
