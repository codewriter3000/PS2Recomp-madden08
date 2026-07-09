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

// Function: FUN_00192f68
// Address: 0x192f68 - 0x193054
void FUN_00192f68_0x192f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00192f68_0x192f68");
#endif

    switch (ctx->pc) {
        case 0x193004u: goto label_193004;
        default: break;
    }

    ctx->pc = 0x192f68u;

    // 0x192f68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x192f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x192f6c: 0x8f83d6d8  lw          $v1, -0x2928($gp)
    ctx->pc = 0x192f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x192f70: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x192f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x192f74: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x192f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x192f78: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x192f78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192f7c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x192f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x192f80: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x192f80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192f84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x192f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x192f88: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x192f88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x192f8c: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x192f8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x192f90: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x192F90u;
    {
        const bool branch_taken_0x192f90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x192F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192F90u;
        // 0x192f94: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192f90) {
            ctx->pc = 0x192FFCu;
            goto label_192ffc;
        }
    }
    ctx->pc = 0x192F98u;
    // 0x192f98: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x192f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x192f9c: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x192F9Cu;
    {
        const bool branch_taken_0x192f9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x192FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192F9Cu;
        // 0x192fa0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192f9c) {
            ctx->pc = 0x192FFCu;
            goto label_192ffc;
        }
    }
    ctx->pc = 0x192FA4u;
    // 0x192fa4: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x192FA4u;
    {
        const bool branch_taken_0x192fa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x192FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192FA4u;
        // 0x192fa8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192fa4) {
            ctx->pc = 0x192FFCu;
            goto label_192ffc;
        }
    }
    ctx->pc = 0x192FACu;
    // 0x192fac: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x192FACu;
    {
        const bool branch_taken_0x192fac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x192FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192FACu;
        // 0x192fb0: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192fac) {
            ctx->pc = 0x192FFCu;
            goto label_192ffc;
        }
    }
    ctx->pc = 0x192FB4u;
    // 0x192fb4: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x192FB4u;
    {
        const bool branch_taken_0x192fb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x192FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192FB4u;
        // 0x192fb8: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192fb4) {
            ctx->pc = 0x192FFCu;
            goto label_192ffc;
        }
    }
    ctx->pc = 0x192FBCu;
    // 0x192fbc: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x192FBCu;
    {
        const bool branch_taken_0x192fbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x192FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192FBCu;
        // 0x192fc0: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192fbc) {
            ctx->pc = 0x192FFCu;
            goto label_192ffc;
        }
    }
    ctx->pc = 0x192FC4u;
    // 0x192fc4: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x192FC4u;
    {
        const bool branch_taken_0x192fc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x192FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192FC4u;
        // 0x192fc8: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192fc4) {
            ctx->pc = 0x192FFCu;
            goto label_192ffc;
        }
    }
    ctx->pc = 0x192FCCu;
    // 0x192fcc: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x192FCCu;
    {
        const bool branch_taken_0x192fcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x192FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192FCCu;
        // 0x192fd0: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192fcc) {
            ctx->pc = 0x192FFCu;
            goto label_192ffc;
        }
    }
    ctx->pc = 0x192FD4u;
    // 0x192fd4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x192FD4u;
    {
        const bool branch_taken_0x192fd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x192FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192FD4u;
        // 0x192fd8: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192fd4) {
            ctx->pc = 0x192FFCu;
            goto label_192ffc;
        }
    }
    ctx->pc = 0x192FDCu;
    // 0x192fdc: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x192FDCu;
    {
        const bool branch_taken_0x192fdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x192FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192FDCu;
        // 0x192fe0: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192fdc) {
            ctx->pc = 0x192FFCu;
            goto label_192ffc;
        }
    }
    ctx->pc = 0x192FE4u;
    // 0x192fe4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x192FE4u;
    {
        const bool branch_taken_0x192fe4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x192FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192FE4u;
        // 0x192fe8: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192fe4) {
            ctx->pc = 0x192FFCu;
            goto label_192ffc;
        }
    }
    ctx->pc = 0x192FECu;
    // 0x192fec: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x192FECu;
    {
        const bool branch_taken_0x192fec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x192FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192FECu;
        // 0x192ff0: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192fec) {
            ctx->pc = 0x192FFCu;
            goto label_192ffc;
        }
    }
    ctx->pc = 0x192FF4u;
    // 0x192ff4: 0x54620010  bnel        $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x192FF4u;
    {
        const bool branch_taken_0x192ff4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x192ff4) {
            ctx->pc = 0x192FF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x192FF4u;
            // 0x192ff8: 0xa2320000  sb          $s2, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193038u;
            goto label_193038;
        }
    }
    ctx->pc = 0x192FFCu;
label_192ffc:
    // 0x192ffc: 0xc06498e  jal         func_192638
    ctx->pc = 0x192FFCu;
    SET_GPR_U32(ctx, 31, 0x193004u);
    ctx->pc = 0x193000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192FFCu;
    // 0x193000: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x192FFCu, 0x193004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193004u;
label_193004:
    // 0x193004: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x193004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x193008: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x193008u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x19300c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x19300Cu;
    {
        const bool branch_taken_0x19300c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19300c) {
            ctx->pc = 0x193010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19300Cu;
            // 0x193010: 0xa2320000  sb          $s2, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193038u;
            goto label_193038;
        }
    }
    ctx->pc = 0x193014u;
    // 0x193014: 0x8f84d6d8  lw          $a0, -0x2928($gp)
    ctx->pc = 0x193014u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193018: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x193018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19301c: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x19301cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x193020: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x193020u;
    {
        const bool branch_taken_0x193020 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x193020) {
            ctx->pc = 0x193024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193020u;
            // 0x193024: 0xa2320000  sb          $s2, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193038u;
            goto label_193038;
        }
    }
    ctx->pc = 0x193028u;
    // 0x193028: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x193028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x19302c: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x19302Cu;
    {
        const bool branch_taken_0x19302c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x19302c) {
            ctx->pc = 0x193030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19302Cu;
            // 0x193030: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193034u;
            goto label_193034;
        }
    }
    ctx->pc = 0x193034u;
label_193034:
    // 0x193034: 0xa2320000  sb          $s2, 0x0($s1)
    ctx->pc = 0x193034u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
label_193038:
    // 0x193038: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x193038u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19303c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x19303cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x193040: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x193040u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x193044: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x193044u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x193048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x193048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19304c: 0x3e00008  jr          $ra
    ctx->pc = 0x19304Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19304Cu;
        // 0x193050: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19304Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193054u;
}
