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

// Function: sub_008102F0
// Address: 0x8102f0 - 0x8103b8
void sub_008102F0_0x8102f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008102F0_0x8102f0");
#endif

    switch (ctx->pc) {
        case 0x810320u: goto label_810320;
        case 0x810330u: goto label_810330;
        default: break;
    }

    ctx->pc = 0x8102f0u;

    // 0x8102f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x8102f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x8102f4: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x8102f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x8102f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x8102f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x8102fc: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x8102fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x810300: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x810300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x810304: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x810304u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x810308: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x810308u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x81030c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x81030cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x810310: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x810310u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x810314: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x810314u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x810318: 0xc20597c  jal         func_8165F0
    ctx->pc = 0x810318u;
    SET_GPR_U32(ctx, 31, 0x810320u);
    ctx->pc = 0x81031Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x810318u;
    // 0x81031c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8165F0u, 0x810318u, 0x810320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x810320u;
label_810320:
    // 0x810320: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x810320u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x810324: 0x51200020  beql        $t1, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x810324u;
    {
        const bool branch_taken_0x810324 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x810324) {
            ctx->pc = 0x810328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x810324u;
            // 0x810328: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8103A8u;
            goto label_8103a8;
        }
    }
    ctx->pc = 0x81032Cu;
    // 0x81032c: 0x0  nop
    ctx->pc = 0x81032cu;
    // NOP
label_810330:
    // 0x810330: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x810330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x810334: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x810334u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x810338: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x810338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x81033c: 0x84470004  lh          $a3, 0x4($v0)
    ctx->pc = 0x81033cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x810340: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x810340u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x810344: 0x84450002  lh          $a1, 0x2($v0)
    ctx->pc = 0x810344u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x810348: 0x73b00  sll         $a3, $a3, 12
    ctx->pc = 0x810348u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 12));
    // 0x81034c: 0x84680004  lh          $t0, 0x4($v1)
    ctx->pc = 0x81034cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x810350: 0x42300  sll         $a0, $a0, 12
    ctx->pc = 0x810350u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 12));
    // 0x810354: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x810354u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x810358: 0x52b00  sll         $a1, $a1, 12
    ctx->pc = 0x810358u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 12));
    // 0x81035c: 0x84620002  lh          $v0, 0x2($v1)
    ctx->pc = 0x81035cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x810360: 0x84300  sll         $t0, $t0, 12
    ctx->pc = 0x810360u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 12));
    // 0x810364: 0x63300  sll         $a2, $a2, 12
    ctx->pc = 0x810364u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 12));
    // 0x810368: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x810368u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x81036c: 0x21300  sll         $v0, $v0, 12
    ctx->pc = 0x81036cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x810370: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x810370u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
    // 0x810374: 0xae070008  sw          $a3, 0x8($s0)
    ctx->pc = 0x810374u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 7));
    // 0x810378: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x810378u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x81037c: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x81037cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x810380: 0xae080018  sw          $t0, 0x18($s0)
    ctx->pc = 0x810380u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 8));
    // 0x810384: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x810384u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x810388: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x810388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x81038c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x81038cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x810390: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x810390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x810394: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x810394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x810398: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x810398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x81039c: 0x1520ffe4  bnez        $t1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x81039Cu;
    {
        const bool branch_taken_0x81039c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x8103A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81039Cu;
        // 0x8103a0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81039c) {
            ctx->pc = 0x810330u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_810330;
        }
    }
    ctx->pc = 0x8103A4u;
    // 0x8103a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x8103a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_8103a8:
    // 0x8103a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x8103a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8103ac: 0x3e00008  jr          $ra
    ctx->pc = 0x8103ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8103B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8103ACu;
        // 0x8103b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8103ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8103B4u;
    // 0x8103b4: 0x0  nop
    ctx->pc = 0x8103b4u;
    // NOP
}
