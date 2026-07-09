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

// Function: sub_00691240
// Address: 0x691240 - 0x691310
void sub_00691240_0x691240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00691240_0x691240");
#endif

    switch (ctx->pc) {
        case 0x691284u: goto label_691284;
        case 0x6912a0u: goto label_6912a0;
        case 0x6912bcu: goto label_6912bc;
        case 0x6912d8u: goto label_6912d8;
        case 0x6912f4u: goto label_6912f4;
        default: break;
    }

    ctx->pc = 0x691240u;

    // 0x691240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x691240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x691244: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x691244u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x691248: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x691248u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x69124c: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x69124Cu;
    {
        const bool branch_taken_0x69124c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x691250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69124Cu;
        // 0x691250: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69124c) {
            ctx->pc = 0x6912FCu;
            goto label_6912fc;
        }
    }
    ctx->pc = 0x691254u;
    // 0x691254: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x691254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x691258: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x691258u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x69125c: 0x2442d9a0  addiu       $v0, $v0, -0x2660
    ctx->pc = 0x69125cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957472));
    // 0x691260: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x691260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x691264: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x691264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x691268: 0x800008  jr          $a0
    ctx->pc = 0x691268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x691270u: goto label_691270;
            case 0x69128Cu: goto label_69128c;
            case 0x6912A8u: goto label_6912a8;
            case 0x6912C4u: goto label_6912c4;
            case 0x6912E0u: goto label_6912e0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x691268u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x691270u;
label_691270:
    // 0x691270: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x691270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691274: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x691274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691278: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x691278u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69127c: 0xc1a4ca2  jal         func_693288
    ctx->pc = 0x69127Cu;
    SET_GPR_U32(ctx, 31, 0x691284u);
    ctx->pc = 0x691280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69127Cu;
    // 0x691280: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x693288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693288u, 0x69127Cu, 0x691284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691284u;
label_691284:
    // 0x691284: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x691284u;
    {
        const bool branch_taken_0x691284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691284u;
        // 0x691288: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691284) {
            ctx->pc = 0x691304u;
            goto label_691304;
        }
    }
    ctx->pc = 0x69128Cu;
label_69128c:
    // 0x69128c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69128cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691290: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x691290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691294: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x691294u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691298: 0xc1a49bc  jal         func_6926F0
    ctx->pc = 0x691298u;
    SET_GPR_U32(ctx, 31, 0x6912A0u);
    ctx->pc = 0x69129Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691298u;
    // 0x69129c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6926F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6926F0u, 0x691298u, 0x6912A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6912A0u;
label_6912a0:
    // 0x6912a0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6912A0u;
    {
        const bool branch_taken_0x6912a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6912A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6912A0u;
        // 0x6912a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6912a0) {
            ctx->pc = 0x691304u;
            goto label_691304;
        }
    }
    ctx->pc = 0x6912A8u;
label_6912a8:
    // 0x6912a8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6912a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6912ac: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6912acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6912b0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6912b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6912b4: 0xc1a46d2  jal         func_691B48
    ctx->pc = 0x6912B4u;
    SET_GPR_U32(ctx, 31, 0x6912BCu);
    ctx->pc = 0x6912B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6912B4u;
    // 0x6912b8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x691B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x691B48u, 0x6912B4u, 0x6912BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6912BCu;
label_6912bc:
    // 0x6912bc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6912BCu;
    {
        const bool branch_taken_0x6912bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6912C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6912BCu;
        // 0x6912c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6912bc) {
            ctx->pc = 0x691304u;
            goto label_691304;
        }
    }
    ctx->pc = 0x6912C4u;
label_6912c4:
    // 0x6912c4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6912c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6912c8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6912c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6912cc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6912ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6912d0: 0xc1a6502  jal         func_699408
    ctx->pc = 0x6912D0u;
    SET_GPR_U32(ctx, 31, 0x6912D8u);
    ctx->pc = 0x6912D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6912D0u;
    // 0x6912d4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x699408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x699408u, 0x6912D0u, 0x6912D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6912D8u;
label_6912d8:
    // 0x6912d8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6912D8u;
    {
        const bool branch_taken_0x6912d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6912DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6912D8u;
        // 0x6912dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6912d8) {
            ctx->pc = 0x691304u;
            goto label_691304;
        }
    }
    ctx->pc = 0x6912E0u;
label_6912e0:
    // 0x6912e0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6912e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6912e4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6912e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6912e8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6912e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6912ec: 0xc1a4230  jal         func_6908C0
    ctx->pc = 0x6912ECu;
    SET_GPR_U32(ctx, 31, 0x6912F4u);
    ctx->pc = 0x6912F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6912ECu;
    // 0x6912f0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6908C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6908C0u, 0x6912ECu, 0x6912F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6912F4u;
label_6912f4:
    // 0x6912f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6912F4u;
    {
        const bool branch_taken_0x6912f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6912F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6912F4u;
        // 0x6912f8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6912f4) {
            ctx->pc = 0x691304u;
            goto label_691304;
        }
    }
    ctx->pc = 0x6912FCu;
label_6912fc:
    // 0x6912fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6912fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691300: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x691300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_691304:
    // 0x691304: 0x3e00008  jr          $ra
    ctx->pc = 0x691304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x691308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691304u;
        // 0x691308: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x691304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69130Cu;
    // 0x69130c: 0x0  nop
    ctx->pc = 0x69130cu;
    // NOP
}
