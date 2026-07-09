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

// Function: FUN_00426010
// Address: 0x426010 - 0x426138
void FUN_00426010_0x426010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00426010_0x426010");
#endif

    switch (ctx->pc) {
        case 0x426040u: goto label_426040;
        case 0x426050u: goto label_426050;
        case 0x426058u: goto label_426058;
        case 0x4260bcu: goto label_4260bc;
        case 0x4260ccu: goto label_4260cc;
        case 0x4260d8u: goto label_4260d8;
        case 0x4260e8u: goto label_4260e8;
        case 0x426114u: goto label_426114;
        default: break;
    }

    ctx->pc = 0x426010u;

    // 0x426010: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x426010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x426014: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x426014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x426018: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x426018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x42601c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x42601cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426020: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x426020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x426024: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x426024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x426028: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x426028u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x42602c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x42602cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x426030: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x426030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x426034: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x426034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x426038: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x426038u;
    SET_GPR_U32(ctx, 31, 0x426040u);
    ctx->pc = 0x42603Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426038u;
    // 0x42603c: 0x2414ffff  addiu       $s4, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x426038u, 0x426040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426040u;
label_426040:
    // 0x426040: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x426040u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426044: 0x325500ff  andi        $s5, $s2, 0xFF
    ctx->pc = 0x426044u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x426048: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x426048u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x42604c: 0x0  nop
    ctx->pc = 0x42604cu;
    // NOP
label_426050:
    // 0x426050: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x426050u;
    SET_GPR_U32(ctx, 31, 0x426058u);
    ctx->pc = 0x426054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426050u;
    // 0x426054: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x426050u, 0x426058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426058u;
label_426058:
    // 0x426058: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x426058u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42605c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x42605cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x426060: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x426060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x426064: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x426064u;
    {
        const bool branch_taken_0x426064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x426064) {
            ctx->pc = 0x426068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x426064u;
            // 0x426068: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x426090u;
            goto label_426090;
        }
    }
    ctx->pc = 0x42606Cu;
    // 0x42606c: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x42606cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x426070: 0x2442ffef  addiu       $v0, $v0, -0x11
    ctx->pc = 0x426070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967279));
    // 0x426074: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x426074u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x426078: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x426078u;
    {
        const bool branch_taken_0x426078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x426078) {
            ctx->pc = 0x42607Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x426078u;
            // 0x42607c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x426090u;
            goto label_426090;
        }
    }
    ctx->pc = 0x426080u;
    // 0x426080: 0x16740007  bne         $s3, $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x426080u;
    {
        const bool branch_taken_0x426080 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 20));
        ctx->pc = 0x426084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426080u;
        // 0x426084: 0x2a22000b  slti        $v0, $s1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x426080) {
            ctx->pc = 0x4260A0u;
            goto label_4260a0;
        }
    }
    ctx->pc = 0x426088u;
    // 0x426088: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x426088u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42608c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x42608cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_426090:
    // 0x426090: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x426090u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x426094: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x426094u;
    {
        const bool branch_taken_0x426094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x426098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426094u;
        // 0x426098: 0x324400ff  andi        $a0, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x426094) {
            ctx->pc = 0x426050u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_426050;
        }
    }
    ctx->pc = 0x42609Cu;
    // 0x42609c: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x42609cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
label_4260a0:
    // 0x4260a0: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4260A0u;
    {
        const bool branch_taken_0x4260a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4260A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4260A0u;
        // 0x4260a4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4260a0) {
            ctx->pc = 0x426118u;
            goto label_426118;
        }
    }
    ctx->pc = 0x4260A8u;
    // 0x4260a8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x4260a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4260ac: 0x1262001a  beq         $s3, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4260ACu;
    {
        const bool branch_taken_0x4260ac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x4260B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4260ACu;
        // 0x4260b0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4260ac) {
            ctx->pc = 0x426118u;
            goto label_426118;
        }
    }
    ctx->pc = 0x4260B4u;
    // 0x4260b4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4260B4u;
    SET_GPR_U32(ctx, 31, 0x4260BCu);
    ctx->pc = 0x4260B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4260B4u;
    // 0x4260b8: 0x3265ffff  andi        $a1, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4260B4u, 0x4260BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4260BCu;
label_4260bc:
    // 0x4260bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4260bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4260c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4260c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4260c4: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x4260C4u;
    SET_GPR_U32(ctx, 31, 0x4260CCu);
    ctx->pc = 0x4260C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4260C4u;
    // 0x4260c8: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x4260C4u, 0x4260CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4260CCu;
label_4260cc:
    // 0x4260cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4260ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4260d0: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x4260D0u;
    SET_GPR_U32(ctx, 31, 0x4260D8u);
    ctx->pc = 0x4260D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4260D0u;
    // 0x4260d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x4260D0u, 0x4260D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4260D8u;
label_4260d8:
    // 0x4260d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4260d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4260dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4260dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4260e0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4260E0u;
    SET_GPR_U32(ctx, 31, 0x4260E8u);
    ctx->pc = 0x4260E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4260E0u;
    // 0x4260e4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4260E0u, 0x4260E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4260E8u;
label_4260e8:
    // 0x4260e8: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x4260e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x4260ec: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x4260ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x4260f0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4260f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4260f4: 0xa3a40002  sb          $a0, 0x2($sp)
    ctx->pc = 0x4260f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x4260f8: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4260f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4260fc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4260fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426100: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x426100u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x426104: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x426104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426108: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x426108u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42610c: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x42610Cu;
    SET_GPR_U32(ctx, 31, 0x426114u);
    ctx->pc = 0x426110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42610Cu;
    // 0x426110: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x42610Cu, 0x426114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426114u;
label_426114:
    // 0x426114: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x426114u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_426118:
    // 0x426118: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x426118u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x42611c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x42611cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x426120: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x426120u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x426124: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x426124u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x426128: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x426128u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42612c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x42612cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x426130: 0x3e00008  jr          $ra
    ctx->pc = 0x426130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x426134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426130u;
        // 0x426134: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x426130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x426138u;
}
