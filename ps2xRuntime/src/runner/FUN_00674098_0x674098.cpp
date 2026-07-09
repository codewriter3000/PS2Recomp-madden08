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

// Function: FUN_00674098
// Address: 0x674098 - 0x674180
void FUN_00674098_0x674098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00674098_0x674098");
#endif

    switch (ctx->pc) {
        case 0x6740acu: goto label_6740ac;
        case 0x6740c0u: goto label_6740c0;
        case 0x6740e0u: goto label_6740e0;
        case 0x6740fcu: goto label_6740fc;
        case 0x674128u: goto label_674128;
        case 0x674144u: goto label_674144;
        case 0x674154u: goto label_674154;
        case 0x674164u: goto label_674164;
        case 0x674174u: goto label_674174;
        default: break;
    }

    ctx->pc = 0x674098u;

    // 0x674098: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x674098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x67409c: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x67409cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x6740a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6740a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6740a4: 0xc19b658  jal         func_66D960
    ctx->pc = 0x6740A4u;
    SET_GPR_U32(ctx, 31, 0x6740ACu);
    ctx->pc = 0x6740A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6740A4u;
    // 0x6740a8: 0x2484a708  addiu       $a0, $a0, -0x58F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x6740A4u, 0x6740ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6740ACu;
label_6740ac:
    // 0x6740ac: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6740acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6740b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6740b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6740b4: 0x24a56980  addiu       $a1, $a1, 0x6980
    ctx->pc = 0x6740b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27008));
    // 0x6740b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6740B8u;
    SET_GPR_U32(ctx, 31, 0x6740C0u);
    ctx->pc = 0x6740BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6740B8u;
    // 0x6740bc: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6740B8u, 0x6740C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6740C0u;
label_6740c0:
    // 0x6740c0: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x6740c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x6740c4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6740C4u;
    {
        const bool branch_taken_0x6740c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6740C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6740C4u;
        // 0x6740c8: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6740c4) {
            ctx->pc = 0x6740E0u;
            goto label_6740e0;
        }
    }
    ctx->pc = 0x6740CCu;
    // 0x6740cc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6740ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6740d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6740d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6740d4: 0x24a56b60  addiu       $a1, $a1, 0x6B60
    ctx->pc = 0x6740d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27488));
    // 0x6740d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6740D8u;
    SET_GPR_U32(ctx, 31, 0x6740E0u);
    ctx->pc = 0x6740DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6740D8u;
    // 0x6740dc: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6740D8u, 0x6740E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6740E0u;
label_6740e0:
    // 0x6740e0: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x6740E0u;
    {
        const bool branch_taken_0x6740e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6740E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6740E0u;
        // 0x6740e4: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6740e0) {
            ctx->pc = 0x674174u;
            goto label_674174;
        }
    }
    ctx->pc = 0x6740E8u;
    // 0x6740e8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6740e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6740ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6740ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6740f0: 0x24a56b88  addiu       $a1, $a1, 0x6B88
    ctx->pc = 0x6740f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27528));
    // 0x6740f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6740F4u;
    SET_GPR_U32(ctx, 31, 0x6740FCu);
    ctx->pc = 0x6740F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6740F4u;
    // 0x6740f8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6740F4u, 0x6740FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6740FCu;
label_6740fc:
    // 0x6740fc: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6740FCu;
    {
        const bool branch_taken_0x6740fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x674100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6740FCu;
        // 0x674100: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6740fc) {
            ctx->pc = 0x674178u;
            goto label_674178;
        }
    }
    ctx->pc = 0x674104u;
    // 0x674104: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x674104u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x674108: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x674108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67410c: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x67410Cu;
    {
        const bool branch_taken_0x67410c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x674110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67410Cu;
        // 0x674110: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67410c) {
            ctx->pc = 0x67416Cu;
            goto label_67416c;
        }
    }
    ctx->pc = 0x674114u;
    // 0x674114: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x674114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674118: 0x24a56bb0  addiu       $a1, $a1, 0x6BB0
    ctx->pc = 0x674118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27568));
    // 0x67411c: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x67411cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x674120: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x674120u;
    SET_GPR_U32(ctx, 31, 0x674128u);
    ctx->pc = 0x674124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674120u;
    // 0x674124: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x674120u, 0x674128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674128u;
label_674128:
    // 0x674128: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x674128u;
    {
        const bool branch_taken_0x674128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67412Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674128u;
        // 0x67412c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674128) {
            ctx->pc = 0x674178u;
            goto label_674178;
        }
    }
    ctx->pc = 0x674130u;
    // 0x674130: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x674130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x674134: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x674134u;
    {
        const bool branch_taken_0x674134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x674134) {
            ctx->pc = 0x67415Cu;
            goto label_67415c;
        }
    }
    ctx->pc = 0x67413Cu;
    // 0x67413c: 0xc06970e  jal         func_1A5C38
    ctx->pc = 0x67413Cu;
    SET_GPR_U32(ctx, 31, 0x674144u);
    ctx->pc = 0x674140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67413Cu;
    // 0x674140: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5C38u, 0x67413Cu, 0x674144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674144u;
label_674144:
    // 0x674144: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x674144u;
    {
        const bool branch_taken_0x674144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x674148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674144u;
        // 0x674148: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674144) {
            ctx->pc = 0x674178u;
            goto label_674178;
        }
    }
    ctx->pc = 0x67414Cu;
    // 0x67414c: 0xc19d098  jal         func_674260
    ctx->pc = 0x67414Cu;
    SET_GPR_U32(ctx, 31, 0x674154u);
    ctx->pc = 0x674260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x674260u, 0x67414Cu, 0x674154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674154u;
label_674154:
    // 0x674154: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x674154u;
    {
        const bool branch_taken_0x674154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x674158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674154u;
        // 0x674158: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674154) {
            ctx->pc = 0x674178u;
            goto label_674178;
        }
    }
    ctx->pc = 0x67415Cu;
label_67415c:
    // 0x67415c: 0xc06ed4a  jal         func_1BB528
    ctx->pc = 0x67415Cu;
    SET_GPR_U32(ctx, 31, 0x674164u);
    ctx->pc = 0x1BB528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB528u, 0x67415Cu, 0x674164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674164u;
label_674164:
    // 0x674164: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x674164u;
    {
        const bool branch_taken_0x674164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x674168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674164u;
        // 0x674168: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674164) {
            ctx->pc = 0x674178u;
            goto label_674178;
        }
    }
    ctx->pc = 0x67416Cu;
label_67416c:
    // 0x67416c: 0xc19d186  jal         func_674618
    ctx->pc = 0x67416Cu;
    SET_GPR_U32(ctx, 31, 0x674174u);
    ctx->pc = 0x674618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x674618u, 0x67416Cu, 0x674174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674174u;
label_674174:
    // 0x674174: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x674174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_674178:
    // 0x674178: 0x3e00008  jr          $ra
    ctx->pc = 0x674178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67417Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674178u;
        // 0x67417c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x674178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x674180u;
}
