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

// Function: sub_002200C8
// Address: 0x2200c8 - 0x220330
void sub_002200C8_0x2200c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002200C8_0x2200c8");
#endif

    switch (ctx->pc) {
        case 0x2200fcu: goto label_2200fc;
        case 0x220164u: goto label_220164;
        case 0x220184u: goto label_220184;
        case 0x2201a8u: goto label_2201a8;
        case 0x2201f0u: goto label_2201f0;
        case 0x220238u: goto label_220238;
        case 0x2202e0u: goto label_2202e0;
        default: break;
    }

    ctx->pc = 0x2200c8u;

    // 0x2200c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2200c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2200cc: 0x9383d981  lbu         $v1, -0x267F($gp)
    ctx->pc = 0x2200ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957441)));
    // 0x2200d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2200d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2200d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2200d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2200d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2200d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2200dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2200dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2200e0: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2200E0u;
    {
        const bool branch_taken_0x2200e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2200E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2200E0u;
        // 0x2200e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2200e0) {
            ctx->pc = 0x220108u;
            goto label_220108;
        }
    }
    ctx->pc = 0x2200E8u;
    // 0x2200e8: 0x3c060022  lui         $a2, 0x22
    ctx->pc = 0x2200e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)34 << 16));
    // 0x2200ec: 0x3c055456  lui         $a1, 0x5456
    ctx->pc = 0x2200ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21590 << 16));
    // 0x2200f0: 0x24c60120  addiu       $a2, $a2, 0x120
    ctx->pc = 0x2200f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 288));
    // 0x2200f4: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x2200F4u;
    SET_GPR_U32(ctx, 31, 0x2200FCu);
    ctx->pc = 0x2200F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2200F4u;
    // 0x2200f8: 0x34a54570  ori         $a1, $a1, 0x4570 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17776);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x2200F4u, 0x2200FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2200FCu;
label_2200fc:
    // 0x2200fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2200fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220100: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x220100u;
    {
        const bool branch_taken_0x220100 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x220100) {
            ctx->pc = 0x220104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220100u;
            // 0x220104: 0xa380d981  sb          $zero, -0x267F($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294957441), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220108u;
            goto label_220108;
        }
    }
    ctx->pc = 0x220108u;
label_220108:
    // 0x220108: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x220108u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22010c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22010cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x220110: 0x210100b  movn        $v0, $s0, $s0
    ctx->pc = 0x220110u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x220114: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x220114u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x220118: 0x3e00008  jr          $ra
    ctx->pc = 0x220118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22011Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220118u;
        // 0x22011c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x220120u;
    // 0x220120: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x220120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x220124: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x220124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x220128: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x220128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x22012c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x22012cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220130: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x220130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x220134: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x220134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x220138: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x220138u;
    {
        const bool branch_taken_0x220138 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x22013Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220138u;
        // 0x22013c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220138) {
            ctx->pc = 0x22016Cu;
            goto label_22016c;
        }
    }
    ctx->pc = 0x220140u;
    // 0x220140: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x220140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220144: 0x14c20074  bne         $a2, $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x220144u;
    {
        const bool branch_taken_0x220144 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x220148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220144u;
        // 0x220148: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220144) {
            ctx->pc = 0x220318u;
            goto label_220318;
        }
    }
    ctx->pc = 0x22014Cu;
    // 0x22014c: 0x3c025456  lui         $v0, 0x5456
    ctx->pc = 0x22014cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21590 << 16));
    // 0x220150: 0x34424570  ori         $v0, $v0, 0x4570
    ctx->pc = 0x220150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17776);
    // 0x220154: 0x14a20071  bne         $a1, $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x220154u;
    {
        const bool branch_taken_0x220154 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x220158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220154u;
        // 0x220158: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220154) {
            ctx->pc = 0x22031Cu;
            goto label_22031c;
        }
    }
    ctx->pc = 0x22015Cu;
    // 0x22015c: 0xc087ffa  jal         func_21FFE8
    ctx->pc = 0x22015Cu;
    SET_GPR_U32(ctx, 31, 0x220164u);
    ctx->pc = 0x220160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22015Cu;
    // 0x220160: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21FFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FFE8u, 0x22015Cu, 0x220164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220164u;
label_220164:
    // 0x220164: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x220164u;
    {
        const bool branch_taken_0x220164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220164u;
        // 0x220168: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220164) {
            ctx->pc = 0x220318u;
            goto label_220318;
        }
    }
    ctx->pc = 0x22016Cu;
