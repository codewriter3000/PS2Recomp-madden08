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

// Function: FUN_0043b128
// Address: 0x43b128 - 0x43b1f8
void FUN_0043b128_0x43b128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043b128_0x43b128");
#endif

    switch (ctx->pc) {
        case 0x43b170u: goto label_43b170;
        case 0x43b178u: goto label_43b178;
        case 0x43b190u: goto label_43b190;
        case 0x43b1b4u: goto label_43b1b4;
        case 0x43b1c0u: goto label_43b1c0;
        case 0x43b1c8u: goto label_43b1c8;
        case 0x43b1d4u: goto label_43b1d4;
        case 0x43b1dcu: goto label_43b1dc;
        default: break;
    }

    ctx->pc = 0x43b128u;

    // 0x43b128: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x43b128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x43b12c: 0x8f840d74  lw          $a0, 0xD74($gp)
    ctx->pc = 0x43b12cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3444)));
    // 0x43b130: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x43b130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x43b134: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x43b134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43b138: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x43b138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x43b13c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x43b13cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x43b140: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43b140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43b144: 0xa0830618  sb          $v1, 0x618($a0)
    ctx->pc = 0x43b144u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1560), (uint8_t)GPR_U32(ctx, 3));
    // 0x43b148: 0x8f820d74  lw          $v0, 0xD74($gp)
    ctx->pc = 0x43b148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3444)));
    // 0x43b14c: 0x8c430600  lw          $v1, 0x600($v0)
    ctx->pc = 0x43b14cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1536)));
    // 0x43b150: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x43B150u;
    {
        const bool branch_taken_0x43b150 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B150u;
        // 0x43b154: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b150) {
            ctx->pc = 0x43B1A4u;
            goto label_43b1a4;
        }
    }
    ctx->pc = 0x43B158u;
    // 0x43b158: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x43b158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x43b15c: 0x2442441c  addiu       $v0, $v0, 0x441C
    ctx->pc = 0x43b15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17436));
    // 0x43b160: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x43b160u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b164: 0x24510010  addiu       $s1, $v0, 0x10
    ctx->pc = 0x43b164u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x43b168: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x43b168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b16c: 0x0  nop
    ctx->pc = 0x43b16cu;
    // NOP
label_43b170:
    // 0x43b170: 0xc1042d8  jal         func_410B60
    ctx->pc = 0x43B170u;
    SET_GPR_U32(ctx, 31, 0x43B178u);
    ctx->pc = 0x43B174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B170u;
    // 0x43b174: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410B60u, 0x43B170u, 0x43B178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B178u;
label_43b178:
    // 0x43b178: 0x26520018  addiu       $s2, $s2, 0x18
    ctx->pc = 0x43b178u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x43b17c: 0x82250000  lb          $a1, 0x0($s1)
    ctx->pc = 0x43b17cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x43b180: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x43b180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b184: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x43b184u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x43b188: 0xc1042e4  jal         func_410B90
    ctx->pc = 0x43B188u;
    SET_GPR_U32(ctx, 31, 0x43B190u);
    ctx->pc = 0x43B18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B188u;
    // 0x43b18c: 0x26310018  addiu       $s1, $s1, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410B90u, 0x43B188u, 0x43B190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B190u;
label_43b190:
    // 0x43b190: 0x8f830d74  lw          $v1, 0xD74($gp)
    ctx->pc = 0x43b190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3444)));
    // 0x43b194: 0x8c620600  lw          $v0, 0x600($v1)
    ctx->pc = 0x43b194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1536)));
    // 0x43b198: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x43b198u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x43b19c: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x43B19Cu;
    {
        const bool branch_taken_0x43b19c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43b19c) {
            ctx->pc = 0x43B1A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43B19Cu;
            // 0x43b1a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43B170u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_43b170;
        }
    }
    ctx->pc = 0x43B1A4u;
label_43b1a4:
    // 0x43b1a4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x43b1a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x43b1a8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x43b1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x43b1ac: 0xc1042d8  jal         func_410B60
    ctx->pc = 0x43B1ACu;
    SET_GPR_U32(ctx, 31, 0x43B1B4u);
    ctx->pc = 0x43B1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B1ACu;
    // 0x43b1b0: 0x24a5e4f0  addiu       $a1, $a1, -0x1B10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410B60u, 0x43B1ACu, 0x43B1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B1B4u;
label_43b1b4:
    // 0x43b1b4: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x43b1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x43b1b8: 0xc1042e4  jal         func_410B90
    ctx->pc = 0x43B1B8u;
    SET_GPR_U32(ctx, 31, 0x43B1C0u);
    ctx->pc = 0x43B1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B1B8u;
    // 0x43b1bc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410B90u, 0x43B1B8u, 0x43B1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B1C0u;
label_43b1c0:
    // 0x43b1c0: 0xc10eb8e  jal         func_43AE38
    ctx->pc = 0x43B1C0u;
    SET_GPR_U32(ctx, 31, 0x43B1C8u);
    ctx->pc = 0x43AE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43AE38u, 0x43B1C0u, 0x43B1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B1C8u;
label_43b1c8:
    // 0x43b1c8: 0x8f820d74  lw          $v0, 0xD74($gp)
    ctx->pc = 0x43b1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3444)));
    // 0x43b1cc: 0xc103f9c  jal         func_40FE70
    ctx->pc = 0x43B1CCu;
    SET_GPR_U32(ctx, 31, 0x43B1D4u);
    ctx->pc = 0x43B1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B1CCu;
    // 0x43b1d0: 0x90440614  lbu         $a0, 0x614($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1556)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40FE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40FE70u, 0x43B1CCu, 0x43B1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B1D4u;
label_43b1d4:
    // 0x43b1d4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x43B1D4u;
    SET_GPR_U32(ctx, 31, 0x43B1DCu);
    ctx->pc = 0x43B1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B1D4u;
    // 0x43b1d8: 0x8f840d74  lw          $a0, 0xD74($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3444)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x43B1D4u, 0x43B1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B1DCu;
label_43b1dc:
    // 0x43b1dc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x43b1dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43b1e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x43b1e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43b1e4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x43b1e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43b1e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43b1e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43b1ec: 0xaf800d74  sw          $zero, 0xD74($gp)
    ctx->pc = 0x43b1ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 3444), GPR_U32(ctx, 0));
    // 0x43b1f0: 0x3e00008  jr          $ra
    ctx->pc = 0x43B1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43B1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B1F0u;
        // 0x43b1f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43B1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43B1F8u;
}
