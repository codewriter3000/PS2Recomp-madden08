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

// Function: sub_0031FFD8
// Address: 0x31ffd8 - 0x320100
void sub_0031FFD8_0x31ffd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031FFD8_0x31ffd8");
#endif

    switch (ctx->pc) {
        case 0x320018u: goto label_320018;
        case 0x320020u: goto label_320020;
        case 0x320040u: goto label_320040;
        case 0x320048u: goto label_320048;
        case 0x320068u: goto label_320068;
        case 0x320090u: goto label_320090;
        default: break;
    }

    ctx->pc = 0x31ffd8u;

    // 0x31ffd8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x31ffd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x31ffdc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x31ffdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x31ffe0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x31ffe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x31ffe4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x31ffe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ffe8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x31ffe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x31ffec: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x31ffecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fff0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x31fff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x31fff4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x31fff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x31fff8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x31fff8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fffc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x31fffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x320000: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x320000u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320004: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x320004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x320008: 0x24520008  addiu       $s2, $v0, 0x8
    ctx->pc = 0x320008u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x32000c: 0x1a20000b  blez        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x32000Cu;
    {
        const bool branch_taken_0x32000c = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x320010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32000Cu;
        // 0x320010: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32000c) {
            ctx->pc = 0x32003Cu;
            goto label_32003c;
        }
    }
    ctx->pc = 0x320014u;
    // 0x320014: 0x0  nop
    ctx->pc = 0x320014u;
    // NOP
label_320018:
    // 0x320018: 0xc0ca882  jal         func_32A208
    ctx->pc = 0x320018u;
    SET_GPR_U32(ctx, 31, 0x320020u);
    ctx->pc = 0x32001Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320018u;
    // 0x32001c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A208u, 0x320018u, 0x320020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320020u;
label_320020:
    // 0x320020: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x320020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x320024: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x320024u;
    {
        const bool branch_taken_0x320024 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x320028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320024u;
        // 0x320028: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320024) {
            ctx->pc = 0x320050u;
            goto label_320050;
        }
    }
    ctx->pc = 0x32002Cu;
    // 0x32002c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x32002cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x320030: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x320030u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x320034: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x320034u;
    {
        const bool branch_taken_0x320034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x320034) {
            ctx->pc = 0x320018u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_320018;
        }
    }
    ctx->pc = 0x32003Cu;
label_32003c:
    // 0x32003c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x32003cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_320040:
    // 0x320040: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x320040u;
    {
        const bool branch_taken_0x320040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x320044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320040u;
        // 0x320044: 0x528023  subu        $s0, $v0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320040) {
            ctx->pc = 0x320058u;
            goto label_320058;
        }
    }
    ctx->pc = 0x320048u;
label_320048:
    // 0x320048: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x320048u;
    {
        const bool branch_taken_0x320048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32004Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320048u;
        // 0x32004c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320048) {
            ctx->pc = 0x3200DCu;
            goto label_3200dc;
        }
    }
    ctx->pc = 0x320050u;
label_320050:
    // 0x320050: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x320050u;
    {
        const bool branch_taken_0x320050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x320054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320050u;
        // 0x320054: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320050) {
            ctx->pc = 0x320040u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_320040;
        }
    }
    ctx->pc = 0x320058u;
label_320058:
    // 0x320058: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x320058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32005c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x32005cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320060: 0xc0c7d0a  jal         func_31F428
    ctx->pc = 0x320060u;
    SET_GPR_U32(ctx, 31, 0x320068u);
    ctx->pc = 0x320064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320060u;
    // 0x320064: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F428u, 0x320060u, 0x320068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320068u;
label_320068:
    // 0x320068: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x320068u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32006c: 0x4e0fff6  bltz        $a3, . + 4 + (-0xA << 2)
    ctx->pc = 0x32006Cu;
    {
        const bool branch_taken_0x32006c = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x320070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32006Cu;
        // 0x320070: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32006c) {
            ctx->pc = 0x320048u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_320048;
        }
    }
    ctx->pc = 0x320074u;
    // 0x320074: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x320074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320078: 0xc7102a  slt         $v0, $a2, $a3
    ctx->pc = 0x320078u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x32007c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x32007Cu;
    {
        const bool branch_taken_0x32007c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x320080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32007Cu;
        // 0x320080: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32007c) {
            ctx->pc = 0x3200D8u;
            goto label_3200d8;
        }
    }
    ctx->pc = 0x320084u;
    // 0x320084: 0x240900c0  addiu       $t1, $zero, 0xC0
    ctx->pc = 0x320084u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x320088: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x320088u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x32008c: 0x0  nop
    ctx->pc = 0x32008cu;
    // NOP
label_320090:
    // 0x320090: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x320090u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x320094: 0x4400003  bltz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x320094u;
    {
        const bool branch_taken_0x320094 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x320098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320094u;
        // 0x320098: 0x90a30000  lbu         $v1, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320094) {
            ctx->pc = 0x3200A4u;
            goto label_3200a4;
        }
    }
    ctx->pc = 0x32009Cu;
    // 0x32009c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x32009Cu;
    {
        const bool branch_taken_0x32009c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3200A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32009Cu;
        // 0x3200a0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32009c) {
            ctx->pc = 0x3200C4u;
            goto label_3200c4;
        }
    }
    ctx->pc = 0x3200A4u;
label_3200a4:
    // 0x3200a4: 0x306200e0  andi        $v0, $v1, 0xE0
    ctx->pc = 0x3200a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)224);
    // 0x3200a8: 0x14490003  bne         $v0, $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3200A8u;
    {
        const bool branch_taken_0x3200a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        ctx->pc = 0x3200ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3200A8u;
        // 0x3200ac: 0x306200f0  andi        $v0, $v1, 0xF0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3200a8) {
            ctx->pc = 0x3200B8u;
            goto label_3200b8;
        }
    }
    ctx->pc = 0x3200B0u;
    // 0x3200b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3200B0u;
    {
        const bool branch_taken_0x3200b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3200B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3200B0u;
        // 0x3200b4: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3200b0) {
            ctx->pc = 0x3200C4u;
            goto label_3200c4;
        }
    }
    ctx->pc = 0x3200B8u;
label_3200b8:
    // 0x3200b8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x3200b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3200bc: 0x384200e0  xori        $v0, $v0, 0xE0
    ctx->pc = 0x3200bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)224);
    // 0x3200c0: 0x102180a  movz        $v1, $t0, $v0
    ctx->pc = 0x3200c0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 8));
label_3200c4:
    // 0x3200c4: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x3200c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x3200c8: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x3200c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x3200cc: 0xc7102a  slt         $v0, $a2, $a3
    ctx->pc = 0x3200ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x3200d0: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x3200D0u;
    {
        const bool branch_taken_0x3200d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3200D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3200D0u;
        // 0x3200d4: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3200d0) {
            ctx->pc = 0x320090u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_320090;
        }
    }
    ctx->pc = 0x3200D8u;
label_3200d8:
    // 0x3200d8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3200d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3200dc:
    // 0x3200dc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3200dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3200e0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3200e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3200e4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3200e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3200e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3200e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3200ec: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3200ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3200f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3200f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3200f4: 0x3e00008  jr          $ra
    ctx->pc = 0x3200F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3200F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3200F4u;
        // 0x3200f8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3200F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3200FCu;
    // 0x3200fc: 0x0  nop
    ctx->pc = 0x3200fcu;
    // NOP
}