label_22016c:
    // 0x22016c: 0x3c025456  lui         $v0, 0x5456
    ctx->pc = 0x22016cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21590 << 16));
    // 0x220170: 0x34424570  ori         $v0, $v0, 0x4570
    ctx->pc = 0x220170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17776);
    // 0x220174: 0x54a20068  bnel        $a1, $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x220174u;
    {
        const bool branch_taken_0x220174 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x220174) {
            ctx->pc = 0x220178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220174u;
            // 0x220178: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220318u;
            goto label_220318;
        }
    }
    ctx->pc = 0x22017Cu;
    // 0x22017c: 0xc087ffa  jal         func_21FFE8
    ctx->pc = 0x22017Cu;
    SET_GPR_U32(ctx, 31, 0x220184u);
    ctx->pc = 0x220180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22017Cu;
    // 0x220180: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21FFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FFE8u, 0x22017Cu, 0x220184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220184u;
label_220184:
    // 0x220184: 0x3c04544e  lui         $a0, 0x544E
    ctx->pc = 0x220184u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21582 << 16));
    // 0x220188: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x220188u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x22018c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x22018cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x220190: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x220190u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220194: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x220194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x220198: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x220198u;
    {
        const bool branch_taken_0x220198 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x22019Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220198u;
        // 0x22019c: 0x34845645  ori         $a0, $a0, 0x5645 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22085);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220198) {
            ctx->pc = 0x2201C4u;
            goto label_2201c4;
        }
    }
    ctx->pc = 0x2201A0u;
    // 0x2201a0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2201a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2201a4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2201a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_2201a8:
    // 0x2201a8: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x2201a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x2201ac: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2201ACu;
    {
        const bool branch_taken_0x2201ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2201B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2201ACu;
        // 0x2201b0: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2201ac) {
            ctx->pc = 0x2201C8u;
            goto label_2201c8;
        }
    }
    ctx->pc = 0x2201B4u;
    // 0x2201b4: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x2201b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x2201b8: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x2201b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x2201bc: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2201BCu;
    {
        const bool branch_taken_0x2201bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2201bc) {
            ctx->pc = 0x2201A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2201a8;
        }
    }
    ctx->pc = 0x2201C4u;
label_2201c4:
    // 0x2201c4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2201c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2201c8:
    // 0x2201c8: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x2201c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x2201cc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2201ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2201d0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2201d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2201d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2201d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2201d8: 0x34a54463  ori         $a1, $a1, 0x4463
    ctx->pc = 0x2201d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17507);
    // 0x2201dc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2201dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2201e0: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2201E0u;
    {
        const bool branch_taken_0x2201e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2201E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2201E0u;
        // 0x2201e4: 0x8e460000  lw          $a2, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2201e0) {
            ctx->pc = 0x22020Cu;
            goto label_22020c;
        }
    }
    ctx->pc = 0x2201E8u;
    // 0x2201e8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2201e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2201ec: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2201ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_2201f0:
    // 0x2201f0: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x2201f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2201f4: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2201F4u;
    {
        const bool branch_taken_0x2201f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2201F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2201F4u;
        // 0x2201f8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2201f4) {
            ctx->pc = 0x220210u;
            goto label_220210;
        }
    }
    ctx->pc = 0x2201FCu;
    // 0x2201fc: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x2201fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x220200: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x220200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x220204: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x220204u;
    {
        const bool branch_taken_0x220204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x220204) {
            ctx->pc = 0x2201F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2201f0;
        }
    }
    ctx->pc = 0x22020Cu;
label_22020c:
    // 0x22020c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x22020cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_220210:
    // 0x220210: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x220210u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220214: 0x3c045349  lui         $a0, 0x5349
    ctx->pc = 0x220214u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21321 << 16));
    // 0x220218: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x220218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x22021c: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x22021cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x220220: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x220220u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x220224: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x220224u;
    {
        const bool branch_taken_0x220224 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x220228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220224u;
        // 0x220228: 0x34845463  ori         $a0, $a0, 0x5463 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21603);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220224) {
            ctx->pc = 0x220254u;
            goto label_220254;
        }
    }
    ctx->pc = 0x22022Cu;
    // 0x22022c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x22022cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x220230: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x220230u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x220234: 0x0  nop
    ctx->pc = 0x220234u;
    // NOP
label_220238:
    // 0x220238: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x220238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x22023c: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x22023Cu;
    {
        const bool branch_taken_0x22023c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x220240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22023Cu;
        // 0x220240: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22023c) {
            ctx->pc = 0x220258u;
            goto label_220258;
        }
    }
    ctx->pc = 0x220244u;
    // 0x220244: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x220244u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x220248: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x220248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x22024c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x22024Cu;
    {
        const bool branch_taken_0x22024c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22024c) {
            ctx->pc = 0x220238u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_220238;
        }
    }
    ctx->pc = 0x220254u;
