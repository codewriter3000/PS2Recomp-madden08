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

// Function: sub_0025EF40
// Address: 0x25ef40 - 0x25f0f8
void sub_0025EF40_0x25ef40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025EF40_0x25ef40");
#endif

    switch (ctx->pc) {
        case 0x25ef8cu: goto label_25ef8c;
        case 0x25ef9cu: goto label_25ef9c;
        case 0x25efb0u: goto label_25efb0;
        case 0x25efd0u: goto label_25efd0;
        case 0x25efecu: goto label_25efec;
        case 0x25f00cu: goto label_25f00c;
        case 0x25f01cu: goto label_25f01c;
        case 0x25f034u: goto label_25f034;
        case 0x25f044u: goto label_25f044;
        case 0x25f060u: goto label_25f060;
        case 0x25f070u: goto label_25f070;
        case 0x25f088u: goto label_25f088;
        case 0x25f098u: goto label_25f098;
        case 0x25f0a8u: goto label_25f0a8;
        case 0x25f0b8u: goto label_25f0b8;
        case 0x25f0d0u: goto label_25f0d0;
        default: break;
    }

    ctx->pc = 0x25ef40u;

    // 0x25ef40: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x25ef40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x25ef44: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25ef44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25ef48: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x25ef48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x25ef4c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25ef4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25ef50: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x25ef50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x25ef54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25ef54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25ef58: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x25ef58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ef5c: 0x2c830010  sltiu       $v1, $a0, 0x10
    ctx->pc = 0x25ef5cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x25ef60: 0x1060005d  beqz        $v1, . + 4 + (0x5D << 2)
    ctx->pc = 0x25EF60u;
    {
        const bool branch_taken_0x25ef60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EF60u;
        // 0x25ef64: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ef60) {
            ctx->pc = 0x25F0D8u;
            goto label_25f0d8;
        }
    }
    ctx->pc = 0x25EF68u;
    // 0x25ef68: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x25ef68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x25ef6c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x25ef6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x25ef70: 0x24428030  addiu       $v0, $v0, -0x7FD0
    ctx->pc = 0x25ef70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934576));
    // 0x25ef74: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x25ef74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25ef78: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x25ef78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25ef7c: 0x800008  jr          $a0
    ctx->pc = 0x25EF7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x25EF84u: goto label_25ef84;
            case 0x25EF94u: goto label_25ef94;
            case 0x25EFA4u: goto label_25efa4;
            case 0x25EFB8u: goto label_25efb8;
            case 0x25EFD8u: goto label_25efd8;
            case 0x25EFF4u: goto label_25eff4;
            case 0x25F014u: goto label_25f014;
            case 0x25F024u: goto label_25f024;
            case 0x25F03Cu: goto label_25f03c;
            case 0x25F04Cu: goto label_25f04c;
            case 0x25F068u: goto label_25f068;
            case 0x25F078u: goto label_25f078;
            case 0x25F090u: goto label_25f090;
            case 0x25F0A0u: goto label_25f0a0;
            case 0x25F0B0u: goto label_25f0b0;
            case 0x25F0C0u: goto label_25f0c0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EF7Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25EF84u;
label_25ef84:
    // 0x25ef84: 0xc09797c  jal         func_25E5F0
    ctx->pc = 0x25EF84u;
    SET_GPR_U32(ctx, 31, 0x25EF8Cu);
    ctx->pc = 0x25E5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E5F0u, 0x25EF84u, 0x25EF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EF8Cu;
label_25ef8c:
    // 0x25ef8c: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x25EF8Cu;
    {
        const bool branch_taken_0x25ef8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EF8Cu;
        // 0x25ef90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ef8c) {
            ctx->pc = 0x25F0E4u;
            goto label_25f0e4;
        }
    }
    ctx->pc = 0x25EF94u;
label_25ef94:
    // 0x25ef94: 0xc09798c  jal         func_25E630
    ctx->pc = 0x25EF94u;
    SET_GPR_U32(ctx, 31, 0x25EF9Cu);
    ctx->pc = 0x25E630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E630u, 0x25EF94u, 0x25EF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EF9Cu;
label_25ef9c:
    // 0x25ef9c: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x25EF9Cu;
    {
        const bool branch_taken_0x25ef9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EF9Cu;
        // 0x25efa0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ef9c) {
            ctx->pc = 0x25F0E4u;
            goto label_25f0e4;
        }
    }
    ctx->pc = 0x25EFA4u;
label_25efa4:
    // 0x25efa4: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x25efa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x25efa8: 0xc09799a  jal         func_25E668
    ctx->pc = 0x25EFA8u;
    SET_GPR_U32(ctx, 31, 0x25EFB0u);
    ctx->pc = 0x25EFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EFA8u;
    // 0x25efac: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25E668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E668u, 0x25EFA8u, 0x25EFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EFB0u;
label_25efb0:
    // 0x25efb0: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x25EFB0u;
    {
        const bool branch_taken_0x25efb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EFB0u;
        // 0x25efb4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25efb0) {
            ctx->pc = 0x25F0E0u;
            goto label_25f0e0;
        }
    }
    ctx->pc = 0x25EFB8u;
