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

// Function: sub_003E06A0
// Address: 0x3e06a0 - 0x3e07b0
void sub_003E06A0_0x3e06a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E06A0_0x3e06a0");
#endif

    switch (ctx->pc) {
        case 0x3e06d0u: goto label_3e06d0;
        case 0x3e06f0u: goto label_3e06f0;
        default: break;
    }

    ctx->pc = 0x3e06a0u;

    // 0x3e06a0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3e06a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x3e06a4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3e06a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x3e06a8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3e06a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x3e06ac: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x3e06acu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x3e06b0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3e06b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x3e06b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e06b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e06b8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3e06b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x3e06bc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3e06bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e06c0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3e06c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3e06c4: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x3e06c4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x3e06c8: 0x112042  srl         $a0, $s1, 1
    ctx->pc = 0x3e06c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x3e06cc: 0x0  nop
    ctx->pc = 0x3e06ccu;
    // NOP
label_3e06d0:
    // 0x3e06d0: 0x131842  srl         $v1, $s3, 1
    ctx->pc = 0x3e06d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 19), 1));
    // 0x3e06d4: 0x2711024  and         $v0, $s3, $s1
    ctx->pc = 0x3e06d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & GPR_U64(ctx, 17));
    // 0x3e06d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3e06d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3e06dc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3e06dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x3e06e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e06e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e06e4: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x3e06e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3e06e8: 0xc0f8134  jal         func_3E04D0
    ctx->pc = 0x3E06E8u;
    SET_GPR_U32(ctx, 31, 0x3E06F0u);
    ctx->pc = 0x3E06ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E06E8u;
    // 0x3e06ec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E04D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E04D0u, 0x3E06E8u, 0x3E06F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E06F0u;
label_3e06f0:
    // 0x3e06f0: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x3e06f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x3e06f4: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x3e06f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x3e06f8: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x3e06f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3e06fc: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x3E06FCu;
    {
        const bool branch_taken_0x3e06fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e06fc) {
            ctx->pc = 0x3E0768u;
            goto label_3e0768;
        }
    }
    ctx->pc = 0x3E0704u;
    // 0x3e0704: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x3e0704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e0708: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x3e0708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3e070c: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x3e070cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3e0710: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x3E0710u;
    {
        const bool branch_taken_0x3e0710 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e0710) {
            ctx->pc = 0x3E0768u;
            goto label_3e0768;
        }
    }
    ctx->pc = 0x3E0718u;
    // 0x3e0718: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x3e0718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x3e071c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x3e071cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3e0720: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x3e0720u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3e0724: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x3E0724u;
    {
        const bool branch_taken_0x3e0724 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e0724) {
            ctx->pc = 0x3E0768u;
            goto label_3e0768;
        }
    }
    ctx->pc = 0x3E072Cu;
    // 0x3e072c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x3e072cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x3e0730: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3e0730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3e0734: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x3e0734u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3e0738: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x3E0738u;
    {
        const bool branch_taken_0x3e0738 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e0738) {
            ctx->pc = 0x3E0768u;
            goto label_3e0768;
        }
    }
    ctx->pc = 0x3E0740u;
    // 0x3e0740: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x3e0740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x3e0744: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3e0744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3e0748: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x3e0748u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3e074c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E074Cu;
    {
        const bool branch_taken_0x3e074c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e074c) {
            ctx->pc = 0x3E0768u;
            goto label_3e0768;
        }
    }
    ctx->pc = 0x3E0754u;
    // 0x3e0754: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x3e0754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e0758: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3e0758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3e075c: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x3e075cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3e0760: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x3E0760u;
    {
        const bool branch_taken_0x3e0760 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E0764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0760u;
        // 0x3e0764: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0760) {
            ctx->pc = 0x3E078Cu;
            goto label_3e078c;
        }
    }
    ctx->pc = 0x3E0768u;
label_3e0768:
    // 0x3e0768: 0x12710008  beq         $s3, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E0768u;
    {
        const bool branch_taken_0x3e0768 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 17));
        ctx->pc = 0x3E076Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0768u;
        // 0x3e076c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0768) {
            ctx->pc = 0x3E078Cu;
            goto label_3e078c;
        }
    }
    ctx->pc = 0x3E0770u;
    // 0x3e0770: 0x58600002  blezl       $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x3E0770u;
    {
        const bool branch_taken_0x3e0770 = (GPR_S32(ctx, 3) <= 0);
        if (branch_taken_0x3e0770) {
            ctx->pc = 0x3E0774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E0770u;
            // 0x3e0774: 0x26530001  addiu       $s3, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E077Cu;
            goto label_3e077c;
        }
    }
    ctx->pc = 0x3E0778u;
    // 0x3e0778: 0x2651ffff  addiu       $s1, $s2, -0x1
    ctx->pc = 0x3e0778u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_3e077c:
    // 0x3e077c: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x3e077cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x3e0780: 0x1040ffd3  beqz        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x3E0780u;
    {
        const bool branch_taken_0x3e0780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E0784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0780u;
        // 0x3e0784: 0x112042  srl         $a0, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0780) {
            ctx->pc = 0x3E06D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e06d0;
        }
    }
    ctx->pc = 0x3E0788u;
    // 0x3e0788: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3e0788u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3e078c:
    // 0x3e078c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3e078cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3e0790: 0x243100a  movz        $v0, $s2, $v1
    ctx->pc = 0x3e0790u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 18));
    // 0x3e0794: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3e0794u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3e0798: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3e0798u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3e079c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3e079cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e07a0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3e07a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e07a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3E07A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E07A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E07A4u;
        // 0x3e07a8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E07A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E07ACu;
    // 0x3e07ac: 0x0  nop
    ctx->pc = 0x3e07acu;
    // NOP
}
