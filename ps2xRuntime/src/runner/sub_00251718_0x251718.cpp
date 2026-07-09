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

// Function: sub_00251718
// Address: 0x251718 - 0x251810
void sub_00251718_0x251718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00251718_0x251718");
#endif

    switch (ctx->pc) {
        case 0x25176cu: goto label_25176c;
        case 0x25178cu: goto label_25178c;
        case 0x2517a8u: goto label_2517a8;
        case 0x2517b8u: goto label_2517b8;
        case 0x2517d8u: goto label_2517d8;
        case 0x2517e8u: goto label_2517e8;
        default: break;
    }

    ctx->pc = 0x251718u;

    // 0x251718: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x251718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x25171c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25171cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x251720: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x251720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x251724: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x251724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x251728: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x251728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x25172c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25172cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x251730: 0x2c830005  sltiu       $v1, $a0, 0x5
    ctx->pc = 0x251730u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x251734: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x251734u;
    {
        const bool branch_taken_0x251734 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x251738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251734u;
        // 0x251738: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251734) {
            ctx->pc = 0x2517F0u;
            goto label_2517f0;
        }
    }
    ctx->pc = 0x25173Cu;
    // 0x25173c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x25173cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x251740: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x251740u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x251744: 0x24423320  addiu       $v0, $v0, 0x3320
    ctx->pc = 0x251744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13088));
    // 0x251748: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x251748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25174c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x25174cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x251750: 0x800008  jr          $a0
    ctx->pc = 0x251750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x251758u: goto label_251758;
            case 0x251774u: goto label_251774;
            case 0x251794u: goto label_251794;
            case 0x2517B0u: goto label_2517b0;
            case 0x2517C0u: goto label_2517c0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251750u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x251758u;
label_251758:
    // 0x251758: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x251758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25175c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x25175cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x251760: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x251760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x251764: 0xc094460  jal         func_251180
    ctx->pc = 0x251764u;
    SET_GPR_U32(ctx, 31, 0x25176Cu);
    ctx->pc = 0x251768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251764u;
    // 0x251768: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251180u, 0x251764u, 0x25176Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25176Cu;
label_25176c:
    // 0x25176c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x25176Cu;
    {
        const bool branch_taken_0x25176c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25176Cu;
        // 0x251770: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25176c) {
            ctx->pc = 0x2517FCu;
            goto label_2517fc;
        }
    }
    ctx->pc = 0x251774u;
label_251774:
    // 0x251774: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x251774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x251778: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x251778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25177c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x25177cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x251780: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x251780u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x251784: 0xc0944e2  jal         func_251388
    ctx->pc = 0x251784u;
    SET_GPR_U32(ctx, 31, 0x25178Cu);
    ctx->pc = 0x251788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251784u;
    // 0x251788: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251388u, 0x251784u, 0x25178Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25178Cu;
label_25178c:
    // 0x25178c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x25178Cu;
    {
        const bool branch_taken_0x25178c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25178Cu;
        // 0x251790: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25178c) {
            ctx->pc = 0x2517F8u;
            goto label_2517f8;
        }
    }
    ctx->pc = 0x251794u;
label_251794:
    // 0x251794: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x251794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x251798: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x251798u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25179c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x25179cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2517a0: 0xc09431e  jal         func_250C78
    ctx->pc = 0x2517A0u;
    SET_GPR_U32(ctx, 31, 0x2517A8u);
    ctx->pc = 0x2517A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2517A0u;
    // 0x2517a4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250C78u, 0x2517A0u, 0x2517A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2517A8u;
label_2517a8:
    // 0x2517a8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2517A8u;
    {
        const bool branch_taken_0x2517a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2517ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2517A8u;
        // 0x2517ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2517a8) {
            ctx->pc = 0x2517F8u;
            goto label_2517f8;
        }
    }
    ctx->pc = 0x2517B0u;
label_2517b0:
    // 0x2517b0: 0xc094508  jal         func_251420
    ctx->pc = 0x2517B0u;
    SET_GPR_U32(ctx, 31, 0x2517B8u);
    ctx->pc = 0x251420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251420u, 0x2517B0u, 0x2517B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2517B8u;
label_2517b8:
    // 0x2517b8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2517B8u;
    {
        const bool branch_taken_0x2517b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2517BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2517B8u;
        // 0x2517bc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2517b8) {
            ctx->pc = 0x2517F8u;
            goto label_2517f8;
        }
    }
    ctx->pc = 0x2517C0u;
label_2517c0:
    // 0x2517c0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2517c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2517c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2517c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2517c8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2517C8u;
    {
        const bool branch_taken_0x2517c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2517c8) {
            ctx->pc = 0x2517E0u;
            goto label_2517e0;
        }
    }
    ctx->pc = 0x2517D0u;
    // 0x2517d0: 0xc08a440  jal         func_229100
    ctx->pc = 0x2517D0u;
    SET_GPR_U32(ctx, 31, 0x2517D8u);
    ctx->pc = 0x2517D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2517D0u;
    // 0x2517d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229100u, 0x2517D0u, 0x2517D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2517D8u;
label_2517d8:
    // 0x2517d8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2517D8u;
    {
        const bool branch_taken_0x2517d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2517DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2517D8u;
        // 0x2517dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2517d8) {
            ctx->pc = 0x2517FCu;
            goto label_2517fc;
        }
    }
    ctx->pc = 0x2517E0u;
label_2517e0:
    // 0x2517e0: 0xc08a440  jal         func_229100
    ctx->pc = 0x2517E0u;
    SET_GPR_U32(ctx, 31, 0x2517E8u);
    ctx->pc = 0x2517E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2517E0u;
    // 0x2517e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229100u, 0x2517E0u, 0x2517E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2517E8u;
label_2517e8:
    // 0x2517e8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2517E8u;
    {
        const bool branch_taken_0x2517e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2517ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2517E8u;
        // 0x2517ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2517e8) {
            ctx->pc = 0x2517FCu;
            goto label_2517fc;
        }
    }
    ctx->pc = 0x2517F0u;
label_2517f0:
    // 0x2517f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2517F0u;
    {
        const bool branch_taken_0x2517f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2517F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2517F0u;
        // 0x2517f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2517f0) {
            ctx->pc = 0x2517FCu;
            goto label_2517fc;
        }
    }
    ctx->pc = 0x2517F8u;
label_2517f8:
    // 0x2517f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2517f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2517fc:
    // 0x2517fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2517fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x251800: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x251800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x251804: 0x3e00008  jr          $ra
    ctx->pc = 0x251804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251804u;
        // 0x251808: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25180Cu;
    // 0x25180c: 0x0  nop
    ctx->pc = 0x25180cu;
    // NOP
}