label_25efb8:
    // 0x25efb8: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x25efb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x25efbc: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x25efbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x25efc0: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x25efc0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25efc4: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x25efc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x25efc8: 0xc0979ae  jal         func_25E6B8
    ctx->pc = 0x25EFC8u;
    SET_GPR_U32(ctx, 31, 0x25EFD0u);
    ctx->pc = 0x25EFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EFC8u;
    // 0x25efcc: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25E6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E6B8u, 0x25EFC8u, 0x25EFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EFD0u;
label_25efd0:
    // 0x25efd0: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x25EFD0u;
    {
        const bool branch_taken_0x25efd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EFD0u;
        // 0x25efd4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25efd0) {
            ctx->pc = 0x25F0E4u;
            goto label_25f0e4;
        }
    }
    ctx->pc = 0x25EFD8u;
label_25efd8:
    // 0x25efd8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x25efd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x25efdc: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x25efdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x25efe0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x25efe0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25efe4: 0xc0979f4  jal         func_25E7D0
    ctx->pc = 0x25EFE4u;
    SET_GPR_U32(ctx, 31, 0x25EFECu);
    ctx->pc = 0x25EFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EFE4u;
    // 0x25efe8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25E7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E7D0u, 0x25EFE4u, 0x25EFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EFECu;
label_25efec:
    // 0x25efec: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x25EFECu;
    {
        const bool branch_taken_0x25efec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EFECu;
        // 0x25eff0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25efec) {
            ctx->pc = 0x25F0E4u;
            goto label_25f0e4;
        }
    }
    ctx->pc = 0x25EFF4u;
label_25eff4:
    // 0x25eff4: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x25eff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x25eff8: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x25eff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x25effc: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x25effcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25f000: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x25f000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x25f004: 0xc097a66  jal         func_25E998
    ctx->pc = 0x25F004u;
    SET_GPR_U32(ctx, 31, 0x25F00Cu);
    ctx->pc = 0x25F008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F004u;
    // 0x25f008: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25E998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E998u, 0x25F004u, 0x25F00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F00Cu;
label_25f00c:
    // 0x25f00c: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x25F00Cu;
    {
        const bool branch_taken_0x25f00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F00Cu;
        // 0x25f010: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f00c) {
            ctx->pc = 0x25F0E4u;
            goto label_25f0e4;
        }
    }
    ctx->pc = 0x25F014u;
label_25f014:
    // 0x25f014: 0xc097aa6  jal         func_25EA98
    ctx->pc = 0x25F014u;
    SET_GPR_U32(ctx, 31, 0x25F01Cu);
    ctx->pc = 0x25EA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25EA98u, 0x25F014u, 0x25F01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F01Cu;
label_25f01c:
    // 0x25f01c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x25F01Cu;
    {
        const bool branch_taken_0x25f01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F01Cu;
        // 0x25f020: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f01c) {
            ctx->pc = 0x25F0E0u;
            goto label_25f0e0;
        }
    }
    ctx->pc = 0x25F024u;
label_25f024:
    // 0x25f024: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x25f024u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x25f028: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x25f028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x25f02c: 0xc097aa8  jal         func_25EAA0
    ctx->pc = 0x25F02Cu;
    SET_GPR_U32(ctx, 31, 0x25F034u);
    ctx->pc = 0x25F030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F02Cu;
    // 0x25f030: 0x8d050004  lw          $a1, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25EAA0u, 0x25F02Cu, 0x25F034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F034u;
label_25f034:
    // 0x25f034: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x25F034u;
    {
        const bool branch_taken_0x25f034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F034u;
        // 0x25f038: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f034) {
            ctx->pc = 0x25F0E0u;
            goto label_25f0e0;
        }
    }
    ctx->pc = 0x25F03Cu;
label_25f03c:
    // 0x25f03c: 0xc097adc  jal         func_25EB70
    ctx->pc = 0x25F03Cu;
    SET_GPR_U32(ctx, 31, 0x25F044u);
    ctx->pc = 0x25F040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F03Cu;
    // 0x25f040: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25EB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25EB70u, 0x25F03Cu, 0x25F044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F044u;
label_25f044:
    // 0x25f044: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x25F044u;
    {
        const bool branch_taken_0x25f044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F044u;
        // 0x25f048: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f044) {
            ctx->pc = 0x25F0E0u;
            goto label_25f0e0;
        }
    }
    ctx->pc = 0x25F04Cu;
label_25f04c:
    // 0x25f04c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x25f04cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x25f050: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x25f050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x25f054: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x25f054u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25f058: 0xc097b00  jal         func_25EC00
    ctx->pc = 0x25F058u;
    SET_GPR_U32(ctx, 31, 0x25F060u);
    ctx->pc = 0x25F05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F058u;
    // 0x25f05c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25EC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25EC00u, 0x25F058u, 0x25F060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F060u;
label_25f060:
    // 0x25f060: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x25F060u;
    {
        const bool branch_taken_0x25f060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F060u;
        // 0x25f064: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f060) {
            ctx->pc = 0x25F0E4u;
            goto label_25f0e4;
        }
    }
    ctx->pc = 0x25F068u;
