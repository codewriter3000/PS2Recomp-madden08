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

// Function: FUN_006c0308
// Address: 0x6c0308 - 0x6c03b8
void FUN_006c0308_0x6c0308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c0308_0x6c0308");
#endif

    switch (ctx->pc) {
        case 0x6c034cu: goto label_6c034c;
        case 0x6c035cu: goto label_6c035c;
        case 0x6c0374u: goto label_6c0374;
        case 0x6c0384u: goto label_6c0384;
        case 0x6c0394u: goto label_6c0394;
        default: break;
    }

    ctx->pc = 0x6c0308u;

    // 0x6c0308: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c0308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c030c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6c030cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6c0310: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6c0310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6c0314: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x6c0314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6c0318: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c0318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c031c: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x6c031cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6c0320: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6C0320u;
    {
        const bool branch_taken_0x6c0320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0320u;
        // 0x6c0324: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0320) {
            ctx->pc = 0x6C039Cu;
            goto label_6c039c;
        }
    }
    ctx->pc = 0x6C0328u;
    // 0x6c0328: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6c0328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6c032c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6c032cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6c0330: 0x24425b30  addiu       $v0, $v0, 0x5B30
    ctx->pc = 0x6c0330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23344));
    // 0x6c0334: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c0334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c0338: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c0338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c033c: 0x800008  jr          $a0
    ctx->pc = 0x6C033Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C0344u: goto label_6c0344;
            case 0x6C0354u: goto label_6c0354;
            case 0x6C0364u: goto label_6c0364;
            case 0x6C037Cu: goto label_6c037c;
            case 0x6C038Cu: goto label_6c038c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C033Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C0344u;
label_6c0344:
    // 0x6c0344: 0xc1afd8e  jal         func_6BF638
    ctx->pc = 0x6C0344u;
    SET_GPR_U32(ctx, 31, 0x6C034Cu);
    ctx->pc = 0x6BF638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BF638u, 0x6C0344u, 0x6C034Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C034Cu;
label_6c034c:
    // 0x6c034c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x6C034Cu;
    {
        const bool branch_taken_0x6c034c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C034Cu;
        // 0x6c0350: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c034c) {
            ctx->pc = 0x6C03A8u;
            goto label_6c03a8;
        }
    }
    ctx->pc = 0x6C0354u;
label_6c0354:
    // 0x6c0354: 0xc1afd36  jal         func_6BF4D8
    ctx->pc = 0x6C0354u;
    SET_GPR_U32(ctx, 31, 0x6C035Cu);
    ctx->pc = 0x6BF4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BF4D8u, 0x6C0354u, 0x6C035Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C035Cu;
label_6c035c:
    // 0x6c035c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6C035Cu;
    {
        const bool branch_taken_0x6c035c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C035Cu;
        // 0x6c0360: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c035c) {
            ctx->pc = 0x6C03A4u;
            goto label_6c03a4;
        }
    }
    ctx->pc = 0x6C0364u;
label_6c0364:
    // 0x6c0364: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x6c0364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6c0368: 0x94a40000  lhu         $a0, 0x0($a1)
    ctx->pc = 0x6c0368u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6c036c: 0xc1afd38  jal         func_6BF4E0
    ctx->pc = 0x6C036Cu;
    SET_GPR_U32(ctx, 31, 0x6C0374u);
    ctx->pc = 0x6C0370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C036Cu;
    // 0x6c0370: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BF4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BF4E0u, 0x6C036Cu, 0x6C0374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0374u;
label_6c0374:
    // 0x6c0374: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6C0374u;
    {
        const bool branch_taken_0x6c0374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0374u;
        // 0x6c0378: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0374) {
            ctx->pc = 0x6C03A8u;
            goto label_6c03a8;
        }
    }
    ctx->pc = 0x6C037Cu;
label_6c037c:
    // 0x6c037c: 0xc1afd50  jal         func_6BF540
    ctx->pc = 0x6C037Cu;
    SET_GPR_U32(ctx, 31, 0x6C0384u);
    ctx->pc = 0x6BF540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BF540u, 0x6C037Cu, 0x6C0384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0384u;
label_6c0384:
    // 0x6c0384: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6C0384u;
    {
        const bool branch_taken_0x6c0384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0384u;
        // 0x6c0388: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0384) {
            ctx->pc = 0x6C03A4u;
            goto label_6c03a4;
        }
    }
    ctx->pc = 0x6C038Cu;
label_6c038c:
    // 0x6c038c: 0xc1afd66  jal         func_6BF598
    ctx->pc = 0x6C038Cu;
    SET_GPR_U32(ctx, 31, 0x6C0394u);
    ctx->pc = 0x6C0390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C038Cu;
    // 0x6c0390: 0x94a40000  lhu         $a0, 0x0($a1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BF598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BF598u, 0x6C038Cu, 0x6C0394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0394u;
label_6c0394:
    // 0x6c0394: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6C0394u;
    {
        const bool branch_taken_0x6c0394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0394u;
        // 0x6c0398: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0394) {
            ctx->pc = 0x6C03A8u;
            goto label_6c03a8;
        }
    }
    ctx->pc = 0x6C039Cu;
label_6c039c:
    // 0x6c039c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6C039Cu;
    {
        const bool branch_taken_0x6c039c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C03A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C039Cu;
        // 0x6c03a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c039c) {
            ctx->pc = 0x6C03A8u;
            goto label_6c03a8;
        }
    }
    ctx->pc = 0x6C03A4u;
label_6c03a4:
    // 0x6c03a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c03a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6c03a8:
    // 0x6c03a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6c03a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c03ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c03acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c03b0: 0x3e00008  jr          $ra
    ctx->pc = 0x6C03B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C03B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C03B0u;
        // 0x6c03b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C03B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C03B8u;
}
