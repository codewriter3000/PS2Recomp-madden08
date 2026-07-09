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

// Function: sub_0068CF68
// Address: 0x68cf68 - 0x68d018
void sub_0068CF68_0x68cf68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068CF68_0x68cf68");
#endif

    switch (ctx->pc) {
        case 0x68cf90u: goto label_68cf90;
        case 0x68cfd0u: goto label_68cfd0;
        case 0x68cfdcu: goto label_68cfdc;
        case 0x68cffcu: goto label_68cffc;
        case 0x68d004u: goto label_68d004;
        default: break;
    }

    ctx->pc = 0x68cf68u;

    // 0x68cf68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x68cf68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x68cf6c: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x68cf6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x68cf70: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x68cf70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x68cf74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68cf74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68cf78: 0x48603  sra         $s0, $a0, 24
    ctx->pc = 0x68cf78u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 4), 24));
    // 0x68cf7c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68cf7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68cf80: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x68cf80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x68cf84: 0x8c842900  lw          $a0, 0x2900($a0)
    ctx->pc = 0x68cf84u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912900u));
    // 0x68cf88: 0xc1a32e0  jal         func_68CB80
    ctx->pc = 0x68CF88u;
    SET_GPR_U32(ctx, 31, 0x68CF90u);
    ctx->pc = 0x68CF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68CF88u;
    // 0x68cf8c: 0xa7a20000  sh          $v0, 0x0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68CB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68CB80u, 0x68CF88u, 0x68CF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68CF90u;
label_68cf90:
    // 0x68cf90: 0x442001d  bltzl       $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x68CF90u;
    {
        const bool branch_taken_0x68cf90 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x68cf90) {
            ctx->pc = 0x68CF94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68CF90u;
            // 0x68cf94: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68D008u;
            goto label_68d008;
        }
    }
    ctx->pc = 0x68CF98u;
    // 0x68cf98: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x68CF98u;
    {
        const bool branch_taken_0x68cf98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x68CF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68CF98u;
        // 0x68cf9c: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68cf98) {
            ctx->pc = 0x68CFB4u;
            goto label_68cfb4;
        }
    }
    ctx->pc = 0x68CFA0u;
    // 0x68cfa0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x68cfa0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x68cfa4: 0x8c842900  lw          $a0, 0x2900($a0)
    ctx->pc = 0x68cfa4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912900u));
    // 0x68cfa8: 0x2443b620  addiu       $v1, $v0, -0x49E0
    ctx->pc = 0x68cfa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948384));
    // 0x68cfac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x68CFACu;
    {
        const bool branch_taken_0x68cfac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68CFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68CFACu;
        // 0x68cfb0: 0xac64001c  sw          $a0, 0x1C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68cfac) {
            ctx->pc = 0x68CFC4u;
            goto label_68cfc4;
        }
    }
    ctx->pc = 0x68CFB4u;
label_68cfb4:
    // 0x68cfb4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x68cfb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x68cfb8: 0x8c842900  lw          $a0, 0x2900($a0)
    ctx->pc = 0x68cfb8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912900u));
    // 0x68cfbc: 0x2443b620  addiu       $v1, $v0, -0x49E0
    ctx->pc = 0x68cfbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948384));
    // 0x68cfc0: 0xac640020  sw          $a0, 0x20($v1)
    ctx->pc = 0x68cfc0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 4));
label_68cfc4:
    // 0x68cfc4: 0x2450b620  addiu       $s0, $v0, -0x49E0
    ctx->pc = 0x68cfc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948384));
    // 0x68cfc8: 0xc1a32e0  jal         func_68CB80
    ctx->pc = 0x68CFC8u;
    SET_GPR_U32(ctx, 31, 0x68CFD0u);
    ctx->pc = 0x68CFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68CFC8u;
    // 0x68cfcc: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68CB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68CB80u, 0x68CFC8u, 0x68CFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68CFD0u;
label_68cfd0:
    // 0x68cfd0: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x68cfd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x68cfd4: 0xc1a32e0  jal         func_68CB80
    ctx->pc = 0x68CFD4u;
    SET_GPR_U32(ctx, 31, 0x68CFDCu);
    ctx->pc = 0x68CFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68CFD4u;
    // 0x68cfd8: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68CB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68CB80u, 0x68CFD4u, 0x68CFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68CFDCu;
label_68cfdc:
    // 0x68cfdc: 0x3c054d41  lui         $a1, 0x4D41
    ctx->pc = 0x68cfdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19777 << 16));
    // 0x68cfe0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x68cfe0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x68cfe4: 0x24c62900  addiu       $a2, $a2, 0x2900
    ctx->pc = 0x68cfe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10496));
    // 0x68cfe8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x68cfe8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68cfec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68cfecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68cff0: 0x34a54554  ori         $a1, $a1, 0x4554
    ctx->pc = 0x68cff0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    // 0x68cff4: 0xc18f208  jal         func_63C820
    ctx->pc = 0x68CFF4u;
    SET_GPR_U32(ctx, 31, 0x68CFFCu);
    ctx->pc = 0x68CFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68CFF4u;
    // 0x68cff8: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63C820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63C820u, 0x68CFF4u, 0x68CFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68CFFCu;
label_68cffc:
    // 0x68cffc: 0xc1a30e6  jal         func_68C398
    ctx->pc = 0x68CFFCu;
    SET_GPR_U32(ctx, 31, 0x68D004u);
    ctx->pc = 0x68C398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C398u, 0x68CFFCu, 0x68D004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D004u;
label_68d004:
    // 0x68d004: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x68d004u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_68d008:
    // 0x68d008: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68d008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68d00c: 0x3e00008  jr          $ra
    ctx->pc = 0x68D00Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68D010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D00Cu;
        // 0x68d010: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68D00Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68D014u;
    // 0x68d014: 0x0  nop
    ctx->pc = 0x68d014u;
    // NOP
}