label_25f068:
    // 0x25f068: 0xc097b2a  jal         func_25ECA8
    ctx->pc = 0x25F068u;
    SET_GPR_U32(ctx, 31, 0x25F070u);
    ctx->pc = 0x25F06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F068u;
    // 0x25f06c: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25ECA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25ECA8u, 0x25F068u, 0x25F070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F070u;
label_25f070:
    // 0x25f070: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x25F070u;
    {
        const bool branch_taken_0x25f070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F070u;
        // 0x25f074: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f070) {
            ctx->pc = 0x25F0E4u;
            goto label_25f0e4;
        }
    }
    ctx->pc = 0x25F078u;
label_25f078:
    // 0x25f078: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x25f078u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x25f07c: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x25f07cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x25f080: 0xc097b3c  jal         func_25ECF0
    ctx->pc = 0x25F080u;
    SET_GPR_U32(ctx, 31, 0x25F088u);
    ctx->pc = 0x25F084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F080u;
    // 0x25f084: 0x8d050004  lw          $a1, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25ECF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25ECF0u, 0x25F080u, 0x25F088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F088u;
label_25f088:
    // 0x25f088: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x25F088u;
    {
        const bool branch_taken_0x25f088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F088u;
        // 0x25f08c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f088) {
            ctx->pc = 0x25F0E4u;
            goto label_25f0e4;
        }
    }
    ctx->pc = 0x25F090u;
label_25f090:
    // 0x25f090: 0xc097b60  jal         func_25ED80
    ctx->pc = 0x25F090u;
    SET_GPR_U32(ctx, 31, 0x25F098u);
    ctx->pc = 0x25ED80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25ED80u, 0x25F090u, 0x25F098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F098u;
label_25f098:
    // 0x25f098: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x25F098u;
    {
        const bool branch_taken_0x25f098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F098u;
        // 0x25f09c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f098) {
            ctx->pc = 0x25F0E0u;
            goto label_25f0e0;
        }
    }
    ctx->pc = 0x25F0A0u;
label_25f0a0:
    // 0x25f0a0: 0xc097b92  jal         func_25EE48
    ctx->pc = 0x25F0A0u;
    SET_GPR_U32(ctx, 31, 0x25F0A8u);
    ctx->pc = 0x25F0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F0A0u;
    // 0x25f0a4: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25EE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25EE48u, 0x25F0A0u, 0x25F0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F0A8u;
label_25f0a8:
    // 0x25f0a8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x25F0A8u;
    {
        const bool branch_taken_0x25f0a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F0A8u;
        // 0x25f0ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f0a8) {
            ctx->pc = 0x25F0E4u;
            goto label_25f0e4;
        }
    }
    ctx->pc = 0x25F0B0u;
label_25f0b0:
    // 0x25f0b0: 0xc097b94  jal         func_25EE50
    ctx->pc = 0x25F0B0u;
    SET_GPR_U32(ctx, 31, 0x25F0B8u);
    ctx->pc = 0x25F0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F0B0u;
    // 0x25f0b4: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25EE50u, 0x25F0B0u, 0x25F0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F0B8u;
label_25f0b8:
    // 0x25f0b8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x25F0B8u;
    {
        const bool branch_taken_0x25f0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F0B8u;
        // 0x25f0bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f0b8) {
            ctx->pc = 0x25F0E4u;
            goto label_25f0e4;
        }
    }
    ctx->pc = 0x25F0C0u;
label_25f0c0:
    // 0x25f0c0: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x25f0c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x25f0c4: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x25f0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x25f0c8: 0xc097ba4  jal         func_25EE90
    ctx->pc = 0x25F0C8u;
    SET_GPR_U32(ctx, 31, 0x25F0D0u);
    ctx->pc = 0x25F0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F0C8u;
    // 0x25f0cc: 0x8d050004  lw          $a1, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25EE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25EE90u, 0x25F0C8u, 0x25F0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F0D0u;
label_25f0d0:
    // 0x25f0d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x25F0D0u;
    {
        const bool branch_taken_0x25f0d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F0D0u;
        // 0x25f0d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f0d0) {
            ctx->pc = 0x25F0E4u;
            goto label_25f0e4;
        }
    }
    ctx->pc = 0x25F0D8u;
label_25f0d8:
    // 0x25f0d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25F0D8u;
    {
        const bool branch_taken_0x25f0d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F0D8u;
        // 0x25f0dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f0d8) {
            ctx->pc = 0x25F0E4u;
            goto label_25f0e4;
        }
    }
    ctx->pc = 0x25F0E0u;
label_25f0e0:
    // 0x25f0e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25f0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25f0e4:
    // 0x25f0e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25f0e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25f0e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25f0e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25f0ec: 0x3e00008  jr          $ra
    ctx->pc = 0x25F0ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F0ECu;
        // 0x25f0f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F0ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F0F4u;
    // 0x25f0f4: 0x0  nop
    ctx->pc = 0x25f0f4u;
    // NOP
}
