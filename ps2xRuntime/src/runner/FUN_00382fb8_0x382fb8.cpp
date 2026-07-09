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

// Function: FUN_00382fb8
// Address: 0x382fb8 - 0x383098
void FUN_00382fb8_0x382fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00382fb8_0x382fb8");
#endif

    switch (ctx->pc) {
        case 0x382fdcu: goto label_382fdc;
        case 0x383068u: goto label_383068;
        case 0x383084u: goto label_383084;
        default: break;
    }

    ctx->pc = 0x382fb8u;

    // 0x382fb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x382fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x382fbc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x382fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x382fc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x382fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x382fc4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x382fc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x382fc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x382fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x382fcc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x382fccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x382fd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x382fd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x382fd4: 0xc115d5a  jal         func_457568
    ctx->pc = 0x382FD4u;
    SET_GPR_U32(ctx, 31, 0x382FDCu);
    ctx->pc = 0x382FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382FD4u;
    // 0x382fd8: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x382FD4u, 0x382FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382FDCu;
label_382fdc:
    // 0x382fdc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x382fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x382fe0: 0x12020016  beq         $s0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x382FE0u;
    {
        const bool branch_taken_0x382fe0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x382FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382FE0u;
        // 0x382fe4: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382fe0) {
            ctx->pc = 0x38303Cu;
            goto label_38303c;
        }
    }
    ctx->pc = 0x382FE8u;
    // 0x382fe8: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x382fe8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x382fec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x382FECu;
    {
        const bool branch_taken_0x382fec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x382FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382FECu;
        // 0x382ff0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382fec) {
            ctx->pc = 0x383004u;
            goto label_383004;
        }
    }
    ctx->pc = 0x382FF4u;
    // 0x382ff4: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x382FF4u;
    {
        const bool branch_taken_0x382ff4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x382FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382FF4u;
        // 0x382ff8: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382ff4) {
            ctx->pc = 0x38302Cu;
            goto label_38302c;
        }
    }
    ctx->pc = 0x382FFCu;
    // 0x382ffc: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x382FFCu;
    {
        const bool branch_taken_0x382ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x383000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382FFCu;
        // 0x383000: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382ffc) {
            ctx->pc = 0x383070u;
            goto label_383070;
        }
    }
    ctx->pc = 0x383004u;
label_383004:
    // 0x383004: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x383004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x383008: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x383008u;
    {
        const bool branch_taken_0x383008 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x38300Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383008u;
        // 0x38300c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383008) {
            ctx->pc = 0x383050u;
            goto label_383050;
        }
    }
    ctx->pc = 0x383010u;
    // 0x383010: 0x56020017  bnel        $s0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x383010u;
    {
        const bool branch_taken_0x383010 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x383010) {
            ctx->pc = 0x383014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x383010u;
            // 0x383014: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x383070u;
            goto label_383070;
        }
    }
    ctx->pc = 0x383018u;
    // 0x383018: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x383018u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x38301c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38301cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x383020: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x383020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x383024: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x383024u;
    {
        const bool branch_taken_0x383024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x383028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383024u;
        // 0x383028: 0x24a501d0  addiu       $a1, $a1, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 464));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383024) {
            ctx->pc = 0x383060u;
            goto label_383060;
        }
    }
    ctx->pc = 0x38302Cu;
label_38302c:
    // 0x38302c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38302cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x383030: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x383030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x383034: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x383034u;
    {
        const bool branch_taken_0x383034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x383038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383034u;
        // 0x383038: 0x24a501e0  addiu       $a1, $a1, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383034) {
            ctx->pc = 0x383060u;
            goto label_383060;
        }
    }
    ctx->pc = 0x38303Cu;
label_38303c:
    // 0x38303c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38303cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x383040: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x383040u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x383044: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x383044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x383048: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x383048u;
    {
        const bool branch_taken_0x383048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38304Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383048u;
        // 0x38304c: 0x24a501f0  addiu       $a1, $a1, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383048) {
            ctx->pc = 0x383060u;
            goto label_383060;
        }
    }
    ctx->pc = 0x383050u;
label_383050:
    // 0x383050: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x383050u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x383054: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x383054u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x383058: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x383058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38305c: 0x24a50200  addiu       $a1, $a1, 0x200
    ctx->pc = 0x38305cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 512));
label_383060:
    // 0x383060: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x383060u;
    SET_GPR_U32(ctx, 31, 0x383068u);
    ctx->pc = 0x383064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383060u;
    // 0x383064: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x383060u, 0x383068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383068u;
label_383068:
    // 0x383068: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x383068u;
    {
        const bool branch_taken_0x383068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383068u;
        // 0x38306c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383068) {
            ctx->pc = 0x383088u;
            goto label_383088;
        }
    }
    ctx->pc = 0x383070u;
label_383070:
    // 0x383070: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x383070u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x383074: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x383074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x383078: 0x24a50210  addiu       $a1, $a1, 0x210
    ctx->pc = 0x383078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 528));
    // 0x38307c: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x38307Cu;
    SET_GPR_U32(ctx, 31, 0x383084u);
    ctx->pc = 0x383080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38307Cu;
    // 0x383080: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38307Cu, 0x383084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383084u;
label_383084:
    // 0x383084: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x383084u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_383088:
    // 0x383088: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x383088u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x38308c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38308cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x383090: 0x3e00008  jr          $ra
    ctx->pc = 0x383090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x383094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383090u;
        // 0x383094: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x383098u;
}
