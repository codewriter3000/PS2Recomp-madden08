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

// Function: FUN_001ab868
// Address: 0x1ab868 - 0x1ab948
void FUN_001ab868_0x1ab868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ab868_0x1ab868");
#endif

    switch (ctx->pc) {
        case 0x1ab890u: goto label_1ab890;
        case 0x1ab8a8u: goto label_1ab8a8;
        case 0x1ab8b4u: goto label_1ab8b4;
        case 0x1ab8d0u: goto label_1ab8d0;
        case 0x1ab8ecu: goto label_1ab8ec;
        case 0x1ab8f8u: goto label_1ab8f8;
        case 0x1ab90cu: goto label_1ab90c;
        case 0x1ab920u: goto label_1ab920;
        default: break;
    }

    ctx->pc = 0x1ab868u;

    // 0x1ab868: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1ab868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1ab86c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ab86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ab870: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1ab870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1ab874: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1ab874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x1ab878: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1ab878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1ab87c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1ab87cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1ab880: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ab880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ab884: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x1ab884u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ab888: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1AB888u;
    SET_GPR_U32(ctx, 31, 0x1AB890u);
    ctx->pc = 0x1AB88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB888u;
    // 0x1ab88c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1AB888u, 0x1AB890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB890u;
label_1ab890:
    // 0x1ab890: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ab890u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ab894: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1ab894u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1ab898: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ab898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab89c: 0x24a5ac08  addiu       $a1, $a1, -0x53F8
    ctx->pc = 0x1ab89cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945800));
    // 0x1ab8a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AB8A0u;
    SET_GPR_U32(ctx, 31, 0x1AB8A8u);
    ctx->pc = 0x1AB8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB8A0u;
    // 0x1ab8a4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AB8A0u, 0x1AB8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB8A8u;
label_1ab8a8:
    // 0x1ab8a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ab8a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab8ac: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x1AB8ACu;
    SET_GPR_U32(ctx, 31, 0x1AB8B4u);
    ctx->pc = 0x1AB8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB8ACu;
    // 0x1ab8b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x1AB8ACu, 0x1AB8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB8B4u;
label_1ab8b4:
    // 0x1ab8b4: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x1ab8b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ab8b8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB8B8u;
    {
        const bool branch_taken_0x1ab8b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB8B8u;
        // 0x1ab8bc: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab8b8) {
            ctx->pc = 0x1AB8C8u;
            goto label_1ab8c8;
        }
    }
    ctx->pc = 0x1AB8C0u;
    // 0x1ab8c0: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1AB8C0u;
    {
        const bool branch_taken_0x1ab8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB8C0u;
        // 0x1ab8c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab8c0) {
            ctx->pc = 0x1AB92Cu;
            goto label_1ab92c;
        }
    }
    ctx->pc = 0x1AB8C8u;
label_1ab8c8:
    // 0x1ab8c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB8C8u;
    {
        const bool branch_taken_0x1ab8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB8C8u;
        // 0x1ab8cc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab8c8) {
            ctx->pc = 0x1AB8D8u;
            goto label_1ab8d8;
        }
    }
    ctx->pc = 0x1AB8D0u;
label_1ab8d0:
    // 0x1ab8d0: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x1ab8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1ab8d4: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1ab8d4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1ab8d8:
    // 0x1ab8d8: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x1ab8d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1ab8dc: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1AB8DCu;
    {
        const bool branch_taken_0x1ab8dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB8DCu;
        // 0x1ab8e0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab8dc) {
            ctx->pc = 0x1AB92Cu;
            goto label_1ab92c;
        }
    }
    ctx->pc = 0x1AB8E4u;
    // 0x1ab8e4: 0xc194700  jal         func_651C00
    ctx->pc = 0x1AB8E4u;
    SET_GPR_U32(ctx, 31, 0x1AB8ECu);
    ctx->pc = 0x1AB8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB8E4u;
    // 0x1ab8e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1AB8E4u, 0x1AB8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB8ECu;
label_1ab8ec:
    // 0x1ab8ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ab8ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab8f0: 0xc192ef2  jal         func_64BBC8
    ctx->pc = 0x1AB8F0u;
    SET_GPR_U32(ctx, 31, 0x1AB8F8u);
    ctx->pc = 0x1AB8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB8F0u;
    // 0x1ab8f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64BBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64BBC8u, 0x1AB8F0u, 0x1AB8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB8F8u;
label_1ab8f8:
    // 0x1ab8f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ab8f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab8fc: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1AB8FCu;
    {
        const bool branch_taken_0x1ab8fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AB900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB8FCu;
        // 0x1ab900: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab8fc) {
            ctx->pc = 0x1AB92Cu;
            goto label_1ab92c;
        }
    }
    ctx->pc = 0x1AB904u;
    // 0x1ab904: 0xc1930d4  jal         func_64C350
    ctx->pc = 0x1AB904u;
    SET_GPR_U32(ctx, 31, 0x1AB90Cu);
    ctx->pc = 0x1AB908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB904u;
    // 0x1ab908: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64C350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64C350u, 0x1AB904u, 0x1AB90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB90Cu;
label_1ab90c:
    // 0x1ab90c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ab90cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab910: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AB910u;
    {
        const bool branch_taken_0x1ab910 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AB914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB910u;
        // 0x1ab914: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab910) {
            ctx->pc = 0x1AB92Cu;
            goto label_1ab92c;
        }
    }
    ctx->pc = 0x1AB918u;
    // 0x1ab918: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1AB918u;
    SET_GPR_U32(ctx, 31, 0x1AB920u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1AB918u, 0x1AB920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB920u;
label_1ab920:
    // 0x1ab920: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ab920u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab924: 0x1200ffea  beqz        $s0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1AB924u;
    {
        const bool branch_taken_0x1ab924 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB924u;
        // 0x1ab928: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab924) {
            ctx->pc = 0x1AB8D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ab8d0;
        }
    }
    ctx->pc = 0x1AB92Cu;
label_1ab92c:
    // 0x1ab92c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1ab92cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ab930: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1ab930u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ab934: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1ab934u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ab938: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1ab938u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ab93c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ab93cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ab940: 0x3e00008  jr          $ra
    ctx->pc = 0x1AB940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AB944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB940u;
        // 0x1ab944: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AB948u;
}