label_220254:
    // 0x220254: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x220254u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_220258:
    // 0x220258: 0x2cc20020  sltiu       $v0, $a2, 0x20
    ctx->pc = 0x220258u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x22025c: 0x5440002e  bnel        $v0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x22025Cu;
    {
        const bool branch_taken_0x22025c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22025c) {
            ctx->pc = 0x220260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22025Cu;
            // 0x220260: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220318u;
            goto label_220318;
        }
    }
    ctx->pc = 0x220264u;
    // 0x220264: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x220264u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x220268: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x220268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22026c: 0x10c20029  beq         $a2, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x22026Cu;
    {
        const bool branch_taken_0x22026c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x220270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22026Cu;
        // 0x220270: 0x9382d982  lbu         $v0, -0x267E($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957442)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22026c) {
            ctx->pc = 0x220314u;
            goto label_220314;
        }
    }
    ctx->pc = 0x220274u;
    // 0x220274: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x220274u;
    {
        const bool branch_taken_0x220274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x220278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220274u;
        // 0x220278: 0x3c130094  lui         $s3, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220274) {
            ctx->pc = 0x220290u;
            goto label_220290;
        }
    }
    ctx->pc = 0x22027Cu;
    // 0x22027c: 0x26620360  addiu       $v0, $s3, 0x360
    ctx->pc = 0x22027cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 864));
    // 0x220280: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x220280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x220284: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x220284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x220288: 0x5064000e  beql        $v1, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x220288u;
    {
        const bool branch_taken_0x220288 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x220288) {
            ctx->pc = 0x22028Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220288u;
            // 0x22028c: 0x8e470000  lw          $a3, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2202C4u;
            goto label_2202c4;
        }
    }
    ctx->pc = 0x220290u;
label_220290:
    // 0x220290: 0x26650360  addiu       $a1, $s3, 0x360
    ctx->pc = 0x220290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 864));
    // 0x220294: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x220294u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x220298: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x220298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x22029c: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x22029cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2202a0: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2202A0u;
    {
        const bool branch_taken_0x2202a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2202a0) {
            ctx->pc = 0x2202A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2202A0u;
            // 0x2202a4: 0x8e470000  lw          $a3, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2202C4u;
            goto label_2202c4;
        }
    }
    ctx->pc = 0x2202A8u;
    // 0x2202a8: 0x5483001b  bnel        $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x2202A8u;
    {
        const bool branch_taken_0x2202a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2202a8) {
            ctx->pc = 0x2202ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2202A8u;
            // 0x2202ac: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220318u;
            goto label_220318;
        }
    }
    ctx->pc = 0x2202B0u;
    // 0x2202b0: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x2202b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x2202b4: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x2202b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2202b8: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x2202B8u;
    {
        const bool branch_taken_0x2202b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2202b8) {
            ctx->pc = 0x2202BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2202B8u;
            // 0x2202bc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220318u;
            goto label_220318;
        }
    }
    ctx->pc = 0x2202C0u;
    // 0x2202c0: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x2202c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2202c4:
    // 0x2202c4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2202c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2202c8: 0x24a51c10  addiu       $a1, $a1, 0x1C10
    ctx->pc = 0x2202c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7184));
    // 0x2202cc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2202ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2202d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2202d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2202d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2202d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2202d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2202D8u;
    SET_GPR_U32(ctx, 31, 0x2202E0u);
    ctx->pc = 0x2202DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2202D8u;
    // 0x2202dc: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2202D8u, 0x2202E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2202E0u;
label_2202e0:
    // 0x2202e0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2202e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2202e4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2202e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2202e8: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x2202E8u;
    {
        const bool branch_taken_0x2202e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2202e8) {
            ctx->pc = 0x2202ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2202E8u;
            // 0x2202ec: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220318u;
            goto label_220318;
        }
    }
    ctx->pc = 0x2202F0u;
    // 0x2202f0: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2202F0u;
    {
        const bool branch_taken_0x2202f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2202f0) {
            ctx->pc = 0x2202F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2202F0u;
            // 0x2202f4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220318u;
            goto label_220318;
        }
    }
    ctx->pc = 0x2202F8u;
    // 0x2202f8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2202f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2202fc: 0x26640360  addiu       $a0, $s3, 0x360
    ctx->pc = 0x2202fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 864));
    // 0x220300: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x220300u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x220304: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x220304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x220308: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x220308u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x22030c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x22030cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x220310: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x220310u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
label_220314:
    // 0x220314: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x220314u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_220318:
    // 0x220318: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x220318u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_22031c:
    // 0x22031c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x22031cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x220320: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x220320u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x220324: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x220324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x220328: 0x3e00008  jr          $ra
    ctx->pc = 0x220328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22032Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220328u;
        // 0x22032c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x220330u;
}
