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

// Function: FUN_00487068
// Address: 0x487068 - 0x48714c
void FUN_00487068_0x487068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00487068_0x487068");
#endif

    switch (ctx->pc) {
        case 0x487088u: goto label_487088;
        case 0x487094u: goto label_487094;
        case 0x4870b8u: goto label_4870b8;
        case 0x4870dcu: goto label_4870dc;
        case 0x4870e4u: goto label_4870e4;
        case 0x4870f4u: goto label_4870f4;
        case 0x48710cu: goto label_48710c;
        case 0x48711cu: goto label_48711c;
        case 0x487134u: goto label_487134;
        default: break;
    }

    ctx->pc = 0x487068u;

    // 0x487068: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x487068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x48706c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x48706cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x487070: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x487070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x487074: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x487074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x487078: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x487078u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48707c: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x48707cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x487080: 0xc1b71ee  jal         func_6DC7B8
    ctx->pc = 0x487080u;
    SET_GPR_U32(ctx, 31, 0x487088u);
    ctx->pc = 0x487084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487080u;
    // 0x487084: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC7B8u, 0x487080u, 0x487088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487088u;
label_487088:
    // 0x487088: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x487088u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48708c: 0xc19e8fe  jal         func_67A3F8
    ctx->pc = 0x48708Cu;
    SET_GPR_U32(ctx, 31, 0x487094u);
    ctx->pc = 0x487090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48708Cu;
    // 0x487090: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A3F8u, 0x48708Cu, 0x487094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487094u;
label_487094:
    // 0x487094: 0x24030096  addiu       $v1, $zero, 0x96
    ctx->pc = 0x487094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x487098: 0x16030008  bne         $s0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x487098u;
    {
        const bool branch_taken_0x487098 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x48709Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487098u;
        // 0x48709c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x487098) {
            ctx->pc = 0x4870BCu;
            goto label_4870bc;
        }
    }
    ctx->pc = 0x4870A0u;
    // 0x4870a0: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x4870a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x4870a4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4870a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4870a8: 0x24a59a70  addiu       $a1, $a1, -0x6590
    ctx->pc = 0x4870a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941296));
    // 0x4870ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4870acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4870b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4870B0u;
    SET_GPR_U32(ctx, 31, 0x4870B8u);
    ctx->pc = 0x4870B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4870B0u;
    // 0x4870b4: 0x37a60001  ori         $a2, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4870B0u, 0x4870B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4870B8u;
label_4870b8:
    // 0x4870b8: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x4870b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_4870bc:
    // 0x4870bc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4870BCu;
    {
        const bool branch_taken_0x4870bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4870bc) {
            ctx->pc = 0x4870D4u;
            goto label_4870d4;
        }
    }
    ctx->pc = 0x4870C4u;
    // 0x4870c4: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4870C4u;
    {
        const bool branch_taken_0x4870c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4870C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4870C4u;
        // 0x4870c8: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4870c4) {
            ctx->pc = 0x4870DCu;
            goto label_4870dc;
        }
    }
    ctx->pc = 0x4870CCu;
    // 0x4870cc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4870CCu;
    {
        const bool branch_taken_0x4870cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4870cc) {
            ctx->pc = 0x4870DCu;
            goto label_4870dc;
        }
    }
    ctx->pc = 0x4870D4u;
label_4870d4:
    // 0x4870d4: 0xc19e8ea  jal         func_67A3A8
    ctx->pc = 0x4870D4u;
    SET_GPR_U32(ctx, 31, 0x4870DCu);
    ctx->pc = 0x4870D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4870D4u;
    // 0x4870d8: 0x93848760  lbu         $a0, -0x78A0($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936416)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A3A8u, 0x4870D4u, 0x4870DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4870DCu;
label_4870dc:
    // 0x4870dc: 0xc18cdb4  jal         func_6336D0
    ctx->pc = 0x4870DCu;
    SET_GPR_U32(ctx, 31, 0x4870E4u);
    ctx->pc = 0x6336D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6336D0u, 0x4870DCu, 0x4870E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4870E4u;
label_4870e4:
    // 0x4870e4: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x4870e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x4870e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4870e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4870ec: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x4870ECu;
    SET_GPR_U32(ctx, 31, 0x4870F4u);
    ctx->pc = 0x4870F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4870ECu;
    // 0x4870f0: 0x34a55453  ori         $a1, $a1, 0x5453 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21587);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x4870ECu, 0x4870F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4870F4u;
label_4870f4:
    // 0x4870f4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4870F4u;
    {
        const bool branch_taken_0x4870f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4870f4) {
            ctx->pc = 0x4870F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4870F4u;
            // 0x4870f8: 0x3c055453  lui         $a1, 0x5453 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x487110u;
            goto label_487110;
        }
    }
    ctx->pc = 0x4870FCu;
    // 0x4870fc: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x4870fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x487100: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x487100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x487104: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x487104u;
    SET_GPR_U32(ctx, 31, 0x48710Cu);
    ctx->pc = 0x487108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487104u;
    // 0x487108: 0x34a55453  ori         $a1, $a1, 0x5453 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21587);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x487104u, 0x48710Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48710Cu;
label_48710c:
    // 0x48710c: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x48710cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
label_487110:
    // 0x487110: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x487110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x487114: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x487114u;
    SET_GPR_U32(ctx, 31, 0x48711Cu);
    ctx->pc = 0x487118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487114u;
    // 0x487118: 0x34a54752  ori         $a1, $a1, 0x4752 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18258);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x487114u, 0x48711Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48711Cu;
label_48711c:
    // 0x48711c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x48711Cu;
    {
        const bool branch_taken_0x48711c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x487120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48711Cu;
        // 0x487120: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48711c) {
            ctx->pc = 0x487138u;
            goto label_487138;
        }
    }
    ctx->pc = 0x487124u;
    // 0x487124: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x487124u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x487128: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x487128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48712c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x48712Cu;
    SET_GPR_U32(ctx, 31, 0x487134u);
    ctx->pc = 0x487130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48712Cu;
    // 0x487130: 0x34a54752  ori         $a1, $a1, 0x4752 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18258);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x48712Cu, 0x487134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487134u;
label_487134:
    // 0x487134: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x487134u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_487138:
    // 0x487138: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x487138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48713c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x48713cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x487140: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x487140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x487144: 0x3e00008  jr          $ra
    ctx->pc = 0x487144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x487148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487144u;
        // 0x487148: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x487144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48714Cu;
}
